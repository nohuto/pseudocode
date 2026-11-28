/*
 * XREFs of ??$RunSynchronousWorker@AEBV_lambda_f6341f7fbe7cd04d0b2edacab2987c9c_@@@ComTaskPool@Internal@Windows@@CAJAEBV_lambda_f6341f7fbe7cd04d0b2edacab2987c9c_@@_N@Z @ 0x1805D4EF8
 * Callers:
 *     ?IsDefaultAppsExtendedFunctionalityPolicyEnabled@AppDefaultsPolicy@@YAJAEA_N@Z @ 0x1805D8100 (-IsDefaultAppsExtendedFunctionalityPolicyEnabled@AppDefaultsPolicy@@YAJAEA_N@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180057E3C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UICreateObject@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18019BE50 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UICreateObject@@@.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ??$Make@V?$CResultTaskWrapper@AEBV_lambda_f6341f7fbe7cd04d0b2edacab2987c9c_@@@ComTaskPool@Internal@Windows@@AEAJAEBV_lambda_f6341f7fbe7cd04d0b2edacab2987c9c_@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@V?$CResultTaskWrapper@AEBV_lambda_f6341f7fbe7cd04d0b2edacab2987c9c_@@@ComTaskPool@Internal@Windows@@@12@AEAJAEBV_lambda_f6341f7fbe7cd04d0b2edacab2987c9c_@@@Z @ 0x1805D4B2C (--$Make@V-$CResultTaskWrapper@AEBV_lambda_f6341f7fbe7cd04d0b2edacab2987c9c_@@@ComTaskPool@Intern.c)
 *     ??R_lambda_f6341f7fbe7cd04d0b2edacab2987c9c_@@QEBAJXZ @ 0x1805D7234 (--R_lambda_f6341f7fbe7cd04d0b2edacab2987c9c_@@QEBAJXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Windows::Internal::ComTaskPool::RunSynchronousWorker<_lambda_f6341f7fbe7cd04d0b2edacab2987c9c_ const &>(
        _QWORD *a1)
{
  char v2; // bl
  bool v3; // al
  __int64 *v4; // rax
  volatile int *v5; // rdx
  __int64 v6; // rbx
  CO_MTA_USAGE_COOKIE v7; // rcx
  unsigned int v8; // ebx
  DWORD CurrentThreadId; // eax
  int v10; // eax
  unsigned int v11; // edi
  HRESULT v13; // eax
  CO_MTA_USAGE_COOKIE pCookie; // [rsp+30h] [rbp-20h] BYREF
  APTTYPEQUALIFIER pAptQualifier; // [rsp+38h] [rbp-18h] BYREF
  APTTYPE pAptType; // [rsp+3Ch] [rbp-14h] BYREF
  unsigned int v17; // [rsp+40h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+8h]

  v2 = 0;
  pAptType = APTTYPE_STA;
  pAptQualifier = APTTYPEQUALIFIER_NONE;
  if ( CoGetApartmentType(&pAptType, &pAptQualifier) < 0 )
    goto LABEL_22;
  v2 = 1;
  v3 = pAptType == APTTYPE_STA
    || pAptType == APTTYPE_MAINSTA
    || pAptType == APTTYPE_NA && ((pAptQualifier - 3) & 0xFFFFFFFD) == 0;
  if ( (pAptType || pAptQualifier != APTTYPEQUALIFIER_APPLICATION_STA)
    && pAptType == APTTYPE_MTA
    && pAptQualifier == APTTYPEQUALIFIER_IMPLICIT_MTA )
  {
    v2 = 0;
  }
  if ( !v3 )
  {
LABEL_22:
    pCookie = 0LL;
    if ( v2 || (v13 = CoIncrementMTAUsage(&pCookie), v8 = v13, v13 >= 0) )
    {
      v8 = _lambda_f6341f7fbe7cd04d0b2edacab2987c9c_::operator()(a1);
      if ( pCookie )
        CoDecrementMTAUsage(pCookie);
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x1AE,
        (int)"onecore\\internal\\sdk\\inc\\winrt/comtaskpool.h",
        (const char *)(unsigned int)v13);
    }
    return v8;
  }
  v17 = 0;
  v4 = Microsoft::WRL::Details::Make<Windows::Internal::ComTaskPool::CResultTaskWrapper<_lambda_f6341f7fbe7cd04d0b2edacab2987c9c_ const &>,long &,_lambda_f6341f7fbe7cd04d0b2edacab2987c9c_ const &>(
         (__int64 *)&pCookie,
         (__int64)&v17,
         a1);
  v6 = *v4;
  *v4 = 0LL;
  v7 = pCookie;
  if ( pCookie )
  {
    pCookie = 0LL;
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,ICreateObject>::Release(
      (__int64)v7,
      v5);
  }
  if ( !v6 )
  {
    v8 = -2147024882;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1BE,
      (int)"onecore\\internal\\sdk\\inc\\winrt/comtaskpool.h",
      (const char *)0x8007000ELL);
    return v8;
  }
  CurrentThreadId = GetCurrentThreadId();
  v10 = SHTaskPoolQueueTask(0LL, 32LL, CurrentThreadId, 0LL, v6, 0LL);
  v11 = v10;
  if ( v10 >= 0 )
    v11 = v17;
  else
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1C2,
      (int)"onecore\\internal\\sdk\\inc\\winrt/comtaskpool.h",
      (const char *)(unsigned int)v10);
  (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
  return v11;
}
