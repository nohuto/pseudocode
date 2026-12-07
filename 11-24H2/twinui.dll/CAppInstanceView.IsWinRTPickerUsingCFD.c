/*
 * XREFs of ?IsWinRTPickerUsingCFD@CAppInstanceView@@AEAA_NXZ
 * Callers:
 *     ?GetItemObject@CAppInstanceView@@UEAAJIAEBU_GUID@@PEAPEAX@Z
 *     ?SelectItem@CAppInstanceView@@UEAAJPEFBU_ITEMID_CHILD@@I@Z
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
bool __fastcall CAppInstanceView::IsWinRTPickerUsingCFD(IUnknown **this)
{
  bool v2; // bl
  void *ppvOut; // [rsp+30h] [rbp+8h] BYREF

  ppvOut = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
  if ( IUnknown_QueryService(this[4], &IID_IFilePickerInternal, &GUID_2bd6990f_2d1a_4b5a_9d61_ab6229a36caa, &ppvOut) < 0 )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
    return 0;
  }
  else
  {
    v2 = (*(unsigned int (__fastcall **)(void *))(*(_QWORD *)ppvOut + 160LL))(ppvOut) != 0;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
    return v2;
  }
}
