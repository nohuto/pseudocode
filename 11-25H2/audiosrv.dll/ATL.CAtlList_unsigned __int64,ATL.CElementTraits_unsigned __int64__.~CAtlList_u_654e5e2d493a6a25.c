/*
 * XREFs of ??1?$CAtlList@_KV?$CElementTraits@_K@ATL@@@ATL@@QEAA@XZ
 * Callers:
 *     _CConstraintModel::Initialize_::_1_::dtor$9
 *     _CConstraintModelResourceManager::ProcessRevokedResources_::_1_::dtor$0
 * Callees:
 *     ?RemoveAll@?$CAtlList@U_ResourceInfo@@VResourceInfoTraits@@@ATL@@QEAAXXZ
 */

// attributes: thunk
void __fastcall ATL::CAtlList<unsigned __int64,ATL::CElementTraits<unsigned __int64>>::~CAtlList<unsigned __int64,ATL::CElementTraits<unsigned __int64>>(
        __int64 a1)
{
  ATL::CAtlList<_ResourceInfo,ResourceInfoTraits>::RemoveAll(a1);
}
