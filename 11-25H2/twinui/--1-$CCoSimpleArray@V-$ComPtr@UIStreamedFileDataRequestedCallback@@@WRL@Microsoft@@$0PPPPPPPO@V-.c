/*
 * XREFs of ??1?$CCoSimpleArray@V?$ComPtr@UIStreamedFileDataRequestedCallback@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIStreamedFileDataRequestedCallback@@@WRL@Microsoft@@@@@@QEAA@XZ @ 0x1802AB2FC
 * Callers:
 *     _CPickerController::_PerformPostPickerTasks_::_1_::dtor$10 @ 0x1803BF508 (_CPickerController--_PerformPostPickerTasks_--_1_--dtor$10.c)
 *     _CUpdateFilesAsyncVectorViewResult::Get_::_1_::dtor$1 @ 0x1803BF647 (_CUpdateFilesAsyncVectorViewResult--Get_--_1_--dtor$1.c)
 *     _CPickerResultWithMarshaledCallbacks::UnmarshalCallbacks_::_1_::dtor$0 @ 0x1803BF659 (_CPickerResultWithMarshaledCallbacks--UnmarshalCallbacks_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall CCoSimpleArray<Microsoft::WRL::ComPtr<IStreamedFileDataRequestedCallback>,4294967294,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IStreamedFileDataRequestedCallback>>>::~CCoSimpleArray<Microsoft::WRL::ComPtr<IStreamedFileDataRequestedCallback>,4294967294,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IStreamedFileDataRequestedCallback>>>(
        __int64 a1)
{
  CTSimpleArray<Microsoft::WRL::ComPtr<IShellView>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IShellView>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IShellView>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IShellView>>>::RemoveAll(a1);
}
