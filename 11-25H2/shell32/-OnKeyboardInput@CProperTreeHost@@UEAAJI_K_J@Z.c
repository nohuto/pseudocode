/*
 * XREFs of ?OnKeyboardInput@CProperTreeHost@@UEAAJI_K_J@Z @ 0x180371F10
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180014EC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_GetSelectedItem@CProperTreeHost@@AEAAJPEAPEAUIShellItem@@@Z @ 0x1801BD058 (-_GetSelectedItem@CProperTreeHost@@AEAAJPEAPEAUIShellItem@@@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ?_NavigateTo@CProperTreeHost@@AEAAJPEAUIShellItem@@K@Z @ 0x1803797BC (-_NavigateTo@CProperTreeHost@@AEAAJPEAUIShellItem@@K@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CProperTreeHost::OnKeyboardInput(CProperTreeHost *this, int a2, __int64 a3)
{
  IUnknown *punk; // [rsp+20h] [rbp-18h] BYREF

  if ( ((a2 - 256) & 0xFFFFFFFB) == 0 && (a3 == 13 || a3 == 32) && GetKeyState(17) >= 0 && GetKeyState(18) >= 0 )
  {
    punk = 0LL;
    if ( *((_QWORD *)this + 10) )
    {
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&punk);
      if ( (int)CProperTreeHost::_GetSelectedItem((CProperTreeHost *)((char *)this - 336), (struct IShellItem **)&punk) >= 0 )
        CProperTreeHost::_NavigateTo((CProperTreeHost *)((char *)this - 336), punk, 1u);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&punk);
  }
  return 0LL;
}
