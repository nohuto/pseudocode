/*
 * XREFs of ?Stop@AreAllItemsAvailable@FileExplorerTelemetry@@QEAAXW4ItemUnavailabilityReason@@J@Z
 * Callers:
 *     ?AreAllItemsAvailable@@YAJ_NPEAUHWND__@@PEAUIShellItemArray@@PEAUIAssociationElement@@@Z
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U1@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapSz@D@@U2@U3@U2@U?$_tlgWrapSz@G@@U2@U3@U2@U3@U4@U2@U3@U4@U2@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@3AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapSz@D@@454AEBU?$_tlgWrapSz@G@@4545645644@Z
 *     ?IgnoreCurrentThread@?$ActivityBase@VTaskbarLogging@@$00$0CAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ
 *     ?Provider@FileExplorerLogging@@SAPEBU_tlgProvider_t@@XZ
 *     ?zInternalStop@?$ActivityBase@VDesktopWallpaperProvider@@$00$0CAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ
 *     __security_check_cookie
 *     _tlgKeywordOn
 */

void __fastcall FileExplorerTelemetry::AreAllItemsAvailable::Stop(__int64 a1, int a2, int a3)
{
  __int64 v3; // rax
  int v7; // ecx
  __int64 v8; // rcx
  const struct _tlgProvider_t *v9; // rax
  const struct _tlgProvider_t *v10; // rdi
  DWORD CurrentThreadId; // eax
  __int64 v12; // rcx
  int v13; // eax
  __int64 v14; // rdi
  __int64 v15; // rcx
  const struct _tlgProvider_t *v16; // rcx
  __int64 v17; // rcx
  __int64 v18; // r9
  __int64 v19; // r8
  int v20; // eax
  unsigned int v21; // [rsp+B0h] [rbp-80h] BYREF
  int v22; // [rsp+B4h] [rbp-7Ch] BYREF
  DWORD v23; // [rsp+B8h] [rbp-78h] BYREF
  int v24; // [rsp+BCh] [rbp-74h] BYREF
  int v25; // [rsp+C0h] [rbp-70h] BYREF
  int v26; // [rsp+C4h] [rbp-6Ch] BYREF
  int v27; // [rsp+C8h] [rbp-68h] BYREF
  int v28; // [rsp+CCh] [rbp-64h] BYREF
  __int64 v29; // [rsp+D0h] [rbp-60h] BYREF
  __int64 v30; // [rsp+D8h] [rbp-58h] BYREF
  __int64 v31; // [rsp+E0h] [rbp-50h] BYREF
  __int64 v32; // [rsp+E8h] [rbp-48h] BYREF
  __int64 v33; // [rsp+F0h] [rbp-40h] BYREF
  __int64 v34; // [rsp+F8h] [rbp-38h] BYREF
  __int64 v35; // [rsp+100h] [rbp-30h] BYREF
  __int64 v36; // [rsp+108h] [rbp-28h] BYREF
  __int64 v37; // [rsp+110h] [rbp-20h] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+118h] [rbp-18h] BYREF
  _EVENT_DATA_DESCRIPTOR UserData; // [rsp+130h] [rbp+0h] BYREF
  void *v40; // [rsp+140h] [rbp+10h]
  int v41; // [rsp+148h] [rbp+18h]
  int v42; // [rsp+14Ch] [rbp+1Ch]
  __int64 *v43; // [rsp+150h] [rbp+20h]
  int v44; // [rsp+158h] [rbp+28h]
  int v45; // [rsp+15Ch] [rbp+2Ch]
  int *v46; // [rsp+160h] [rbp+30h]
  int v47; // [rsp+168h] [rbp+38h]
  int v48; // [rsp+16Ch] [rbp+3Ch]
  DWORD *v49; // [rsp+170h] [rbp+40h]
  int v50; // [rsp+178h] [rbp+48h]
  int v51; // [rsp+17Ch] [rbp+4Ch]
  int *v52; // [rsp+180h] [rbp+50h]
  int v53; // [rsp+188h] [rbp+58h]
  int v54; // [rsp+18Ch] [rbp+5Ch]
  int *v55; // [rsp+190h] [rbp+60h]
  int v56; // [rsp+198h] [rbp+68h]
  int v57; // [rsp+19Ch] [rbp+6Ch]

  v3 = *(_QWORD *)(a1 + 272);
  v7 = *(_DWORD *)(v3 + 72);
  if ( v7 >= 0 || v7 != *(_DWORD *)(v3 + 88) || (v14 = v3 + 80, v3 == -80) )
  {
    wil::ActivityBase<DesktopWallpaperProvider,1,35184372088832,5,16777216,_TlgReflectorTag_Param0IsProviderType>::zInternalStop(a1);
    v9 = FileExplorerLogging::Provider(v8);
    v10 = v9;
    if ( *(_DWORD *)v9 > 5u
      && (*((_QWORD *)v9 + 2) & 0x200000000000LL) != 0
      && (*((_QWORD *)v9 + 3) & 0x200000000000LL) == *((_QWORD *)v9 + 3) )
    {
      v25 = a3;
      v24 = a2;
      CurrentThreadId = GetCurrentThreadId();
      v12 = *(_QWORD *)(a1 + 272);
      v57 = 0;
      v54 = 0;
      v51 = 0;
      v48 = 0;
      v45 = 0;
      v23 = CurrentThreadId;
      v13 = *(_DWORD *)(v12 + 72);
      v29 = 0LL;
      v22 = v13;
      v55 = &v25;
      v52 = &v24;
      v49 = &v23;
      v46 = &v22;
      v43 = &v29;
      *(_DWORD *)&EventDescriptor.Level = 517;
      UserData.Ptr = *((_QWORD *)v10 + 1);
      v56 = 4;
      v53 = 4;
      v50 = 4;
      v47 = 4;
      v44 = 8;
      *(_DWORD *)&EventDescriptor.Id = 184549376;
      EventDescriptor.Keyword = 0x200000000000LL;
      UserData.Size = *(unsigned __int16 *)UserData.Ptr;
      v40 = &unk_1806C0B87;
      UserData.Reserved = 2;
      v41 = 108;
      v42 = 1;
      v21 = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
      EtwEventWriteTransfer(*((_QWORD *)v10 + 4), &EventDescriptor, (LPCGUID)(v12 + 8), 0LL, 7u, &UserData);
    }
  }
  else
  {
    wil::ActivityBase<DesktopWallpaperProvider,1,35184372088832,5,16777216,_TlgReflectorTag_Param0IsProviderType>::zInternalStop(a1);
    v16 = FileExplorerLogging::Provider(v15);
    if ( *(_DWORD *)v16 > 5u && tlgKeywordOn((__int64)v16, 0x200000000000LL) )
    {
      v30 = *(_QWORD *)(v14 + 120);
      v19 = *(_QWORD *)(a1 + 272);
      v31 = *(_QWORD *)(v14 + 112);
      v20 = *(_DWORD *)(v14 + 104);
      v29 = 0LL;
      v28 = v20;
      v32 = *(_QWORD *)(v14 + 96);
      v33 = *(_QWORD *)(v14 + 88);
      v21 = *(_DWORD *)(v14 + 80);
      v34 = *(_QWORD *)(v14 + 72);
      v22 = *(_DWORD *)(v14 + 32);
      v35 = *(_QWORD *)(v14 + 24);
      v23 = *(_DWORD *)v14;
      v36 = *(_QWORD *)(v14 + 128);
      v24 = *(_DWORD *)(v14 + 64);
      v37 = *(_QWORD *)(v14 + 56);
      v25 = *(_DWORD *)(v14 + 8);
      v26 = a3;
      v27 = a2;
      *(_QWORD *)&EventDescriptor.Id = 0x1000000LL;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
        v17,
        (unsigned __int8 *)dword_1806C0DC1,
        (const GUID *)(v19 + 8),
        v18,
        (__int64)&v29,
        (__int64)&EventDescriptor,
        (__int64)&v25,
        (const char **)&v37,
        (__int64)&v24,
        (const char **)&v36,
        (__int64)&v23,
        (const WCHAR **)&v35,
        (__int64)&v22,
        (const char **)&v34,
        (__int64)&v21,
        (const char **)&v33,
        (const WCHAR **)&v32,
        (__int64)&v28,
        (const char **)&v31,
        (const WCHAR **)&v30,
        (__int64)&v27,
        (__int64)&v26);
    }
  }
  wil::ActivityBase<TaskbarLogging,1,35184372088832,5,16777216,_TlgReflectorTag_Param0IsProviderType>::IgnoreCurrentThread(a1);
}
