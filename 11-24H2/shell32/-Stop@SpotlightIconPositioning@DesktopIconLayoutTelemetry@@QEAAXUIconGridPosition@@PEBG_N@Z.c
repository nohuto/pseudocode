/*
 * XREFs of ?Stop@SpotlightIconPositioning@DesktopIconLayoutTelemetry@@QEAAXUIconGridPosition@@PEBG_N@Z @ 0x1805A2028
 * Callers:
 *     ?UpdateSpotlightIconPosition@IconLayoutEngine@@AEAAJPEAUIconGridItem@@_K@Z @ 0x1805A2558 (-UpdateSpotlightIconPosition@IconLayoutEngine@@AEAAJPEAUIconGridItem@@_K@Z.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U1@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapSz@D@@U2@U3@U2@U?$_tlgWrapSz@G@@U2@U3@U2@U3@U4@U2@U3@U4@U_tlgWrapperPtrSize@@U4@U4@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@3AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapSz@D@@454AEBU?$_tlgWrapSz@G@@45456456AEBU_tlgWrapperPtrSize@@66@Z @ 0x18000A0E0 (--$Write@U-$_tlgWrapperByVal@$07@@U1@U-$_tlgWrapperByVal@$03@@U-$_tlgWrapSz@D@@U2@U_ea_18000A0E0.c)
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@U2@U_tlgWrapperPtrSize@@U?$_tlgWrapSz@G@@U4@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@4AEBU_tlgWrapperPtrSize@@AEBU?$_tlgWrapSz@G@@6@Z @ 0x18000A4D4 (--$Write@U-$_tlgWrapperByVal@$07@@U-$_tlgWrapperByVal@$03@@U2@U_tlgWrapperPtrSize@@U-$_tlgWrapSz.c)
 *     ?IgnoreCurrentThread@?$ActivityBase@VTaskbarLogging@@$00$0CAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x18007647C (-IgnoreCurrentThread@-$ActivityBase@VTaskbarLogging@@$00$0CAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflect.c)
 *     ?zInternalStop@?$ActivityBase@VDesktopWallpaperProvider@@$00$0CAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x18008AD9C (-zInternalStop@-$ActivityBase@VDesktopWallpaperProvider@@$00$0CAAAAAAAAAAA@$04$0BAAAAAA@U_TlgRef.c)
 *     ?Provider@DesktopIconLayoutLogging@@SAPEBU_tlgProvider_t@@XZ @ 0x1800B95DC (-Provider@DesktopIconLayoutLogging@@SAPEBU_tlgProvider_t@@XZ.c)
 *     _tlgKeywordOn @ 0x1800E4DA4 (_tlgKeywordOn.c)
 */

