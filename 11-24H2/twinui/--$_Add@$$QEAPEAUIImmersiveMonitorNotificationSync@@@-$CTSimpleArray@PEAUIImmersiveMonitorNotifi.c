/*
 * XREFs of ??$_Add@$$QEAPEAUIImmersiveMonitorNotificationSync@@@?$CTSimpleArray@PEAUIImmersiveMonitorNotificationSync@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUIImmersiveMonitorNotificationSync@@@@V?$CSimpleArrayStandardCompareHelper@PEAUIImmersiveMonitorNotificationSync@@@@V?$CSimpleArrayStandardMergeHelper@PEAUIImmersiveMonitorNotificationSync@@@@@@QEAAJ$$QEAPEAUIImmersiveMonitorNotificationSync@@PEA_K@Z @ 0x18005A884
 * Callers:
 *     ?ConnectObject@CImmersiveProxyMonitor@@EEAAJPEAUIUnknown@@@Z @ 0x18005C1F0 (-ConnectObject@CImmersiveProxyMonitor@@EEAAJPEAUIUnknown@@@Z.c)
 * Callees:
 *     ?_CoTaskMemSize@CTCoAllocPolicy@@CA_KPEAX@Z @ 0x180053FDC (-_CoTaskMemSize@CTCoAllocPolicy@@CA_KPEAX@Z.c)
 *     memset_0 @ 0x180111F9C (memset_0.c)
 */

__int64 __fastcall CTSimpleArray<IImmersiveMonitorNotificationSync *,4294967294,CTPolicyCoTaskMem<IImmersiveMonitorNotificationSync *>,CSimpleArrayStandardCompareHelper<IImmersiveMonitorNotificationSync *>,CSimpleArrayStandardMergeHelper<IImmersiveMonitorNotificationSync *>>::_Add<IImmersiveMonitorNotificationSync * &&>(
        __int64 a1,
        _QWORD *a2)
{
  __int64 *v3; // r15
  __int64 v4; // rcx
  __int64 result; // rax
  __int64 *v7; // r8
  unsigned __int64 v8; // rbx
  unsigned __int64 v9; // rcx
  __int64 v10; // r8
  unsigned __int64 v11; // rbx
  unsigned __int64 v12; // r14
  char *v13; // rax
  char *v14; // rsi
  unsigned __int64 v15; // rax
  __int64 v16; // rdx
  _QWORD *v17; // r8

  v3 = (__int64 *)(a1 + 8);
  v4 = *(_QWORD *)(a1 + 8);
  result = 0LL;
  v7 = v3;
  v8 = *(_QWORD *)(a1 + 24);
  if ( v4 == v8 )
  {
    v9 = v4 + 1;
    result = 2147942522LL;
    if ( v9 > 0xFFFFFFFE || (result = 0LL, v9 <= v8) )
    {
      if ( (int)result < 0 )
        return result;
    }
    else
    {
      v10 = 2 * v8;
      if ( !is_mul_ok(v8, 2uLL) )
        return 2147942934LL;
      v11 = v8 + 4096;
      if ( *(_QWORD *)(a1 + 24) <= 0x1000uLL )
        v11 = v10;
      if ( v9 > v11 )
      {
        v11 = v9;
      }
      else if ( v11 > 0xFFFFFFFE )
      {
        v11 = 4294967294LL;
      }
      v12 = 8 * v11;
      if ( !is_mul_ok(v11, 8uLL) )
        return 2147942934LL;
      v13 = (char *)CoTaskMemRealloc(*(LPVOID *)a1, 8 * v11);
      v14 = v13;
      if ( !v13 )
        return 2147942414LL;
      v15 = CTCoAllocPolicy::_CoTaskMemSize(v13);
      if ( v15 > v12 )
        memset_0(&v14[v12], 0, v15 - v12);
      result = 0LL;
      *(_QWORD *)(a1 + 24) = v11;
      *(_QWORD *)a1 = v14;
    }
    v7 = (__int64 *)(a1 + 8);
  }
  v16 = *v3 + 1;
  *v7 = v16;
  v17 = (_QWORD *)(*(_QWORD *)a1 - 8LL + 8 * v16);
  if ( v17 )
    *v17 = *a2;
  return result;
}
