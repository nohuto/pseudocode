/*
 * XREFs of CreateAppSiloToken @ 0x18018E270
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x1800260E0 (BaseSetLastNTError.c)
 *     CloseHandle @ 0x180050D70 (CloseHandle.c)
 *     __security_check_cookie @ 0x180198230 (__security_check_cookie.c)
 */

__int64 __fastcall CreateAppSiloToken(HANDLE hObject, void **a2, HANDLE *a3)
{
  PSID v4; // rcx
  HANDLE v7; // rdi
  NTSTATUS v8; // eax
  int v9; // ebx
  void *SubAuthority2; // [rsp+20h] [rbp-89h]
  PSID Sid; // [rsp+60h] [rbp-49h] BYREF
  HANDLE TokenHandle; // [rsp+68h] [rbp-41h] BYREF
  HANDLE v14; // [rsp+70h] [rbp-39h] BYREF
  struct _SID_AND_ATTRIBUTES Capabilities; // [rsp+78h] [rbp-31h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+88h] [rbp-21h] BYREF
  _SID_IDENTIFIER_AUTHORITY IdentifierAuthority; // [rsp+B8h] [rbp+Fh] BYREF

  *(_WORD *)&IdentifierAuthority.Value[4] = 3840;
  *(_DWORD *)IdentifierAuthority.Value = 0;
  v14 = 0LL;
  TokenHandle = 0LL;
  v4 = 0LL;
  Sid = 0LL;
  Capabilities = 0LL;
  memset(&ObjectAttributes, 0, sizeof(ObjectAttributes));
  if ( a2 && *a2 )
  {
    if ( hObject )
    {
      v7 = hObject;
    }
    else
    {
      if ( NtCurrentTeb()->IsImpersonating )
        v8 = NtOpenThreadToken((HANDLE)0xFFFFFFFFFFFFFFFELL, 2u, 0, &TokenHandle);
      else
        v8 = NtOpenProcessToken((HANDLE)0xFFFFFFFFFFFFFFFFLL, 2u, &TokenHandle);
      v9 = v8;
      if ( v8 < 0 )
      {
LABEL_15:
        v4 = Sid;
        goto LABEL_17;
      }
      v7 = TokenHandle;
    }
    v9 = RtlAllocateAndInitializeSid(&IdentifierAuthority, 2u, 3u, 0x10000u, 0, 0, 0, 0, 0, 0, &Sid);
    if ( v9 >= 0 )
    {
      Capabilities.Sid = Sid;
      SubAuthority2 = *a2;
      Capabilities.Attributes = 4;
      ObjectAttributes.Length = 48;
      memset(&ObjectAttributes.RootDirectory, 0, 20);
      *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
      v9 = NtCreateLowBoxToken(&v14, v7, 8u, &ObjectAttributes, SubAuthority2, 1u, &Capabilities, 0, 0LL);
      *a3 = v14;
    }
    if ( v7 && !hObject )
      CloseHandle(v7);
    goto LABEL_15;
  }
  v9 = -1073741584;
LABEL_17:
  if ( v4 )
    RtlFreeSid(v4);
  if ( v9 >= 0 )
    return 1LL;
  BaseSetLastNTError(v9);
  return 0LL;
}
