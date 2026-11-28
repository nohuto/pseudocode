/*
 * XREFs of ?compare@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBAH_K0AEBV12@@Z @ 0x18021C7D0
 * Callers:
 *     ?IsDesktopSpotlightImage@@YA_NPEBG@Z @ 0x1801DA708 (-IsDesktopSpotlightImage@@YA_NPEBG@Z.c)
 *     IsImageInDesktopSpotlightLocationCommonCheck @ 0x1804FC9C8 (IsImageInDesktopSpotlightLocationCommonCheck.c)
 *     IsImageInAppPackageFolder @ 0x18050C454 (IsImageInAppPackageFolder.c)
 * Callees:
 *     ?_Check_offset@?$_String_val@U?$_Simple_types@G@std@@@std@@QEBAX_K@Z @ 0x18021C824 (-_Check_offset@-$_String_val@U-$_Simple_types@G@std@@@std@@QEBAX_K@Z.c)
 */

char __fastcall std::wstring::compare(_QWORD *a1, __int64 a2, unsigned __int64 a3, _QWORD *a4)
{
  _QWORD *v6; // rbx
  unsigned __int64 v7; // r9

  v6 = a1;
  std::_String_val<std::_Simple_types<unsigned short>>::_Check_offset(a1, 0LL);
  v7 = a4[2];
  if ( a4[3] > 7uLL )
    a4 = (_QWORD *)*a4;
  if ( v6[2] < a3 )
    a3 = v6[2];
  if ( v6[3] > 7uLL )
    v6 = (_QWORD *)*v6;
  return std::_Traits_compare<std::char_traits<unsigned short>>((__int64)v6, a3, (__int64)a4, v7);
}
