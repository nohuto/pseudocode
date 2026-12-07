/*
 * XREFs of ?OnMessage@CIconicRepresentationLoader@@UEAAJI_K_J@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_RequestImmersiveWindowIconic@CIconicRepresentationLoader@@AEAAXPEAUHWND__@@AEBUtagSIZE@@@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CIconicRepresentationLoader::OnMessage(CIconicRepresentationLoader *this, int a2, HWND a3, int a4)
{
  int v5; // edx
  void *ppvOut[3]; // [rsp+20h] [rbp-18h] BYREF

  v5 = a2 - 798;
  if ( v5 )
  {
    if ( v5 == 5 )
    {
      LODWORD(ppvOut[0]) = HIWORD(a4);
      HIDWORD(ppvOut[0]) = (unsigned __int16)a4;
      CIconicRepresentationLoader::_RequestImmersiveWindowIconic(this, a3, (const struct tagSIZE *)ppvOut);
    }
  }
  else if ( IsCompositionActive() )
  {
    ppvOut[0] = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)ppvOut);
    if ( IUnknown_QueryService(
           *((IUnknown **)this - 9),
           &IID_IImmersiveWindowMessageService,
           &GUID_fc62ce95_8396_401a_b74f_88df0d75e112,
           ppvOut) >= 0 )
    {
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut[0] + 120LL))(ppvOut[0]);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)ppvOut);
  }
  return 0LL;
}
