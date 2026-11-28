/*
 * XREFs of ?GetAppContainerSid@SidHelper@Common@@SAJPEAXPEAW4_APPCONTAINER_SID_TYPE@@K0@Z @ 0x1800A1F88
 * Callers:
 *     _lambda_c4a31cfe8b4575ab5eb26bd7799e4bcf_::operator() @ 0x18014A510 (_lambda_c4a31cfe8b4575ab5eb26bd7799e4bcf_--operator().c)
 * Callees:
 *     CloseHandle @ 0x180050D70 (CloseHandle.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800561D4 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x1800A1388 (-Return_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 *     ?GetEffectiveToken@ImpersonationContext@Common@@SAJPEAPEAX@Z @ 0x1800A35A0 (-GetEffectiveToken@ImpersonationContext@Common@@SAJPEAPEAX@Z.c)
 *     __security_check_cookie @ 0x180198230 (__security_check_cookie.c)
 */

__int64 __fastcall Common::SidHelper::GetAppContainerSid(
        HANDLE TokenHandle,
        enum _APPCONTAINER_SID_TYPE *a2,
        __int64 a3,
        void *a4)
{
  HANDLE v6; // rbx
  NTSTATUS v7; // eax
  NTSTATUS v9; // eax
  unsigned int v10; // ebx
  HANDLE v11; // rcx
  __int64 v12; // rdx
  unsigned int v13; // eax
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
      if ( (char *)hObject - 1 > (char *)0xFFFFFFFFFFFFFFFDLL )
        return v10;
      v11 = hObject;
      goto LABEL_14;
    }
    v6 = hObject;
  }
  v7 = NtQueryInformationToken(v6, TokenIsAppContainer, &TokenInformation, 4u, &ReturnLength);
  if ( v7 < 0 )
  {
    v10 = wil::details::in1diag3::Return_NtStatus(
            retaddr,
            (void *)0x84,
            (int)"onecore\\base\\appmodel\\common\\sidhelper.cpp",
            (const char *)(unsigned int)v7);
    if ( (char *)hObject - 1 > (char *)0xFFFFFFFFFFFFFFFDLL )
      return v10;
    v11 = hObject;
    goto LABEL_14;
  }
  if ( TokenInformation )
  {
    v9 = NtQueryInformationToken(v6, TokenAppContainerSid, AppContainerSid, 0x4Cu, &ReturnLength);
    if ( v9 < 0 )
    {
      v12 = 141LL;
    }
    else
    {
      v9 = RtlGetAppContainerSidType(AppContainerSid[0], AppContainerSidType);
      if ( v9 < 0 )
      {
        v12 = 146LL;
      }
      else
      {
        v9 = RtlCopySid(0x44u, a4, AppContainerSid[0]);
        if ( v9 >= 0 )
        {
          *a2 = AppContainerSidType[0];
          goto LABEL_5;
        }
        v12 = 154LL;
      }
    }
    v13 = wil::details::in1diag3::Return_NtStatus(
            retaddr,
            (void *)v12,
            (int)"onecore\\base\\appmodel\\common\\sidhelper.cpp",
            (const char *)(unsigned int)v9);
    v11 = hObject;
    v10 = v13;
    if ( (char *)hObject - 1 > (char *)0xFFFFFFFFFFFFFFFDLL )
      return v10;
LABEL_14:
    CloseHandle(v11);
    return v10;
  }
  *a2 = NotAppContainerSidType;
LABEL_5:
  if ( (char *)hObject - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
    CloseHandle(hObject);
  return 0LL;
}
