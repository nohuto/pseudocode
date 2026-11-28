/*
 * XREFs of ?GetDesktopName@CSession@@SAHPEAUHDESK__@@PEAPEAG@Z @ 0x140034600
 * Callers:
 *     ?CaptureInputDesktopForLockScreen@CSession@@QEAAXXZ @ 0x14008F218 (-CaptureInputDesktopForLockScreen@CSession@@QEAAXXZ.c)
 * Callees:
 *     UHHeapFree @ 0x140031830 (UHHeapFree.c)
 */

__int64 __fastcall CSession::GetDesktopName(HDESK hObj, unsigned __int16 **a2)
{
  DWORD v4; // ebx
  HANDLE ProcessHeap; // rax
  unsigned __int16 *v6; // rax
  DWORD nLengthNeeded; // [rsp+58h] [rbp+10h] BYREF
  DWORD lpnLengthNeeded; // [rsp+60h] [rbp+18h] BYREF

  *a2 = 0LL;
  nLengthNeeded = 0;
  lpnLengthNeeded = 0;
  GetUserObjectInformationW(hObj, 2, 0LL, 0, &nLengthNeeded);
  if ( nLengthNeeded )
  {
    v4 = nLengthNeeded;
    ProcessHeap = GetProcessHeap();
    v6 = (unsigned __int16 *)HeapAlloc(ProcessHeap, 8u, v4);
    *a2 = v6;
    if ( v6 && GetUserObjectInformationW(hObj, 2, v6, nLengthNeeded, &lpnLengthNeeded) )
      return 1LL;
    if ( *a2 )
      UHHeapFree((void **)a2);
  }
  return 0LL;
}
