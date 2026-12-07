/*
 * XREFs of _AppCustomizedMenuMap::GetAppToolsIdCollection_::_1_::dtor$0
 * Callers:
 *     <none>
 * Callees:
 *     ??1SRWSharedLock@@QEAA@XZ
 */

void __fastcall AppCustomizedMenuMap::GetAppToolsIdCollection_::_1_::dtor_0(__int64 a1, __int64 a2)
{
  SRWSharedLock::~SRWSharedLock((RTL_SRWLOCK **)(a2 + 64));
}
