/*
 * XREFs of _CProcessingData::CopyAPOList_::_1_::catch$19
 * Callers:
 *     <none>
 * Callees:
 *     ??_GCAPONode@@QEAAPEAXI@Z
 *     _CxxThrowException_0
 */

void __fastcall __noreturn CProcessingData::CopyAPOList_::_1_::catch_19(__int64 a1, __int64 a2)
{
  CAPONode::`scalar deleting destructor'(*(CAPONode **)(a2 + 80));
  *(_DWORD *)(a2 + 32) = *(_DWORD *)(a2 + 36);
  throw (ATL::CAtlException *)(a2 + 32);
}
