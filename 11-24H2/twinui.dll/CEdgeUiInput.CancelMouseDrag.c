/*
 * XREFs of ?CancelMouseDrag@CEdgeUiInput@@UEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ??$As@UIEdgeUiInputCallback@@@?$ComPtr@UIUnknown@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIEdgeUiInputCallback@@@WRL@Microsoft@@@Details@12@@Z
 *     ?_CancelMouseDrag@CEdgeUiInput@@AEAAJXZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CEdgeUiInput::CancelMouseDrag(unsigned __int64 this)
{
  int v2; // ebx
  char *v3; // rsi
  __int64 v5; // [rsp+30h] [rbp+8h] BYREF

  v2 = 0;
  if ( *(_BYTE *)(this + 128) )
  {
    v3 = (char *)(this - 24);
    v2 = CEdgeUiInput::_CancelMouseDrag((CEdgeUiInput *)(this - 24));
    if ( v2 >= 0 )
    {
      v5 = 0LL;
      if ( (int)Microsoft::WRL::ComPtr<IUnknown>::As<IEdgeUiInputCallback>(
                  (__int64 (__fastcall ****)(__int64, _DWORD *, __int64 *, __int64))(this - 8),
                  &v5) >= 0 )
      {
        v2 = (*(__int64 (__fastcall **)(__int64, unsigned __int64))(*(_QWORD *)v5 + 96LL))(
               v5,
               this & -(__int64)(v3 != 0LL));
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v5);
    }
  }
  return (unsigned int)v2;
}
