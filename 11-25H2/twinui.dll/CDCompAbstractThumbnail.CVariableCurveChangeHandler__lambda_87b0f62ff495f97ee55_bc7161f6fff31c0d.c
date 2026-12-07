/*
 * XREFs of ??1?$CVariableCurveChangeHandler@V_lambda_87b0f62ff495f97ee5523d7ae078fef4_@@@CDCompAbstractThumbnail@@UEAA@XZ
 * Callers:
 *     ??_E?$CVariableCurveChangeHandler@V_lambda_fd6e2b44fe1ba16d8f7967cfe93f1e32_@@@CDCompAbstractThumbnail@@UEAAPEAXI@Z
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 */

void __fastcall CDCompAbstractThumbnail::CVariableCurveChangeHandler<_lambda_87b0f62ff495f97ee5523d7ae078fef4_>::~CVariableCurveChangeHandler<_lambda_87b0f62ff495f97ee5523d7ae078fef4_>(
        __int64 a1)
{
  void *v2; // rcx
  const struct std::nothrow_t *v3; // rdx

  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)(a1 + 56));
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)(a1 + 48));
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)(a1 + 40));
  v2 = *(void **)(a1 + 24);
  *(_QWORD *)(a1 + 24) = 0LL;
  operator delete(v2, v3);
  *(_DWORD *)(a1 + 20) = -1073741823;
}
