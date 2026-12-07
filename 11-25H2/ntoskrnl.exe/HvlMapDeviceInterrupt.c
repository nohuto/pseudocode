/*
 * XREFs of HvlMapDeviceInterrupt
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     HvcallInitiateHypercall
 *     HvlpAcquireHypercallPage
 *     HvlpAffinityToHvProcessorSet
 *     HvlpHandleInsufficientMemory
 *     HvlpHvStatusIsInsufficientMemory
 *     HvlpHvToNtStatus
 *     HvlpReleaseHypercallPage
 *     KeAddGroupAffinityEx
 *     memset_0
 */

__int64 __fastcall HvlMapDeviceInterrupt(__int64 a1, _OWORD *a2, __int64 a3, _OWORD *a4)
{
  unsigned int v8; // edi
  _QWORD *v9; // r14
  _QWORD *v10; // rbx
  int v11; // eax
  unsigned int v12; // eax
  __int64 v13; // r8
  __int64 v14; // rdx
  __int16 v15; // bx
  __int64 v17; // [rsp+20h] [rbp-E0h]
  __int128 v18; // [rsp+28h] [rbp-D8h] BYREF
  __int64 v19; // [rsp+38h] [rbp-C8h]
  __int64 v20; // [rsp+40h] [rbp-C0h]
  __int128 v21; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v22; // [rsp+58h] [rbp-A8h]
  __int64 v23; // [rsp+60h] [rbp-A0h]
  __int64 v24; // [rsp+70h] [rbp-90h] BYREF
  _BYTE v25[264]; // [rsp+78h] [rbp-88h] BYREF
  _BYTE v26[112]; // [rsp+180h] [rbp+80h] BYREF
  _BYTE v27[288]; // [rsp+1F0h] [rbp+F0h] BYREF

  v19 = 0LL;
  LODWORD(v20) = 0;
  v22 = 0LL;
  LODWORD(v23) = 0;
  v18 = 0LL;
  v21 = 0LL;
  memset_0(&v24, 0, 0x108uLL);
  v8 = 0;
  if ( a3 )
  {
    v24 = 2097153LL;
    memset_0(v25, 0, 0x100uLL);
    KeAddGroupAffinityEx((unsigned __int16 *)&v24, *(_WORD *)(a3 + 8), *(_QWORD *)a3);
  }
  while ( 1 )
  {
    v9 = HvlpAcquireHypercallPage((__int64)&v21, 2, (__int64)v26, 56LL, v17);
    v10 = HvlpAcquireHypercallPage((__int64)&v18, 1, (__int64)v27, 144LL);
    memset_0(v10, 0, 0x48uLL);
    *(_OWORD *)(v10 + 5) = *a2;
    *(_OWORD *)(v10 + 7) = a2[1];
    if ( a3 )
    {
      v11 = HvlpAffinityToHvProcessorSet((__int64)&v24, v10 + 8, (v18 & 2) != 0 ? 64 : 4016);
      if ( v11 == -1 )
      {
        HvlpReleaseHypercallPage((unsigned int *)&v18);
        v10 = HvlpAcquireHypercallPage((__int64)&v18, 1, 0LL, 0LL);
        memset_0(v10, 0, 0x48uLL);
        *(_OWORD *)(v10 + 5) = *a2;
        *(_OWORD *)(v10 + 7) = a2[1];
        v11 = HvlpAffinityToHvProcessorSet((__int64)&v24, v10 + 8, 0xFB0u);
      }
      *((_DWORD *)v10 + 15) |= 2u;
      v12 = v11 + 80;
      v8 = v12 - 72;
      if ( v12 <= 0x48 )
      {
        v8 = 0;
      }
    }
    else
    {
      *(_OWORD *)(v10 + 7) = 0LL;
    }
    v13 = v23;
    v14 = v20;
    *v10 = -1LL;
    v10[1] = a1;
    v17 = ((v8 + 7) << 14) & 0x3FE0000 | 0x7CLL;
    v8 = 0;
    v15 = HvcallInitiateHypercall(v17, v14, v13);
    if ( !v15 )
    {
      *a4 = *(_OWORD *)v9;
    }
    HvlpReleaseHypercallPage((unsigned int *)&v18);
    HvlpReleaseHypercallPage((unsigned int *)&v21);
    if ( !HvlpHvStatusIsInsufficientMemory(v15) )
    {
      break;
    }
    if ( (int)HvlpHandleInsufficientMemory(v15) < 0 )
    {
      return 3221225626LL;
    }
  }
  return HvlpHvToNtStatus(v15);
}
