/*
 * XREFs of ?Stop@OnShellRunningActivity@PlayToReceiverManagerTelemetry@@QEAAX_NJ@Z @ 0x180102F94
 * Callers:
 *     ?_OnShellRunning@CPlayToReceiverManager@@AEAAJAEBV?$ComPtr@UIWeakReference@@@WRL@Microsoft@@@Z @ 0x1802C3CA0 (-_OnShellRunning@CPlayToReceiverManager@@AEAAJAEBV-$ComPtr@UIWeakReference@@@WRL@Microsoft@@@Z.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U1@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapSz@D@@U2@U3@U2@U?$_tlgWrapSz@G@@U2@U3@U2@U3@U4@U2@U3@U4@U2@U2@U3@U?$_tlgWrapperByVal@$00@@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@3AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapSz@D@@454AEBU?$_tlgWrapSz@G@@45456456445AEBU?$_tlgWrapperByVal@$00@@4@Z @ 0x180006E44 (--$Write@U-$_tlgWrapperByVal@$07@@U1@U-$_tlgWrapperByVal@$03@@U-$_tlgWrapSz@D@@U2@U_ea_180006E44.c)
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@U2@U?$_tlgWrapperByVal@$00@@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@4AEBU?$_tlgWrapperByVal@$00@@4@Z @ 0x18002C908 (--$Write@U-$_tlgWrapperByVal@$07@@U-$_tlgWrapperByVal@$03@@U2@U-$_tlgWrapperByVal@$00@@U2@@-$_tl.c)
 *     ?zInternalStop@?$ActivityBase@VPlayToReceiverManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x18003B5BC (-zInternalStop@-$ActivityBase@VPlayToReceiverManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Pa.c)
 *     ?Provider@PlayToReceiverManagerLogging@@SAPEBU_tlgProvider_t@@XZ @ 0x18006D8F0 (-Provider@PlayToReceiverManagerLogging@@SAPEBU_tlgProvider_t@@XZ.c)
 */

void __fastcall PlayToReceiverManagerTelemetry::OnShellRunningActivity::Stop(
        PlayToReceiverManagerTelemetry::OnShellRunningActivity *this,
        char a2,
        int a3)
{
  int *v3; // rax
  int v7; // ecx
  int *v8; // rdi
  __int64 v9; // rcx
  const struct _tlgProvider_t *v10; // r9
  const CHAR *v11; // rcx
  const CHAR *v12; // rax
  __int64 v13; // r8
  const WCHAR *v14; // rcx
  __int64 v15; // rcx
  const struct _tlgProvider_t *v16; // rdi
  DWORD CurrentThreadId; // eax
  __int64 v18; // r8
  int v19; // ecx
  __int64 v20; // r9
  int v21; // [rsp+D0h] [rbp-80h] BYREF
  DWORD v22; // [rsp+D4h] [rbp-7Ch] BYREF
  int v23; // [rsp+D8h] [rbp-78h] BYREF
  int v24; // [rsp+DCh] [rbp-74h] BYREF
  int v25; // [rsp+E0h] [rbp-70h] BYREF
  int v26; // [rsp+E4h] [rbp-6Ch] BYREF
  int v27; // [rsp+E8h] [rbp-68h] BYREF
  int v28; // [rsp+ECh] [rbp-64h] BYREF
  __int64 v29; // [rsp+F0h] [rbp-60h] BYREF
  const CHAR *v30; // [rsp+F8h] [rbp-58h] BYREF
  const WCHAR *v31; // [rsp+100h] [rbp-50h] BYREF
  const CHAR *v32; // [rsp+108h] [rbp-48h] BYREF
  const WCHAR *v33; // [rsp+110h] [rbp-40h] BYREF
  const CHAR *v34; // [rsp+118h] [rbp-38h] BYREF
  const CHAR *v35; // [rsp+120h] [rbp-30h] BYREF
  const WCHAR *v36; // [rsp+128h] [rbp-28h] BYREF
  const CHAR *v37; // [rsp+130h] [rbp-20h] BYREF
  const CHAR *v38; // [rsp+138h] [rbp-18h] BYREF
  __int64 v39; // [rsp+140h] [rbp-10h] BYREF
  char v40; // [rsp+170h] [rbp+20h] BYREF
  int v41; // [rsp+188h] [rbp+38h] BYREF

  v3 = (int *)*((_QWORD *)this + 34);
  v7 = v3[18];
  if ( v7 >= 0 || v7 != v3[22] || (v8 = v3 + 20, v3 == (int *)-80LL) )
  {
    wil::ActivityBase<PlayToReceiverManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::zInternalStop((__int64)this);
    v16 = PlayToReceiverManagerLogging::Provider(v15);
    if ( *(_DWORD *)v16 > 5u )
    {
      v41 = a3;
      v40 = a2;
      CurrentThreadId = GetCurrentThreadId();
      v18 = *((_QWORD *)this + 34);
      v22 = CurrentThreadId;
      v19 = *(_DWORD *)(v18 + 72);
      v29 = 0LL;
      v21 = v19;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<1>,_tlgWrapperByVal<4>>(
        (__int64)v16,
        (__int64)&unk_180473097,
        v18 + 8,
        v20,
        (__int64)&v29,
        (__int64)&v21,
        (__int64)&v22,
        (__int64)&v40,
        (__int64)&v41);
    }
  }
  else
  {
    wil::ActivityBase<PlayToReceiverManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::zInternalStop((__int64)this);
    v10 = PlayToReceiverManagerLogging::Provider(v9);
    if ( *(_DWORD *)v10 > 5u )
    {
      v32 = (const CHAR *)*((_QWORD *)v8 + 14);
      v11 = (const CHAR *)*((_QWORD *)v8 + 6);
      v25 = v8[26];
      v33 = (const WCHAR *)*((_QWORD *)v8 + 12);
      v12 = (const CHAR *)*((_QWORD *)v8 + 11);
      v29 = 0LL;
      v13 = *((_QWORD *)this + 34);
      v34 = v12;
      v26 = v8[20];
      v35 = (const CHAR *)*((_QWORD *)v8 + 9);
      v27 = v8[8];
      v36 = (const WCHAR *)*((_QWORD *)v8 + 3);
      v28 = *v8;
      v37 = (const CHAR *)*((_QWORD *)v8 + 16);
      v21 = v8[16];
      v38 = (const CHAR *)*((_QWORD *)v8 + 7);
      v22 = v8[2];
      v30 = v11;
      v23 = v8[17];
      v24 = v8[4];
      v14 = (const WCHAR *)*((_QWORD *)v8 + 15);
      v41 = a3;
      v40 = a2;
      v31 = v14;
      v39 = 0x1000000LL;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<1>,_tlgWrapperByVal<4>>(
        (__int64)v10,
        (__int64)&unk_18047310C,
        v13 + 8,
        (__int64)v10,
        (__int64)&v29,
        (__int64)&v39,
        (__int64)&v22,
        &v38,
        (__int64)&v21,
        &v37,
        (__int64)&v28,
        &v36,
        (__int64)&v27,
        &v35,
        (__int64)&v26,
        &v34,
        &v33,
        (__int64)&v25,
        &v32,
        &v31,
        (__int64)&v24,
        (__int64)&v23,
        &v30,
        (__int64)&v40,
        (__int64)&v41);
    }
  }
  wil::ActivityBase<WindowManagementLogging,1,35184372088832,5,16777216,_TlgReflectorTag_Param0IsProviderType>::IgnoreCurrentThread((__int64)this);
}
