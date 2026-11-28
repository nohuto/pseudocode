/*
 * XREFs of ?ToString@DualPropertyFilterDef@Diagnostics@Microsoft@@UEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x1800B6800
 * Callers:
 *     <none>
 * Callees:
 *     ?ConvertOperationToString@Xml@Utils@Diagnostics@Microsoft@@SAJU?$optional@VComparisonOperator@Filters@Diagnostics@Microsoft@@@better_enums@@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x18008C7E0 (-ConvertOperationToString@Xml@Utils@Diagnostics@Microsoft@@SAJU-$optional@VComparisonOperator@Fi.c)
 *     ?ConvertOperationToString@Xml@Utils@Diagnostics@Microsoft@@SAJVMathOperator@Filters@34@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x18008CBC8 (-ConvertOperationToString@Xml@Utils@Diagnostics@Microsoft@@SAJVMathOperator@Filters@34@AEAV-$bas.c)
 *     ?AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1800B5B60 (-AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V-$basic_string_view@_WU-$char.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_K@Z @ 0x1800B5FF8 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_K@Z.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z @ 0x1800B724C (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z.c)
 *     ?assign@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W@Z @ 0x1800B7EB8 (-assign@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W@Z.c)
 *     ?length@?$_WChar_traits@_W@std@@SA_KPEB_W@Z @ 0x1800B97F0 (-length@-$_WChar_traits@_W@std@@SA_KPEB_W@Z.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@XZ @ 0x1800BA310 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@XZ.c)
 *     ??$_Construct@$00PEA_W@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXQEA_W_K@Z @ 0x1800BA580 (--$_Construct@$00PEA_W@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXQEA_.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x1800BC9F0 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??$_Construct@$01PEB_W@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXQEB_W_K@Z @ 0x1800BCA98 (--$_Construct@$01PEB_W@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXQEB_.c)
 *     ??$_Traits_equal@U?$char_traits@_W@std@@@std@@YA_NQEB_W_K01@Z @ 0x1800BCB40 (--$_Traits_equal@U-$char_traits@_W@std@@@std@@YA_NQEB_W_K01@Z.c)
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x1800EAF80 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall Microsoft::Diagnostics::DualPropertyFilterDef::ToString(__int64 a1, __int64 a2)
{
  __int64 v4; // rax
  char v5; // al
  __int64 v6; // rax
  __int64 v7; // r8
  const char *v8; // r9
  __int64 v9; // rdx
  __int16 *v10; // rcx
  __int64 v11; // r8
  const char *v12; // r9
  _QWORD *v13; // rbx
  _QWORD *v14; // rbx
  __int64 v15; // rax
  _QWORD *v16; // r14
  _QWORD *v17; // rcx
  __int16 *v18; // rax
  __int64 v19; // r8
  const char *v20; // r9
  char *v21; // rcx
  __int16 *appended; // rax
  __int16 *v23; // rax
  __int64 v24; // r8
  const char *v25; // r9
  __int64 v26; // rdx
  __int16 *v27; // rax
  __int64 v28; // r8
  const char *v29; // r9
  _QWORD *v30; // rax
  char v31; // al
  __int64 v32; // rax
  __int64 v33; // r8
  const char *v34; // r9
  __int64 v35; // rdx
  __int16 *v36; // rcx
  __int64 v37; // r8
  const char *v38; // r9
  _QWORD *v39; // rbx
  _QWORD *v40; // rax
  _QWORD *v41; // rax
  _QWORD *v42; // rbx
  __int64 v43; // rax
  _QWORD *v44; // r14
  _QWORD *v45; // rcx
  __int16 *v46; // rax
  __int64 v47; // r8
  const char *v48; // r9
  char *v49; // rcx
  __int16 *v50; // rax
  __int16 *v51; // rax
  __int64 v52; // r8
  const char *v53; // r9
  __int64 v54; // rdx
  __int16 *v55; // rax
  __int128 *p_Src; // rdx
  _QWORD *v58; // rax
  _QWORD *v59; // rax
  __int16 *v60; // rax
  __int64 v61; // r8
  const char *v62; // r9
  __int16 *v63; // rax
  __int64 v64; // r8
  const char *v65; // r9
  _QWORD *v66; // rax
  _QWORD *v67; // rax
  __int128 v68; // [rsp+20h] [rbp-59h] BYREF
  __int128 Src; // [rsp+38h] [rbp-41h] BYREF
  __int128 v70; // [rsp+48h] [rbp-31h]
  int v71; // [rsp+58h] [rbp-21h]
  __int64 v72; // [rsp+60h] [rbp-19h]
  char v73[16]; // [rsp+68h] [rbp-11h] BYREF
  __int64 v74; // [rsp+78h] [rbp-1h]
  unsigned __int64 v75; // [rsp+80h] [rbp+7h]
  _QWORD v76[4]; // [rsp+88h] [rbp+Fh] BYREF

  *(_QWORD *)&v68 = a2;
  Src = 0LL;
  v70 = 0LL;
  v4 = std::_WChar_traits<wchar_t>::length(&::Src);
  std::wstring::_Construct<1,wchar_t *>(&Src, &::Src, v4);
  v71 = 0x200000;
  v72 = 0LL;
  if ( *(_BYTE *)(a1 + 56) )
  {
    Microsoft::Diagnostics::WideStringStream::operator<<(&Src, L"(S:");
  }
  else
  {
    v5 = *(_BYTE *)(a1 + 68);
    if ( v5 )
    {
      if ( v5 != 1 )
        goto LABEL_7;
      Microsoft::Diagnostics::WideStringStream::operator<<(&Src, L"(D:COUNT(");
      v68 = *(_OWORD *)std::wstring::operator std::wstring_view(a1 + 72, v73);
      v10 = (__int16 *)v7;
    }
    else
    {
      v6 = Microsoft::Diagnostics::WideStringStream::operator<<(&Src, (void *)L"(T:");
      v9 = a1 + 72;
      if ( *(_QWORD *)(a1 + 96) > 7uLL )
        v9 = *(_QWORD *)(a1 + 72);
      *(_QWORD *)&v68 = v9;
      *((_QWORD *)&v68 + 1) = *(_QWORD *)(a1 + 88);
      v10 = (__int16 *)v6;
    }
    Microsoft::Diagnostics::WideStringStream::AppendString(v10, &v68, v7, v8);
  }
LABEL_7:
  Microsoft::Diagnostics::WideStringStream::operator<<(&Src, L"[");
  v13 = *(_QWORD **)(a1 + 168);
  while ( v13 != *(_QWORD **)(a1 + 176) )
  {
    v41 = v13;
    if ( v13[3] > 7uLL )
      v41 = (_QWORD *)*v13;
    *(_QWORD *)&v68 = v41;
    *((_QWORD *)&v68 + 1) = v13[2];
    Microsoft::Diagnostics::WideStringStream::AppendString((__int16 *)&Src, &v68, v11, v12);
    if ( v13[4] != -1LL )
    {
      v58 = (_QWORD *)Microsoft::Diagnostics::WideStringStream::operator<<(&Src, L"[");
      v59 = Microsoft::Diagnostics::WideStringStream::operator<<(v58, v13[4]);
      Microsoft::Diagnostics::WideStringStream::operator<<(v59, L"]");
    }
    v13 += 5;
    if ( v13 != *(_QWORD **)(a1 + 176) )
      Microsoft::Diagnostics::WideStringStream::operator<<(&Src, (void *)L".");
  }
  Microsoft::Diagnostics::WideStringStream::operator<<(&Src, L"]");
  v14 = (_QWORD *)(a1 + 104);
  v15 = std::_WChar_traits<wchar_t>::length(&::Src);
  v16 = (_QWORD *)(a1 + 120);
  v17 = (_QWORD *)(a1 + 104);
  if ( *(_QWORD *)(a1 + 128) > 7uLL )
    v17 = (_QWORD *)*v14;
  if ( !(unsigned __int8)std::_Traits_equal<std::char_traits<wchar_t>>(v17, *v16, &::Src, v15) )
  {
    v63 = (__int16 *)Microsoft::Diagnostics::WideStringStream::operator<<(&Src, L"& ");
    if ( *(_QWORD *)(a1 + 128) > 7uLL )
      v14 = (_QWORD *)*v14;
    *(_QWORD *)&v68 = v14;
    *((_QWORD *)&v68 + 1) = *v16;
    Microsoft::Diagnostics::WideStringStream::AppendString(v63, &v68, v64, v65);
  }
  if ( *(_BYTE *)(a1 + 60) )
  {
    std::wstring::wstring(v73);
    Microsoft::Diagnostics::Utils::Xml::ConvertOperationToString(*(_DWORD *)(a1 + 64), v73);
    v18 = (__int16 *)Microsoft::Diagnostics::WideStringStream::operator<<(&Src, L" ");
    v21 = v73;
    if ( v75 > 7 )
      v21 = *(char **)v73;
    *(_QWORD *)&v68 = v21;
    *((_QWORD *)&v68 + 1) = v74;
    appended = Microsoft::Diagnostics::WideStringStream::AppendString(v18, &v68, v19, v20);
    v23 = (__int16 *)Microsoft::Diagnostics::WideStringStream::operator<<(appended, L" ");
    v26 = a1 + 136;
    if ( *(_QWORD *)(a1 + 160) > 7uLL )
      v26 = *(_QWORD *)(a1 + 136);
    *(_QWORD *)&v68 = v26;
    *((_QWORD *)&v68 + 1) = *(_QWORD *)(a1 + 152);
    v27 = Microsoft::Diagnostics::WideStringStream::AppendString(v23, &v68, v24, v25);
    Microsoft::Diagnostics::WideStringStream::operator<<(v27, L") ");
    std::wstring::_Tidy_deallocate(v73);
  }
  else
  {
    Microsoft::Diagnostics::WideStringStream::operator<<(&Src, L") ");
  }
  std::wstring::wstring(v76);
  if ( (int)Microsoft::Diagnostics::Utils::Xml::ConvertOperationToString(*(_QWORD *)(a1 + 192), (char *)v76) < 0 )
    std::wstring::assign(v76, (void *)&::Src);
  v30 = v76;
  if ( v76[3] > 7uLL )
    v30 = (_QWORD *)v76[0];
  *(_QWORD *)&v68 = v30;
  *((_QWORD *)&v68 + 1) = v76[2];
  Microsoft::Diagnostics::WideStringStream::AppendString((__int16 *)&Src, &v68, v28, v29);
  Microsoft::Diagnostics::WideStringStream::operator<<(&Src, L" ");
  if ( *(_BYTE *)(a1 + 200) )
  {
    Microsoft::Diagnostics::WideStringStream::operator<<(&Src, L"(S:");
  }
  else
  {
    v31 = *(_BYTE *)(a1 + 212);
    if ( v31 )
    {
      if ( v31 != 1 )
        goto LABEL_28;
      Microsoft::Diagnostics::WideStringStream::operator<<(&Src, L"(D:COUNT(");
      v68 = *(_OWORD *)std::wstring::operator std::wstring_view(a1 + 216, v73);
      v36 = (__int16 *)v33;
    }
    else
    {
      v32 = Microsoft::Diagnostics::WideStringStream::operator<<(&Src, (void *)L"(T:");
      v35 = a1 + 216;
      if ( *(_QWORD *)(a1 + 240) > 7uLL )
        v35 = *(_QWORD *)(a1 + 216);
      *(_QWORD *)&v68 = v35;
      *((_QWORD *)&v68 + 1) = *(_QWORD *)(a1 + 232);
      v36 = (__int16 *)v32;
    }
    Microsoft::Diagnostics::WideStringStream::AppendString(v36, &v68, v33, v34);
  }
LABEL_28:
  Microsoft::Diagnostics::WideStringStream::operator<<(&Src, L"[");
  v39 = *(_QWORD **)(a1 + 312);
  while ( v39 != *(_QWORD **)(a1 + 320) )
  {
    v40 = v39;
    if ( v39[3] > 7uLL )
      v40 = (_QWORD *)*v39;
    *(_QWORD *)&v68 = v40;
    *((_QWORD *)&v68 + 1) = v39[2];
    Microsoft::Diagnostics::WideStringStream::AppendString((__int16 *)&Src, &v68, v37, v38);
    if ( v39[4] != -1LL )
    {
      v66 = (_QWORD *)Microsoft::Diagnostics::WideStringStream::operator<<(&Src, L"[");
      v67 = Microsoft::Diagnostics::WideStringStream::operator<<(v66, v39[4]);
      Microsoft::Diagnostics::WideStringStream::operator<<(v67, L"]");
    }
    v39 += 5;
    if ( v39 != *(_QWORD **)(a1 + 320) )
      Microsoft::Diagnostics::WideStringStream::operator<<(&Src, (void *)L".");
  }
  Microsoft::Diagnostics::WideStringStream::operator<<(&Src, L"]");
  v42 = (_QWORD *)(a1 + 248);
  v43 = std::_WChar_traits<wchar_t>::length(&::Src);
  v44 = (_QWORD *)(a1 + 264);
  v45 = (_QWORD *)(a1 + 248);
  if ( *(_QWORD *)(a1 + 272) > 7uLL )
    v45 = (_QWORD *)*v42;
  if ( !(unsigned __int8)std::_Traits_equal<std::char_traits<wchar_t>>(v45, *v44, &::Src, v43) )
  {
    v60 = (__int16 *)Microsoft::Diagnostics::WideStringStream::operator<<(&Src, L"& ");
    if ( *(_QWORD *)(a1 + 272) > 7uLL )
      v42 = (_QWORD *)*v42;
    *(_QWORD *)&v68 = v42;
    *((_QWORD *)&v68 + 1) = *v44;
    Microsoft::Diagnostics::WideStringStream::AppendString(v60, &v68, v61, v62);
  }
  if ( *(_BYTE *)(a1 + 204) )
  {
    std::wstring::wstring(v73);
    Microsoft::Diagnostics::Utils::Xml::ConvertOperationToString(*(_DWORD *)(a1 + 208), v73);
    v46 = (__int16 *)Microsoft::Diagnostics::WideStringStream::operator<<(&Src, L" ");
    v49 = v73;
    if ( v75 > 7 )
      v49 = *(char **)v73;
    *(_QWORD *)&v68 = v49;
    *((_QWORD *)&v68 + 1) = v74;
    v50 = Microsoft::Diagnostics::WideStringStream::AppendString(v46, &v68, v47, v48);
    v51 = (__int16 *)Microsoft::Diagnostics::WideStringStream::operator<<(v50, L" ");
    v54 = a1 + 280;
    if ( *(_QWORD *)(a1 + 304) > 7uLL )
      v54 = *(_QWORD *)(a1 + 280);
    *(_QWORD *)&v68 = v54;
    *((_QWORD *)&v68 + 1) = *(_QWORD *)(a1 + 296);
    v55 = Microsoft::Diagnostics::WideStringStream::AppendString(v51, &v68, v52, v53);
    Microsoft::Diagnostics::WideStringStream::operator<<(v55, L")");
    std::wstring::_Tidy_deallocate(v73);
  }
  else
  {
    Microsoft::Diagnostics::WideStringStream::operator<<(&Src, L")");
  }
  *(_OWORD *)a2 = 0LL;
  *(_QWORD *)(a2 + 16) = 0LL;
  *(_QWORD *)(a2 + 24) = 0LL;
  p_Src = &Src;
  if ( *((_QWORD *)&v70 + 1) > 7uLL )
    p_Src = (__int128 *)Src;
  std::wstring::_Construct<2,wchar_t const *>(a2, p_Src, v70);
  std::wstring::_Tidy_deallocate(v76);
  std::wstring::_Tidy_deallocate(&Src);
  return a2;
}
