/*
 * XREFs of ?RegisterWithDeviceIfApplicable@CEdgeUiManager@@UEAAJPEAX@Z
 * Callers:
 *     ?_TryRegisterDeviceWithManagers@CEdgeUiDeviceManager@@AEAAXPEAX@Z
 * Callees:
 *     ??$_Add@AEBQEAX@?$CTSimpleArray@PEAX$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAX@@V?$CSimpleArrayStandardCompareHelper@PEAX@@V?$CSimpleArrayStandardMergeHelper@PEAX@@@@QEAAJAEBQEAXPEA_K@Z
 *     ?_IsDeviceSupported@CEdgeUiManager@@AEAA_NPEAX@Z
 *     ?_RegisterForEdgeGestureWithDevice@CEdgeUiManager@@AEAAJPEAX@Z
 *     ?_UnregisterForEdgeGestureWithDevice@CEdgeUiManager@@AEAAXPEAX@Z
 */

__int64 __fastcall CEdgeUiManager::RegisterWithDeviceIfApplicable(CEdgeUiManager *this, void *a2)
{
  _QWORD *v3; // rsi
  unsigned __int64 i; // rdx
  int v5; // ebx
  CEdgeUiManager *v6; // rbp
  __int64 v7; // r8
  __int64 v8; // r9
  void *v9; // r8
  CEdgeUiManager *v10; // rcx
  void *v12; // [rsp+38h] [rbp+10h] BYREF

  v12 = a2;
  v3 = (_QWORD *)((char *)this + 176);
  for ( i = 0LL; i < *((_QWORD *)this + 23); ++i )
  {
    if ( *(void **)(*v3 + 8 * i) == a2 )
    {
      return 0;
    }
  }
  v6 = (CEdgeUiManager *)((char *)this - 152);
  v5 = -2147023728;
  if ( CEdgeUiManager::_IsDeviceSupported((CEdgeUiManager *)((char *)this - 152), a2) )
  {
    v5 = CEdgeUiManager::_RegisterForEdgeGestureWithDevice(v6, a2, v7, v8);
    if ( v5 >= 0 )
    {
      v5 = CTSimpleArray<void *,4294967294,CTPolicyCoTaskMem<void *>,CSimpleArrayStandardCompareHelper<void *>,CSimpleArrayStandardMergeHelper<void *>>::_Add<void * const &>(
             (__int64)v3,
             &v12,
             v9);
      if ( v5 < 0 )
      {
        CEdgeUiManager::_UnregisterForEdgeGestureWithDevice(v10, a2);
      }
    }
  }
  return (unsigned int)v5;
}
