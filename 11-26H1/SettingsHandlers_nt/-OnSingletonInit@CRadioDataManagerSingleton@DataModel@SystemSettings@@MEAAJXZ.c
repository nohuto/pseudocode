/*
 * XREFs of ?OnSingletonInit@CRadioDataManagerSingleton@DataModel@SystemSettings@@MEAAJXZ @ 0x1801C9D70
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180021E48 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ??$_Notify@V_lambda_755a1c8832f5d1b85abfde5897cbfa1a_@@@?$CSingletonHelper@UWINDOWPROC_PARAMS@DataModel@SystemSettings@@@DataModel@SystemSettings@@AEAAXAEBV_lambda_755a1c8832f5d1b85abfde5897cbfa1a_@@@Z @ 0x1801C7F3C (--$_Notify@V_lambda_755a1c8832f5d1b85abfde5897cbfa1a_@@@-$CSingletonHelper@UWINDOWPROC_PARAMS@Da.c)
 *     ?_InitializeUiRadioManager@CRadioDataManagerSingleton@DataModel@SystemSettings@@AEAAJXZ @ 0x1801CAA4C (-_InitializeUiRadioManager@CRadioDataManagerSingleton@DataModel@SystemSettings@@AEAAJXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18028D010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::DataModel::CRadioDataManagerSingleton::OnSingletonInit(
        SystemSettings::DataModel::CRadioDataManagerSingleton *this)
{
  int v2; // ebx
  int v4; // [rsp+30h] [rbp-28h] BYREF
  __int128 v5; // [rsp+38h] [rbp-20h]
  __int64 v6; // [rsp+48h] [rbp-10h]
  int *v7; // [rsp+68h] [rbp+10h] BYREF
  _RTL_CRITICAL_SECTION *v8; // [rsp+70h] [rbp+18h] BYREF

  v2 = SystemSettings::DataModel::CRadioDataManagerSingleton::_InitializeUiRadioManager(this);
  if ( v2 >= 0 )
  {
    EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 272));
    v8 = (_RTL_CRITICAL_SECTION *)((char *)this + 272);
    LODWORD(v7) = 0;
    v2 = (*(__int64 (__fastcall **)(_QWORD, char *, char *, int **))(**((_QWORD **)this + 31) + 40LL))(
           *((_QWORD *)this + 31),
           (char *)this + 312,
           (char *)this + 316,
           &v7);
    Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v8);
  }
  v4 = 3;
  v5 = 0LL;
  v6 = 0LL;
  v7 = &v4;
  SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::WINDOWPROC_PARAMS>::_Notify<_lambda_755a1c8832f5d1b85abfde5897cbfa1a_>(
    (__int64)this,
    (__int64)&v7);
  return (unsigned int)v2;
}
