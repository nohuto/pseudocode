/*
 * XREFs of ?Stop@LowDisk@Shell32LoggingTelemetry@@QEAAXHHK@Z @ 0x18008AE8C
 * Callers:
 *     ?_DoStateMachine@CLowDiskSpaceUI@@AEAAXXZ @ 0x18027F358 (-_DoStateMachine@CLowDiskSpaceUI@@AEAAXXZ.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U1@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapSz@D@@U2@U3@U2@U?$_tlgWrapSz@G@@U2@U3@U2@U3@U4@U2@U3@U4@U2@U2@U3@U2@U2@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@3AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapSz@D@@454AEBU?$_tlgWrapSz@G@@45456456445444@Z @ 0x180004298 (--$Write@U-$_tlgWrapperByVal@$07@@U1@U-$_tlgWrapperByVal@$03@@U-$_tlgWrapSz@D@@U2@U_ea_180004298.c)
 *     ?zInternalStop@?$ActivityBase@VDesktopWallpaperProvider@@$00$0CAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x18008AD9C (-zInternalStop@-$ActivityBase@VDesktopWallpaperProvider@@$00$0CAAAAAAAAAAA@$04$0BAAAAAA@U_TlgRef.c)
 *     ?Provider@Shell32Logging@@SAPEBU_tlgProvider_t@@XZ @ 0x18008CAA8 (-Provider@Shell32Logging@@SAPEBU_tlgProvider_t@@XZ.c)
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@U2@U2@U2@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@4444@Z @ 0x1800B7924 (--$Write@U-$_tlgWrapperByVal@$07@@U-$_tlgWrapperByVal@$03@@U2@U2@U2@U2@@-$_tlgWriteTemplate@$$A6.c)
 */

void __fastcall Shell32LoggingTelemetry::LowDisk::Stop(Shell32LoggingTelemetry::LowDisk *this, int a2, int a3, int a4)
{
  int *v4; // rax
  int v9; // ecx
  int *v10; // rdi
  const struct _tlgProvider_t *v11; // r9
  __int64 v12; // rcx
  __int64 v13; // rax
  __int64 v14; // r8
  const struct _tlgProvider_t *v15; // rax
  int v16; // edi
  DWORD CurrentThreadId; // eax
  __int64 v18; // r8
  int v19; // ecx
  int v20; // r9d
  int v21; // [rsp+D8h] [rbp-80h] BYREF
  DWORD v22; // [rsp+DCh] [rbp-7Ch] BYREF
  int v23; // [rsp+E0h] [rbp-78h] BYREF
  int v24; // [rsp+E4h] [rbp-74h] BYREF
  int v25; // [rsp+E8h] [rbp-70h] BYREF
  int v26; // [rsp+ECh] [rbp-6Ch] BYREF
  int v27; // [rsp+F0h] [rbp-68h] BYREF
  int v28; // [rsp+F4h] [rbp-64h] BYREF
  int v29; // [rsp+F8h] [rbp-60h] BYREF
  int v30; // [rsp+FCh] [rbp-5Ch] BYREF
  int v31; // [rsp+100h] [rbp-58h] BYREF
  __int64 v32; // [rsp+108h] [rbp-50h] BYREF
  __int64 v33; // [rsp+110h] [rbp-48h] BYREF
  __int64 v34; // [rsp+118h] [rbp-40h] BYREF
  __int64 v35; // [rsp+120h] [rbp-38h] BYREF
  __int64 v36; // [rsp+128h] [rbp-30h] BYREF
  __int64 v37; // [rsp+130h] [rbp-28h] BYREF
  __int64 v38; // [rsp+138h] [rbp-20h] BYREF
  __int64 v39; // [rsp+140h] [rbp-18h] BYREF
  __int64 v40; // [rsp+148h] [rbp-10h] BYREF
  __int64 v41; // [rsp+150h] [rbp-8h] BYREF
  __int64 v42; // [rsp+158h] [rbp+0h] BYREF

  v4 = (int *)*((_QWORD *)this + 34);
  v9 = v4[18];
  if ( v9 >= 0 || v9 != v4[22] || (v10 = v4 + 20, v4 == (int *)-80LL) )
  {
    wil::ActivityBase<DesktopWallpaperProvider,1,35184372088832,5,16777216,_TlgReflectorTag_Param0IsProviderType>::zInternalStop((__int64)this);
    v15 = Shell32Logging::Provider();
    v16 = (int)v15;
    if ( *(_DWORD *)v15 > 5u )
    {
      v25 = a4;
      v24 = a3;
      v23 = a2;
      CurrentThreadId = GetCurrentThreadId();
      v18 = *((_QWORD *)this + 34);
      v22 = CurrentThreadId;
      v19 = *(_DWORD *)(v18 + 72);
      v32 = 0LL;
      v21 = v19;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
        v16,
        (unsigned int)&unk_1806BA599,
        v18 + 8,
        v20,
        (__int64)&v32,
        (__int64)&v21,
        (__int64)&v22,
        (__int64)&v23,
        (__int64)&v24,
        (__int64)&v25);
    }
  }
  else
  {
    wil::ActivityBase<DesktopWallpaperProvider,1,35184372088832,5,16777216,_TlgReflectorTag_Param0IsProviderType>::zInternalStop((__int64)this);
    v11 = Shell32Logging::Provider();
    if ( *(_DWORD *)v11 > 5u )
    {
      v34 = *((_QWORD *)v10 + 15);
      v35 = *((_QWORD *)v10 + 14);
      v12 = *((_QWORD *)v10 + 6);
      v31 = v10[26];
      v13 = *((_QWORD *)v10 + 12);
      v32 = 0LL;
      v14 = *((_QWORD *)this + 34);
      v36 = v13;
      v37 = *((_QWORD *)v10 + 11);
      v21 = v10[20];
      v38 = *((_QWORD *)v10 + 9);
      v22 = v10[8];
      v39 = *((_QWORD *)v10 + 3);
      v23 = *v10;
      v40 = *((_QWORD *)v10 + 16);
      v24 = v10[16];
      v41 = *((_QWORD *)v10 + 7);
      v25 = v10[2];
      v33 = v12;
      v29 = v10[17];
      LODWORD(v12) = v10[4];
      v26 = a4;
      v27 = a3;
      v28 = a2;
      v30 = v12;
      v42 = 0x1000000LL;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
        (int)v11,
        (int)&dword_1806BA6A4,
        v14 + 8,
        (__int64)v11,
        (__int64)&v32,
        (__int64)&v42,
        (__int64)&v25,
        (const char **)&v41,
        (__int64)&v24,
        (const char **)&v40,
        (__int64)&v23,
        (const WCHAR **)&v39,
        (__int64)&v22,
        (const char **)&v38,
        (__int64)&v21,
        (const char **)&v37,
        (const WCHAR **)&v36,
        (__int64)&v31,
        (const char **)&v35,
        (const WCHAR **)&v34,
        (__int64)&v30,
        (__int64)&v29,
        (const char **)&v33,
        (__int64)&v28,
        (__int64)&v27,
        (__int64)&v26);
    }
  }
  wil::ActivityBase<TaskbarLogging,1,35184372088832,5,16777216,_TlgReflectorTag_Param0IsProviderType>::IgnoreCurrentThread((__int64)this);
}
