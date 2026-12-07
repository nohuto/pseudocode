/*
 * XREFs of IopIrpStackProfilerDpcRoutine
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_no_overrides
 *     _local_unwind
 *     IopProcessIrpStackProfiler
 *     KeGetPrcb
 *     KiCustomAccessRoutine2
 *     memset_0
 */

__int64 __fastcall IopIrpStackProfilerDpcRoutine(__int64 a1, unsigned int *a2, __int64 a3, unsigned __int64 a4)
{
  __int64 v8; // rdx
  __int64 v9; // r8
  __int64 v10; // r9
  unsigned __int64 v11; // rdi
  unsigned int i; // ebx
  __int64 Prcb; // rax
  __int64 v14; // rdx
  _DWORD *v15; // r8
  int v16; // edx
  __int64 result; // rax
  __int64 v18; // rcx
  unsigned int v19; // ebx
  __int64 v20; // rax
  _DWORD v21[36]; // [rsp+0h] [rbp-218h] BYREF
  _BYTE v22[19]; // [rsp+90h] [rbp-188h] BYREF
  __int64 v23; // [rsp+A3h] [rbp-175h]
  __int64 v24; // [rsp+CBh] [rbp-14Dh]
  __int64 v25; // [rsp+E3h] [rbp-135h]
  _DWORD *v26; // [rsp+148h] [rbp-D0h]
  _QWORD v27[20]; // [rsp+150h] [rbp-C8h] BYREF

  v26 = v21;
  memset_0(v22, 0, 0x5BuLL);
  if ( (__int64)a2 >> 47 != -1 && (__int64)a2 >> 47 != 0 )
  {
    v21[12] = 0;
    *(_BYTE *)a1 = 0;
    *(_QWORD *)(a1 + 32) = a4 >> 8;
    v25 = a3;
    v23 = __ROL8__(a2, a3);
    v24 = __ROR8__(a1, a3);
    *(_QWORD *)(a1 + 40) ^= a4;
    *(_QWORD *)(a1 + 48) ^= a3;
    KiCustomAccessRoutine2(a2, v8, v9, v10);
  }
  memset_0(v27, 0, sizeof(v27));
  v11 = 0LL;
  for ( i = 0; i < (unsigned int)KeNumberProcessors_0; ++i )
  {
    Prcb = KeGetPrcb(i);
    if ( Prcb )
    {
      v11 += (unsigned int)(*(_DWORD *)(Prcb + 37776) - *(_DWORD *)(Prcb + 37860));
      v14 = 0LL;
      v15 = (_DWORD *)(Prcb + 37696);
      do
      {
        v27[v14++] += (unsigned int)(*v15 - v15[21]);
        ++v15;
      }
      while ( v14 < 20 );
    }
  }
  v16 = 20;
  result = (unsigned int)IopIrpStackProfilerSampleSize;
  if ( v11 > (unsigned int)IopIrpStackProfilerSampleSize )
  {
    v16 = 0;
    v18 = 0LL;
    result = (unsigned int)IopIrpStackProfilerMinSizeThreshold;
    do
    {
      if ( v27[v18] > (unsigned __int64)(unsigned int)IopIrpStackProfilerMinSizeThreshold )
      {
        break;
      }
      ++v16;
      ++v18;
    }
    while ( v18 < 20 );
  }
  if ( v16 != 20 )
  {
    IopProcessIrpStackProfiler((__int64)v27);
    IopIrpStackProfilerMinSizeThreshold *= 2;
    if ( (unsigned int)IopIrpStackProfilerMinSizeThreshold > 0x1900 )
    {
      IopIrpStackProfilerMinSizeThreshold = 6400;
    }
    IopIrpStackProfilerSampleSize *= 2;
    if ( (unsigned int)IopIrpStackProfilerSampleSize > 0x7D00 )
    {
      IopIrpStackProfilerSampleSize = 32000;
    }
    v19 = 0;
    for ( result = (unsigned int)KeNumberProcessors_0;
          v19 < (unsigned int)KeNumberProcessors_0;
          result = (unsigned int)KeNumberProcessors_0 )
    {
      v20 = KeGetPrcb(v19);
      if ( v20 )
      {
        *(_OWORD *)(v20 + 37780) = *(_OWORD *)(v20 + 37696);
        *(_OWORD *)(v20 + 37796) = *(_OWORD *)(v20 + 37712);
        *(_OWORD *)(v20 + 37812) = *(_OWORD *)(v20 + 37728);
        *(_OWORD *)(v20 + 37828) = *(_OWORD *)(v20 + 37744);
        *(_OWORD *)(v20 + 37844) = *(_OWORD *)(v20 + 37760);
        *(_DWORD *)(v20 + 37860) = *(_DWORD *)(v20 + 37776);
      }
      ++v19;
    }
  }
  _InterlockedOr(&IopIrpStackProfilerFlags, 4u);
  return result;
}
