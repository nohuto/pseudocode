/*
 * XREFs of ?RegisterWithDeviceIfApplicable@CEdgeUiManager@@UEAAJPEAX@Z @ 0x18000D240
 * Callers:
 *     ?_TryRegisterDeviceWithManagers@CEdgeUiDeviceManager@@AEAAXPEAX@Z @ 0x18000D1B8 (-_TryRegisterDeviceWithManagers@CEdgeUiDeviceManager@@AEAAXPEAX@Z.c)
 * Callees:
 *     ?_IsDeviceSupported@CEdgeUiManager@@AEAA_NPEAX@Z @ 0x18000CCB4 (-_IsDeviceSupported@CEdgeUiManager@@AEAA_NPEAX@Z.c)
 *     ?_RegisterForEdgeGestureWithDevice@CEdgeUiManager@@AEAAJPEAX@Z @ 0x18000E188 (-_RegisterForEdgeGestureWithDevice@CEdgeUiManager@@AEAAJPEAX@Z.c)
 *     ??$_Add@AEBQEAX@?$CTSimpleArray@PEAX$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAX@@V?$CSimpleArrayStandardCompareHelper@PEAX@@V?$CSimpleArrayStandardMergeHelper@PEAX@@@@QEAAJAEBQEAXPEA_K@Z @ 0x180034AA0 (--$_Add@AEBQEAX@-$CTSimpleArray@PEAX$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAX@@V-$CSimpleArrayStandar.c)
 *     ?_UnregisterForEdgeGestureWithDevice@CEdgeUiManager@@AEAAXPEAX@Z @ 0x1800BBB40 (-_UnregisterForEdgeGestureWithDevice@CEdgeUiManager@@AEAAXPEAX@Z.c)
 */

__int64 __fastcall CEdgeUiManager::RegisterWithDeviceIfApplicable(CEdgeUiManager *this, void *a2)
{
  _QWORD *v3; // rsi
  unsigned __int64 i; // rdx
  int v5; // ebx
  CEdgeUiManager *v6; // rbp
  CEdgeUiManager *v7; // rcx
  void *v9; // [rsp+38h] [rbp+10h] BYREF

  v9 = a2;
  v3 = (_QWORD *)((char *)this + 176);
  for ( i = 0LL; i < *((_QWORD *)this + 23); ++i )
  {
    if ( *(void **)(*v3 + 8 * i) == a2 )
      return 0;
  }
  v6 = (CEdgeUiManager *)((char *)this - 152);
  v5 = -2147023728;
  if ( CEdgeUiManager::_IsDeviceSupported((CEdgeUiManager *)((char *)this - 152), a2) )
  {
    v5 = CEdgeUiManager::_RegisterForEdgeGestureWithDevice(v6, a2);
    if ( v5 >= 0 )
    {
      v5 = CTSimpleArray<void *,4294967294,CTPolicyCoTaskMem<void *>,CSimpleArrayStandardCompareHelper<void *>,CSimpleArrayStandardMergeHelper<void *>>::_Add<void * const &>(
             v3,
             &v9);
      if ( v5 < 0 )
        CEdgeUiManager::_UnregisterForEdgeGestureWithDevice(v7, a2);
    }
  }
  return (unsigned int)v5;
}
