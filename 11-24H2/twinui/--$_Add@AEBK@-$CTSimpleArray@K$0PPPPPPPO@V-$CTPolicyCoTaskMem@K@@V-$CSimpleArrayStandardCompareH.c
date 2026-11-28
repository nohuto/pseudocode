/*
 * XREFs of ??$_Add@AEBK@?$CTSimpleArray@K$0PPPPPPPO@V?$CTPolicyCoTaskMem@K@@V?$CSimpleArrayStandardCompareHelper@K@@V?$CSimpleArrayStandardMergeHelper@K@@@@QEAAJAEBKPEA_K@Z @ 0x180055264
 * Callers:
 *     ?ConnectObject@CImmersiveProxyMonitor@@EEAAJPEAUIUnknown@@@Z @ 0x18005C1F0 (-ConnectObject@CImmersiveProxyMonitor@@EEAAJPEAUIUnknown@@@Z.c)
 *     ?Register@CImmersiveMonitorNotificationServiceProxy@@EEAAJPEAUIImmersiveMonitorNotification@@PEAK@Z @ 0x1800BC850 (-Register@CImmersiveMonitorNotificationServiceProxy@@EEAAJPEAUIImmersiveMonitorNotification@@PEA.c)
 * Callees:
 *     ?_CoTaskMemSize@CTCoAllocPolicy@@CA_KPEAX@Z @ 0x180053FDC (-_CoTaskMemSize@CTCoAllocPolicy@@CA_KPEAX@Z.c)
 *     memset_0 @ 0x180111F9C (memset_0.c)
 */

__int64 __fastcall CTSimpleArray<unsigned long,4294967294,CTPolicyCoTaskMem<unsigned long>,CSimpleArrayStandardCompareHelper<unsigned long>,CSimpleArrayStandardMergeHelper<unsigned long>>::_Add<unsigned long const &>(
        __int64 a1,
        _DWORD *a2)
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
  __int64 v13; // rdx
  _DWORD *v14; // r8
  char *v15; // rax
  char *v16; // rsi
  unsigned __int64 v17; // rax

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
      if ( v9 <= v11 )
      {
        if ( v11 > 0xFFFFFFFE )
          v11 = 4294967294LL;
      }
      else
      {
        v11 = v9;
      }
      v12 = 4 * v11;
      if ( !is_mul_ok(v11, 4uLL) )
        return 2147942934LL;
      v15 = (char *)CoTaskMemRealloc(*(LPVOID *)a1, 4 * v11);
      v16 = v15;
      if ( !v15 )
        return 2147942414LL;
      v17 = CTCoAllocPolicy::_CoTaskMemSize(v15);
      if ( v17 > v12 )
        memset_0(&v16[v12], 0, v17 - v12);
      result = 0LL;
      *(_QWORD *)(a1 + 24) = v11;
      *(_QWORD *)a1 = v16;
    }
    v7 = (__int64 *)(a1 + 8);
  }
  v13 = *v3 + 1;
  *v7 = v13;
  v14 = (_DWORD *)(*(_QWORD *)a1 - 4LL + 4 * v13);
  if ( v14 )
    *v14 = *a2;
  return result;
}
