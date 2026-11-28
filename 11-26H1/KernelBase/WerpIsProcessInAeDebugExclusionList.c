/*
 * XREFs of WerpIsProcessInAeDebugExclusionList @ 0x180126FFC
 * Callers:
 *     WerpGetDebugger @ 0x1800AA3EC (WerpGetDebugger.c)
 * Callees:
 *     CloseHandle @ 0x180050D70 (CloseHandle.c)
 *     ?WerpIsProtectedProcess@@YAHPEAX@Z @ 0x180127254 (-WerpIsProtectedProcess@@YAHPEAX@Z.c)
 *     WerpPathTail @ 0x1801272E8 (WerpPathTail.c)
 *     memset_0 @ 0x180130ADB (memset_0.c)
 *     __security_check_cookie @ 0x180198230 (__security_check_cookie.c)
 */

__int64 WerpIsProcessInAeDebugExclusionList()
{
  unsigned int v0; // ebx
  void *v1; // rcx
  int IsProtectedProcess; // esi
  unsigned int v3; // ecx
  const CHAR *v4; // r8
  const WCHAR *v5; // rdi
  _UNICODE_STRING *v6; // rax
  HANDLE v7; // rcx
  unsigned int inited; // ecx
  PULONG ReturnLength; // [rsp+20h] [rbp-E0h]
  unsigned int ResultLength; // [rsp+28h] [rbp-D8h]
  __int64 v12; // [rsp+30h] [rbp-D0h] BYREF
  HANDLE hObject; // [rsp+38h] [rbp-C8h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+40h] [rbp-C0h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+50h] [rbp-B0h] BYREF
  __int16 ProcessInformation; // [rsp+80h] [rbp-80h] BYREF
  _BYTE v17[6]; // [rsp+82h] [rbp-7Eh] BYREF
  __int64 v18; // [rsp+88h] [rbp-78h]
  int KeyValueInformation; // [rsp+2A0h] [rbp+1A0h] BYREF
  __int128 v20; // [rsp+2A4h] [rbp+1A4h]

  hObject = 0LL;
  ProcessInformation = 0;
  memset(&ObjectAttributes, 0, sizeof(ObjectAttributes));
  memset_0(v17, 0, 0x21EuLL);
  v0 = 0;
  v20 = 0LL;
  KeyValueInformation = 0;
  DestinationString = 0LL;
  LODWORD(v12) = 0;
  IsProtectedProcess = WerpIsProtectedProcess(v1);
  v3 = NtQueryInformationProcess(
         (HANDLE)0xFFFFFFFFFFFFFFFFLL,
         ProcessImageFileNameWin32,
         &ProcessInformation,
         0x218u,
         0LL);
  if ( v3 >> 30 == 3 )
  {
    ResultLength = v3;
    v4 = "WER/CrashAPI/%u:%u: ERROR NtQueryInformationProcess failed 0x%x\n";
    LODWORD(ReturnLength) = 4273;
LABEL_3:
    DbgPrintEx(0x96u, 0, v4, LODWORD(NtCurrentTeb()->ClientId.UniqueProcess), ReturnLength, ResultLength, v12);
    goto LABEL_17;
  }
  v5 = (const WCHAR *)WerpPathTail(v18);
  if ( v5 )
  {
    ObjectAttributes.Length = 48;
    ObjectAttributes.RootDirectory = 0LL;
    v6 = (_UNICODE_STRING *)&unk_1801AA430;
    ObjectAttributes.Attributes = 64;
    if ( !IsProtectedProcess )
      v6 = (_UNICODE_STRING *)&unk_1801AA440;
    v7 = hObject;
    ObjectAttributes.ObjectName = v6;
    *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
    hObject = 0LL;
    if ( (unsigned __int64)v7 + 1 > 1 )
      CloseHandle(v7);
    if ( NtOpenKey(&hObject, 1u, &ObjectAttributes) >= 0 )
    {
      LODWORD(v12) = 0;
      inited = RtlInitUnicodeStringEx(&DestinationString, v5);
      if ( inited >> 30 == 3 )
      {
        ResultLength = inited;
        v4 = "WER/CrashAPI/%u:%u: ERROR RtlInitUnicodeStringEx returned 0x%x\n";
        LODWORD(ReturnLength) = 4307;
        goto LABEL_3;
      }
      if ( NtQueryValueKey(
             hObject,
             &DestinationString,
             KeyValuePartialInformation,
             &KeyValueInformation,
             0x14u,
             (PULONG)&v12) >= 0
        && (_DWORD)v20 == 4
        && DWORD2(v20) )
      {
        v0 = 1;
      }
    }
  }
  else
  {
    DbgPrintEx(
      0x96u,
      0,
      "WER/CrashAPI/%u:%u: ERROR WerpPathTail returned NULL\n",
      LODWORD(NtCurrentTeb()->ClientId.UniqueProcess),
      4281);
  }
LABEL_17:
  if ( (unsigned __int64)hObject + 1 > 1 )
    CloseHandle(hObject);
  return v0;
}
