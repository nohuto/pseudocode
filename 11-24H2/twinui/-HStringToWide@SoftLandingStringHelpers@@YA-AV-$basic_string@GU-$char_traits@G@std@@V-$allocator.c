/*
 * XREFs of ?HStringToWide@SoftLandingStringHelpers@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAUHSTRING__@@@Z @ 0x1803303E0
 * Callers:
 *     ?PresentCreative@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@AEAAJXZ @ 0x180330AFC (-PresentCreative@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@AEAAJXZ.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x1800FF364 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 */

__int64 __fastcall SoftLandingStringHelpers::HStringToWide(__int64 a1, HSTRING a2)
{
  WCHAR *StringRawBuffer; // rax

  if ( WindowsIsStringEmpty(a2) )
  {
    *(_OWORD *)a1 = 0LL;
    *(_QWORD *)(a1 + 16) = 0LL;
    *(_QWORD *)(a1 + 24) = 7LL;
    *(_WORD *)a1 = 0;
  }
  else
  {
    StringRawBuffer = (WCHAR *)WindowsGetStringRawBuffer(a2, 0LL);
    std::wstring::wstring(a1, StringRawBuffer);
  }
  return a1;
}
