/*
 * XREFs of ??0StoredTipReportingInfo@details@tip2@@QEAA@AEBUTipReportingInfo@@II@Z @ 0x1800F9AB8
 * Callers:
 *     ?TestReport@TestReportingCache@details@tip2@@QEAA_NAEBUTipReportingInfo@@@Z @ 0x18011D170 (-TestReport@TestReportingCache@details@tip2@@QEAA_NAEBUTipReportingInfo@@@Z.c)
 *     ??$allocate_shared@VStoredTipReportingInfo@details@tip2@@U?$allocator@VStoredTipReportingInfo@details@tip2@@@details_abi@3@AEBUTipReportingInfo@@HAEBI@std@@YA?AV?$shared_ptr@VStoredTipReportingInfo@details@tip2@@@0@AEBU?$allocator@VStoredTipReportingInfo@details@tip2@@@details_abi@tip2@@AEBUTipReportingInfo@@$$QEAHAEBI@Z @ 0x180171220 (--$allocate_shared@VStoredTipReportingInfo@details@tip2@@U-$allocator@VStoredTipReportingInfo@de.c)
 * Callees:
 *     ??0?$basic_string@DU?$char_traits@D@std@@U?$allocator@D@details_abi@tip2@@@std@@QEAA@QEBD@Z @ 0x1800824A0 (--0-$basic_string@DU-$char_traits@D@std@@U-$allocator@D@details_abi@tip2@@@std@@QEAA@QEBD@Z.c)
 *     ?duplicate_tson_string@tson@@YAJAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@PEBD@Z @ 0x1800DF58C (-duplicate_tson_string@tson@@YAJAEAV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEADP6AX.c)
 *     ??$_Construct@$00PEBG@?$basic_string@GU?$char_traits@G@std@@U?$allocator@G@details_abi@tip2@@@std@@AEAAXQEBG_K@Z @ 0x18016F9A4 (--$_Construct@$00PEBG@-$basic_string@GU-$char_traits@G@std@@U-$allocator@G@details_abi@tip2@@@st.c)
 */

tip2::details::StoredTipReportingInfo *__fastcall tip2::details::StoredTipReportingInfo::StoredTipReportingInfo(
        tip2::details::StoredTipReportingInfo *this,
        const struct TipReportingInfo *a2,
        int a3,
        int a4)
{
  PVOID *v5; // r12
  char *v6; // rdi
  _QWORD *v7; // r15
  CHAR *v9; // rbx
  __int128 v10; // xmm1
  CHAR *v11; // rdx
  char *v12; // rcx
  _QWORD *v13; // rbp
  CHAR *v14; // rdx
  _QWORD *v15; // r14
  _OWORD *v16; // rbx
  const WCHAR *v17; // rdx
  __int64 v18; // r8
  tip2::details::StoredTipReportingInfo *result; // rax

  v5 = (PVOID *)((char *)this + 136);
  v6 = 0LL;
  *(_OWORD *)this = *(_OWORD *)a2;
  v7 = (_QWORD *)((char *)this + 144);
  v9 = (CHAR *)pszBase;
  *((_OWORD *)this + 1) = *((_OWORD *)a2 + 1);
  *((_OWORD *)this + 2) = *((_OWORD *)a2 + 2);
  *((_OWORD *)this + 3) = *((_OWORD *)a2 + 3);
  *((_OWORD *)this + 4) = *((_OWORD *)a2 + 4);
  *((_OWORD *)this + 5) = *((_OWORD *)a2 + 5);
  *((_OWORD *)this + 6) = *((_OWORD *)a2 + 6);
  v10 = *((_OWORD *)a2 + 7);
  *((_DWORD *)this + 32) = a3 + 1;
  v11 = (CHAR *)pszBase;
  *((_DWORD *)this + 33) = a4;
  *((_OWORD *)this + 7) = v10;
  *((_QWORD *)this + 17) = 0LL;
  v12 = (char *)this + 144;
  if ( *((_QWORD *)a2 + 11) )
    v11 = (CHAR *)*((_QWORD *)a2 + 11);
  std::basic_string<char,std::char_traits<char>,tip2::details_abi::allocator<char>>::basic_string<char,std::char_traits<char>,tip2::details_abi::allocator<char>>(
    (__int64)v12,
    v11);
  v13 = (_QWORD *)((char *)this + 176);
  v14 = (CHAR *)pszBase;
  if ( *((_QWORD *)a2 + 6) )
    v14 = (CHAR *)*((_QWORD *)a2 + 6);
  std::basic_string<char,std::char_traits<char>,tip2::details_abi::allocator<char>>::basic_string<char,std::char_traits<char>,tip2::details_abi::allocator<char>>(
    (__int64)this + 176,
    v14);
  v15 = (_QWORD *)((char *)this + 208);
  if ( *((_QWORD *)a2 + 1) )
    v9 = (CHAR *)*((_QWORD *)a2 + 1);
  std::basic_string<char,std::char_traits<char>,tip2::details_abi::allocator<char>>::basic_string<char,std::char_traits<char>,tip2::details_abi::allocator<char>>(
    (__int64)this + 208,
    v9);
  v16 = (_OWORD *)((char *)this + 240);
  v17 = &word_1802A2938;
  if ( *((_QWORD *)a2 + 15) )
    v17 = (const WCHAR *)*((_QWORD *)a2 + 15);
  v18 = -1LL;
  *v16 = 0LL;
  *((_QWORD *)this + 32) = 0LL;
  *((_QWORD *)this + 33) = 0LL;
  do
    ++v18;
  while ( v17[v18] );
  std::basic_string<unsigned short,std::char_traits<unsigned short>,tip2::details_abi::allocator<unsigned short>>::_Construct<1,unsigned short const *>((char *)this + 240);
  tson::duplicate_tson_string(v5, *((_BYTE **)a2 + 9));
  *((_QWORD *)this + 9) = *v5;
  if ( *((_QWORD *)this + 20) )
  {
    if ( v7[3] > 0xFuLL )
      v7 = (_QWORD *)*v7;
  }
  else
  {
    v7 = 0LL;
  }
  *((_QWORD *)this + 11) = v7;
  if ( *((_QWORD *)this + 24) )
  {
    if ( *((_QWORD *)this + 25) > 0xFuLL )
      v13 = (_QWORD *)*v13;
  }
  else
  {
    v13 = 0LL;
  }
  *((_QWORD *)this + 6) = v13;
  if ( *((_QWORD *)this + 28) )
  {
    if ( *((_QWORD *)this + 29) > 0xFuLL )
      v15 = (_QWORD *)*v15;
  }
  else
  {
    v15 = 0LL;
  }
  *((_QWORD *)this + 1) = v15;
  if ( *((_QWORD *)this + 32) )
  {
    v6 = (char *)this + 240;
    if ( *((_QWORD *)this + 33) > 7uLL )
      v6 = *(char **)v16;
  }
  result = this;
  *((_QWORD *)this + 15) = v6;
  return result;
}
