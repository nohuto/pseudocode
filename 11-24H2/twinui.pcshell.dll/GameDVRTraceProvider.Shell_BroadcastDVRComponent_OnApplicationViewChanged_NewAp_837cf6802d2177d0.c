/*
 * XREFs of ??$Shell_BroadcastDVRComponent_OnApplicationViewChanged_NewApp@AEAPEAXAEAPEAXAEA_NAEA_NAEA_NAEAPEBG@GameDVRTraceProvider@@SAXAEAPEAX0AEA_N11AEAPEBG@Z
 * Callers:
 *     ?OnApplicationViewChangedTask@BroadcastDVRComponent@@AEAAXPEAUIApplicationView@@W4APPLICATION_VIEW_CHANGE@@@Z
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U1@U?$_tlgWrapperByVal@$00@@U2@U2@U?$_tlgWrapSz@G@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@3AEBU?$_tlgWrapperByVal@$00@@44AEBU?$_tlgWrapSz@G@@@Z
 *     ?Provider@GameDVRTraceProvider@@SAPEBU_tlgProvider_t@@XZ
 */

int __fastcall GameDVRTraceProvider::Shell_BroadcastDVRComponent_OnApplicationViewChanged_NewApp<void * &,void * &,bool &,bool &,bool &,unsigned short const * &>(
        __int64 *a1,
        __int64 *a2,
        _BYTE *a3,
        char *a4,
        _BYTE *a5,
        const WCHAR **a6)
{
  const struct _tlgProvider_t *v10; // rax
  __int64 v11; // r8
  char v12; // cl
  const WCHAR *v13; // r11
  char v15; // [rsp+50h] [rbp-20h] BYREF
  char v16; // [rsp+51h] [rbp-1Fh] BYREF
  _BYTE v17[6]; // [rsp+52h] [rbp-1Eh] BYREF
  const WCHAR *v18; // [rsp+58h] [rbp-18h] BYREF
  __int64 v19; // [rsp+60h] [rbp-10h] BYREF
  __int64 v20; // [rsp+68h] [rbp-8h] BYREF

  v10 = GameDVRTraceProvider::Provider((__int64)a1);
  if ( *(_DWORD *)v10 > 5u )
  {
    v12 = *a4;
    v19 = *a2;
    v13 = *a6;
    LOBYTE(v11) = *a5;
    v20 = *a1;
    v16 = v12;
    v17[0] = *a3;
    v18 = v13;
    v15 = v11;
    LODWORD(v10) = _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>,_tlgWrapSz<unsigned short>>(
                     (__int64)v10,
                     byte_1808526CE,
                     v11,
                     (__int64)a5,
                     (__int64)&v20,
                     (__int64)&v19,
                     (__int64)v17,
                     (__int64)&v16,
                     (__int64)&v15,
                     &v18);
  }
  return (int)v10;
}
