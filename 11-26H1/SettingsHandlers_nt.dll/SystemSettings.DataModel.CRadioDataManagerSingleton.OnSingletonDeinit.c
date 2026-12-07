/*
 * XREFs of ?OnSingletonDeinit@CRadioDataManagerSingleton@DataModel@SystemSettings@@MEAAXXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall SystemSettings::DataModel::CRadioDataManagerSingleton::OnSingletonDeinit(
        SystemSettings::DataModel::CRadioDataManagerSingleton *this)
{
  __int64 *v1; // rdi

  v1 = (__int64 *)((char *)this + 256);
  if ( *((_DWORD *)this + 66) )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)*v1 + 48LL))(*v1);
    *((_DWORD *)this + 66) = 0;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v1);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 31);
}
