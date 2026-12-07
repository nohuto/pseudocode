/*
 * XREFs of SwitchedRtlGetVersion
 * Callers:
 *     RtlSwitchedVVI
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     RtlGetNtProductType
 *     RtlGetSuiteMask
 *     RtlStringCbCopyW
 *     SbSelectProcedure
 *     wcslen
 *     ZwQueryLicenseValue
 */

__int64 __fastcall SwitchedRtlGetVersion(int *a1)
{
  struct _PEB *v2; // rdi
  __int64 (*v3)(void); // rax
  int v4; // eax
  wchar_t *Buffer; // r8
  int v6; // esi
  size_t v7; // rax
  UNICODE_STRING ValueName; // [rsp+30h] [rbp-38h] BYREF
  _NT_PRODUCT_TYPE NtProductType; // [rsp+70h] [rbp+8h] BYREF
  ULONG Type; // [rsp+78h] [rbp+10h] BYREF
  ULONG ResultDataSize; // [rsp+80h] [rbp+18h] BYREF
  int Data; // [rsp+88h] [rbp+20h] BYREF

  *(_DWORD *)(&ValueName.MaximumLength + 1) = 0;
  Type = 0;
  ResultDataSize = 0;
  Data = 0;
  v2 = NtCurrentPeb();
  NtProductType = 0;
  a1[1] = v2->OSMajorVersion;
  a1[2] = v2->OSMinorVersion;
  a1[3] = v2->OSBuildNumber;
  a1[4] = v2->OSPlatformId;
  v3 = (__int64 (*)(void))qword_1801D3800;
  if ( qword_1801D3800
    || (v3 = (__int64 (*)(void))SbSelectProcedure(2880154539LL, 0, (__int64)"kLsE", 0),
        (qword_1801D3800 = (__int64)v3) != 0) )
  {
    v4 = v3() - 1;
    if ( v4 )
    {
      if ( v4 == 1 )
      {
        a1[2] = 3;
        a1[3] = 9600;
        a1[1] = 6;
      }
    }
    else
    {
      a1[2] = 2;
      a1[3] = 9200;
      a1[1] = 6;
    }
  }
  Buffer = v2->CSDVersion.Buffer;
  if ( !Buffer || !*Buffer || (int)RtlStringCbCopyW((_WORD *)a1 + 10, 0x100uLL, (__int64)Buffer) < 0 )
  {
    *((_WORD *)a1 + 10) = 0;
  }
  v6 = *a1;
  if ( ((*a1 - 284) & 0xFFFFFFF7) == 0 )
  {
    *((_WORD *)a1 + 138) = HIBYTE(v2->OSCSDVersion);
    *((_WORD *)a1 + 139) = (unsigned __int8)v2->OSCSDVersion;
    *((_WORD *)a1 + 140) = RtlGetSuiteMask();
    if ( v6 == 292 )
    {
      a1[71] = RtlGetSuiteMask() & 0x1FFFF;
    }
    *((_BYTE *)a1 + 282) = 0;
    if ( RtlGetNtProductType(&NtProductType) )
    {
      *((_BYTE *)a1 + 282) = NtProductType;
    }
    *(_DWORD *)(&ValueName.MaximumLength + 1) = 0;
    ValueName.Buffer = (wchar_t *)L"TerminalServices-RemoteConnectionManager-AllowAppServerMode";
    v7 = 2 * wcslen(L"TerminalServices-RemoteConnectionManager-AllowAppServerMode");
    if ( v7 >= 0xFFFE )
    {
      LOWORD(v7) = -4;
    }
    ValueName.Length = v7;
    ValueName.MaximumLength = v7 + 2;
    if ( ZwQueryLicenseValue(&ValueName, &Type, &Data, 4u, &ResultDataSize) < 0
      || Data != 1
      || Type != 4
      || ResultDataSize != 4 )
    {
      *((_WORD *)a1 + 140) &= ~0x10u;
      *((_WORD *)a1 + 140) |= 0x100u;
      if ( *a1 == 292 )
      {
        a1[71] &= 0xFFFDFFEF;
        a1[71] |= 0x100u;
      }
    }
  }
  return 0LL;
}
