/*
 * XREFs of EtwpTraceNetwork
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     EtwpNetProvTraceNetwork
 *     EtwTraceKernelEvent
 */

__int64 __fastcall EtwpTraceNetwork(__int16 a1, ULONGLONG a2, ULONG a3)
{
  struct _EVENT_DATA_DESCRIPTOR UserData; // [rsp+30h] [rbp-28h] BYREF

  UserData.Reserved = 0;
  UserData.Ptr = a2;
  UserData.Size = a3;
  if ( EtwpHostSiloState != -4812 && (*(_DWORD *)(EtwpHostSiloState + 4812) & 0x10000) != 0 )
  {
    EtwpNetProvTraceNetwork(&UserData, a1);
  }
  return EtwTraceKernelEvent((int)&UserData, 1, 0x10000u, a1, 5249026);
}
