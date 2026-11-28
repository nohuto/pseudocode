/*
 * XREFs of ?GetAppContainerSid@SidHelper@Common@@SAJPEAXPEAW4_APPCONTAINER_SID_TYPE@@K0@Z @ 0x1800EB7C0
 * Callers:
 *     _lambda_fa0e14e32fcee8091200e5dec73485df_::operator() @ 0x180141A14 (_lambda_fa0e14e32fcee8091200e5dec73485df_--operator().c)
 * Callees:
 *     CloseHandle @ 0x18001EA80 (CloseHandle.c)
 *     ?Return_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x180085908 (-Return_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800AF014 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetEffectiveToken@ImpersonationContext@Common@@SAJPEAPEAX@Z @ 0x1800F50D4 (-GetEffectiveToken@ImpersonationContext@Common@@SAJPEAPEAX@Z.c)
 *     __security_check_cookie @ 0x180199420 (__security_check_cookie.c)
 */

__int64 __fastcall Common::SidHelper::GetAppContainerSid(
        HANDLE TokenHandle,
        enum _APPCONTAINER_SID_TYPE *a2,
        __int64 a3,
        void *a4)
{
  HANDLE v6; // rbx
  NTSTATUS v7; // eax
  __int64 v9; // rdx
  unsigned int v10; // ebx
  int EffectiveToken; // eax
  HANDLE hObject; // [rsp+30h] [rbp-39h] BYREF
  int TokenInformation; // [rsp+38h] [rbp-31h] BYREF
  ULONG ReturnLength; // [rsp+3Ch] [rbp-2Dh] BYREF
  _APPCONTAINER_SID_TYPE AppContainerSidType[4]; // [rsp+40h] [rbp-29h] BYREF
  PSID AppContainerSid[10]; // [rsp+50h] [rbp-19h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+5Fh]

  hObject = 0LL;
  AppContainerSidType[0] = NotAppContainerSidType;
  TokenInformation = 0;
  v6 = TokenHandle;
  ReturnLength = 0;
  if ( !TokenHandle )
  {
    EffectiveToken = Common::ImpersonationContext::GetEffectiveToken(&hObject);
    v10 = EffectiveToken;
    if ( EffectiveToken < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x7B,
        (int)"onecore\\base\\appmodel\\common\\sidhelper.cpp",
        (const char *)(unsigned int)EffectiveToken);
      goto LABEL_17;
    }
    v6 = hObject;
  }
  v7 = NtQueryInformationToken(v6, TokenIsAppContainer, &TokenInformation, 4u, &ReturnLength);
  if ( v7 < 0 )
  {
    v9 = 132LL;
  }
  else
  {
    if ( !TokenInformation )
    {
      *a2 = NotAppContainerSidType;
LABEL_5:
      if ( (char *)hObject - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
        CloseHandle(hObject);
      return 0LL;
    }
    v7 = NtQueryInformationToken(v6, TokenAppContainerSid, AppContainerSid, 0x4Cu, &ReturnLength);
    if ( v7 < 0 )
    {
      v9 = 141LL;
    }
    else
    {
      v7 = RtlGetAppContainerSidType(AppContainerSid[0], AppContainerSidType);
      if ( v7 < 0 )
      {
        v9 = 146LL;
      }
      else
      {
        v7 = RtlCopySid(0x44u, a4, AppContainerSid[0]);
        if ( v7 >= 0 )
        {
          *a2 = AppContainerSidType[0];
          goto LABEL_5;
        }
        v9 = 154LL;
      }
    }
  }
  v10 = wil::details::in1diag3::Return_NtStatus(
          retaddr,
          (void *)v9,
          (int)"onecore\\base\\appmodel\\common\\sidhelper.cpp",
          (const char *)(unsigned int)v7);
LABEL_17:
  if ( (char *)hObject - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
    CloseHandle(hObject);
  return v10;
}
