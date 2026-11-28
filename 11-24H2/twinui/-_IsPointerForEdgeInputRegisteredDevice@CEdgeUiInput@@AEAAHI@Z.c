/*
 * XREFs of ?_IsPointerForEdgeInputRegisteredDevice@CEdgeUiInput@@AEAAHI@Z @ 0x1801D78D8
 * Callers:
 *     ?_WndProc@CEdgeUiInput@@AEAA_JI_K_J_N@Z @ 0x180026BC0 (-_WndProc@CEdgeUiInput@@AEAA_JI_K_J_N@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000D2E4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??$As@UIEdgeUiInputCallback@@@?$ComPtr@UIUnknown@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIEdgeUiInputCallback@@@WRL@Microsoft@@@Details@12@@Z @ 0x180027504 (--$As@UIEdgeUiInputCallback@@@-$ComPtr@UIUnknown@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$ComPtr@UI.c)
 *     memset_0 @ 0x180111F9C (memset_0.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CEdgeUiInput::_IsPointerForEdgeInputRegisteredDevice(CEdgeUiInput *this, UINT32 a2)
{
  unsigned int v4; // edi
  POINTER_INFO pointerInfo; // [rsp+20h] [rbp-68h] BYREF
  __int64 v7; // [rsp+A0h] [rbp+18h] BYREF

  v4 = 0;
  memset_0(&pointerInfo, 0, sizeof(pointerInfo));
  if ( GetPointerInfo(a2, &pointerInfo) )
  {
    v7 = 0LL;
    if ( (int)Microsoft::WRL::ComPtr<IUnknown>::As<IEdgeUiInputCallback>(
                (__int64 (__fastcall ****)(__int64, _DWORD *, __int64 *, __int64))this + 2,
                &v7) >= 0 )
      LOBYTE(v4) = (*(unsigned int (__fastcall **)(__int64, HANDLE))(*(_QWORD *)v7 + 104LL))(
                     v7,
                     pointerInfo.sourceDevice) == 0;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v7);
  }
  return v4;
}
