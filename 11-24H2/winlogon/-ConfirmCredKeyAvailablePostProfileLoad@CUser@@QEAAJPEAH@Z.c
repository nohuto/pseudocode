/*
 * XREFs of ?ConfirmCredKeyAvailablePostProfileLoad@CUser@@QEAAJPEAH@Z @ 0x140094AD8
 * Callers:
 *     ?WLGeneric_NotifyLogon_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140052470 (-WLGeneric_NotifyLogon_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x14000ABB8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetLsaHandle@CGlobalStore@@QEAAKPEAPEAX@Z @ 0x1400380F4 (-GetLsaHandle@CGlobalStore@@QEAAKPEAPEAX@Z.c)
 *     __security_check_cookie @ 0x140065C90 (__security_check_cookie.c)
 *     ?Return_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x14007B490 (-Return_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAXP6AJPEAX@Z$1?LsaDeregisterLogonProcess@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x140094964 (--1-$unique_storage@U-$resource_policy@PEAXP6AJPEAX@Z$1-LsaDeregisterLogonProcess@@YAJ0@ZU-$inte.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAXP6AJPEAX@Z$1?LsaFreeReturnBuffer@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x140094988 (--1-$unique_storage@U-$resource_policy@PEAXP6AJPEAX@Z$1-LsaFreeReturnBuffer@@YAJ0@ZU-$integral_c.c)
 */

__int64 __fastcall CUser::ConfirmCredKeyAvailablePostProfileLoad(CUser *this, int *a2)
{
  int v4; // eax
  __int64 v5; // r8
  CGlobalStore *v7; // rcx
  NTSTATUS v8; // eax
  __int64 v9; // r8
  unsigned int v10; // ebx
  int v11; // eax
  NTSTATUS v12; // eax
  __int64 v13; // r8
  unsigned __int64 v14; // r9
  __int64 v15; // rdx
  PVOID ProtocolReturnBuffer; // [rsp+40h] [rbp+7h] BYREF
  int v17; // [rsp+48h] [rbp+Fh] BYREF
  ULONG AuthenticationPackage; // [rsp+4Ch] [rbp+13h] BYREF
  NTSTATUS ProtocolStatus; // [rsp+50h] [rbp+17h] BYREF
  ULONG ReturnBufferLength; // [rsp+54h] [rbp+1Bh] BYREF
  HANDLE LsaHandle; // [rsp+58h] [rbp+1Fh] BYREF
  _STRING DestinationString; // [rsp+60h] [rbp+27h] BYREF
  _DWORD ProtocolSubmitBuffer[4]; // [rsp+70h] [rbp+37h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+5Fh]

  *a2 = 0;
  v17 = 0;
  v4 = LsaLookupUserAccountType(*((_QWORD *)this + 20), &v17);
  if ( v4 < 0 )
    return wil::details::in1diag3::Return_NtStatus(retaddr, (void *)0x19C9, v5, (const char *)(unsigned int)v4);
  if ( v17 != 5 )
  {
    *a2 = 1;
    return 0LL;
  }
  v7 = (CGlobalStore *)*((_QWORD *)this + 8);
  LsaHandle = 0LL;
  CGlobalStore::GetLsaHandle(v7, &LsaHandle);
  DestinationString = 0LL;
  RtlInitString(&DestinationString, "CloudAP");
  AuthenticationPackage = 0;
  v8 = LsaLookupAuthenticationPackage(LsaHandle, &DestinationString, &AuthenticationPackage);
  if ( v8 >= 0 )
  {
    v11 = *((_DWORD *)this + 32);
    ReturnBufferLength = 0;
    ProtocolStatus = 0;
    ProtocolReturnBuffer = 0LL;
    ProtocolSubmitBuffer[1] = v11;
    ProtocolSubmitBuffer[2] = *((_DWORD *)this + 33);
    ProtocolSubmitBuffer[0] = 16;
    v12 = LsaCallAuthenticationPackage(
            LsaHandle,
            AuthenticationPackage,
            ProtocolSubmitBuffer,
            0xCu,
            &ProtocolReturnBuffer,
            &ReturnBufferLength,
            &ProtocolStatus);
    if ( v12 >= 0 )
    {
      v14 = (unsigned int)ProtocolStatus;
      if ( ProtocolStatus >= 0 )
      {
        if ( ReturnBufferLength >= 4 )
        {
          *a2 = *(_DWORD *)ProtocolReturnBuffer;
          wil::details::unique_storage<wil::details::resource_policy<void *,long (*)(void *),&long LsaFreeReturnBuffer(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,long (*)(void *),&long LsaFreeReturnBuffer(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>(&ProtocolReturnBuffer);
          v10 = 0;
          goto LABEL_16;
        }
        v10 = -2147418113;
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x19E9,
          (int)"clientcore\\ds\\security\\umstartup\\winlogon\\core\\userobj.cxx",
          (const char *)0x8000FFFFLL);
        goto LABEL_10;
      }
      v15 = 6632LL;
    }
    else
    {
      v14 = (unsigned int)v12;
      v15 = 6631LL;
    }
    v10 = wil::details::in1diag3::Return_NtStatus(retaddr, (void *)v15, v13, (const char *)v14);
LABEL_10:
    wil::details::unique_storage<wil::details::resource_policy<void *,long (*)(void *),&long LsaFreeReturnBuffer(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,long (*)(void *),&long LsaFreeReturnBuffer(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>(&ProtocolReturnBuffer);
    goto LABEL_16;
  }
  v10 = wil::details::in1diag3::Return_NtStatus(retaddr, (void *)0x19D8, v9, (const char *)(unsigned int)v8);
LABEL_16:
  wil::details::unique_storage<wil::details::resource_policy<void *,long (*)(void *),&long LsaDeregisterLogonProcess(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,long (*)(void *),&long LsaDeregisterLogonProcess(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>(&LsaHandle);
  return v10;
}
