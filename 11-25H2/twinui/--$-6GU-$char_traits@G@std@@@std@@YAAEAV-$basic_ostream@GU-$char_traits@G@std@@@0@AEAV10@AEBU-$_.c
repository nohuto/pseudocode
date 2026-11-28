/*
 * XREFs of ??$?6GU?$char_traits@G@std@@@std@@YAAEAV?$basic_ostream@GU?$char_traits@G@std@@@0@AEAV10@AEBU?$_Timeobj@GPEBUtm@@@0@@Z @ 0x18031C7F8
 * Callers:
 *     ?RecordCreativeFailureState@SoftLandingV2Helper@WindowsTip@UI@Internal@Windows@@SAXPEBG@Z @ 0x1803285EC (-RecordCreativeFailureState@SoftLandingV2Helper@WindowsTip@UI@Internal@Windows@@SAXPEBG@Z.c)
 * Callees:
 *     ??0sentry@?$basic_ostream@GU?$char_traits@G@std@@@std@@QEAA@AEAV12@@Z @ 0x1801034E4 (--0sentry@-$basic_ostream@GU-$char_traits@G@std@@@std@@QEAA@AEAV12@@Z.c)
 *     ??1sentry@?$basic_ostream@GU?$char_traits@G@std@@@std@@QEAA@XZ @ 0x18010E1BC (--1sentry@-$basic_ostream@GU-$char_traits@G@std@@@std@@QEAA@XZ.c)
 *     ??1locale@std@@QEAA@XZ @ 0x18010F4F8 (--1locale@std@@QEAA@XZ.c)
 *     ??$use_facet@V?$time_put@GV?$ostreambuf_iterator@GU?$char_traits@G@std@@@std@@@std@@@std@@YAAEBV?$time_put@GV?$ostreambuf_iterator@GU?$char_traits@G@std@@@std@@@0@AEBVlocale@0@@Z @ 0x18031F26C (--$use_facet@V-$time_put@GV-$ostreambuf_iterator@GU-$char_traits@G@std@@@std@@@std@@@std@@YAAEBV.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall std::operator<<<unsigned short,std::char_traits<unsigned short>>(__int64 a1)
{
  __int64 v1; // r12
  __int64 v2; // rcx
  __int64 v3; // r13
  __int64 v4; // rbx
  __int64 v5; // r8
  char v7; // [rsp+40h] [rbp-68h] BYREF
  __int64 v8; // [rsp+48h] [rbp-60h]
  __int64 v9; // [rsp+50h] [rbp-58h] BYREF
  char v10; // [rsp+58h] [rbp-50h]
  _BYTE v11[16]; // [rsp+60h] [rbp-48h] BYREF
  char v12[16]; // [rsp+70h] [rbp-38h] BYREF

  v1 = a1;
  std::basic_ostream<unsigned short>::sentry::sentry((__int64)&v9, a1);
  if ( v10 )
  {
    v2 = std::ios_base::getloc(v1 + *(int *)(*(_QWORD *)v1 + 4LL), v11);
    v3 = std::use_facet<std::time_put<unsigned short,std::ostreambuf_iterator<unsigned short>>>(v2);
    std::locale::~locale((std::locale *)v11);
    std::basic_ios<unsigned short>::fill(v1 + *(int *)(*(_QWORD *)v1 + 4LL));
    v4 = v1 + *(int *)(*(_QWORD *)v1 + 4LL);
    v7 = 0;
    v8 = std::basic_ios<unsigned short>::rdbuf(v4);
    try
    {
      if ( *(_BYTE *)std::time_put<unsigned short,std::ostreambuf_iterator<unsigned short>>::put(v3, v12, &v7, v4) )
        std::basic_ios<unsigned short>::setstate(v1 + *(int *)(*(_QWORD *)v1 + 4LL), 4LL, 0LL);
    }
    catch ( ... )
    {
      LOBYTE(v5) = 1;
      std::basic_ios<unsigned short>::setstate(a1 + *(int *)(*(_QWORD *)a1 + 4LL), 4LL, v5);
      v1 = a1;
    }
  }
  std::basic_ostream<unsigned short>::sentry::~sentry(&v9);
  return v1;
}
