/*
 * XREFs of ??1LauncherContract@@UEAA@XZ
 * Callers:
 *     ??_GLauncherContract@@UEAAPEAXI@Z
 * Callees:
 *     ?_Destroy@_RefCounter@details@Concurrency@@MEAAXXZ
 *     ?InternalRelease@?$ComPtr@UIMarshal@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@VCreationThreadDispatcher@@@WRL@Microsoft@@IEAAKXZ
 */

// Hidden C++ exception states: #wind=3
void __fastcall LauncherContract::~LauncherContract(LauncherContract *this)
{
  volatile int *v2; // rdx
  Concurrency::details::_RefCounter *v3; // rcx

  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)this + 11);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)this + 10);
  Microsoft::WRL::ComPtr<CreationThreadDispatcher>::InternalRelease((volatile signed __int32 **)this + 8);
  v3 = (Concurrency::details::_RefCounter *)*((_QWORD *)this + 7);
  if ( v3 )
  {
    Concurrency::details::_RefCounter::_Destroy(v3);
  }
  *((_DWORD *)this + 13) = -1073741823;
  Microsoft::WRL::ComPtr<IMarshal>::InternalRelease((_QWORD **)this + 5, v2);
}
