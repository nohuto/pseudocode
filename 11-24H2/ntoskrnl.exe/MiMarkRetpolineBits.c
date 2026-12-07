/*
 * XREFs of MiMarkRetpolineBits
 * Callers:
 *     HvlPhase1Initialize
 *     MiApplyRetpolineToBootDriver
 *     MiInitializeRetpoline
 *     MiMarkKernelImageRetpolineBits
 * Callees:
 *     MiAddressToRetpolineBit
 *     MiSplitBitmapPages
 *     MmAcquireLoadLock
 *     MmReleaseLoadLock
 *     RtlAreBitsClearEx
 *     RtlClearBitsEx
 *     RtlSetBitsEx
 */

__int64 __fastcall MiMarkRetpolineBits(__int64 a1, __int64 a2, int a3)
{
  __int64 v4; // rdx
  unsigned __int64 v5; // rdi
  __int64 v6; // rcx
  unsigned __int64 v7; // rbp
  unsigned int v8; // esi
  struct _KTHREAD *Lock; // r14
  unsigned __int64 v10; // rbx

  v5 = MiAddressToRetpolineBit(a1, a2);
  v7 = MiAddressToRetpolineBit((v4 + 0xFFFF + v6) & 0xFFFFFFFFFFFF0000uLL, v4 + 0xFFFF);
  v8 = 0;
  Lock = MmAcquireLoadLock();
  if ( a3 )
  {
    v10 = v7 - v5;
  }
  else
  {
    v10 = v7 - v5;
    if ( !RtlAreBitsClearEx((unsigned __int64 *)&qword_140E2D8D8, v5, v7 - v5) )
    {
      RtlClearBitsEx((__int64)&qword_140E2D8D8, v5, v10);
      goto LABEL_8;
    }
  }
  if ( (unsigned int)MiSplitBitmapPages(4u, (__int64)qword_140E2D8E0 + (v5 >> 3), v7 + (v5 & 7) - v5, 0LL) )
  {
    RtlSetBitsEx((__int64)&qword_140E2D8D8, v5, v10);
  }
  else
  {
    v8 = -1073741801;
  }
LABEL_8:
  MmReleaseLoadLock(Lock);
  return v8;
}
