/*
 * XREFs of ?Stop@AuthenticateUser@WinlogonProvider@@QEAAXJJ@Z
 * Callers:
 *     ?AuthenticateUser@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@W4_SECURITY_LOGON_TYPE@@PEAXPEAU_CRED_PROV_CREDENTIAL@@PEAU_LUID@@PEAPEAXPEAU_QUOTA_LIMITS@@5PEAKPEAJ8PEAH@Z
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U1@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapSz@D@@U2@U3@U2@U?$_tlgWrapSz@G@@U2@U3@U2@U3@U4@U2@U3@U4@U1@U2@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@3AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapSz@D@@454AEBU?$_tlgWrapSz@G@@45456456344@Z
 *     ?IgnoreCurrentThread@?$ActivityBase@VWinlogonProvider@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ
 *     ?Provider@WinlogonProvider@@SAPEBU_tlgProvider_t@@XZ
 *     ?zInternalStop@?$ActivityBase@VWinlogonProvider@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     _tlgWriteTransfer_EtwEventWriteTransfer
 */

void __fastcall WinlogonProvider::AuthenticateUser::Stop(WinlogonProvider::AuthenticateUser *this, int a2, int a3)
{
  __int64 v3; // rax
  int v7; // ecx
  __int64 v8; // rdi
  const struct _tlgProvider_t *v9; // rcx
  __int64 v10; // rcx
  __int64 v11; // r9
  __int64 v12; // r8
  const struct _tlgProvider_t *v13; // rax
  __int64 v14; // rdi
  DWORD CurrentThreadId; // eax
  __int64 v16; // r8
  int v17; // [rsp+C0h] [rbp-80h] BYREF
  DWORD v18; // [rsp+C4h] [rbp-7Ch] BYREF
  int v19; // [rsp+C8h] [rbp-78h] BYREF
  int v20; // [rsp+CCh] [rbp-74h] BYREF
  int v21; // [rsp+D0h] [rbp-70h] BYREF
  int v22; // [rsp+D4h] [rbp-6Ch] BYREF
  int v23; // [rsp+D8h] [rbp-68h] BYREF
  int v24; // [rsp+DCh] [rbp-64h] BYREF
  __int64 v25; // [rsp+E0h] [rbp-60h] BYREF
  __int64 v26; // [rsp+E8h] [rbp-58h] BYREF
  __int64 v27; // [rsp+F0h] [rbp-50h] BYREF
  const BYTE *v28; // [rsp+F8h] [rbp-48h] BYREF
  const unsigned __int16 *v29; // [rsp+100h] [rbp-40h] BYREF
  const BYTE *v30; // [rsp+108h] [rbp-38h] BYREF
  const unsigned __int16 *v31; // [rsp+110h] [rbp-30h] BYREF
  const unsigned __int16 *v32; // [rsp+118h] [rbp-28h] BYREF
  const BYTE *v33; // [rsp+120h] [rbp-20h] BYREF
  const unsigned __int16 *v34; // [rsp+128h] [rbp-18h] BYREF
  const unsigned __int16 *v35; // [rsp+130h] [rbp-10h] BYREF
  _EVENT_DATA_DESCRIPTOR v36; // [rsp+140h] [rbp+0h] BYREF
  __int64 *v37; // [rsp+160h] [rbp+20h]
  int v38; // [rsp+168h] [rbp+28h]
  int v39; // [rsp+16Ch] [rbp+2Ch]
  int *v40; // [rsp+170h] [rbp+30h]
  int v41; // [rsp+178h] [rbp+38h]
  int v42; // [rsp+17Ch] [rbp+3Ch]
  DWORD *v43; // [rsp+180h] [rbp+40h]
  int v44; // [rsp+188h] [rbp+48h]
  int v45; // [rsp+18Ch] [rbp+4Ch]
  __int64 *v46; // [rsp+190h] [rbp+50h]
  int v47; // [rsp+198h] [rbp+58h]
  int v48; // [rsp+19Ch] [rbp+5Ch]
  int *v49; // [rsp+1A0h] [rbp+60h]
  int v50; // [rsp+1A8h] [rbp+68h]
  int v51; // [rsp+1ACh] [rbp+6Ch]
  int *v52; // [rsp+1B0h] [rbp+70h]
  int v53; // [rsp+1B8h] [rbp+78h]
  int v54; // [rsp+1BCh] [rbp+7Ch]

  v3 = *((_QWORD *)this + 34);
  v7 = *(_DWORD *)(v3 + 72);
  if ( v7 >= 0 || v7 != *(_DWORD *)(v3 + 88) || (v8 = v3 + 80, v3 == -80) )
  {
    wil::ActivityBase<WinlogonProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::zInternalStop((__int64)this);
    v13 = WinlogonProvider::Provider();
    v14 = (__int64)v13;
    if ( *(_DWORD *)v13 > 5u && tlgKeywordOn((__int64)v13, 0x800000000000LL) )
    {
      v20 = a3;
      v26 = 0x1000000LL;
      v19 = a2;
      CurrentThreadId = GetCurrentThreadId();
      v16 = *((_QWORD *)this + 34);
      v54 = 0;
      v51 = 0;
      v48 = 0;
      v45 = 0;
      v42 = 0;
      v39 = 0;
      v18 = CurrentThreadId;
      v17 = *(_DWORD *)(v16 + 72);
      v52 = &v20;
      v49 = &v19;
      v46 = &v26;
      v43 = &v18;
      v40 = &v17;
      v37 = &v25;
      v53 = 4;
      v50 = 4;
      v44 = 4;
      v41 = 4;
      v25 = 0x1000000LL;
      v47 = 8;
      v38 = 8;
      tlgWriteTransfer_EtwEventWriteTransfer(v14, byte_1400CC5DE, (const GUID *)(v16 + 8), 0LL, 8u, &v36);
    }
  }
  else
  {
    wil::ActivityBase<WinlogonProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::zInternalStop((__int64)this);
    v9 = WinlogonProvider::Provider();
    if ( *(_DWORD *)v9 > 5u && tlgKeywordOn((__int64)v9, 0x800000000000LL) )
    {
      v28 = *(const BYTE **)(v8 + 120);
      v29 = *(const unsigned __int16 **)(v8 + 112);
      v12 = *((_QWORD *)this + 34);
      v23 = *(_DWORD *)(v8 + 104);
      v30 = *(const BYTE **)(v8 + 96);
      v31 = *(const unsigned __int16 **)(v8 + 88);
      v24 = *(_DWORD *)(v8 + 80);
      v32 = *(const unsigned __int16 **)(v8 + 72);
      v17 = *(_DWORD *)(v8 + 32);
      v33 = *(const BYTE **)(v8 + 24);
      v18 = *(_DWORD *)v8;
      v34 = *(const unsigned __int16 **)(v8 + 128);
      v19 = *(_DWORD *)(v8 + 64);
      v35 = *(const unsigned __int16 **)(v8 + 56);
      v20 = *(_DWORD *)(v8 + 8);
      v21 = a3;
      v22 = a2;
      v27 = 0x1000000LL;
      v25 = 0x1000000LL;
      v26 = 0x1000000LL;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
        v10,
        byte_1400CC493,
        (const GUID *)(v12 + 8),
        v11,
        (__int64)&v26,
        (__int64)&v25,
        (__int64)&v20,
        &v35,
        (__int64)&v19,
        &v34,
        (__int64)&v18,
        &v33,
        (__int64)&v17,
        &v32,
        (__int64)&v24,
        &v31,
        &v30,
        (__int64)&v23,
        &v29,
        &v28,
        (__int64)&v27,
        (__int64)&v22,
        (__int64)&v21);
    }
  }
  wil::ActivityBase<WinlogonProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::IgnoreCurrentThread((__int64)this);
}
