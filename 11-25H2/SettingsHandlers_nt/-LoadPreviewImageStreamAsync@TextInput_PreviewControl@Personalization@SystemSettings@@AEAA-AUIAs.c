/*
 * XREFs of ?LoadPreviewImageStreamAsync@TextInput_PreviewControl@Personalization@SystemSettings@@AEAA?AUIAsyncAction@Foundation@Windows@winrt@@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@USize@56@@Z @ 0x1801DE230
 * Callers:
 *     ?UpdatePreviewImageStream@TextInput_PreviewControl@Personalization@SystemSettings@@AEAAXXZ @ 0x1801E0A50 (-UpdatePreviewImageStream@TextInput_PreviewControl@Personalization@SystemSettings@@AEAAXXZ.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ @ 0x18004CC90 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x18005D880 (__security_check_cookie.c)
 *     ??2@YAPEAX_K@Z @ 0x18005E58C (--2@YAPEAX_K@Z.c)
 *     SystemSettings::Personalization::TextInput_PreviewControl::LoadPreviewImageStreamAsync$_InitCoro$2 @ 0x1801DDE64 (SystemSettings--Personalization--TextInput_PreviewControl--LoadPreviewImageStreamAsync$_InitCoro.c)
 */

// Hidden C++ exception states: #wind=1
__int64 *__fastcall SystemSettings::Personalization::TextInput_PreviewControl::LoadPreviewImageStreamAsync(
        __int64 a1,
        __int64 *a2,
        void **a3,
        __int64 a4)
{
  void *v7; // rax
  int v9; // [rsp+30h] [rbp-188h] BYREF
  _QWORD v10[42]; // [rsp+38h] [rbp-180h] BYREF

  v10[41] = a3;
  v10[0] = a4;
  v7 = operator new(0x140uLL);
  v9 = 0;
  SystemSettings::Personalization::TextInput_PreviewControl::LoadPreviewImageStreamAsync__InitCoro_2(
    &v9,
    (__int64)v7 + 112,
    a2,
    (__int64)a3,
    v10,
    a1);
  std::wstring::_Tidy_deallocate(a3);
  return a2;
}
