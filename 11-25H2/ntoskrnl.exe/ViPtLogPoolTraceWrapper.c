/*
 * XREFs of ViPtLogPoolTraceWrapper
 * Callers:
 *     VerifierExAllocatePool
 *     VerifierExAllocatePool2
 *     VerifierExAllocatePoolWithTag
 *     VerifierExAllocatePoolWithTagPriority
 *     VfHandlePoolAlloc
 *     VfPtFreePoolNotification
 *     VfPtMiscPoolNotification
 * Callees:
 *     memset_0
 *     ViPtCaptureStackTrace
 *     ViPtLogPoolTrace
 *     ViPtProcessApt
 */

void __fastcall ViPtLogPoolTraceWrapper(__int64 a1, int a2, __int64 a3, char a4)
{
  __int128 Parameter; // [rsp+20h] [rbp-1C8h] BYREF
  struct _KTHREAD *CurrentThread; // [rsp+30h] [rbp-1B8h]
  int v10; // [rsp+1CCh] [rbp-1Ch]
  int v11; // [rsp+1D0h] [rbp-18h]
  char v12; // [rsp+1D4h] [rbp-14h]

  memset_0(&Parameter, 0, 0x1B8uLL);
  if ( a1 && ((VfOptionFlags & 0x1000) != 0 || VfPoolTraces) && a2 != 1850304854 )
  {
    ViPtCaptureStackTrace(&Parameter);
    if ( v10 )
    {
      v11 = a2;
      *(_QWORD *)&Parameter = a1;
      v12 = a4 & 1;
      *((_QWORD *)&Parameter + 1) = a3;
      CurrentThread = KeGetCurrentThread();
      if ( (VfOptionFlags & 0x1000) != 0 )
      {
        ViPtProcessApt((__int64)&Parameter);
      }
      if ( (a4 & 2) == 0 )
      {
        ViPtLogPoolTrace(&Parameter);
      }
    }
  }
}
