/*
 * XREFs of ??$MakeAndInitialize@VGaussianBlurEffect@Effects@Composition@UI@Internal@Microsoft@@V123456@$$V@Details@WRL@Microsoft@@YAJPEAPEAVGaussianBlurEffect@Effects@Composition@UI@Internal@2@@Z
 * Callers:
 *     ??$MakeAndInitialize@VGaussianBlurEffect@Effects@Composition@UI@Internal@Microsoft@@V123456@$$V@Details@WRL@Microsoft@@YAJV?$ComPtrRef@V?$ComPtr@VGaussianBlurEffect@Effects@Composition@UI@Internal@Microsoft@@@WRL@Microsoft@@@012@@Z
 * Callees:
 *     ??0GaussianBlurEffect@Effects@Composition@UI@Internal@Microsoft@@QEAA@XZ
 *     ??1?$unique_ptr@VCDisplay@@U?$default_delete@VCDisplay@@@std@@@std@@QEAA@XZ
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?InternalRelease@?$ComPtr@VGaussianBlurEffect@Effects@Composition@UI@Internal@Microsoft@@@WRL@Microsoft@@IEAAKXZ
 *     ?SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<Microsoft::Internal::UI::Composition::Effects::GaussianBlurEffect,Microsoft::Internal::UI::Composition::Effects::GaussianBlurEffect,>(
        Microsoft::Internal::UI::Composition::Effects::GaussianBlurEffect **a1,
        const struct std::nothrow_t *a2)
{
  void *v3; // rax
  Microsoft::Internal::UI::Composition::Effects::GaussianBlurEffect *v5; // rax
  volatile int *v6; // rdx
  Microsoft::Internal::UI::Composition::Effects::GaussianBlurEffect *v7; // r10
  signed __int64 v8; // rax
  signed __int64 v9; // rtt
  const struct std::nothrow_t *v10; // rdx
  void *v11; // [rsp+30h] [rbp+8h] BYREF
  Microsoft::Internal::UI::Composition::Effects::GaussianBlurEffect *v12; // [rsp+38h] [rbp+10h] BYREF

  *a1 = 0LL;
  v3 = operator new[](0x58uLL, a2);
  v11 = v3;
  if ( !v3 )
  {
    return 2147942414LL;
  }
  v5 = Microsoft::Internal::UI::Composition::Effects::GaussianBlurEffect::GaussianBlurEffect((Microsoft::Internal::UI::Composition::Effects::GaussianBlurEffect *)v3);
  v11 = 0LL;
  v7 = v5;
  v12 = v5;
  if ( v5 )
  {
    v8 = *((_QWORD *)v5 + 6);
    while ( v8 >= 0 )
    {
      if ( (_DWORD)v8 != 0x7FFFFFFF )
      {
        v9 = v8;
        v8 = _InterlockedCompareExchange64((volatile signed __int64 *)v7 + 6, v8 + 1, v8);
        if ( v9 != v8 )
        {
          continue;
        }
      }
      goto LABEL_10;
    }
    Microsoft::WRL::Details::SafeUnknownIncrementReference((Microsoft::WRL::Details *)(2 * v8 + 16), v6);
  }
LABEL_10:
  *a1 = v7;
  Microsoft::WRL::ComPtr<Microsoft::Internal::UI::Composition::Effects::GaussianBlurEffect>::InternalRelease((__int64 *)&v12);
  std::unique_ptr<CDisplay>::~unique_ptr<CDisplay>(&v11, v10);
  return 0LL;
}
