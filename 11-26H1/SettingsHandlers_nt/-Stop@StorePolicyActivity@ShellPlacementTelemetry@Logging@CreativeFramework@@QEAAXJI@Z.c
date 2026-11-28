/*
 * XREFs of ?Stop@StorePolicyActivity@ShellPlacementTelemetry@Logging@CreativeFramework@@QEAAXJI@Z @ 0x180269678
 * Callers:
 *     ?GetStorePolicy@Policy@CreativeFramework@@YA?AW4StorePolicy@12@XZ @ 0x18026895C (-GetStorePolicy@Policy@CreativeFramework@@YA-AW4StorePolicy@12@XZ.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U1@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapSz@D@@U2@U3@U2@U?$_tlgWrapSz@G@@U2@U3@U2@U3@U4@U2@U3@U4@U2@U2@U3@U2@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@3AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapSz@D@@454AEBU?$_tlgWrapSz@G@@4545645644544@Z @ 0x180003FD0 (--$Write@U-$_tlgWrapperByVal@$07@@U1@U-$_tlgWrapperByVal@$03@@U-$_tlgWrapSz@D@@U2@U_ea_180003FD0.c)
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@U2@U2@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@444@Z @ 0x180004314 (--$Write@U-$_tlgWrapperByVal@$07@@U-$_tlgWrapperByVal@$03@@U2@U2@U2@@-$_tlgWriteTemplate@$$A6AJP.c)
 *     ?zInternalStop@?$ActivityBase@VPersonalizeSettingsLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x18007315C (-zInternalStop@-$ActivityBase@VPersonalizeSettingsLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgR.c)
 *     ?Provider@ShellPlacementLogging@Logging@CreativeFramework@@SAPEBU_tlgProvider_t@@XZ @ 0x18013EBE8 (-Provider@ShellPlacementLogging@Logging@CreativeFramework@@SAPEBU_tlgProvider_t@@XZ.c)
 */

void __fastcall CreativeFramework::Logging::ShellPlacementTelemetry::StorePolicyActivity::Stop(
        CreativeFramework::Logging::ShellPlacementTelemetry::StorePolicyActivity *this,
        int a2,
        int a3)
{
  __int64 v3; // rdi
  int v6; // eax
  int *v7; // rdi
  __int64 v8; // rcx
  const struct _tlgProvider_t *v9; // r9
  const wchar_t *v10; // rcx
  __int64 v11; // r8
  const WCHAR *v12; // rcx
  __int64 v13; // rcx
  const struct _tlgProvider_t *v14; // rdi
  DWORD CurrentThreadId; // eax
  __int64 v16; // r8
  __int64 v17; // r9
  int v18; // [rsp+D0h] [rbp-80h] BYREF
  int v19; // [rsp+D4h] [rbp-7Ch] BYREF
  int v20; // [rsp+D8h] [rbp-78h] BYREF
  int v21; // [rsp+DCh] [rbp-74h] BYREF
  int v22; // [rsp+E0h] [rbp-70h] BYREF
  int v23; // [rsp+E4h] [rbp-6Ch] BYREF
  int v24; // [rsp+E8h] [rbp-68h] BYREF
  __int64 v25; // [rsp+F0h] [rbp-60h] BYREF
  const wchar_t *v26; // [rsp+F8h] [rbp-58h] BYREF
  const WCHAR *v27; // [rsp+100h] [rbp-50h] BYREF
  const wchar_t *v28; // [rsp+108h] [rbp-48h] BYREF
  const WCHAR *v29; // [rsp+110h] [rbp-40h] BYREF
  const wchar_t *v30; // [rsp+118h] [rbp-38h] BYREF
  const wchar_t *v31; // [rsp+120h] [rbp-30h] BYREF
  const WCHAR *v32; // [rsp+128h] [rbp-28h] BYREF
  const wchar_t *v33; // [rsp+130h] [rbp-20h] BYREF
  const wchar_t *v34; // [rsp+138h] [rbp-18h] BYREF
  __int64 v35; // [rsp+140h] [rbp-10h] BYREF
  int v36; // [rsp+170h] [rbp+20h] BYREF
  int v37; // [rsp+178h] [rbp+28h] BYREF
  DWORD v38; // [rsp+188h] [rbp+38h] BYREF

  v37 = a2;
  v3 = *((_QWORD *)this + 34);
  v6 = *(_DWORD *)(v3 + 72);
  if ( v6 < 0 && (v7 = (int *)(v3 + 80), v6 == v7[2]) && v7 )
  {
    wil::ActivityBase<PersonalizeSettingsLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::zInternalStop((__int64)this);
    v9 = CreativeFramework::Logging::ShellPlacementLogging::Provider(v8);
    if ( *(_DWORD *)v9 > 5u )
    {
      v28 = (const wchar_t *)*((_QWORD *)v7 + 14);
      v10 = (const wchar_t *)*((_QWORD *)v7 + 6);
      v20 = v7[26];
      v29 = (const WCHAR *)*((_QWORD *)v7 + 12);
      v11 = *((_QWORD *)this + 34);
      v30 = (const wchar_t *)*((_QWORD *)v7 + 11);
      v21 = v7[20];
      v31 = (const wchar_t *)*((_QWORD *)v7 + 9);
      v22 = v7[8];
      v32 = (const WCHAR *)*((_QWORD *)v7 + 3);
      v23 = *v7;
      v33 = (const wchar_t *)*((_QWORD *)v7 + 16);
      v24 = v7[16];
      v34 = (const wchar_t *)*((_QWORD *)v7 + 7);
      v18 = v7[2];
      v26 = v10;
      v38 = v7[17];
      v19 = v7[4];
      v12 = (const WCHAR *)*((_QWORD *)v7 + 15);
      v37 = a3;
      v36 = 0;
      v27 = v12;
      v35 = 0x1000000LL;
      v25 = 0LL;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
        (__int64)v9,
        byte_18035A9F9,
        (const GUID *)(v11 + 8),
        (__int64)v9,
        (__int64)&v25,
        (__int64)&v35,
        (__int64)&v18,
        &v34,
        (__int64)&v24,
        &v33,
        (__int64)&v23,
        &v32,
        (__int64)&v22,
        &v31,
        (__int64)&v21,
        &v30,
        &v29,
        (__int64)&v20,
        &v28,
        &v27,
        (__int64)&v19,
        (__int64)&v38,
        &v26,
        (__int64)&v36,
        (__int64)&v37);
    }
  }
  else
  {
    wil::ActivityBase<PersonalizeSettingsLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::zInternalStop((__int64)this);
    v14 = CreativeFramework::Logging::ShellPlacementLogging::Provider(v13);
    if ( *(_DWORD *)v14 > 5u )
    {
      v37 = a3;
      v36 = 0;
      CurrentThreadId = GetCurrentThreadId();
      v16 = *((_QWORD *)this + 34);
      v38 = CurrentThreadId;
      v18 = *(_DWORD *)(v16 + 72);
      v25 = 0LL;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
        (__int64)v14,
        byte_18035A98F,
        (const GUID *)(v16 + 8),
        v17,
        (__int64)&v25,
        (__int64)&v18,
        (__int64)&v38,
        (__int64)&v36,
        (__int64)&v37);
    }
  }
  wil::ActivityBase<SystemSettings::RemoteDesktopTelemetry::RemoteDesktopTelemetryProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::IgnoreCurrentThread((__int64)this);
}
