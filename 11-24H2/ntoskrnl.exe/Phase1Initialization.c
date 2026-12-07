/*
 * XREFs of Phase1Initialization
 * Callers:
 *     <none>
 * Callees:
 *     InbvSetProgressBarSubset
 *     IoInitSystem
 *     KeBugCheckEx
 *     KeQueryPerformanceCounter
 *     MmEnumerateSystemImages
 *     Phase1InitializationDiscard
 *     Phase1InitializationIoReady
 */

void __fastcall Phase1Initialization(_RTL_RB_TREE *StartContext)
{
  char v2; // di
  int inited; // eax

  qword_1410097B0 = KeQueryPerformanceCounter(0LL).QuadPart;
  v2 = Phase1InitializationDiscard((ULONG_PTR)StartContext);
  InbvSetProgressBarSubset(25LL, 75LL);
  inited = IoInitSystem(StartContext);
  if ( inited < 0 )
  {
    KeBugCheckEx(0x69u, (unsigned int)IopInitFailCode, (unsigned int)inited, 0LL, 0LL);
  }
  Phase1InitializationIoReady(StartContext, v2);
  MmEnumerateSystemImages((__int64)MiFreeBootDriverInitializationCode, 0LL);
  byte_140E2D9AD = 1;
}
