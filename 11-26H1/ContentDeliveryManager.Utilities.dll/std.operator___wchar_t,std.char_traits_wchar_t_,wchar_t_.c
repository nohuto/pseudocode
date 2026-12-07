/*
 * XREFs of ??$?5_WU?$char_traits@_W@std@@_W@std@@YAAEAV?$basic_istream@_WU?$char_traits@_W@std@@@0@AEAV10@AEBU?$_Timeobj@_W@0@@Z
 * Callers:
 *     ?GetFileTimeFromString@StringUtils@CommonHelper@CreativeFramework@@YA?AU_FILETIME@@PEB_W_N@Z
 * Callees:
 *     ??$use_facet@V?$time_get@_WV?$istreambuf_iterator@_WU?$char_traits@_W@std@@@std@@@std@@@std@@YAAEBV?$time_get@_WV?$istreambuf_iterator@_WU?$char_traits@_W@std@@@std@@@0@AEBVlocale@0@@Z
 *     ??0sentry@?$basic_istream@_WU?$char_traits@_W@std@@@std@@QEAA@AEAV12@_N@Z
 *     ??1_Sentry_base@?$basic_istream@GU?$char_traits@G@std@@@std@@QEAA@XZ
 *     ??1locale@std@@QEAA@XZ
 *     ?get@?$time_get@_WV?$istreambuf_iterator@_WU?$char_traits@_W@std@@@std@@@std@@QEBA?AV?$istreambuf_iterator@_WU?$char_traits@_W@std@@@2@V32@0AEAVios_base@2@AEAHPEAUtm@@PEB_W4@Z
 *     ?getloc@ios_base@std@@QEBA?AVlocale@2@XZ
 *     ?setstate@?$basic_ios@GU?$char_traits@G@std@@@std@@QEAAXH_N@Z
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall std::operator>><wchar_t,std::char_traits<wchar_t>,wchar_t>(__int64 a1, __int64 *a2)
{
  __int64 v3; // rbx
  std::locale *v4; // rcx
  const struct std::locale::facet *v5; // rsi
  __int16 *v6; // r8
  __int16 *v7; // r9
  __int64 v8; // r10
  __int64 v9; // rdx
  __int128 v11; // [rsp+50h] [rbp-58h] BYREF
  __int128 v12; // [rsp+60h] [rbp-48h] BYREF
  __int64 *v13; // [rsp+70h] [rbp-38h] BYREF
  char v14; // [rsp+78h] [rbp-30h]
  __int128 v15; // [rsp+80h] [rbp-28h] BYREF
  int v18; // [rsp+C0h] [rbp+18h] BYREF
  char v19; // [rsp+C8h] [rbp+20h] BYREF

  v3 = a1;
  v18 = 0;
  std::wistream::sentry::sentry((__int64)&v13, a1);
  if ( v14 )
  {
    v4 = std::ios_base::getloc(v3 + *(int *)(*(_QWORD *)v3 + 4LL), (std::locale *)&v19);
    v5 = std::use_facet<std::time_get<wchar_t,std::istreambuf_iterator<wchar_t>>>(v4);
    std::locale::~locale((std::locale *)&v19);
    try
    {
      v6 = (__int16 *)a2[2];
      v7 = (__int16 *)a2[1];
      v8 = *a2;
      *(_QWORD *)&v11 = 0LL;
      BYTE8(v11) = 1;
      v9 = v3 + *(int *)(*(_QWORD *)v3 + 4LL);
      *(_QWORD *)&v12 = *(_QWORD *)(v9 + 72);
      BYTE8(v12) = (_QWORD)v12 == 0LL;
      std::time_get<wchar_t,std::istreambuf_iterator<wchar_t>>::get((__int64)v5, &v15, &v12, &v11, v9, &v18, v8, v7, v6);
    }
    catch ( ... )
    {
      std::basic_ios<unsigned short>::setstate(a1 + *(int *)(*(_QWORD *)a1 + 4LL), 4, 1);
      v3 = a1;
    }
  }
  std::basic_ios<unsigned short>::setstate(v3 + *(int *)(*(_QWORD *)v3 + 4LL), v18, 0);
  std::basic_istream<unsigned short>::_Sentry_base::~_Sentry_base(&v13);
  return v3;
}
