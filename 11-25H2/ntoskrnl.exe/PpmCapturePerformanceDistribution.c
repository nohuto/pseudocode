/*
 * XREFs of PpmCapturePerformanceDistribution
 * Callers:
 *     ExpQuerySystemInformation
 * Callees:
 *     __security_check_cookie
 *     KeGetPrcb
 *     KeWaitForSingleObject
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     memset_0
 *     PopQueueTargetDpc
 *     PpmCapturePerformanceDistributionCallback
 */

__int64 __fastcall PpmCapturePerformanceDistribution(
        unsigned __int64 a1,
        unsigned int a2,
        int a3,
        __int64 a4,
        _DWORD *a5)
{
  unsigned __int64 v9; // rdi
  unsigned int v10; // ecx
  unsigned __int64 v11; // rdx
  int v12; // edx
  struct _KPRCB *Prcb; // r15
  unsigned __int8 CurrentIrql; // si
  int v15; // r14d
  unsigned int v16; // r8d
  __int64 v17; // rcx
  __int64 v18; // rdx
  __int64 v19; // rcx
  __int64 result; // rax
  unsigned int v21; // eax
  __int64 Object; // [rsp+30h] [rbp-D0h] BYREF
  _QWORD v23[2]; // [rsp+38h] [rbp-C8h] BYREF
  _DWORD *v24; // [rsp+48h] [rbp-B8h] BYREF
  unsigned int v25; // [rsp+50h] [rbp-B0h]
  __int64 v26; // [rsp+54h] [rbp-ACh]
  int v27; // [rsp+5Ch] [rbp-A4h]
  _DWORD *v28; // [rsp+68h] [rbp-98h]
  _QWORD v29[2]; // [rsp+70h] [rbp-90h] BYREF
  __int16 v30; // [rsp+80h] [rbp-80h]
  int v31; // [rsp+82h] [rbp-7Eh]
  __int16 v32; // [rsp+86h] [rbp-7Ah]
  _QWORD v33[5]; // [rsp+88h] [rbp-78h] BYREF
  int v34; // [rsp+B0h] [rbp-50h]
  int v35; // [rsp+B4h] [rbp-4Ch]
  _KDPC Dpc; // [rsp+C0h] [rbp-40h] BYREF
  __int64 v37; // [rsp+100h] [rbp+0h] BYREF
  _QWORD v38[33]; // [rsp+108h] [rbp+8h] BYREF

  v28 = a5;
  memset_0(&v37, 0, 0x108uLL);
  v24 = (_DWORD *)a1;
  LOWORD(a1) = *(_WORD *)(a4 + 8);
  v9 = *(_QWORD *)a4;
  v27 = 0;
  v25 = a2;
  v26 = (unsigned int)(4 * a3 + 4);
  do
  {
LABEL_2:
    v10 = (unsigned __int16)a1 + 1;
    while ( !v9 )
    {
      a1 = (unsigned __int16)(a1 + 1);
      if ( (unsigned int)a1 >= v10 )
      {
        v21 = v26;
        *v28 = v26;
        if ( v21 > a2 )
        {
          return 3221225476LL;
        }
        *v24 = a3;
        return 0LL;
      }
      v9 = *(_QWORD *)(8 * a1 + 8);
    }
    _BitScanForward64(&v11, v9);
    v9 &= ~(1LL << v11);
    Prcb = (struct _KPRCB *)KeGetPrcb(*((_DWORD *)qword_140F23608 + 64 * (unsigned __int16)a1 + (unsigned __int8)v11));
    CurrentIrql = KeGetCurrentIrql();
    __writecr8(2uLL);
    if ( KiIrqlFlags )
    {
      LOBYTE(v12) = 2;
      KiRaiseIrqlProcessIrqlFlags(CurrentIrql, v12);
    }
    v15 = PpmCapturePerformanceDistributionCallback(Prcb, (__int64)&v24);
    if ( KiIrqlFlags )
    {
      KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
    }
    __writecr8(CurrentIrql);
  }
  while ( v15 >= 0 );
  v37 = 2097153LL;
  memset_0(v38, 0, 0x100uLL);
  v16 = *((_DWORD *)KiGlobalState + Prcb->Number) & 0x3F;
  v17 = *((_DWORD *)KiGlobalState + Prcb->Number) >> 6;
  if ( (unsigned __int16)v37 > (unsigned int)v17 )
  {
    goto LABEL_10;
  }
  if ( WORD1(v37) > (unsigned int)v17 )
  {
    LOWORD(v37) = v17 + 1;
LABEL_10:
    v18 = (unsigned int)v17;
    v19 = v38[v17];
    _bittestandset64(&v19, v16);
    v38[v18] = v19;
  }
  v35 = 0;
  v31 = 0;
  v32 = 0;
  v23[1] = v23;
  v23[0] = v23;
  v29[1] = v38[0];
  v29[0] = &v37;
  v33[0] = PpmCapturePerformanceDistributionCallback;
  v33[1] = &v24;
  v33[4] = v29;
  v33[3] = &Object;
  memset(&Dpc, 0, 60);
  Object = 393217LL;
  v30 = 0;
  v33[2] = 0LL;
  v34 = 0;
  PopQueueTargetDpc(&Dpc, (__int64)v33);
  KeWaitForSingleObject(&Object, Executive, 0, 0, 0LL);
  result = (unsigned int)v34;
  if ( v34 >= 0 )
  {
    goto LABEL_2;
  }
  return result;
}
