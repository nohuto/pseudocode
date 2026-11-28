/*
 * XREFs of ?Stop@VolumeAutoplayInitiated@AutoplayUITelemetry@@QEAAX_N0@Z @ 0x18016F97C
 * Callers:
 *     ?OnInitDialog@CAutoplayDialog@@MEAA_J_K_J@Z @ 0x18016E700 (-OnInitDialog@CAutoplayDialog@@MEAA_J_K_J@Z.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U1@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapSz@D@@U2@U3@U2@U?$_tlgWrapSz@G@@U2@U3@U2@U3@U4@U2@U3@U4@U?$_tlgWrapperByVal@$00@@U5@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@3AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapSz@D@@454AEBU?$_tlgWrapSz@G@@45456456AEBU?$_tlgWrapperByVal@$00@@7@Z @ 0x180002AF0 (--$Write@U-$_tlgWrapperByVal@$07@@U1@U-$_tlgWrapperByVal@$03@@U-$_tlgWrapSz@D@@U2@U_ea_180002AF0.c)
 *     _tlgWriteTransfer_EventWriteTransfer @ 0x18002CAC0 (_tlgWriteTransfer_EventWriteTransfer.c)
 *     _tlgKeywordOn @ 0x18004111C (_tlgKeywordOn.c)
 *     ?IgnoreCurrentThread@?$ActivityBase@VWindowManagementLogging@@$00$0CAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x1800D397C (-IgnoreCurrentThread@-$ActivityBase@VWindowManagementLogging@@$00$0CAAAAAAAAAAA@$04$0BAAAAAA@U_T.c)
 *     ?Provider@AutoplayUILogging@@SAPEBU_tlgProvider_t@@XZ @ 0x1800D73F0 (-Provider@AutoplayUILogging@@SAPEBU_tlgProvider_t@@XZ.c)
 *     ?zInternalStop@?$ActivityBase@VDefaultAssocLogging@@$00$0EAAAAAAAAAAA@$04$0CAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x18010C470 (-zInternalStop@-$ActivityBase@VDefaultAssocLogging@@$00$0EAAAAAAAAAAA@$04$0CAAAAAA@U_TlgReflecto.c)
 *     __security_check_cookie @ 0x180110C90 (__security_check_cookie.c)
 */

