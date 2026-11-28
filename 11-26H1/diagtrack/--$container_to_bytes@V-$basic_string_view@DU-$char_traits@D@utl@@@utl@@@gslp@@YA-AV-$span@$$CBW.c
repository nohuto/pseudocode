/*
 * XREFs of ??$container_to_bytes@V?$basic_string_view@DU?$char_traits@D@utl@@@utl@@@gslp@@YA?AV?$span@$$CBW4byte@gsl@@$0?0@gsl@@AEBV?$basic_string_view@DU?$char_traits@D@utl@@@utl@@@Z @ 0x1802FC44C
 * Callers:
 *     ?ProcessDomainDistributionField@DifferentialPrivacyManager@Diagnostics@Microsoft@@AEAAJAEAVITriggerInst@23@AEBUDifferentialPrivacyField@23@AEA_J@Z @ 0x1802FCB94 (-ProcessDomainDistributionField@DifferentialPrivacyManager@Diagnostics@Microsoft@@AEAAJAEAVITrig.c)
 * Callees:
 *     ??0?$extent_type@$0?0@details@gsl@@QEAA@_K@Z @ 0x180108100 (--0-$extent_type@$0-0@details@gsl@@QEAA@_K@Z.c)
 *     ??$as_bytes@$$CBD$0?0@gsl@@YA?AV?$span@$$CBW4byte@gsl@@$0?0@0@V?$span@$$CBD$0?0@0@@Z @ 0x18015ED14 (--$as_bytes@$$CBD$0-0@gsl@@YA-AV-$span@$$CBW4byte@gsl@@$0-0@0@V-$span@$$CBD$0-0@0@@Z.c)
 */

__int64 *__fastcall gslp::container_to_bytes<utl::basic_string_view<char,utl::char_traits<char>>>(
        __int64 *a1,
        __int64 *a2)
{
  __int64 v2; // rbx
  __int64 v4; // rcx
  __int64 v6[3]; // [rsp+20h] [rbp-18h] BYREF

  v2 = *a2;
  gsl::details::extent_type<-1>::extent_type<-1>(v6, a2[1]);
  if ( v6[0] == -1 || !v2 && v6[0] )
  {
    _o_terminate(v4);
    __debugbreak();
    JUMPOUT(0x1802FC4B2LL);
  }
  v6[1] = v2;
  gsl::as_bytes<char const,-1>(a1, v6);
  return a1;
}
