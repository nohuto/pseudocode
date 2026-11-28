/*
 * XREFs of ?evaluate@_tip_ApplyFilterTip@@QEAAXXZ @ 0x1802F3224
 * Callers:
 *     ?evaluate@?$merged_data@U_tip_ApplyFilterTip@@U1@@details@tip2@@EEAAXXZ @ 0x1802F3170 (-evaluate@-$merged_data@U_tip_ApplyFilterTip@@U1@@details@tip2@@EEAAXXZ.c)
 * Callees:
 *     ?reason_string@details@tip2@@YAPEBDPEBD@Z @ 0x18012E5F4 (-reason_string@details@tip2@@YAPEBDPEBD@Z.c)
 *     ?_Equal@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA_NQEBG@Z @ 0x1802EE14C (-_Equal@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBA_NQEBG@Z.c)
 */

void __fastcall _tip_ApplyFilterTip::evaluate(_tip_ApplyFilterTip *this, const char *a2)
{
  __int64 v2; // r10
  const char *v3; // rax
  __int64 v4; // r10
  _QWORD *v5; // rbx
  const char *v6; // rdx
  const char *v7; // rdx
  const char *v8; // rdx
  const char *v9; // rdx
  const char *v10; // rdx
  const char *v11; // rdx

  v2 = *((_QWORD *)this + 1);
  if ( *(_QWORD *)(v2 + 80) )
  {
    if ( *(_BYTE *)(v2 + 152) )
      return;
    *(_BYTE *)(v2 + 152) = 3;
    *(_WORD *)(v2 + 154) = 0x4000;
    goto LABEL_37;
  }
  if ( (*(_DWORD *)(v2 + 56) & 0x200) == 0 )
  {
    if ( *(_BYTE *)(v2 + 152) )
      return;
    *(_BYTE *)(v2 + 152) = 3;
    *(_WORD *)(v2 + 154) = 16385;
    goto LABEL_37;
  }
  if ( *((_BYTE *)this + 17) )
  {
    v3 = tip2::details::reason_string((tip2::details *)"reason::filter_not_specified", a2);
    if ( *(_BYTE *)(v4 + 152) )
      return;
    *(_BYTE *)(v4 + 152) = 3;
    *(_WORD *)(v4 + 154) = 8;
    goto LABEL_10;
  }
  if ( *((_BYTE *)this + 16) )
  {
    v3 = tip2::details::reason_string((tip2::details *)"reason::filter_with_allfiletypes", a2);
    if ( *(_BYTE *)(v4 + 152) )
      return;
    *(_BYTE *)(v4 + 152) = 1;
    *(_WORD *)(v4 + 154) = 1;
    goto LABEL_10;
  }
  if ( *((_BYTE *)this + 18) )
  {
    v3 = tip2::details::reason_string((tip2::details *)"reason::filter_repeat_with_allfiletypes", a2);
    if ( *(_BYTE *)(v4 + 152) )
      return;
    *(_BYTE *)(v4 + 152) = 1;
    *(_WORD *)(v4 + 154) = 10;
    goto LABEL_10;
  }
  v5 = (_QWORD *)((char *)this + 24);
  if ( std::wstring::_Equal((_QWORD *)this + 3, L"Word") )
  {
    v3 = tip2::details::reason_string((tip2::details *)"reason::filter_with_word", v6);
    if ( *(_BYTE *)(v4 + 152) )
      return;
    *(_BYTE *)(v4 + 152) = 1;
    *(_WORD *)(v4 + 154) = 2;
    goto LABEL_10;
  }
  if ( std::wstring::_Equal(v5, L"Excel") )
  {
    v3 = tip2::details::reason_string((tip2::details *)"reason::filter_with_excel", v7);
    if ( *(_BYTE *)(v4 + 152) )
      return;
    *(_BYTE *)(v4 + 152) = 1;
    *(_WORD *)(v4 + 154) = 3;
    goto LABEL_10;
  }
  if ( std::wstring::_Equal(v5, L"PowerPoint") )
  {
    v3 = tip2::details::reason_string((tip2::details *)"reason::filter_with_powerpoint", v8);
    if ( *(_BYTE *)(v4 + 152) )
      return;
    *(_BYTE *)(v4 + 152) = 1;
    *(_WORD *)(v4 + 154) = 4;
    goto LABEL_10;
  }
  if ( std::wstring::_Equal(v5, L"Image") )
  {
    v3 = tip2::details::reason_string((tip2::details *)"reason::filter_with_images", v9);
    if ( *(_BYTE *)(v4 + 152) )
      return;
    *(_BYTE *)(v4 + 152) = 1;
    *(_WORD *)(v4 + 154) = 5;
    goto LABEL_10;
  }
  if ( std::wstring::_Equal(v5, L"Video") )
  {
    v3 = tip2::details::reason_string((tip2::details *)"reason::filter_with_videos", v10);
    if ( *(_BYTE *)(v4 + 152) )
      return;
    *(_BYTE *)(v4 + 152) = 1;
    *(_WORD *)(v4 + 154) = 6;
    goto LABEL_10;
  }
  if ( std::wstring::_Equal(v5, L"PDF") )
  {
    v3 = tip2::details::reason_string((tip2::details *)"reason::filter_with_pdf", v11);
    if ( *(_BYTE *)(v4 + 152) )
      return;
    *(_BYTE *)(v4 + 152) = 1;
    *(_WORD *)(v4 + 154) = 7;
LABEL_10:
    *(_QWORD *)(v4 + 160) = v3;
    return;
  }
  if ( *(_BYTE *)(v2 + 152) )
    return;
  *(_BYTE *)(v2 + 152) = 1;
  *(_WORD *)(v2 + 154) = 0x8000;
LABEL_37:
  *(_QWORD *)(v2 + 160) = 0LL;
}
