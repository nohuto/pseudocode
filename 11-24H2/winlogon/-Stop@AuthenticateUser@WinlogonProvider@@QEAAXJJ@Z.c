/*
 * XREFs of ?Stop@AuthenticateUser@WinlogonProvider@@QEAAXJJ@Z @ 0x140082490
 * Callers:
 *     ?AuthenticateUser@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@W4_SECURITY_LOGON_TYPE@@PEAXPEAU_CRED_PROV_CREDENTIAL@@PEAU_LUID@@PEAPEAXPEAU_QUOTA_LIMITS@@5PEAKPEAJ8PEAH@Z @ 0x14004C8B0 (-AuthenticateUser@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@W4_SECURITY_LOGON_TYPE@@PEAXPEAU_CRED_PROV_CREDE.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U1@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapSz@D@@U2@U3@U2@U?$_tlgWrapSz@G@@U2@U3@U2@U3@U4@U2@U3@U4@U1@U2@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@3AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapSz@D@@454AEBU?$_tlgWrapSz@G@@45456456344@Z @ 0x14000246C (--$Write@U-$_tlgWrapperByVal@$07@@U1@U-$_tlgWrapperByVal@$03@@U-$_tlgWrapSz@D@@U2@U3@U2@U-$_tlgW.c)
 *     _tlgKeywordOn @ 0x14002D730 (_tlgKeywordOn.c)
 *     _tlgWriteTransfer_EtwEventWriteTransfer @ 0x140031680 (_tlgWriteTransfer_EtwEventWriteTransfer.c)
 *     ?Provider@WinlogonProvider@@SAPEBU_tlgProvider_t@@XZ @ 0x140037010 (-Provider@WinlogonProvider@@SAPEBU_tlgProvider_t@@XZ.c)
 *     __security_check_cookie @ 0x140065C90 (__security_check_cookie.c)
 *     ?IgnoreCurrentThread@?$ActivityBase@VWinlogonProvider@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x1400809DC (-IgnoreCurrentThread@-$ActivityBase@VWinlogonProvider@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgRefle.c)
 *     ?zInternalStop@?$ActivityBase@VWinlogonProvider@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x140089044 (-zInternalStop@-$ActivityBase@VWinlogonProvider@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTa.c)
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
  _DWORD v20[3]; // [rsp+CCh] [rbp-74h] BYREF
  int v21; // [rsp+D8h] [rbp-68h] BYREF
  int v22; // [rsp+DCh] [rbp-64h] BYREF
  __int64 v23; // [rsp+E0h] [rbp-60h] BYREF
  _QWORD v24[2]; // [rsp+E8h] [rbp-58h] BYREF
  __int64 v25; // [rsp+F8h] [rbp-48h] BYREF
  __int64 v26; // [rsp+100h] [rbp-40h] BYREF
  __int64 v27; // [rsp+108h] [rbp-38h] BYREF
  __int64 v28; // [rsp+110h] [rbp-30h] BYREF
  __int64 v29; // [rsp+118h] [rbp-28h] BYREF
  __int64 v30; // [rsp+120h] [rbp-20h] BYREF
  __int64 v31; // [rsp+128h] [rbp-18h] BYREF
  __int64 v32; // [rsp+130h] [rbp-10h] BYREF
  char v33[32]; // [rsp+140h] [rbp+0h] BYREF
  __int64 *v34; // [rsp+160h] [rbp+20h]
  int v35; // [rsp+168h] [rbp+28h]
  int v36; // [rsp+16Ch] [rbp+2Ch]
  int *v37; // [rsp+170h] [rbp+30h]
  int v38; // [rsp+178h] [rbp+38h]
  int v39; // [rsp+17Ch] [rbp+3Ch]
  DWORD *v40; // [rsp+180h] [rbp+40h]
  int v41; // [rsp+188h] [rbp+48h]
  int v42; // [rsp+18Ch] [rbp+4Ch]
  _QWORD *v43; // [rsp+190h] [rbp+50h]
  int v44; // [rsp+198h] [rbp+58h]
  int v45; // [rsp+19Ch] [rbp+5Ch]
  int *v46; // [rsp+1A0h] [rbp+60h]
  int v47; // [rsp+1A8h] [rbp+68h]
  int v48; // [rsp+1ACh] [rbp+6Ch]
  _DWORD *v49; // [rsp+1B0h] [rbp+70h]
  int v50; // [rsp+1B8h] [rbp+78h]
  int v51; // [rsp+1BCh] [rbp+7Ch]

  v3 = *((_QWORD *)this + 34);
  v7 = *(_DWORD *)(v3 + 72);
  if ( v7 >= 0 || v7 != *(_DWORD *)(v3 + 88) || (v8 = v3 + 80, v3 == -80) )
  {
    wil::ActivityBase<WinlogonProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::zInternalStop(this);
    v13 = WinlogonProvider::Provider();
    v14 = (__int64)v13;
    if ( *(_DWORD *)v13 > 5u && tlgKeywordOn((__int64)v13, 0x800000000000LL) )
    {
      v20[0] = a3;
      v24[0] = 0x1000000LL;
      v19 = a2;
      CurrentThreadId = GetCurrentThreadId();
      v16 = *((_QWORD *)this + 34);
      v51 = 0;
      v48 = 0;
      v45 = 0;
      v42 = 0;
      v39 = 0;
      v36 = 0;
      v18 = CurrentThreadId;
      v17 = *(_DWORD *)(v16 + 72);
      v49 = v20;
      v46 = &v19;
      v43 = v24;
      v40 = &v18;
      v37 = &v17;
      v34 = &v23;
      v50 = 4;
      v47 = 4;
      v41 = 4;
      v38 = 4;
      v23 = 0x1000000LL;
      v44 = 8;
      v35 = 8;
      tlgWriteTransfer_EtwEventWriteTransfer(
        v14,
        byte_1400CD636,
        (const GUID *)(v16 + 8),
        0LL,
        8u,
        (PEVENT_DATA_DESCRIPTOR)v33);
    }
  }
  else
  {
    wil::ActivityBase<WinlogonProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::zInternalStop(this);
    v9 = WinlogonProvider::Provider();
    if ( *(_DWORD *)v9 > 5u && tlgKeywordOn((__int64)v9, 0x800000000000LL) )
    {
      v25 = *(_QWORD *)(v8 + 120);
      v26 = *(_QWORD *)(v8 + 112);
      v12 = *((_QWORD *)this + 34);
      v21 = *(_DWORD *)(v8 + 104);
      v27 = *(_QWORD *)(v8 + 96);
      v28 = *(_QWORD *)(v8 + 88);
      v22 = *(_DWORD *)(v8 + 80);
      v29 = *(_QWORD *)(v8 + 72);
      v17 = *(_DWORD *)(v8 + 32);
      v30 = *(_QWORD *)(v8 + 24);
      v18 = *(_DWORD *)v8;
      v31 = *(_QWORD *)(v8 + 128);
      v19 = *(_DWORD *)(v8 + 64);
      v32 = *(_QWORD *)(v8 + 56);
      v20[0] = *(_DWORD *)(v8 + 8);
      v20[1] = a3;
      v20[2] = a2;
      v24[1] = 0x1000000LL;
      v23 = 0x1000000LL;
      v24[0] = 0x1000000LL;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
        v10,
        (__int64)&unk_1400CD4EB,
        v12 + 8,
        v11,
        (__int64)v24,
        (__int64)&v23,
        (__int64)v20,
        &v32,
        (__int64)&v19,
        &v31,
        (__int64)&v18,
        &v30,
        (__int64)&v17,
        &v29,
        (__int64)&v22,
        &v28,
        &v27,
        (__int64)&v21,
        &v26,
        &v25);
    }
  }
  wil::ActivityBase<WinlogonProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::IgnoreCurrentThread((__int64)this);
}
