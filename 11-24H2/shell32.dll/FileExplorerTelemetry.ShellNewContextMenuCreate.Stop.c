/*
 * XREFs of ?Stop@ShellNewContextMenuCreate@FileExplorerTelemetry@@QEAAXII_N@Z
 * Callers:
 *     ?_InitMenuPopup@CNewMenu@@AEAAHPEAUHMENU__@@@Z
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U1@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapSz@D@@U2@U3@U2@U?$_tlgWrapSz@G@@U2@U3@U2@U3@U4@U2@U3@U4@U2@U2@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@3AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapSz@D@@454AEBU?$_tlgWrapSz@G@@45456456444@Z
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@U2@U2@U2@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@4444@Z
 *     ?IgnoreCurrentThread@?$ActivityBase@VTaskbarLogging@@$00$0CAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ
 *     ?Provider@FileExplorerLogging@@SAPEBU_tlgProvider_t@@XZ
 *     ?zInternalStop@?$ActivityBase@VDesktopWallpaperProvider@@$00$0CAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ
 *     _tlgKeywordOn
 */

void __fastcall FileExplorerTelemetry::ShellNewContextMenuCreate::Stop(
        FileExplorerTelemetry::ShellNewContextMenuCreate *this,
        int a2,
        int a3,
        unsigned __int8 a4)
{
  int *v4; // rax
  int v6; // esi
  int v9; // ecx
  int *v10; // rdi
  __int64 v11; // rcx
  const struct _tlgProvider_t *v12; // rax
  __int64 v13; // r8
  __int64 v14; // rcx
  __int64 v15; // r9
  __int64 v16; // r8
  __int64 v17; // rax
  __int64 v18; // rcx
  const struct _tlgProvider_t *v19; // rdi
  DWORD CurrentThreadId; // eax
  __int64 v21; // r8
  int v22; // eax
  __int64 v23; // r9
  int v24; // [rsp+C0h] [rbp-80h] BYREF
  DWORD v25; // [rsp+C4h] [rbp-7Ch] BYREF
  int v26; // [rsp+C8h] [rbp-78h] BYREF
  int v27; // [rsp+CCh] [rbp-74h] BYREF
  int v28; // [rsp+D0h] [rbp-70h] BYREF
  int v29; // [rsp+D4h] [rbp-6Ch] BYREF
  int v30; // [rsp+D8h] [rbp-68h] BYREF
  int v31; // [rsp+DCh] [rbp-64h] BYREF
  int v32; // [rsp+E0h] [rbp-60h] BYREF
  __int64 v33; // [rsp+E8h] [rbp-58h] BYREF
  __int64 v34; // [rsp+F0h] [rbp-50h] BYREF
  __int64 v35; // [rsp+F8h] [rbp-48h] BYREF
  __int64 v36; // [rsp+100h] [rbp-40h] BYREF
  __int64 v37; // [rsp+108h] [rbp-38h] BYREF
  __int64 v38; // [rsp+110h] [rbp-30h] BYREF
  __int64 v39; // [rsp+118h] [rbp-28h] BYREF
  __int64 v40; // [rsp+120h] [rbp-20h] BYREF
  __int64 v41; // [rsp+128h] [rbp-18h] BYREF
  __int64 v42; // [rsp+130h] [rbp-10h] BYREF

  v4 = (int *)*((_QWORD *)this + 34);
  v6 = a4;
  v9 = v4[18];
  if ( v9 >= 0 || v9 != v4[22] || (v10 = v4 + 20, v4 == (int *)-80LL) )
  {
    wil::ActivityBase<DesktopWallpaperProvider,1,35184372088832,5,16777216,_TlgReflectorTag_Param0IsProviderType>::zInternalStop((__int64)this);
    v19 = FileExplorerLogging::Provider(v18);
    if ( *(_DWORD *)v19 > 5u
      && (*((_QWORD *)v19 + 2) & 0x400000000000LL) != 0
      && (*((_QWORD *)v19 + 3) & 0x400000000000LL) == *((_QWORD *)v19 + 3) )
    {
      v28 = v6;
      v27 = a3;
      v26 = a2;
      CurrentThreadId = GetCurrentThreadId();
      v21 = *((_QWORD *)this + 34);
      v25 = CurrentThreadId;
      v22 = *(_DWORD *)(v21 + 72);
      v33 = 0LL;
      v24 = v22;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
        (__int64)v19,
        byte_1806C4D5B,
        (const GUID *)(v21 + 8),
        v23,
        (__int64)&v33,
        (__int64)&v24,
        (__int64)&v25,
        (__int64)&v26,
        (__int64)&v27,
        (__int64)&v28);
    }
  }
  else
  {
    wil::ActivityBase<DesktopWallpaperProvider,1,35184372088832,5,16777216,_TlgReflectorTag_Param0IsProviderType>::zInternalStop((__int64)this);
    v12 = FileExplorerLogging::Provider(v11);
    if ( *(_DWORD *)v12 > 5u && tlgKeywordOn((__int64)v12, 0x400000000000LL, v13, v12) )
    {
      v34 = *((_QWORD *)v10 + 15);
      v35 = *((_QWORD *)v10 + 14);
      v16 = *((_QWORD *)this + 34);
      v32 = v10[26];
      v17 = *((_QWORD *)v10 + 12);
      v33 = 0LL;
      v36 = v17;
      v37 = *((_QWORD *)v10 + 11);
      v24 = v10[20];
      v38 = *((_QWORD *)v10 + 9);
      v25 = v10[8];
      v39 = *((_QWORD *)v10 + 3);
      v26 = *v10;
      v40 = *((_QWORD *)v10 + 16);
      v27 = v10[16];
      v41 = *((_QWORD *)v10 + 7);
      v28 = v10[2];
      v29 = v6;
      v30 = a3;
      v31 = a2;
      v42 = 0x1000000LL;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
        v14,
        (unsigned __int8 *)dword_1806C4BA9,
        (const GUID *)(v16 + 8),
        v15,
        (__int64)&v33,
        (__int64)&v42,
        (__int64)&v28,
        (const char **)&v41,
        (__int64)&v27,
        (const char **)&v40,
        (__int64)&v26,
        (const WCHAR **)&v39,
        (__int64)&v25,
        (const char **)&v38,
        (__int64)&v24,
        (const char **)&v37,
        (const WCHAR **)&v36,
        (__int64)&v32,
        (const char **)&v35,
        (const WCHAR **)&v34,
        (__int64)&v31,
        (__int64)&v30,
        (__int64)&v29);
    }
  }
  wil::ActivityBase<TaskbarLogging,1,35184372088832,5,16777216,_TlgReflectorTag_Param0IsProviderType>::IgnoreCurrentThread((__int64)this);
}
