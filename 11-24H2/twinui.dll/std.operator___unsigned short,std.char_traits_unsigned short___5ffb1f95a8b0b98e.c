/*
 * XREFs of ??$?6GU?$char_traits@G@std@@@std@@YAAEAV?$basic_ostream@GU?$char_traits@G@std@@@0@AEAV10@AEBU?$_Timeobj@GPEBUtm@@@0@@Z
 * Callers:
 *     ?RecordCreativeFailureState@SoftLandingV2Helper@WindowsTip@UI@Internal@Windows@@SAXPEBG@Z
 * Callees:
 *     ??$use_facet@V?$time_put@GV?$ostreambuf_iterator@GU?$char_traits@G@std@@@std@@@std@@@std@@YAAEBV?$time_put@GV?$ostreambuf_iterator@GU?$char_traits@G@std@@@std@@@0@AEBVlocale@0@@Z
 *     ??0sentry@?$basic_ostream@GU?$char_traits@G@std@@@std@@QEAA@AEAV12@@Z
 *     ??1locale@std@@QEAA@XZ
 *     ??1sentry@?$basic_ostream@GU?$char_traits@G@std@@@std@@QEAA@XZ
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall std::operator<<<unsigned short,std::char_traits<unsigned short>>(__int64 a1, __int64 *a2)
{
  __int64 v3; // r12
  __int64 v4; // rcx
  struct std::_Facet_base *v5; // r13
  __int64 v6; // rsi
  __int64 v7; // r14
  __int64 v8; // r15
  __int16 v9; // di
  __int64 v10; // rbx
  __int64 v11; // r8
  __int64 v13; // [rsp+20h] [rbp-88h]
  __int64 v14; // [rsp+40h] [rbp-68h] BYREF
  __int64 v15; // [rsp+48h] [rbp-60h]
  __int64 v16; // [rsp+50h] [rbp-58h] BYREF
  char v17; // [rsp+58h] [rbp-50h]
  _BYTE v18[16]; // [rsp+60h] [rbp-48h] BYREF
  char v19[16]; // [rsp+70h] [rbp-38h] BYREF

  v3 = a1;
  std::basic_ostream<unsigned short>::sentry::sentry((__int64)&v16, a1);
  if ( v17 )
  {
    v4 = std::ios_base::getloc(v3 + *(int *)(*(_QWORD *)v3 + 4LL), (__int64)v18);
    v5 = std::use_facet<std::time_put<unsigned short,std::ostreambuf_iterator<unsigned short>>>(v4);
    std::locale::~locale((std::locale *)v18);
    v6 = a2[2];
    v7 = a2[1];
    v8 = *a2;
    v9 = std::basic_ios<unsigned short>::fill(v3 + *(int *)(*(_QWORD *)v3 + 4LL));
    v10 = v3 + *(int *)(*(_QWORD *)v3 + 4LL);
    LOBYTE(v14) = 0;
    v15 = std::basic_ios<unsigned short>::rdbuf(v10);
    LOWORD(v13) = v9;
    try
    {
      if ( *(_BYTE *)std::time_put<unsigned short,std::ostreambuf_iterator<unsigned short>>::put(
                       (__int64)v5,
                       (__int64)v19,
                       (__int64)&v14,
                       v10,
                       v13,
                       v8,
                       v7,
                       v6,
                       v14,
                       v15) )
      {
        std::basic_ios<unsigned short>::setstate(v3 + *(int *)(*(_QWORD *)v3 + 4LL), 4LL, 0LL);
      }
    }
    catch ( ... )
    {
      LOBYTE(v11) = 1;
      std::basic_ios<unsigned short>::setstate(a1 + *(int *)(*(_QWORD *)a1 + 4LL), 4LL, v11);
      v3 = a1;
    }
  }
  std::basic_ostream<unsigned short>::sentry::~sentry(&v16);
  return v3;
}
