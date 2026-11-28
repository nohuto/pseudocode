/*
 * XREFs of ?AddRef@CrossFadeEffect@Effects@Composition@UI@Internal@Microsoft@@UEAAKXZ @ 0x18017E530
 * Callers:
 *     ?AddRef@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIGraphicsEffect@Effects@Graphics@Windows@@UIGraphicsEffectSource@567@UIGraphicsEffectD2D1Interop@567@UICrossFadeEffect@5Composition@UI@Internal@3@@Details@WRL@Microsoft@@W7EAAKXZ @ 0x1804F9FF0 (-AddRef@-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIGrap_ea_1804F9FF0.c)
 *     ?AddRef@CrossFadeEffect@Effects@Composition@UI@Internal@Microsoft@@WBA@EAAKXZ @ 0x1804FA000 (-AddRef@CrossFadeEffect@Effects@Composition@UI@Internal@Microsoft@@WBA@EAAKXZ.c)
 *     ?AddRef@CrossFadeEffect@Effects@Composition@UI@Internal@Microsoft@@WBI@EAAKXZ @ 0x1804FA010 (-AddRef@CrossFadeEffect@Effects@Composition@UI@Internal@Microsoft@@WBI@EAAKXZ.c)
 *     ?AddRef@CrossFadeEffect@Effects@Composition@UI@Internal@Microsoft@@WCA@EAAKXZ @ 0x1804FA020 (-AddRef@CrossFadeEffect@Effects@Composition@UI@Internal@Microsoft@@WCA@EAAKXZ.c)
 * Callees:
 *     ?SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z @ 0x180020F40 (-SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z.c)
 */

__int64 __fastcall Microsoft::Internal::UI::Composition::Effects::CrossFadeEffect::AddRef(
        Microsoft::Internal::UI::Composition::Effects::CrossFadeEffect *this)
{
  signed __int64 v1; // rax
  unsigned int v3; // ecx
  signed __int64 v5; // rtt

  v1 = *((_QWORD *)this + 6);
  while ( v1 >= 0 )
  {
    if ( (_DWORD)v1 == 0x7FFFFFFF )
      return 0x7FFFFFFF;
    v3 = v1 + 1;
    v5 = v1;
    v1 = _InterlockedCompareExchange64((volatile signed __int64 *)this + 6, v1 + 1, v1);
    if ( v5 == v1 )
      return v3;
  }
  return (unsigned int)Microsoft::WRL::Details::SafeUnknownIncrementReference(
                         (Microsoft::WRL::Details *)(2 * v1 + 16),
                         (volatile int *)((unsigned __int64)v1 >> 63));
}
