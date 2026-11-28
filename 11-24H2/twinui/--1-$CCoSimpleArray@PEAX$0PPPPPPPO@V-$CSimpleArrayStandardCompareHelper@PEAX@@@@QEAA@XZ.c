/*
 * XREFs of ??1?$CCoSimpleArray@PEAX$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEAX@@@@QEAA@XZ @ 0x1800D1C0C
 * Callers:
 *     _Microsoft::WRL::Details::Make_CMessageNotificationHolder_unsigned_int_&_IImmersiveWindowMessageNotification___&__::_1_::dtor$4 @ 0x1803B6E72 (_Microsoft--WRL--Details--Make_CMessageNotificationHolder_unsigned_int_-_IImmersive_ea_1803B6E72.c)
 *     _CImmersiveWindowMessageService::RequestPointerDeviceNotification_::_1_::dtor$1 @ 0x1803B8357 (_CImmersiveWindowMessageService--RequestPointerDeviceNotification_--_1_--dtor$1.c)
 *     _CEdgeUiManager::CEdgeUiManager_::_1_::dtor$1 @ 0x1803B9EE2 (_CEdgeUiManager--CEdgeUiManager_--_1_--dtor$1.c)
 *     _CWaitForApplications::_PerformWait_::_1_::dtor$0 @ 0x1803C00FC (_CWaitForApplications--_PerformWait_--_1_--dtor$0.c)
 *     _CMessageNotificationHolder::CMessageNotificationHolder_::_1_::dtor$1 @ 0x1803C3D88 (_CMessageNotificationHolder--CMessageNotificationHolder_--_1_--dtor$1.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall CCoSimpleArray<void *,4294967294,CSimpleArrayStandardCompareHelper<void *>>::~CCoSimpleArray<void *,4294967294,CSimpleArrayStandardCompareHelper<void *>>(
        __int64 a1)
{
  CTSimpleArray<unsigned int,4294967294,CTPolicyCoTaskMem<unsigned int>,CSimpleArrayStandardCompareHelper<unsigned int>,CSimpleArrayStandardMergeHelper<unsigned int>>::RemoveAll(a1);
}
