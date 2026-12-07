/*
 * XREFs of ?get_PrevChainLink@?$ChainLink@VObjectWithIamLock@@@Chaining@Shell@Internal@Windows@@UEAAJPEAPEAUIChainLink@2345@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0CAutoSRWSharedLock@@QEAA@AEAVCSRWLock@@@Z
 *     ??1CAutoSRWSharedLock@@QEAA@XZ
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ
 */

__int64 __fastcall Windows::Internal::Shell::Chaining::ChainLink<ObjectWithIamLock>::get_PrevChainLink(
        __int64 a1,
        _QWORD *a2)
{
  RTL_SRWLOCK *v5; // [rsp+30h] [rbp+8h] BYREF

  *a2 = 0LL;
  CAutoSRWSharedLock::CAutoSRWSharedLock((CAutoSRWSharedLock *)&v5, CApplicationManagerUtility::g_pIAMGlobals);
  if ( *(_QWORD *)(a1 + 56) )
  {
    Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)(a1 + 56));
    *a2 = *(_QWORD *)(a1 + 56);
  }
  CAutoSRWSharedLock::~CAutoSRWSharedLock(&v5);
  return 0LL;
}
