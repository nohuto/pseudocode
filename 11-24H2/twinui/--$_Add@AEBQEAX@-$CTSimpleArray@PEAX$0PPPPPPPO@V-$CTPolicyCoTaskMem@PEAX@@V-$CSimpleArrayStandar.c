/*
 * XREFs of ??$_Add@AEBQEAX@?$CTSimpleArray@PEAX$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAX@@V?$CSimpleArrayStandardCompareHelper@PEAX@@V?$CSimpleArrayStandardMergeHelper@PEAX@@@@QEAAJAEBQEAXPEA_K@Z @ 0x180034A90
 * Callers:
 *     ?RegisterWithDeviceIfApplicable@CEdgeUiManager@@UEAAJPEAX@Z @ 0x18000D240 (-RegisterWithDeviceIfApplicable@CEdgeUiManager@@UEAAJPEAX@Z.c)
 *     ?_PerformWait@CWaitForApplications@@AEAAXXZ @ 0x1802C1998 (-_PerformWait@CWaitForApplications@@AEAAXXZ.c)
 * Callees:
 *     ?Realloc@CTCoAllocPolicy@@SAJPEAXK0_KPEAPEAX@Z @ 0x180035564 (-Realloc@CTCoAllocPolicy@@SAJPEAXK0_KPEAPEAX@Z.c)
 */

__int64 __fastcall CTSimpleArray<void *,4294967294,CTPolicyCoTaskMem<void *>,CSimpleArrayStandardCompareHelper<void *>,CSimpleArrayStandardMergeHelper<void *>>::_Add<void * const &>(
        __int64 a1,
        _QWORD *a2,
        void *a3)
{
  __int64 *v4; // rsi
  __int64 v5; // rcx
  unsigned int v6; // r8d
  __int64 *v8; // rax
  unsigned __int64 v9; // rbx
  unsigned __int64 v10; // rcx
  int v11; // eax
  __int64 v12; // r8
  unsigned __int64 v13; // rax
  unsigned __int64 v14; // rbx
  __int64 v16; // rdx
  _QWORD *v17; // rax
  void *v18; // [rsp+60h] [rbp+18h] BYREF

  v18 = a3;
  v4 = (__int64 *)(a1 + 8);
  v5 = *(_QWORD *)(a1 + 8);
  v6 = 0;
  v8 = v4;
  v9 = *(_QWORD *)(a1 + 24);
  if ( v5 == v9 )
  {
    v10 = v5 + 1;
    v11 = -2147024774;
    if ( v10 > 0xFFFFFFFE )
      goto LABEL_20;
    v11 = 0;
    if ( v10 <= v9 )
      goto LABEL_20;
    v18 = 0LL;
    v12 = 2 * v9;
    if ( !is_mul_ok(v9, 2uLL) )
      return (unsigned int)-2147024362;
    v13 = v9;
    v14 = v9 + 4096;
    if ( v13 <= 0x1000 )
      v14 = v12;
    if ( v10 <= v14 )
    {
      if ( v14 > 0xFFFFFFFE )
        v14 = 4294967294LL;
    }
    else
    {
      v14 = v10;
    }
    v18 = 0LL;
    if ( !is_mul_ok(v14, 8uLL) )
      return (unsigned int)-2147024362;
    v11 = CTCoAllocPolicy::Realloc(&v18, (v14 * (unsigned __int128)8uLL) >> 64, *(void **)a1, 8 * v14, &v18);
    v6 = v11;
    if ( v11 < 0 )
    {
LABEL_20:
      v6 = v11;
      if ( v11 < 0 )
        return v6;
    }
    else
    {
      *(_QWORD *)a1 = v18;
      *(_QWORD *)(a1 + 24) = v14;
    }
    v8 = (__int64 *)(a1 + 8);
  }
  v16 = *v4 + 1;
  *v8 = v16;
  v17 = (_QWORD *)(*(_QWORD *)a1 - 8LL + 8 * v16);
  if ( v17 )
    *v17 = *a2;
  return v6;
}
