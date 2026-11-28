/*
 * XREFs of ??$MonitorConfigurationChanged@_N_N_NAEAKAEAW4IMMERSIVE_MONITOR_DISPLAY_CHANGE_FLAGS@@@DisplaySettingsChange@QuietHoursServiceTraceProvider@@QEAAX$$QEA_N00AEAKAEAW4IMMERSIVE_MONITOR_DISPLAY_CHANGE_FLAGS@@@Z @ 0x1800D9B88
 * Callers:
 *     ?DisplaySettingsChange@QuietHoursService@@UEAAJPEAUIImmersiveMonitor@@W4IMMERSIVE_MONITOR_DISPLAY_CHANGE_FLAGS@@@Z @ 0x1800367E0 (-DisplaySettingsChange@QuietHoursService@@UEAAJPEAUIImmersiveMonitor@@W4IMMERSIVE_MONITOR_DISPLA.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$00@@U1@U1@U?$_tlgWrapperByVal@$03@@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$00@@33AEBU?$_tlgWrapperByVal@$03@@4@Z @ 0x180007870 (--$Write@U-$_tlgWrapperByVal@$00@@U1@U1@U-$_tlgWrapperByVal@$03@@U2@@-$_tlgWriteTemplate@$$A6AJP.c)
 *     ?Provider@QuietHoursServiceTraceProvider@@SAPEBU_tlgProvider_t@@XZ @ 0x18003C754 (-Provider@QuietHoursServiceTraceProvider@@SAPEBU_tlgProvider_t@@XZ.c)
 *     _tlgKeywordOn @ 0x18004110C (_tlgKeywordOn.c)
 */

char __fastcall QuietHoursServiceTraceProvider::DisplaySettingsChange::MonitorConfigurationChanged<bool,bool,bool,unsigned long &,enum IMMERSIVE_MONITOR_DISPLAY_CHANGE_FLAGS &>(
        __int64 a1,
        _BYTE *a2,
        char *a3,
        char *a4,
        int *a5,
        int *a6)
{
  const struct _tlgProvider_t *v10; // rax
  __int64 v11; // r9
  __int64 v12; // r10
  __int64 v13; // r8
  int v14; // edx
  int v15; // ecx
  char v17; // [rsp+50h] [rbp-18h] BYREF
  _BYTE v18[3]; // [rsp+51h] [rbp-17h] BYREF
  int v19; // [rsp+54h] [rbp-14h] BYREF
  int v20; // [rsp+58h] [rbp-10h] BYREF
  char v21; // [rsp+70h] [rbp+8h] BYREF

  v10 = QuietHoursServiceTraceProvider::Provider(a1);
  if ( *(_DWORD *)v10 > 5u )
  {
    LOBYTE(v10) = tlgKeywordOn((__int64)v10, 0x200000000000LL);
    if ( (_BYTE)v10 )
    {
      v13 = *(_QWORD *)(a1 + 272) + 8LL;
      v14 = *a6;
      v15 = *a5;
      v21 = *a4;
      v17 = *a3;
      v18[0] = *a2;
      v19 = v14;
      v20 = v15;
      LOBYTE(v10) = _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<1>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
                      v12,
                      (__int64)&unk_18047478D,
                      v13,
                      v11,
                      (__int64)v18,
                      (__int64)&v17,
                      (__int64)&v21,
                      (__int64)&v20,
                      (__int64)&v19);
    }
  }
  return (char)v10;
}
