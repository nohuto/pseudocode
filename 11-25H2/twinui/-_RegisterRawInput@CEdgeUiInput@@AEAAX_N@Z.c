/*
 * XREFs of ?_RegisterRawInput@CEdgeUiInput@@AEAAX_N@Z @ 0x1800A1944
 * Callers:
 *     ?_SetInputObservation@CEdgeUiInput@@AEAAX_N@Z @ 0x1800A1560 (-_SetInputObservation@CEdgeUiInput@@AEAAX_N@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000D2E4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall CEdgeUiInput::_RegisterRawInput(CEdgeUiInput *this, char a2)
{
  _DWORD *v4; // rsi
  __int64 v5; // rax
  void *v6; // rcx
  void *ppvOut; // [rsp+40h] [rbp+8h] BYREF

  if ( *((_BYTE *)this + 157) != a2 )
  {
    ppvOut = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
    if ( IUnknown_QueryService(
           *((IUnknown **)this + 2),
           (const GUID *const)&SID_ImmersiveRawInputProvider,
           &GUID_c1235996_b084_4af2_8663_28f19352097e,
           &ppvOut) >= 0 )
    {
      v4 = (_DWORD *)((char *)this + 164);
      v5 = *(_QWORD *)ppvOut;
      if ( a2 )
      {
        if ( (*(int (__fastcall **)(void *, CEdgeUiInput *, __int64, char *))(v5 + 24))(
               ppvOut,
               this,
               15LL,
               (char *)this + 164) >= 0 )
          *((_BYTE *)this + 157) = a2;
      }
      else if ( (*(int (__fastcall **)(void *, _QWORD))(v5 + 32))(ppvOut, (unsigned int)*v4) >= 0 )
      {
        *v4 = 0;
        *((_BYTE *)this + 157) = 0;
      }
    }
    v6 = ppvOut;
    if ( ppvOut )
    {
      ppvOut = 0LL;
      (*(void (__fastcall **)(void *))(*(_QWORD *)v6 + 16LL))(v6);
    }
  }
}
