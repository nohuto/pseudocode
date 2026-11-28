/*
 * XREFs of ?Stop@SetWallpaperNoGP@DesktopWallpaperTelemetry@@QEAAXJ_N@Z @ 0x180500010
 * Callers:
 *     ?SetWallpaperNoGP@CDesktopWallpaper@@UEAAJPEBG0@Z @ 0x1804FFC90 (-SetWallpaperNoGP@CDesktopWallpaper@@UEAAJPEBG0@Z.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U1@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapSz@D@@U2@U3@U2@U?$_tlgWrapSz@G@@U2@U3@U2@U3@U4@U2@U3@U4@U2@U?$_tlgWrapperByVal@$00@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@3AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapSz@D@@454AEBU?$_tlgWrapSz@G@@454564564AEBU?$_tlgWrapperByVal@$00@@@Z @ 0x180008B90 (--$Write@U-$_tlgWrapperByVal@$07@@U1@U-$_tlgWrapperByVal@$03@@U-$_tlgWrapSz@D@@U2@U_ea_180008B90.c)
 *     ?IgnoreCurrentThread@?$ActivityBase@VTaskbarLogging@@$00$0CAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x18007647C (-IgnoreCurrentThread@-$ActivityBase@VTaskbarLogging@@$00$0CAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflect.c)
 *     ?zInternalStop@?$ActivityBase@VDesktopWallpaperProvider@@$00$0CAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x18008AD9C (-zInternalStop@-$ActivityBase@VDesktopWallpaperProvider@@$00$0CAAAAAAAAAAA@$04$0BAAAAAA@U_TlgRef.c)
 *     _tlgWriteTransfer_EtwEventWriteTransfer @ 0x1800B7EE4 (_tlgWriteTransfer_EtwEventWriteTransfer.c)
 *     ?Provider@DesktopWallpaperProvider@@SAPEBU_tlgProvider_t@@XZ @ 0x1800E34BC (-Provider@DesktopWallpaperProvider@@SAPEBU_tlgProvider_t@@XZ.c)
 *     _tlgKeywordOn @ 0x1800E4DA4 (_tlgKeywordOn.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 */

