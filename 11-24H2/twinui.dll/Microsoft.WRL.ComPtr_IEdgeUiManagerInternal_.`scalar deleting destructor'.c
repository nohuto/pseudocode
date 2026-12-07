/*
 * XREFs of ??_G?$ComPtr@UIEdgeUiManagerInternal@@@WRL@Microsoft@@QEAAPEAXI@Z
 * Callers:
 *     ??1CEdgeUiDeviceManager@@EEAA@XZ
 *     ?RemoveAt@?$CTSimpleArray@V?$ComPtr@UIEdgeUiManagerInternal@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UIEdgeUiManagerInternal@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIEdgeUiManagerInternal@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UIEdgeUiManagerInternal@@@WRL@Microsoft@@@@@@QEAAJ_K@Z
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
__int64 *__fastcall Microsoft::WRL::ComPtr<IEdgeUiManagerInternal>::`scalar deleting destructor'(__int64 *a1)
{
  __int64 v2; // rcx

  v2 = *a1;
  if ( v2 )
  {
    *a1 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  }
  return a1;
}
