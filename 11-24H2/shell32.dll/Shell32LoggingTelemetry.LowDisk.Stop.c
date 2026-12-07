/*
 * XREFs of ?Stop@LowDisk@Shell32LoggingTelemetry@@QEAAXHHK@Z
 * Callers:
 *     ?_DoStateMachine@CLowDiskSpaceUI@@AEAAXXZ
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U1@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapSz@D@@U2@U3@U2@U?$_tlgWrapSz@G@@U2@U3@U2@U3@U4@U2@U3@U4@U2@U2@U3@U2@U2@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@3AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapSz@D@@454AEBU?$_tlgWrapSz@G@@45456456445444@Z
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@U2@U2@U2@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@4444@Z
 *     ?IgnoreCurrentThread@?$ActivityBase@VTaskbarLogging@@$00$0CAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ
 *     ?Provider@Shell32Logging@@SAPEBU_tlgProvider_t@@XZ
 *     ?zInternalStop@?$ActivityBase@VDesktopWallpaperProvider@@$00$0CAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ
 */

void __fastcall Shell32LoggingTelemetry::LowDisk::Stop(Shell32LoggingTelemetry::LowDisk *this, int a2, int a3, int a4)
{
  int *v4; // rax
  int v9; // ecx
  int *v10; // rdi
  __int64 v11; // rcx
  const struct _tlgProvider_t *v12; // r9
  __int64 v13; // rcx
  __int64 v14; // rax
  __int64 v15; // r8
  __int64 v16; // rcx
  const struct _tlgProvider_t *v17; // rdi
  DWORD CurrentThreadId; // eax
  __int64 v19; // r8
  int v20; // ecx
  __int64 v21; // r9
  int v22; // [rsp+D8h] [rbp-80h] BYREF
  DWORD v23; // [rsp+DCh] [rbp-7Ch] BYREF
  int v24; // [rsp+E0h] [rbp-78h] BYREF
  int v25; // [rsp+E4h] [rbp-74h] BYREF
  int v26; // [rsp+E8h] [rbp-70h] BYREF
  int v27; // [rsp+ECh] [rbp-6Ch] BYREF
  int v28; // [rsp+F0h] [rbp-68h] BYREF
  int v29; // [rsp+F4h] [rbp-64h] BYREF
  int v30; // [rsp+F8h] [rbp-60h] BYREF
  int v31; // [rsp+FCh] [rbp-5Ch] BYREF
  int v32; // [rsp+100h] [rbp-58h] BYREF
  __int64 v33; // [rsp+108h] [rbp-50h] BYREF
  __int64 v34; // [rsp+110h] [rbp-48h] BYREF
  __int64 v35; // [rsp+118h] [rbp-40h] BYREF
  __int64 v36; // [rsp+120h] [rbp-38h] BYREF
  __int64 v37; // [rsp+128h] [rbp-30h] BYREF
  __int64 v38; // [rsp+130h] [rbp-28h] BYREF
  __int64 v39; // [rsp+138h] [rbp-20h] BYREF
  __int64 v40; // [rsp+140h] [rbp-18h] BYREF
  __int64 v41; // [rsp+148h] [rbp-10h] BYREF
  __int64 v42; // [rsp+150h] [rbp-8h] BYREF
  __int64 v43; // [rsp+158h] [rbp+0h] BYREF

  v4 = (int *)*((_QWORD *)this + 34);
  v9 = v4[18];
  if ( v9 >= 0 || v9 != v4[22] || (v10 = v4 + 20, v4 == (int *)-80LL) )
  {
    wil::ActivityBase<DesktopWallpaperProvider,1,35184372088832,5,16777216,_TlgReflectorTag_Param0IsProviderType>::zInternalStop((__int64)this);
    v17 = Shell32Logging::Provider(v16);
    if ( *(_DWORD *)v17 > 5u )
    {
      v26 = a4;
      v25 = a3;
      v24 = a2;
      CurrentThreadId = GetCurrentThreadId();
      v19 = *((_QWORD *)this + 34);
      v23 = CurrentThreadId;
      v20 = *(_DWORD *)(v19 + 72);
      v33 = 0LL;
      v22 = v20;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
        (__int64)v17,
        byte_1806BA599,
        (const GUID *)(v19 + 8),
        v21,
        (__int64)&v33,
        (__int64)&v22,
        (__int64)&v23,
        (__int64)&v24,
        (__int64)&v25,
        (__int64)&v26);
    }
  }
  else
  {
    wil::ActivityBase<DesktopWallpaperProvider,1,35184372088832,5,16777216,_TlgReflectorTag_Param0IsProviderType>::zInternalStop((__int64)this);
    v12 = Shell32Logging::Provider(v11);
    if ( *(_DWORD *)v12 > 5u )
    {
      v35 = *((_QWORD *)v10 + 15);
      v36 = *((_QWORD *)v10 + 14);
      v13 = *((_QWORD *)v10 + 6);
      v32 = v10[26];
      v14 = *((_QWORD *)v10 + 12);
      v33 = 0LL;
      v15 = *((_QWORD *)this + 34);
      v37 = v14;
      v38 = *((_QWORD *)v10 + 11);
      v22 = v10[20];
      v39 = *((_QWORD *)v10 + 9);
      v23 = v10[8];
      v40 = *((_QWORD *)v10 + 3);
      v24 = *v10;
      v41 = *((_QWORD *)v10 + 16);
      v25 = v10[16];
      v42 = *((_QWORD *)v10 + 7);
      v26 = v10[2];
      v34 = v13;
      v30 = v10[17];
      LODWORD(v13) = v10[4];
      v27 = a4;
      v28 = a3;
      v29 = a2;
      v31 = v13;
      v43 = 0x1000000LL;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
        (__int64)v12,
        (unsigned __int8 *)dword_1806BA6A4,
        (const GUID *)(v15 + 8),
        (__int64)v12,
        (__int64)&v33,
        (__int64)&v43,
        (__int64)&v26,
        (const char **)&v42,
        (__int64)&v25,
        (const char **)&v41,
        (__int64)&v24,
        (const WCHAR **)&v40,
        (__int64)&v23,
        (const char **)&v39,
        (__int64)&v22,
        (const char **)&v38,
        (const WCHAR **)&v37,
        (__int64)&v32,
        (const char **)&v36,
        (const WCHAR **)&v35,
        (__int64)&v31,
        (__int64)&v30,
        (const char **)&v34,
        (__int64)&v29,
        (__int64)&v28,
        (__int64)&v27);
    }
  }
  wil::ActivityBase<TaskbarLogging,1,35184372088832,5,16777216,_TlgReflectorTag_Param0IsProviderType>::IgnoreCurrentThread((__int64)this);
}
