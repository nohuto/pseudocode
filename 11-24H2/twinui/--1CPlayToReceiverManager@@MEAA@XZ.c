/*
 * XREFs of ??1CPlayToReceiverManager@@MEAA@XZ @ 0x1800FE1D8
 * Callers:
 *     ??_GCPlayToReceiverManager@@MEAAPEAXI@Z @ 0x1800D7700 (--_GCPlayToReceiverManager@@MEAAPEAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x1800130A8 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Destroy@_RefCounter@details@Concurrency@@MEAAXXZ @ 0x180046A00 (-_Destroy@_RefCounter@details@Concurrency@@MEAAXXZ.c)
 *     ?_StopLauncher@CPlayToReceiverManager@@AEAAXXZ @ 0x1800FE298 (-_StopLauncher@CPlayToReceiverManager@@AEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall CPlayToReceiverManager::~CPlayToReceiverManager(CPlayToReceiverManager *this)
{
  _TP_WAIT *v2; // rcx
  HANDLE *v3; // rdi
  HKEY v4; // rcx
  Concurrency::details::_RefCounter *v5; // rcx
  _FILETIME pftTimeout; // [rsp+30h] [rbp+8h] BYREF

  *(_QWORD *)this = &CPlayToReceiverManager::`vftable'{for `IPlayToReceiverRegKeyChangeNotify'};
  *((_QWORD *)this + 1) = &Microsoft::WRL::RuntimeClass<IPlayToReceiverRegKeyChangeNotify>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource>'};
  v2 = (_TP_WAIT *)*((_QWORD *)this + 8);
  v3 = (HANDLE *)((char *)this + 56);
  if ( v2 )
  {
    pftTimeout.dwHighDateTime = 0;
    pftTimeout.dwLowDateTime = 0;
    SetThreadpoolWait(v2, *v3, &pftTimeout);
    *((_QWORD *)this + 8) = 0LL;
  }
  v4 = (HKEY)*((_QWORD *)this + 6);
  if ( v4 )
  {
    RegCloseKey(v4);
    *((_QWORD *)this + 6) = 0LL;
  }
  if ( *v3 )
  {
    CloseHandle(*v3);
    *v3 = 0LL;
  }
  CPlayToReceiverManager::_StopLauncher(this);
  v5 = (Concurrency::details::_RefCounter *)*((_QWORD *)this + 5);
  if ( v5 )
    Concurrency::details::_RefCounter::_Destroy(v5);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)this + 4);
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Foundation::Collections::IIterator<Windows::Storage::IStorageFolder *>>::~RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Foundation::Collections::IIterator<Windows::Storage::IStorageFolder *>>(this);
}
