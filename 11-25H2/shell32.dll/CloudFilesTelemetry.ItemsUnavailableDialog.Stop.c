/*
 * XREFs of ?Stop@ItemsUnavailableDialog@CloudFilesTelemetry@@QEAAXW4ItemUnavailabilityReason@@_NI@Z
 * Callers:
 *     ?AreAllItemsAvailable@@YAJ_NPEAUHWND__@@PEAUIShellItemArray@@PEAUIAssociationElement@@@Z
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U1@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapSz@D@@U2@U3@U2@U?$_tlgWrapSz@G@@U2@U3@U2@U3@U4@U2@U3@U4@U2@U2@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@3AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapSz@D@@454AEBU?$_tlgWrapSz@G@@45456456444@Z
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@U2@U2@U2@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@4444@Z
 *     ?IgnoreCurrentThread@?$ActivityBase@VTaskbarLogging@@$00$0CAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ
 *     ?Provider@CloudFileProvider@@SAPEBU_tlgProvider_t@@XZ
 *     ?zInternalStop@?$ActivityBase@VDesktopWallpaperProvider@@$00$0CAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ
 *     _tlgKeywordOn
 */

void __fastcall CloudFilesTelemetry::ItemsUnavailableDialog::Stop(__int64 a1, int a2, unsigned __int8 a3, int a4)
{
  int *v4; // rax
  int v7; // r14d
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
  const struct _tlgProvider_t *v19; // rax
  __int64 v20; // rdi
  DWORD CurrentThreadId; // eax
  __int64 v22; // r8
  int v23; // eax
  __int64 v24; // r9
  int v25; // [rsp+C0h] [rbp-80h] BYREF
  DWORD v26; // [rsp+C4h] [rbp-7Ch] BYREF
  int v27; // [rsp+C8h] [rbp-78h] BYREF
  int v28; // [rsp+CCh] [rbp-74h] BYREF
  int v29; // [rsp+D0h] [rbp-70h] BYREF
  int v30; // [rsp+D4h] [rbp-6Ch] BYREF
  int v31; // [rsp+D8h] [rbp-68h] BYREF
  int v32; // [rsp+DCh] [rbp-64h] BYREF
  int v33; // [rsp+E0h] [rbp-60h] BYREF
  __int64 v34; // [rsp+E8h] [rbp-58h] BYREF
  __int64 v35; // [rsp+F0h] [rbp-50h] BYREF
  __int64 v36; // [rsp+F8h] [rbp-48h] BYREF
  __int64 v37; // [rsp+100h] [rbp-40h] BYREF
  __int64 v38; // [rsp+108h] [rbp-38h] BYREF
  __int64 v39; // [rsp+110h] [rbp-30h] BYREF
  __int64 v40; // [rsp+118h] [rbp-28h] BYREF
  __int64 v41; // [rsp+120h] [rbp-20h] BYREF
  __int64 v42; // [rsp+128h] [rbp-18h] BYREF
  __int64 v43; // [rsp+130h] [rbp-10h] BYREF

  v4 = *(int **)(a1 + 272);
  v7 = a3;
  v9 = v4[18];
  if ( v9 >= 0 || v9 != v4[22] || (v10 = v4 + 20, v4 == (int *)-80LL) )
  {
    wil::ActivityBase<DesktopWallpaperProvider,1,35184372088832,5,16777216,_TlgReflectorTag_Param0IsProviderType>::zInternalStop(a1);
    v19 = CloudFileProvider::Provider(v18);
    v20 = (__int64)v19;
    if ( *(_DWORD *)v19 > 5u && tlgKeywordOn((__int64)v19, 0x400000000000LL) )
    {
      v29 = a4;
      v28 = v7;
      v27 = a2;
      CurrentThreadId = GetCurrentThreadId();
      v22 = *(_QWORD *)(a1 + 272);
      v26 = CurrentThreadId;
      v23 = *(_DWORD *)(v22 + 72);
      v34 = 0LL;
      v25 = v23;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
        v20,
        byte_1806D983C,
        (const GUID *)(v22 + 8),
        v24,
        (__int64)&v34,
        (__int64)&v25,
        (__int64)&v26,
        (__int64)&v27,
        (__int64)&v28,
        (__int64)&v29);
    }
  }
  else
  {
    wil::ActivityBase<DesktopWallpaperProvider,1,35184372088832,5,16777216,_TlgReflectorTag_Param0IsProviderType>::zInternalStop(a1);
    v12 = CloudFileProvider::Provider(v11);
    if ( *(_DWORD *)v12 > 5u && tlgKeywordOn((__int64)v12, 0x400000000000LL, v13, v12) )
    {
      v35 = *((_QWORD *)v10 + 15);
      v36 = *((_QWORD *)v10 + 14);
      v16 = *(_QWORD *)(a1 + 272);
      v33 = v10[26];
      v17 = *((_QWORD *)v10 + 12);
      v34 = 0LL;
      v37 = v17;
      v38 = *((_QWORD *)v10 + 11);
      v25 = v10[20];
      v39 = *((_QWORD *)v10 + 9);
      v26 = v10[8];
      v40 = *((_QWORD *)v10 + 3);
      v27 = *v10;
      v41 = *((_QWORD *)v10 + 16);
      v28 = v10[16];
      v42 = *((_QWORD *)v10 + 7);
      v29 = v10[2];
      v30 = a4;
      v31 = v7;
      v32 = a2;
      v43 = 0x1000000LL;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
        v14,
        (unsigned __int8 *)dword_1806D98CE,
        (const GUID *)(v16 + 8),
        v15,
        (__int64)&v34,
        (__int64)&v43,
        (__int64)&v29,
        (const char **)&v42,
        (__int64)&v28,
        (const char **)&v41,
        (__int64)&v27,
        (const WCHAR **)&v40,
        (__int64)&v26,
        (const char **)&v39,
        (__int64)&v25,
        (const char **)&v38,
        (const WCHAR **)&v37,
        (__int64)&v33,
        (const char **)&v36,
        (const WCHAR **)&v35,
        (__int64)&v32,
        (__int64)&v31,
        (__int64)&v30);
    }
  }
  wil::ActivityBase<TaskbarLogging,1,35184372088832,5,16777216,_TlgReflectorTag_Param0IsProviderType>::IgnoreCurrentThread(a1);
}
