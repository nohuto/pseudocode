/*
 * XREFs of ?_ShowError@CAccountImageSingleton@DataModel@SystemSettings@@AEAAXPEAUHWND__@@J@Z @ 0x1801D537C
 * Callers:
 *     ?SetAccountImage@CAccountImageSingleton@DataModel@SystemSettings@@QEAAJPEAUHWND__@@PEAUIStorageFile@Storage@Windows@@@Z @ 0x1801D35C0 (-SetAccountImage@CAccountImageSingleton@DataModel@SystemSettings@@QEAAJPEAUHWND__@@PEAUIStorageF.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800123D0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??$As@UIInitializeWithWindow@@@?$ComPtr@UIUserTileStore@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIInitializeWithWindow@@@WRL@Microsoft@@@Details@12@@Z @ 0x1801CE258 (--$As@UIInitializeWithWindow@@@-$ComPtr@UIUserTileStore@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$Co.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18028D010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall SystemSettings::DataModel::CAccountImageSingleton::_ShowError(
        SystemSettings::DataModel::CAccountImageSingleton *this,
        HWND a2,
        unsigned int a3)
{
  LPVOID ppv; // [rsp+40h] [rbp+8h] BYREF
  __int64 v6; // [rsp+58h] [rbp+20h] BYREF

  ppv = this;
  if ( !byte_1803AAC90 )
  {
    ppv = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
    if ( CoCreateInstance(&CLSID_UserTileStore, 0LL, 1u, &GUID_fb69bc98_66a0_47ba_8b1d_f79b9e842bbc, &ppv) >= 0 )
    {
      v6 = 0LL;
      if ( (int)Microsoft::WRL::ComPtr<IUserTileStore>::As<IInitializeWithWindow>(
                  (__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))&ppv,
                  &v6) >= 0
        && (*(int (__fastcall **)(__int64, HWND))(*(_QWORD *)v6 + 24LL))(v6, a2) >= 0 )
      {
        (*(void (__fastcall **)(LPVOID, _QWORD, __int64))(*(_QWORD *)ppv + 128LL))(ppv, a3, qword_1803AAC88);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v6);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  }
}
