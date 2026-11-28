/*
 * XREFs of _lambda_450ed0a2ed8433563e7a4f8852d0760c_::_lambda_invoker_cdecl_ @ 0x180279AB0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_NullAlloc@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1801202EC (-_Log_NullAlloc@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?FreeProcessHeap@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x18027A4C8 (--1-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-FreeProcessHeap@details@wil@@YAX0@ZU-$in.c)
 *     ?LaunchCloudExperienceHostForNthUserScenario@@YAJPEBG@Z @ 0x18039B1B8 (-LaunchCloudExperienceHostForNthUserScenario@@YAJPEBG@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall lambda_450ed0a2ed8433563e7a4f8852d0760c_::_lambda_invoker_cdecl_(
        const unsigned __int16 *a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  const unsigned __int16 *v6; // [rsp+30h] [rbp+8h] BYREF

  v6 = a1;
  if ( a1 )
    LaunchCloudExperienceHostForNthUserScenario(a1);
  else
    wil::details::in1diag3::_Log_NullAlloc(
      retaddr,
      (void *)0x79,
      (__int64)"shell\\twinui\\oobeexperiencemanager\\lib\\oobeexperiencemanager.cpp",
      a4);
  wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void wil::details::FreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void wil::details::FreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>(&v6);
  return 0LL;
}
