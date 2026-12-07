/*
 * XREFs of ??R?$__func@V_lambda_8d135f07ec1e4c768c6672246a6f5092_@@$$A6AJPEAUHWND__@@W4IHM_DISPLAY_MODE@@@Z@__function@wistd@@UEAAJ$$QEAPEAUHWND__@@$$QEAW4IHM_DISPLAY_MODE@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$As@UIInspectable@@@WeakRef@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIInspectable@@@WRL@Microsoft@@@Details@12@@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall wistd::__function::__func<_lambda_8d135f07ec1e4c768c6672246a6f5092_,long (HWND__ *,enum IHM_DISPLAY_MODE)>::operator()(
        __int64 a1,
        __int64 *a2,
        unsigned int *a3)
{
  __int64 v3; // rbx
  unsigned int v4; // edi
  __int64 v5; // rsi
  unsigned int v6; // ebx
  struct IInspectable *v7; // rcx
  struct IInspectable *v9; // [rsp+30h] [rbp+8h] BYREF

  v3 = a1 + 8;
  v4 = *a3;
  v5 = *a2;
  v9 = 0LL;
  if ( (int)Microsoft::WRL::WeakRef::As<IInspectable>((Microsoft::WRL::Details::WeakReferenceImpl **)(a1 + 8), &v9) < 0 )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v9);
    return 0;
  }
  else
  {
    v6 = (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD))(v3 + 16))(*(_QWORD *)(v3 + 8) + *(int *)(v3 + 24), v5, v4);
    v7 = v9;
    if ( v9 )
    {
      v9 = 0LL;
      ((void (__fastcall *)(struct IInspectable *))v7->lpVtbl->Release)(v7);
    }
  }
  return v6;
}