void __fastcall DesktopWallpaperTelemetry::SetWallpaperNoGP::Stop(
        DesktopWallpaperTelemetry::SetWallpaperNoGP *this,
        int a2,
        char a3)
{
  int *v3; // rax
  int v7; // ecx
  int *v8; // rdi
  __int64 v9; // rcx
  const struct _tlgProvider_t *v10; // rcx
  int v11; // ecx
  __int64 v12; // r9
  __int64 v13; // r8
  __int64 v14; // rcx
  const struct _tlgProvider_t *v15; // rax
  __int64 v16; // rdi
  DWORD CurrentThreadId; // eax
  __int64 v18; // r8
  _BYTE v19[4]; // [rsp+B0h] [rbp-80h] BYREF
  int v20; // [rsp+B4h] [rbp-7Ch] BYREF
  DWORD v21; // [rsp+B8h] [rbp-78h] BYREF
  int v22; // [rsp+BCh] [rbp-74h] BYREF
  int v23; // [rsp+C0h] [rbp-70h] BYREF
  int v24; // [rsp+C4h] [rbp-6Ch] BYREF
  int v25; // [rsp+C8h] [rbp-68h] BYREF
  int v26; // [rsp+CCh] [rbp-64h] BYREF
  __int64 v27; // [rsp+D0h] [rbp-60h] BYREF
  __int64 v28; // [rsp+D8h] [rbp-58h] BYREF
  __int64 v29; // [rsp+E0h] [rbp-50h] BYREF
  __int64 v30; // [rsp+E8h] [rbp-48h] BYREF
  __int64 v31; // [rsp+F0h] [rbp-40h] BYREF
  __int64 v32; // [rsp+F8h] [rbp-38h] BYREF
  __int64 v33; // [rsp+100h] [rbp-30h] BYREF
  __int64 v34; // [rsp+108h] [rbp-28h] BYREF
  __int64 v35; // [rsp+110h] [rbp-20h] BYREF
  __int64 v36; // [rsp+118h] [rbp-18h] BYREF
  char v37[32]; // [rsp+120h] [rbp-10h] BYREF
  __int64 *v38; // [rsp+140h] [rbp+10h]
  int v39; // [rsp+148h] [rbp+18h]
  int v40; // [rsp+14Ch] [rbp+1Ch]
  int *v41; // [rsp+150h] [rbp+20h]
  int v42; // [rsp+158h] [rbp+28h]
  int v43; // [rsp+15Ch] [rbp+2Ch]
  DWORD *v44; // [rsp+160h] [rbp+30h]
  int v45; // [rsp+168h] [rbp+38h]
  int v46; // [rsp+16Ch] [rbp+3Ch]
  int *v47; // [rsp+170h] [rbp+40h]
  int v48; // [rsp+178h] [rbp+48h]
  int v49; // [rsp+17Ch] [rbp+4Ch]
  _BYTE *v50; // [rsp+180h] [rbp+50h]
  int v51; // [rsp+188h] [rbp+58h]
  int v52; // [rsp+18Ch] [rbp+5Ch]

  v3 = (int *)*((_QWORD *)this + 34);
  v7 = v3[18];
  if ( v7 >= 0 || v7 != v3[22] || (v8 = v3 + 20, v3 == (int *)-80LL) )
  {
    wil::ActivityBase<DesktopWallpaperProvider,1,35184372088832,5,16777216,_TlgReflectorTag_Param0IsProviderType>::zInternalStop((__int64)this);
    v15 = DesktopWallpaperProvider::Provider(v14);
    v16 = (__int64)v15;
    if ( *(_DWORD *)v15 > 5u && tlgKeywordOn((__int64)v15, 0x400000000000LL) )
    {
      v19[0] = a3;
      v22 = a2;
      CurrentThreadId = GetCurrentThreadId();
      v18 = *((_QWORD *)this + 34);
      v52 = 0;
      v49 = 0;
      v46 = 0;
      v43 = 0;
      v40 = 0;
      v21 = CurrentThreadId;
      v20 = *(_DWORD *)(v18 + 72);
      v27 = 0x1000000LL;
      v50 = v19;
      v47 = &v22;
      v44 = &v21;
      v41 = &v20;
      v38 = &v27;
      v48 = 4;
      v45 = 4;
      v42 = 4;
      v51 = 1;
      v39 = 8;
      tlgWriteTransfer_EtwEventWriteTransfer(
        v16,
        (unsigned __int8 *)dword_1806C5DB9,
        (const GUID *)(v18 + 8),
        0LL,
        7u,
        (PEVENT_DATA_DESCRIPTOR)v37);
    }
  }
  else
  {
    wil::ActivityBase<DesktopWallpaperProvider,1,35184372088832,5,16777216,_TlgReflectorTag_Param0IsProviderType>::zInternalStop((__int64)this);
    v10 = DesktopWallpaperProvider::Provider(v9);
    if ( *(_DWORD *)v10 > 5u && tlgKeywordOn((__int64)v10, 0x400000000000LL) )
    {
      v28 = *((_QWORD *)v8 + 15);
      v29 = *((_QWORD *)v8 + 14);
      v13 = *((_QWORD *)this + 34);
      v24 = v8[26];
      v30 = *((_QWORD *)v8 + 12);
      v31 = *((_QWORD *)v8 + 11);
      v25 = v8[20];
      v32 = *((_QWORD *)v8 + 9);
      v26 = v8[8];
      v33 = *((_QWORD *)v8 + 3);
      v20 = *v8;
      v34 = *((_QWORD *)v8 + 16);
      v21 = v8[16];
      v35 = *((_QWORD *)v8 + 7);
      v22 = v8[2];
      v36 = 0x1000000LL;
      v27 = 0x1000000LL;
      v19[0] = a3;
      v23 = a2;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<1>>(
        v11,
        (int)&dword_1806C5E26,
        v13 + 8,
        v12,
        (__int64)&v27,
        (__int64)&v36,
        (__int64)&v22,
        (const char **)&v35,
        (__int64)&v21,
        (const char **)&v34,
        (__int64)&v20,
        (const WCHAR **)&v33,
        (__int64)&v26,
        (const char **)&v32,
        (__int64)&v25,
        (const char **)&v31,
        (const WCHAR **)&v30,
        (__int64)&v24,
        (const char **)&v29,
        (const WCHAR **)&v28,
        (__int64)&v23,
        (__int64)v19);
    }
  }
  wil::ActivityBase<TaskbarLogging,1,35184372088832,5,16777216,_TlgReflectorTag_Param0IsProviderType>::IgnoreCurrentThread((__int64)this);
}
