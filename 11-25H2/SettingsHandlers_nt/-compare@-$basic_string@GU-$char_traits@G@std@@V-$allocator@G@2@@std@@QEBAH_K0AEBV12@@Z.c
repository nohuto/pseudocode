/*
 * XREFs of ?compare@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBAH_K0AEBV12@@Z @ 0x1801F70B4
 * Callers:
 *     IsImageInAppPackageFolder @ 0x1801F5B4C (IsImageInAppPackageFolder.c)
 *     IsImageInDesktopSpotlightLocationCommonCheck @ 0x1801F5D98 (IsImageInDesktopSpotlightLocationCommonCheck.c)
 * Callees:
 *     ?_Check_offset@?$_String_val@U?$_Simple_types@G@std@@@std@@QEBAX_K@Z @ 0x18005CBFC (-_Check_offset@-$_String_val@U-$_Simple_types@G@std@@@std@@QEBAX_K@Z.c)
 */

char __fastcall std::wstring::compare(__int64 a1, __int64 a2, unsigned __int64 a3, unsigned __int16 *a4)
{
  _QWORD *v6; // rbx
  unsigned __int64 v7; // r9

  v6 = (_QWORD *)a1;
  std::_String_val<std::_Simple_types<unsigned short>>::_Check_offset(a1, 0LL);
  v7 = *((_QWORD *)a4 + 2);
  if ( *((_QWORD *)a4 + 3) > 7uLL )
    a4 = *(unsigned __int16 **)a4;
  if ( v6[2] < a3 )
    a3 = v6[2];
  if ( v6[3] > 7uLL )
    v6 = (_QWORD *)*v6;
  return std::_Traits_compare<std::char_traits<unsigned short>>((__int64)v6, a3, a4, v7);
}
