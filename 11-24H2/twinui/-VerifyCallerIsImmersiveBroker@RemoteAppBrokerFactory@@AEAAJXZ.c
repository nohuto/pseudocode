/*
 * XREFs of ?VerifyCallerIsImmersiveBroker@RemoteAppBrokerFactory@@AEAAJXZ @ 0x1802CEEE0
 * Callers:
 *     ?CreateInstance@RemoteAppBrokerFactory@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x1802CE610 (-CreateInstance@RemoteAppBrokerFactory@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800239C4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetCallingProcessType@CallerIdentity@@YAJPEAW4PROCESS_UICONTEXT@@@Z @ 0x18038BDD8 (-GetCallingProcessType@CallerIdentity@@YAJPEAW4PROCESS_UICONTEXT@@@Z.c)
 */

__int64 __fastcall RemoteAppBrokerFactory::VerifyCallerIsImmersiveBroker(
        RemoteAppBrokerFactory *this,
        enum PROCESS_UICONTEXT *a2)
{
  int CallingProcessType; // ebx
  __int64 v3; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  int v6; // [rsp+30h] [rbp+8h] BYREF
  int v7; // [rsp+34h] [rbp+Ch]

  v7 = HIDWORD(this);
  v6 = 0;
  CallingProcessType = CallerIdentity::GetCallingProcessType((CallerIdentity *)&v6, a2);
  if ( CallingProcessType < 0 )
  {
    v3 = 122LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v3,
      (__int64)"shell\\twinui\\remoteapp\\lib\\remoteappbrokerfactory.cpp",
      (const char *)(unsigned int)CallingProcessType);
    return (unsigned int)CallingProcessType;
  }
  if ( v6 != 2 )
  {
    CallingProcessType = -2147024891;
    v3 = 123LL;
    goto LABEL_3;
  }
  return 0LL;
}
