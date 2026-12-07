/*
 * XREFs of ?ActivateInstance@?$ActivationFactoryWithCapabilityCheck@VAppInstallInfoRecordImpl@ContentManagement@@@ContentManagement@@UEAAJPEAPEAUIInspectable@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$MakeAndInitialize@VAppInstallInfoRecordImpl@ContentManagement@@UIInspectable@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIInspectable@@@Z
 *     ?CheckCapabilityForClientOfObject_nothrow@wil@@YAJPEAUIUnknown@@PEBGPEA_N@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

__int64 __fastcall ContentManagement::ActivationFactoryWithCapabilityCheck<ContentManagement::AppInstallInfoRecordImpl>::ActivateInstance(
        wil *a1,
        _QWORD *a2,
        __int64 a3,
        bool *a4)
{
  int v5; // ebx
  __int64 v6; // rdx
  int v8; // eax
  unsigned int v9; // edi
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  unsigned __int16 v11; // [rsp+38h] [rbp+10h] BYREF

  if ( !a2 )
  {
    v5 = -2147024809;
    v6 = 40LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v6,
      (__int64)"shellcommon\\shell\\contentdeliverymanager\\utils\\dll\\dllmain.cpp",
      (const char *)(unsigned int)v5);
    return (unsigned int)v5;
  }
  *a2 = 0LL;
  LOBYTE(v11) = 0;
  v8 = wil::CheckCapabilityForClientOfObject_nothrow(a1, &stru_1800E8BC0, &v11, a4);
  v9 = v8;
  if ( v8 >= 0 )
  {
    if ( !(_BYTE)v11 )
    {
      v5 = -2147024891;
      v6 = 48LL;
      goto LABEL_3;
    }
    v5 = Microsoft::WRL::Details::MakeAndInitialize<ContentManagement::AppInstallInfoRecordImpl,IInspectable,>(a2);
    if ( v5 < 0 )
    {
      v6 = 50LL;
      goto LABEL_3;
    }
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      47LL,
      (__int64)"shellcommon\\shell\\contentdeliverymanager\\utils\\dll\\dllmain.cpp",
      (const char *)(unsigned int)v8);
    return v9;
  }
}
