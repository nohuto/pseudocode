/*
 * XREFs of ?Stop@VirtualDesktopSetWallpaperActivity@VirtualDesktopTelemetry@VirtualDesktop@@QEAAXPEAUIVirtualDesktop@@_N@Z
 * Callers:
 *     ?SetDesktopWallpaperInternal@CVirtualDesktopManager@@AEAAJPEAUIVirtualDesktop@@PEAUHSTRING__@@@Z
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U1@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapSz@D@@U2@U3@U2@U?$_tlgWrapSz@G@@U2@U3@U2@U3@U4@U2@U3@U4@U?$_tlgWrapperByRef@$0BA@@@U?$_tlgWrapperByVal@$00@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@3AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapSz@D@@454AEBU?$_tlgWrapSz@G@@45456456AEBU?$_tlgWrapperByRef@$0BA@@@AEBU?$_tlgWrapperByVal@$00@@@Z
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@U2@U?$_tlgWrapperByRef@$0BA@@@U?$_tlgWrapperByVal@$00@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@4AEBU?$_tlgWrapperByRef@$0BA@@@AEBU?$_tlgWrapperByVal@$00@@@Z
 *     ?IgnoreCurrentThread@?$ActivityBase@VTaskbarLogging@@$00$0CAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ
 *     ?Provider@WindowManagementLogging@@SAPEBU_tlgProvider_t@@XZ
 *     ?zInternalStop@?$ActivityBase@VTaskFlowDataEngineTelemetry@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     _tlgKeywordOn
 */

void __fastcall VirtualDesktop::VirtualDesktopTelemetry::VirtualDesktopSetWallpaperActivity::Stop(
        VirtualDesktop::VirtualDesktopTelemetry::VirtualDesktopSetWallpaperActivity *this,
        struct IVirtualDesktop *a2,
        char a3)
{
  void (__fastcall *v5)(struct IVirtualDesktop *, __int128 *); // rax
  int *v6; // rax
  int v7; // ecx
  const struct _tlgProvider_t *v8; // rax
  __int64 v9; // rdi
  int *v10; // rdi
  const struct _tlgProvider_t *v11; // rcx
  __int64 v12; // rcx
  __int64 v13; // r9
  __int64 v14; // r8
  DWORD CurrentThreadId; // eax
  __int64 v16; // r8
  __int64 v17; // r9
  _BYTE v18[4]; // [rsp+B0h] [rbp-80h] BYREF
  int v19; // [rsp+B4h] [rbp-7Ch] BYREF
  DWORD v20; // [rsp+B8h] [rbp-78h] BYREF
  int v21; // [rsp+BCh] [rbp-74h] BYREF
  int v22; // [rsp+C0h] [rbp-70h] BYREF
  int v23; // [rsp+C4h] [rbp-6Ch] BYREF
  int v24; // [rsp+C8h] [rbp-68h] BYREF
  __int64 v25; // [rsp+D0h] [rbp-60h] BYREF
  __int64 v26; // [rsp+D8h] [rbp-58h] BYREF
  __int128 *v27; // [rsp+E0h] [rbp-50h] BYREF
  const WCHAR *v28; // [rsp+E8h] [rbp-48h] BYREF
  const wchar_t *v29; // [rsp+F0h] [rbp-40h] BYREF
  const WCHAR *v30; // [rsp+F8h] [rbp-38h] BYREF
  const wchar_t *v31; // [rsp+100h] [rbp-30h] BYREF
  const wchar_t *v32; // [rsp+108h] [rbp-28h] BYREF
  const WCHAR *v33; // [rsp+110h] [rbp-20h] BYREF
  const wchar_t *v34; // [rsp+118h] [rbp-18h] BYREF
  const wchar_t *v35; // [rsp+120h] [rbp-10h] BYREF
  __int128 v36; // [rsp+128h] [rbp-8h] BYREF

  v5 = *(void (__fastcall **)(struct IVirtualDesktop *, __int128 *))(*(_QWORD *)a2 + 32LL);
  v36 = 0LL;
  v5(a2, &v36);
  v6 = (int *)*((_QWORD *)this + 34);
  v7 = v6[18];
  if ( v7 >= 0 || v7 != v6[22] || (v10 = v6 + 20, v6 == (int *)-80LL) )
  {
    wil::ActivityBase<TaskFlowDataEngineTelemetry,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::zInternalStop((__int64)this);
    v8 = WindowManagementLogging::Provider();
    v9 = (__int64)v8;
    if ( *(_DWORD *)v8 > 5u && tlgKeywordOn((__int64)v8, 0x400000000000LL) )
    {
      v18[0] = a3;
      v26 = (__int64)&v36;
      CurrentThreadId = GetCurrentThreadId();
      v16 = *((_QWORD *)this + 34);
      v20 = CurrentThreadId;
      v19 = *(_DWORD *)(v16 + 72);
      v25 = 50331648LL;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByRef<16>,_tlgWrapperByVal<1>>(
        v9,
        byte_180891F3E,
        (const GUID *)(v16 + 8),
        v17,
        (__int64)&v25,
        (__int64)&v19,
        (__int64)&v20,
        &v26,
        (__int64)v18);
    }
  }
  else
  {
    wil::ActivityBase<TaskFlowDataEngineTelemetry,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::zInternalStop((__int64)this);
    v11 = WindowManagementLogging::Provider();
    if ( *(_DWORD *)v11 > 5u && tlgKeywordOn((__int64)v11, 0x400000000000LL) )
    {
      v14 = *((_QWORD *)this + 34);
      v27 = &v36;
      v28 = (const WCHAR *)*((_QWORD *)v10 + 15);
      v29 = (const wchar_t *)*((_QWORD *)v10 + 14);
      v21 = v10[26];
      v30 = (const WCHAR *)*((_QWORD *)v10 + 12);
      v31 = (const wchar_t *)*((_QWORD *)v10 + 11);
      v22 = v10[20];
      v32 = (const wchar_t *)*((_QWORD *)v10 + 9);
      v23 = v10[8];
      v33 = (const WCHAR *)*((_QWORD *)v10 + 3);
      v24 = *v10;
      v34 = (const wchar_t *)*((_QWORD *)v10 + 16);
      v19 = v10[16];
      v35 = (const wchar_t *)*((_QWORD *)v10 + 7);
      v20 = v10[2];
      v18[0] = a3;
      v25 = 0x1000000LL;
      v26 = 50331648LL;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByRef<16>,_tlgWrapperByVal<1>>(
        v12,
        byte_180891FBE,
        (const GUID *)(v14 + 8),
        v13,
        (__int64)&v26,
        (__int64)&v25,
        (__int64)&v20,
        &v35,
        (__int64)&v19,
        &v34,
        (__int64)&v24,
        &v33,
        (__int64)&v23,
        &v32,
        (__int64)&v22,
        &v31,
        &v30,
        (__int64)&v21,
        &v29,
        &v28,
        (__int64 *)&v27,
        (__int64)v18);
    }
  }
  wil::ActivityBase<TaskbarLogging,1,35184372088832,5,16777216,_TlgReflectorTag_Param0IsProviderType>::IgnoreCurrentThread((__int64)this);
}
