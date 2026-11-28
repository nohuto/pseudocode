/*
 * XREFs of WerpIsProcessInAeDebugExclusionList @ 0x180121E94
 * Callers:
 *     WerpGetDebugger @ 0x1801218F0 (WerpGetDebugger.c)
 * Callees:
 *     CloseHandle @ 0x18001EA80 (CloseHandle.c)
 *     ?WerpIsProtectedProcess@@YAHPEAX@Z @ 0x180122100 (-WerpIsProtectedProcess@@YAHPEAX@Z.c)
 *     WerpPathTail @ 0x180122190 (WerpPathTail.c)
 *     memset_0 @ 0x180126E91 (memset_0.c)
 *     __security_check_cookie @ 0x180199420 (__security_check_cookie.c)
 */

__int64 WerpIsProcessInAeDebugExclusionList()
{
  unsigned int v0; // ebx
  void *v1; // rcx
  int IsProtectedProcess; // esi
  NTSTATUS v3; // ecx
  const CHAR *v4; // r8
  const WCHAR *v5; // rdi
  _UNICODE_STRING *v6; // rax
  NTSTATUS inited; // ecx
  PULONG ReturnLength; // [rsp+28h] [rbp-E0h]
  NTSTATUS ResultLength; // [rsp+30h] [rbp-D8h]
  HANDLE hObject; // [rsp+38h] [rbp-D0h] BYREF
  ULONG DestinationString; // [rsp+40h] [rbp-C8h] BYREF
  _UNICODE_STRING DestinationString_8; // [rsp+48h] [rbp-C0h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes_8; // [rsp+58h] [rbp-B0h] BYREF
  __int16 ProcessInformation; // [rsp+88h] [rbp-80h] BYREF
  _BYTE v16[6]; // [rsp+8Ah] [rbp-7Eh] BYREF
  __int64 v17; // [rsp+90h] [rbp-78h]
  int KeyValueInformation; // [rsp+2A8h] [rbp+1A0h] BYREF
  __int128 v19; // [rsp+2ACh] [rbp+1A4h]

  v0 = 0;
  hObject = 0LL;
  memset(&ObjectAttributes_8, 0, sizeof(ObjectAttributes_8));
  ProcessInformation = 0;
  memset_0(v16, 0, 0x21EuLL);
  KeyValueInformation = 0;
  DestinationString = 0;
  v19 = 0LL;
  DestinationString_8 = 0LL;
  IsProtectedProcess = WerpIsProtectedProcess(v1);
  v3 = NtQueryInformationProcess(
         (HANDLE)0xFFFFFFFFFFFFFFFFLL,
         ProcessImageFileNameWin32,
         &ProcessInformation,
         0x218u,
         0LL);
  if ( (v3 & 0xC0000000) == 0xC0000000 )
  {
    ResultLength = v3;
    v4 = "WER/CrashAPI/%u:%u: ERROR NtQueryInformationProcess failed 0x%x\n";
    LODWORD(ReturnLength) = 4273;
LABEL_3:
    DbgPrintEx(0x96u, 0, v4, LODWORD(NtCurrentTeb()->ClientId.UniqueProcess), ReturnLength, ResultLength);
    goto LABEL_17;
  }
  v5 = (const WCHAR *)WerpPathTail(v17);
  if ( v5 )
  {
    ObjectAttributes_8.Length = 48;
    ObjectAttributes_8.RootDirectory = 0LL;
    v6 = (_UNICODE_STRING *)&unk_1801AD3E8;
    ObjectAttributes_8.Attributes = 64;
    if ( !IsProtectedProcess )
      v6 = (_UNICODE_STRING *)&unk_1801AD3F8;
    ObjectAttributes_8.ObjectName = v6;
    *(_OWORD *)&ObjectAttributes_8.SecurityDescriptor = 0LL;
    if ( (unsigned __int64)hObject + 1 > 1 )
      CloseHandle(hObject);
    if ( NtOpenKey(&hObject, 1u, &ObjectAttributes_8) >= 0 )
    {
      inited = RtlInitUnicodeStringEx(&DestinationString_8, v5);
      if ( (inited & 0xC0000000) == 0xC0000000 )
      {
        ResultLength = inited;
        v4 = "WER/CrashAPI/%u:%u: ERROR RtlInitUnicodeStringEx returned 0x%x\n";
        LODWORD(ReturnLength) = 4307;
        goto LABEL_3;
      }
      if ( NtQueryValueKey(
             hObject,
             &DestinationString_8,
             KeyValuePartialInformation,
             &KeyValueInformation,
             0x14u,
             &DestinationString) >= 0
        && (_DWORD)v19 == 4
        && DWORD2(v19) )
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
