/*
 * XREFs of ??$ImmersiveIcons_MrtResolution@PEBGPEBGAEAPEBGHJ@LoadIconW@ImmersiveIconsLoggingTelemetry@@QEAAX$$QEAPEBG0AEAPEBG$$QEAH$$QEAJ@Z
 * Callers:
 *     ?GetIconData@ImmersiveIcons@@YAJPEBGAEBULoadIconParams@1@PEAUIconData2@1@PEAVLoadIconW@ImmersiveIconsLoggingTelemetry@@@Z
 * Callees:
 *     ??$Write@U?$_tlgWrapSz@G@@U1@U1@U?$_tlgWrapperByVal@$03@@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@G@@33AEBU?$_tlgWrapperByVal@$03@@4@Z
 *     ?Provider@ImmersiveIconsLogging@@SAPEBU_tlgProvider_t@@XZ
 */

int __fastcall ImmersiveIconsLoggingTelemetry::LoadIconW::ImmersiveIcons_MrtResolution<unsigned short const *,unsigned short const *,unsigned short const * &,int,long>(
        __int64 a1,
        const WCHAR **a2,
        const WCHAR **a3,
        const WCHAR **a4,
        unsigned int *a5,
        int *a6)
{
  const struct _tlgProvider_t *v10; // rax
  const WCHAR *v11; // rdx
  const WCHAR *v12; // rcx
  __int64 v13; // r8
  int v14; // r11d
  __int64 v15; // r9
  int v17; // [rsp+50h] [rbp-38h] BYREF
  const WCHAR *v18; // [rsp+58h] [rbp-30h] BYREF
  const WCHAR *v19; // [rsp+60h] [rbp-28h] BYREF
  const WCHAR *v20; // [rsp+68h] [rbp-20h] BYREF
  int v21; // [rsp+90h] [rbp+8h] BYREF

  v10 = ImmersiveIconsLogging::Provider(a1);
  if ( *(_DWORD *)v10 > 5u )
  {
    v11 = *a4;
    v12 = *a3;
    v13 = *(_QWORD *)(a1 + 272);
    v20 = *a2;
    v18 = v11;
    v14 = *a6;
    v15 = *a5;
    v19 = v12;
    v21 = v14;
    v17 = v15;
    LODWORD(v10) = _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
                     (__int64)v10,
                     byte_18047946C,
                     (const GUID *)(v13 + 8),
                     v15,
                     &v20,
                     &v19,
                     &v18,
                     (__int64)&v17,
                     (__int64)&v21);
  }
  return (int)v10;
}
