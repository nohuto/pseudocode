/*
 * XREFs of ?CSwitcherNotificationService_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     ?RuntimeClassInitialize@CBackstackManager@@QEAAJXZ
 * Callees:
 *     ??$AsIID@V?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCWRLObjectWithSite@@UIAppSwitcherNotificationService@@UIImmersiveApplicationNotification@@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$01@Details@WRL@Microsoft@@KAJPEAV?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCWRLObjectWithSite@@UIAppSwitcherNotificationService@@UIImmersiveApplicationNotification@@@123@AEBU_GUID@@PEAPEAX@Z
 *     ??$Make@VCSwitcherNotificationService@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCSwitcherNotificationService@@@12@XZ
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCWRLObjectWithSite@@UIAppSwitcherNotificationService@@UIImmersiveApplicationNotification@@@Details@WRL@Microsoft@@UEAAKXZ
 */

__int64 __fastcall CSwitcherNotificationService_CreateInstance(const struct _GUID *a1, void **a2)
{
  unsigned int v3; // edi
  struct _GUID *v5; // [rsp+30h] [rbp+8h] BYREF

  v5 = (struct _GUID *)a1;
  *a2 = 0LL;
  Microsoft::WRL::Details::Make<CSwitcherNotificationService,>((volatile signed __int32 **)&v5);
  if ( v5 )
  {
    v3 = Microsoft::WRL::Details::RuntimeClassBaseT<2>::AsIID<Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CWRLObjectWithSite,IAppSwitcherNotificationService,IImmersiveApplicationNotification>>(
           (__int64)v5,
           &GUID_24677459_c19e_43f9_8ea8_984d017abafa,
           a2);
  }
  else
  {
    v3 = -2147024882;
  }
  if ( v5 )
  {
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CWRLObjectWithSite,IAppSwitcherNotificationService,IImmersiveApplicationNotification>::Release((volatile signed __int32 *)v5);
  }
  return v3;
}