void __fastcall AutoplayUITelemetry::VolumeAutoplayInitiated::Stop(
        AutoplayUITelemetry::VolumeAutoplayInitiated *this,
        char a2,
        char a3)
{
  int *v3; // rax
  int v7; // ecx
  int *v8; // rdi
  __int64 v9; // rcx
  const struct _tlgProvider_t *v10; // rcx
  __int64 v11; // rcx
  __int64 v12; // r9
  __int64 v13; // r8
  int v14; // eax
  __int64 v15; // rcx
  const struct _tlgProvider_t *v16; // rax
  __int64 v17; // rdi
  DWORD CurrentThreadId; // eax
  __int64 v19; // r8
  int v20; // eax
  char v21; // [rsp+B0h] [rbp-80h] BYREF
  _BYTE v22[3]; // [rsp+B1h] [rbp-7Fh] BYREF
  int v23; // [rsp+B4h] [rbp-7Ch] BYREF
  DWORD v24; // [rsp+B8h] [rbp-78h] BYREF
  int v25; // [rsp+BCh] [rbp-74h] BYREF
  int v26; // [rsp+C0h] [rbp-70h] BYREF
  int v27; // [rsp+C4h] [rbp-6Ch] BYREF
  int v28; // [rsp+C8h] [rbp-68h] BYREF
  __int64 v29; // [rsp+D0h] [rbp-60h] BYREF
  const WCHAR *v30; // [rsp+D8h] [rbp-58h] BYREF
  const CHAR *v31; // [rsp+E0h] [rbp-50h] BYREF
  const WCHAR *v32; // [rsp+E8h] [rbp-48h] BYREF
  const CHAR *v33; // [rsp+F0h] [rbp-40h] BYREF
  const CHAR *v34; // [rsp+F8h] [rbp-38h] BYREF
  const WCHAR *v35; // [rsp+100h] [rbp-30h] BYREF
  const CHAR *v36; // [rsp+108h] [rbp-28h] BYREF
  const CHAR *v37; // [rsp+110h] [rbp-20h] BYREF
  __int64 v38; // [rsp+118h] [rbp-18h] BYREF
  char v39[32]; // [rsp+120h] [rbp-10h] BYREF
  __int64 *v40; // [rsp+140h] [rbp+10h]
  int v41; // [rsp+148h] [rbp+18h]
  int v42; // [rsp+14Ch] [rbp+1Ch]
  int *v43; // [rsp+150h] [rbp+20h]
  int v44; // [rsp+158h] [rbp+28h]
  int v45; // [rsp+15Ch] [rbp+2Ch]
  DWORD *v46; // [rsp+160h] [rbp+30h]
  int v47; // [rsp+168h] [rbp+38h]
  int v48; // [rsp+16Ch] [rbp+3Ch]
  char *v49; // [rsp+170h] [rbp+40h]
  int v50; // [rsp+178h] [rbp+48h]
  int v51; // [rsp+17Ch] [rbp+4Ch]
  _BYTE *v52; // [rsp+180h] [rbp+50h]
  int v53; // [rsp+188h] [rbp+58h]
  int v54; // [rsp+18Ch] [rbp+5Ch]

  v3 = (int *)*((_QWORD *)this + 34);
  v7 = v3[18];
  if ( v7 >= 0 || v7 != v3[22] || (v8 = v3 + 20, v3 == (int *)-80LL) )
  {
    wil::ActivityBase<DefaultAssocLogging,1,70368744177664,5,33554432,_TlgReflectorTag_Param0IsProviderType>::zInternalStop((__int64)this);
    v16 = AutoplayUILogging::Provider(v15);
    v17 = (__int64)v16;
    if ( *(_DWORD *)v16 > 5u && tlgKeywordOn((__int64)v16, 0x200000000000LL) )
    {
      v22[0] = a3;
      v21 = a2;
      CurrentThreadId = GetCurrentThreadId();
      v19 = *((_QWORD *)this + 34);
      v54 = 0;
      v51 = 0;
      v48 = 0;
      v45 = 0;
      v42 = 0;
      v24 = CurrentThreadId;
      v20 = *(_DWORD *)(v19 + 72);
      v29 = 0LL;
      v23 = v20;
      v52 = v22;
      v49 = &v21;
      v46 = &v24;
      v43 = &v23;
      v53 = 1;
      v50 = 1;
      v40 = &v29;
      v47 = 4;
      v44 = 4;
      v41 = 8;
      tlgWriteTransfer_EventWriteTransfer(
        v17,
        byte_180465872,
        (const GUID *)(v19 + 8),
        0LL,
        7u,
        (PEVENT_DATA_DESCRIPTOR)v39);
    }
  }
  else
  {
    wil::ActivityBase<DefaultAssocLogging,1,70368744177664,5,33554432,_TlgReflectorTag_Param0IsProviderType>::zInternalStop((__int64)this);
    v10 = AutoplayUILogging::Provider(v9);
    if ( *(_DWORD *)v10 > 5u && tlgKeywordOn((__int64)v10, 0x200000000000LL) )
    {
      v30 = (const WCHAR *)*((_QWORD *)v8 + 15);
      v13 = *((_QWORD *)this + 34);
      v31 = (const CHAR *)*((_QWORD *)v8 + 14);
      v14 = v8[26];
      v29 = 0LL;
      v25 = v14;
      v32 = (const WCHAR *)*((_QWORD *)v8 + 12);
      v33 = (const CHAR *)*((_QWORD *)v8 + 11);
      v26 = v8[20];
      v34 = (const CHAR *)*((_QWORD *)v8 + 9);
      v27 = v8[8];
      v35 = (const WCHAR *)*((_QWORD *)v8 + 3);
      v28 = *v8;
      v36 = (const CHAR *)*((_QWORD *)v8 + 16);
      v23 = v8[16];
      v37 = (const CHAR *)*((_QWORD *)v8 + 7);
      v24 = v8[2];
      v21 = a3;
      v22[0] = a2;
      v38 = 0x1000000LL;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>>(
        v11,
        (__int64)&unk_180465A19,
        v13 + 8,
        v12,
        (__int64)&v29,
        (__int64)&v38,
        (__int64)&v24,
        &v37,
        (__int64)&v23,
        &v36,
        (__int64)&v28,
        &v35,
        (__int64)&v27,
        &v34,
        (__int64)&v26,
        &v33,
        &v32,
        (__int64)&v25,
        &v31,
        &v30,
        (__int64)v22,
        (__int64)&v21);
    }
  }
  wil::ActivityBase<WindowManagementLogging,1,35184372088832,5,16777216,_TlgReflectorTag_Param0IsProviderType>::IgnoreCurrentThread((__int64)this);
}
