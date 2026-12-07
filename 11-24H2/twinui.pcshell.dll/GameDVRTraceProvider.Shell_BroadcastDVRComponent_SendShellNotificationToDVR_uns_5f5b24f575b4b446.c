/*
 * XREFs of ??$Shell_BroadcastDVRComponent_SendShellNotificationToDVR@AEAKAEAPEBGAEAPEAXAEA_NAEA_NAEA_NAEAK@GameDVRTraceProvider@@SAXAEAKAEAPEBGAEAPEAXAEA_N330@Z
 * Callers:
 *     ?BroadcastDVRComponent_SendShellNotificationToDVR@GameDVRTraceProvider@@SAXKPEBGPEAX_N22K@Z
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapSz@G@@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$00@@U4@U4@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapSz@G@@AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$00@@663@Z
 *     ?Provider@GameDVRTraceProvider@@SAPEBU_tlgProvider_t@@XZ
 */

int __fastcall GameDVRTraceProvider::Shell_BroadcastDVRComponent_SendShellNotificationToDVR<unsigned long &,unsigned short const * &,void * &,bool &,bool &,bool &,unsigned long &>(
        int *a1,
        const WCHAR **a2,
        __int64 *a3,
        char *a4,
        char *a5,
        _BYTE *a6,
        int *a7)
{
  const struct _tlgProvider_t *v11; // rax
  __int64 v12; // r8
  char v13; // dl
  char v14; // cl
  int v15; // r11d
  char v17; // [rsp+60h] [rbp-20h] BYREF
  char v18; // [rsp+61h] [rbp-1Fh] BYREF
  _BYTE v19[2]; // [rsp+62h] [rbp-1Eh] BYREF
  int v20; // [rsp+64h] [rbp-1Ch] BYREF
  int v21; // [rsp+68h] [rbp-18h] BYREF
  __int64 v22; // [rsp+70h] [rbp-10h] BYREF
  const WCHAR *v23; // [rsp+78h] [rbp-8h] BYREF

  v11 = GameDVRTraceProvider::Provider((__int64)a1);
  if ( *(_DWORD *)v11 > 5u )
  {
    v22 = *a3;
    v13 = *a5;
    v14 = *a4;
    LOBYTE(v12) = *a6;
    v15 = *a7;
    v23 = *a2;
    v21 = *a1;
    v18 = v13;
    v19[0] = v14;
    v20 = v15;
    v17 = v12;
    LODWORD(v11) = _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<8>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>,_tlgWrapperByVal<4>>(
                     (__int64)v11,
                     byte_18085259C,
                     v12,
                     (__int64)a6,
                     (__int64)&v21,
                     &v23,
                     (__int64)&v22,
                     (__int64)v19,
                     (__int64)&v18,
                     (__int64)&v17,
                     (__int64)&v20);
  }
  return (int)v11;
}