void __fastcall DesktopIconLayoutTelemetry::SpotlightIconPositioning::Stop(__int64 a1, __int64 a2, __int64 a3, char a4)
{
  int *v4; // rax
  int v9; // ecx
  int *v10; // rdi
  __int64 v11; // rcx
  const struct _tlgProvider_t *v12; // rcx
  int v13; // ecx
  __int64 v14; // r9
  __int64 v15; // r8
  const WCHAR *v16; // rax
  __int64 v17; // rcx
  const struct _tlgProvider_t *v18; // rax
  int v19; // edi
  const WCHAR *v20; // rax
  DWORD CurrentThreadId; // eax
  __int64 v22; // r8
  __int64 v23; // r9
  int v24; // [rsp+C8h] [rbp-80h] BYREF
  DWORD v25; // [rsp+CCh] [rbp-7Ch] BYREF
  int v26; // [rsp+D0h] [rbp-78h] BYREF
  int v27; // [rsp+D4h] [rbp-74h] BYREF
  int v28; // [rsp+D8h] [rbp-70h] BYREF
  int v29; // [rsp+DCh] [rbp-6Ch] BYREF
  __int64 v30; // [rsp+E0h] [rbp-68h] BYREF
  __int64 v31; // [rsp+E8h] [rbp-60h] BYREF
  __int64 v32; // [rsp+F0h] [rbp-58h] BYREF
  __int64 v33; // [rsp+F8h] [rbp-50h] BYREF
  int v34; // [rsp+100h] [rbp-48h]
  __int64 v35; // [rsp+108h] [rbp-40h] BYREF
  __int64 v36; // [rsp+110h] [rbp-38h] BYREF
  __int64 v37; // [rsp+118h] [rbp-30h] BYREF
  __int64 v38; // [rsp+120h] [rbp-28h] BYREF
  __int64 v39; // [rsp+128h] [rbp-20h] BYREF
  __int64 v40; // [rsp+130h] [rbp-18h] BYREF
  __int64 v41; // [rsp+138h] [rbp-10h] BYREF
  __int64 v42; // [rsp+140h] [rbp-8h] BYREF
  __int64 v43; // [rsp+148h] [rbp+0h] BYREF

  v4 = *(int **)(a1 + 272);
  v9 = v4[18];
  if ( v9 >= 0 || v9 != v4[22] || (v10 = v4 + 20, v4 == (int *)-80LL) )
  {
    wil::ActivityBase<DesktopWallpaperProvider,1,35184372088832,5,16777216,_TlgReflectorTag_Param0IsProviderType>::zInternalStop(a1);
    v18 = DesktopIconLayoutLogging::Provider(v17);
    v19 = (int)v18;
    if ( *(_DWORD *)v18 > 5u && tlgKeywordOn((__int64)v18, 0x400000000000LL) )
    {
      v31 = a3;
      v33 = a2;
      v20 = L"true";
      v34 = 12;
      if ( !a4 )
        v20 = L"false";
      v32 = (__int64)v20;
      CurrentThreadId = GetCurrentThreadId();
      v22 = *(_QWORD *)(a1 + 272);
      v25 = CurrentThreadId;
      v24 = *(_DWORD *)(v22 + 72);
      v30 = 0x1000000LL;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperPtrSize,_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>>(
        v19,
        (int)&dword_1806C86C8,
        v22 + 8,
        v23,
        (__int64)&v30,
        (__int64)&v24,
        (__int64)&v25,
        &v33,
        (const WCHAR **)&v31,
        (const WCHAR **)&v32);
    }
  }
  else
  {
    wil::ActivityBase<DesktopWallpaperProvider,1,35184372088832,5,16777216,_TlgReflectorTag_Param0IsProviderType>::zInternalStop(a1);
    v12 = DesktopIconLayoutLogging::Provider(v11);
    if ( *(_DWORD *)v12 > 5u && tlgKeywordOn((__int64)v12, 0x400000000000LL) )
    {
      v15 = *(_QWORD *)(a1 + 272);
      v36 = a3;
      v16 = L"true";
      v33 = a2;
      if ( !a4 )
        v16 = L"false";
      v34 = 12;
      v35 = (__int64)v16;
      v37 = *((_QWORD *)v10 + 15);
      v38 = *((_QWORD *)v10 + 14);
      v26 = v10[26];
      v39 = *((_QWORD *)v10 + 12);
      v40 = *((_QWORD *)v10 + 11);
      v27 = v10[20];
      v41 = *((_QWORD *)v10 + 9);
      v28 = v10[8];
      v42 = *((_QWORD *)v10 + 3);
      v29 = *v10;
      v43 = *((_QWORD *)v10 + 16);
      v24 = v10[16];
      v30 = *((_QWORD *)v10 + 7);
      v25 = v10[2];
      v31 = 0x1000000LL;
      v32 = 0x1000000LL;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperPtrSize,_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>>(
        v13,
        (int)&dword_1806C8458,
        v15 + 8,
        v14,
        (__int64)&v32,
        (__int64)&v31,
        (__int64)&v25,
        (const char **)&v30,
        (__int64)&v24,
        (const char **)&v43,
        (__int64)&v29,
        (const WCHAR **)&v42,
        (__int64)&v28,
        (const char **)&v41,
        (__int64)&v27,
        (const char **)&v40,
        (const WCHAR **)&v39,
        (__int64)&v26,
        (const char **)&v38,
        (const WCHAR **)&v37,
        &v33,
        (const WCHAR **)&v36,
        (const WCHAR **)&v35);
    }
  }
  wil::ActivityBase<TaskbarLogging,1,35184372088832,5,16777216,_TlgReflectorTag_Param0IsProviderType>::IgnoreCurrentThread(a1);
}
