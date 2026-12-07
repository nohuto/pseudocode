/*
 * XREFs of VidSchiExecuteMmIoFlipAtISR
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall
 *     VidSchiUpdateCurrentIsrFrameTime
 */

char __fastcall VidSchiExecuteMmIoFlipAtISR(unsigned int *a1)
{
  unsigned int *v2; // rdi
  __int64 v4; // r8
  __int64 v5; // rdx

  v2 = a1 + 2;
  a1[530] = ((__int64 (__fastcall *)(_QWORD, unsigned int *))DxgCoreInterface[32])(
              *(_QWORD *)(*(_QWORD *)(*(_QWORD *)a1 + 16LL) + 3168LL),
              a1 + 2);
  if ( (a1[140] & 2) != 0 )
  {
    VidSchiUpdateCurrentIsrFrameTime(*(_QWORD *)a1, *(_QWORD *)(*(_QWORD *)a1 + 8LL * *v2 + 3432), 0);
    v4 = *v2;
    v5 = *(_QWORD *)a1;
    *((_QWORD *)a1 + 267) = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)a1 + 8 * v4 + 3432) + 44304LL);
    *((_QWORD *)a1 + 266) = *(_QWORD *)(*(_QWORD *)(v5 + 8 * v4 + 3432) + 44312LL);
  }
  return 1;
}
