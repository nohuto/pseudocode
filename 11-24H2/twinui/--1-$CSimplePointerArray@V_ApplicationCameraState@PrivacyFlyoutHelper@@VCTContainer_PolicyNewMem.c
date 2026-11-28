/*
 * XREFs of ??1?$CSimplePointerArray@V_ApplicationCameraState@PrivacyFlyoutHelper@@VCTContainer_PolicyNewMem@@V?$CSimpleArrayStandardCompareHelper@PEAV_ApplicationCameraState@PrivacyFlyoutHelper@@@@@@QEAA@XZ @ 0x18010B464
 * Callers:
 *     ??1PrivacyFlyoutHelper@@EEAA@XZ @ 0x180094B64 (--1PrivacyFlyoutHelper@@EEAA@XZ.c)
 * Callees:
 *     ?RemoveAll@?$CTSimpleArray@I$0PPPPPPPO@V?$CTPolicyCoTaskMem@I@@V?$CSimpleArrayStandardCompareHelper@I@@V?$CSimpleArrayStandardMergeHelper@I@@@@QEAAXXZ @ 0x1800474E8 (-RemoveAll@-$CTSimpleArray@I$0PPPPPPPO@V-$CTPolicyCoTaskMem@I@@V-$CSimpleArrayStandardCompareHel.c)
 *     ??$Destroy@V_ApplicationCameraState@PrivacyFlyoutHelper@@@CTContainer_PolicyNewMem@@SAXPEAV_ApplicationCameraState@PrivacyFlyoutHelper@@@Z @ 0x18035E198 (--$Destroy@V_ApplicationCameraState@PrivacyFlyoutHelper@@@CTContainer_PolicyNewMem@@SAXPEAV_Appl.c)
 */

void __fastcall CSimplePointerArray<PrivacyFlyoutHelper::_ApplicationCameraState,CTContainer_PolicyNewMem,CSimpleArrayStandardCompareHelper<PrivacyFlyoutHelper::_ApplicationCameraState *>>::~CSimplePointerArray<PrivacyFlyoutHelper::_ApplicationCameraState,CTContainer_PolicyNewMem,CSimpleArrayStandardCompareHelper<PrivacyFlyoutHelper::_ApplicationCameraState *>>(
        _QWORD *a1)
{
  unsigned __int64 i; // rdi

  for ( i = 0LL; i < a1[1]; ++i )
    CTContainer_PolicyNewMem::Destroy<PrivacyFlyoutHelper::_ApplicationCameraState>(*(void **)(*a1 + 8 * i));
  CTSimpleArray<unsigned int,4294967294,CTPolicyCoTaskMem<unsigned int>,CSimpleArrayStandardCompareHelper<unsigned int>,CSimpleArrayStandardMergeHelper<unsigned int>>::RemoveAll((__int64)a1);
  CTSimpleArray<unsigned int,4294967294,CTPolicyCoTaskMem<unsigned int>,CSimpleArrayStandardCompareHelper<unsigned int>,CSimpleArrayStandardMergeHelper<unsigned int>>::RemoveAll((__int64)a1);
}
