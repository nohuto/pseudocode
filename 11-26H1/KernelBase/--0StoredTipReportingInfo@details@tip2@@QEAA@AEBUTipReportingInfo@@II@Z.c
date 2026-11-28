/*
 * XREFs of ??0StoredTipReportingInfo@details@tip2@@QEAA@AEBUTipReportingInfo@@II@Z @ 0x180120040
 * Callers:
 *     ?TestReport@TestReportingCache@details@tip2@@QEAA_NAEBUTipReportingInfo@@@Z @ 0x180120AF8 (-TestReport@TestReportingCache@details@tip2@@QEAA_NAEBUTipReportingInfo@@@Z.c)
 *     ??$allocate_shared@VStoredTipReportingInfo@details@tip2@@U?$allocator@VStoredTipReportingInfo@details@tip2@@@details_abi@3@AEBUTipReportingInfo@@HAEBI@std@@YA?AV?$shared_ptr@VStoredTipReportingInfo@details@tip2@@@0@AEBU?$allocator@VStoredTipReportingInfo@details@tip2@@@details_abi@tip2@@AEBUTipReportingInfo@@$$QEAHAEBI@Z @ 0x180175FDC (--$allocate_shared@VStoredTipReportingInfo@details@tip2@@U-$allocator@VStoredTipReportingInfo@de.c)
 * Callees:
 *     ?duplicate_tson_string@tson@@YAJAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@PEBD@Z @ 0x18003F454 (-duplicate_tson_string@tson@@YAJAEAV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEADP6AX.c)
 *     ??0?$basic_string@DU?$char_traits@D@std@@U?$allocator@D@details_abi@tip2@@@std@@QEAA@QEBD@Z @ 0x1800E80BC (--0-$basic_string@DU-$char_traits@D@std@@U-$allocator@D@details_abi@tip2@@@std@@QEAA@QEBD@Z.c)
 *     ??$_Construct@$00PEBG@?$basic_string@GU?$char_traits@G@std@@U?$allocator@G@details_abi@tip2@@@std@@AEAAXQEBG_K@Z @ 0x180174AE8 (--$_Construct@$00PEBG@-$basic_string@GU-$char_traits@G@std@@U-$allocator@G@details_abi@tip2@@@st.c)
 */

tip2::details::StoredTipReportingInfo *__fastcall tip2::details::StoredTipReportingInfo::StoredTipReportingInfo(
        tip2::details::StoredTipReportingInfo *this,
        const struct TipReportingInfo *a2,
        int a3,
        int a4)
{
  PVOID *v5; // r12
  _QWORD *v6; // rsi
  const CHAR *v8; // rbx
  __int128 v9; // xmm1
  const CHAR *v10; // rdx
  char *v11; // rcx
  _QWORD *v12; // r15
  const CHAR *v13; // rdx
  _QWORD *v14; // r14
  const WCHAR *v15; // rdx
  _OWORD *v16; // rbx
  __int64 v17; // r8

  v5 = (PVOID *)((char *)this + 136);
  *(_OWORD *)this = *(_OWORD *)a2;
  v6 = (_QWORD *)((char *)this + 144);
  v8 = pszBase;
  *((_OWORD *)this + 1) = *((_OWORD *)a2 + 1);
  *((_OWORD *)this + 2) = *((_OWORD *)a2 + 2);
  *((_OWORD *)this + 3) = *((_OWORD *)a2 + 3);
  *((_OWORD *)this + 4) = *((_OWORD *)a2 + 4);
  *((_OWORD *)this + 5) = *((_OWORD *)a2 + 5);
  *((_OWORD *)this + 6) = *((_OWORD *)a2 + 6);
  v9 = *((_OWORD *)a2 + 7);
  *((_DWORD *)this + 32) = a3 + 1;
  v10 = pszBase;
  *((_DWORD *)this + 33) = a4;
  *((_OWORD *)this + 7) = v9;
  *((_QWORD *)this + 17) = 0LL;
  v11 = (char *)this + 144;
  if ( *((_QWORD *)a2 + 11) )
    v10 = (const CHAR *)*((_QWORD *)a2 + 11);
  std::basic_string<char,std::char_traits<char>,tip2::details_abi::allocator<char>>::basic_string<char,std::char_traits<char>,tip2::details_abi::allocator<char>>(
    (__int64)v11,
    (__int64)v10);
  v12 = (_QWORD *)((char *)this + 176);
  v13 = pszBase;
  if ( *((_QWORD *)a2 + 6) )
    v13 = (const CHAR *)*((_QWORD *)a2 + 6);
  std::basic_string<char,std::char_traits<char>,tip2::details_abi::allocator<char>>::basic_string<char,std::char_traits<char>,tip2::details_abi::allocator<char>>(
    (__int64)this + 176,
    (__int64)v13);
  v14 = (_QWORD *)((char *)this + 208);
  if ( *((_QWORD *)a2 + 1) )
    v8 = (const CHAR *)*((_QWORD *)a2 + 1);
  std::basic_string<char,std::char_traits<char>,tip2::details_abi::allocator<char>>::basic_string<char,std::char_traits<char>,tip2::details_abi::allocator<char>>(
    (__int64)this + 208,
    (__int64)v8);
  v15 = &word_1802A5FA4;
  v16 = (_OWORD *)((char *)this + 240);
  if ( *((_QWORD *)a2 + 15) )
    v15 = (const WCHAR *)*((_QWORD *)a2 + 15);
  v17 = -1LL;
  *v16 = 0LL;
  *((_QWORD *)this + 32) = 0LL;
  *((_QWORD *)this + 33) = 0LL;
  do
    ++v17;
  while ( v15[v17] );
  std::basic_string<unsigned short,std::char_traits<unsigned short>,tip2::details_abi::allocator<unsigned short>>::_Construct<1,unsigned short const *>((char *)this + 240);
  tson::duplicate_tson_string(v5, *((_BYTE **)a2 + 9));
  *((_QWORD *)this + 9) = *v5;
  if ( *((_QWORD *)this + 20) )
  {
    if ( *((_QWORD *)this + 21) > 0xFuLL )
      v6 = (_QWORD *)*v6;
  }
  else
  {
    v6 = 0LL;
  }
  *((_QWORD *)this + 11) = v6;
  if ( *((_QWORD *)this + 24) )
  {
    if ( *((_QWORD *)this + 25) > 0xFuLL )
      v12 = (_QWORD *)*v12;
  }
  else
  {
    v12 = 0LL;
  }
  *((_QWORD *)this + 6) = v12;
  if ( *((_QWORD *)this + 28) )
  {
    if ( *((_QWORD *)this + 29) > 0xFuLL )
      v14 = (_QWORD *)*v14;
  }
  else
  {
    v14 = 0LL;
  }
  *((_QWORD *)this + 1) = v14;
  if ( *((_QWORD *)this + 32) )
  {
    if ( *((_QWORD *)this + 33) > 7uLL )
      v16 = *(_OWORD **)v16;
  }
  else
  {
    v16 = 0LL;
  }
  *((_QWORD *)this + 15) = v16;
  return this;
}
