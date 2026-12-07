/*
 * XREFs of ?Stop@DragDrop@FileExplorerTelemetry@@QEAAX_NJ@Z
 * Callers:
 *     SHDoDragDrop
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U1@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapSz@D@@U2@U3@U2@U?$_tlgWrapSz@G@@U2@U3@U2@U3@U4@U2@U3@U4@U2@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@3AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapSz@D@@454AEBU?$_tlgWrapSz@G@@4545645644@Z
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@U2@U2@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@444@Z
 *     ?IgnoreCurrentThread@?$ActivityBase@VTaskbarLogging@@$00$0CAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ
 *     ?Provider@FileExplorerLogging@@SAPEBU_tlgProvider_t@@XZ
 *     ?zInternalStop@?$ActivityBase@VDesktopWallpaperProvider@@$00$0CAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ
 *     _tlgKeywordOn
 */

void __fastcall FileExplorerTelemetry::DragDrop::Stop(
        FileExplorerTelemetry::DragDrop *this,
        unsigned __int8 a2,
        int a3)
{
  __int64 v3; // rax
  int v6; // r14d
  int v7; // ecx
  __int64 v8; // rdi
  __int64 v9; // rcx
  const struct _tlgProvider_t *v10; // rax
  __int64 v11; // r8
  __int64 v12; // rcx
  __int64 v13; // r9
  __int64 v14; // r8
  int v15; // eax
  __int64 v16; // rcx
  const struct _tlgProvider_t *v17; // rax
  __int64 v18; // rdi
  DWORD CurrentThreadId; // eax
  __int64 v20; // r8
  int v21; // eax
  __int64 v22; // r9
  int v23; // [rsp+B0h] [rbp-80h] BYREF
  DWORD v24; // [rsp+B4h] [rbp-7Ch] BYREF
  int v25; // [rsp+B8h] [rbp-78h] BYREF
  int v26; // [rsp+BCh] [rbp-74h] BYREF
  int v27; // [rsp+C0h] [rbp-70h] BYREF
  int v28; // [rsp+C4h] [rbp-6Ch] BYREF
  int v29; // [rsp+C8h] [rbp-68h] BYREF
  int v30; // [rsp+CCh] [rbp-64h] BYREF
  __int64 v31; // [rsp+D0h] [rbp-60h] BYREF
  __int64 v32; // [rsp+D8h] [rbp-58h] BYREF
  __int64 v33; // [rsp+E0h] [rbp-50h] BYREF
  __int64 v34; // [rsp+E8h] [rbp-48h] BYREF
  __int64 v35; // [rsp+F0h] [rbp-40h] BYREF
  __int64 v36; // [rsp+F8h] [rbp-38h] BYREF
  __int64 v37; // [rsp+100h] [rbp-30h] BYREF
  __int64 v38; // [rsp+108h] [rbp-28h] BYREF
  __int64 v39; // [rsp+110h] [rbp-20h] BYREF
  __int64 v40; // [rsp+118h] [rbp-18h] BYREF

  v3 = *((_QWORD *)this + 34);
  v6 = a2;
  v7 = *(_DWORD *)(v3 + 72);
  if ( v7 >= 0 || v7 != *(_DWORD *)(v3 + 88) || (v8 = v3 + 80, v3 == -80) )
  {
    wil::ActivityBase<DesktopWallpaperProvider,1,35184372088832,5,16777216,_TlgReflectorTag_Param0IsProviderType>::zInternalStop((__int64)this);
    v17 = FileExplorerLogging::Provider(v16);
    v18 = (__int64)v17;
    if ( *(_DWORD *)v17 > 5u && tlgKeywordOn((__int64)v17, 0x200000000000LL) )
    {
      v26 = a3;
      v25 = v6;
      CurrentThreadId = GetCurrentThreadId();
      v20 = *((_QWORD *)this + 34);
      v24 = CurrentThreadId;
      v21 = *(_DWORD *)(v20 + 72);
      v31 = 0LL;
      v23 = v21;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
        v18,
        byte_1806BA99C,
        (const GUID *)(v20 + 8),
        v22,
        (__int64)&v31,
        (__int64)&v23,
        (__int64)&v24,
        (__int64)&v25,
        (__int64)&v26);
    }
  }
  else
  {
    wil::ActivityBase<DesktopWallpaperProvider,1,35184372088832,5,16777216,_TlgReflectorTag_Param0IsProviderType>::zInternalStop((__int64)this);
    v10 = FileExplorerLogging::Provider(v9);
    if ( *(_DWORD *)v10 > 5u && tlgKeywordOn((__int64)v10, 0x200000000000LL, v11, v10) )
    {
      v32 = *(_QWORD *)(v8 + 120);
      v14 = *((_QWORD *)this + 34);
      v33 = *(_QWORD *)(v8 + 112);
      v15 = *(_DWORD *)(v8 + 104);
      v31 = 0LL;
      v29 = v15;
      v34 = *(_QWORD *)(v8 + 96);
      v35 = *(_QWORD *)(v8 + 88);
      v30 = *(_DWORD *)(v8 + 80);
      v36 = *(_QWORD *)(v8 + 72);
      v23 = *(_DWORD *)(v8 + 32);
      v37 = *(_QWORD *)(v8 + 24);
      v24 = *(_DWORD *)v8;
      v38 = *(_QWORD *)(v8 + 128);
      v25 = *(_DWORD *)(v8 + 64);
      v39 = *(_QWORD *)(v8 + 56);
      v26 = *(_DWORD *)(v8 + 8);
      v27 = a3;
      v28 = v6;
      v40 = 0x1000000LL;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
        v12,
        (unsigned __int8 *)dword_1806BAA82,
        (const GUID *)(v14 + 8),
        v13,
        (__int64)&v31,
        (__int64)&v40,
        (__int64)&v26,
        (const char **)&v39,
        (__int64)&v25,
        (const char **)&v38,
        (__int64)&v24,
        (const WCHAR **)&v37,
        (__int64)&v23,
        (const char **)&v36,
        (__int64)&v30,
        (const char **)&v35,
        (const WCHAR **)&v34,
        (__int64)&v29,
        (const char **)&v33,
        (const WCHAR **)&v32,
        (__int64)&v28,
        (__int64)&v27);
    }
  }
  wil::ActivityBase<TaskbarLogging,1,35184372088832,5,16777216,_TlgReflectorTag_Param0IsProviderType>::IgnoreCurrentThread((__int64)this);
}
