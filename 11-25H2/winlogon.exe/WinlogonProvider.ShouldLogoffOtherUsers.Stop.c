/*
 * XREFs of ?Stop@ShouldLogoffOtherUsers@WinlogonProvider@@QEAAX_N@Z
 * Callers:
 *     ?ShouldLogoffOtherUsers@@YA_N_NPEAVCUser@@@Z
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U1@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapSz@D@@U2@U3@U2@U?$_tlgWrapSz@G@@U2@U3@U2@U3@U4@U2@U3@U4@U1@U?$_tlgWrapperByVal@$00@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@3AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapSz@D@@454AEBU?$_tlgWrapSz@G@@454564563AEBU?$_tlgWrapperByVal@$00@@@Z
 *     ?GetFailureInfo@?$ActivityBase@VWinlogonProvider@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAPEBUFailureInfo@2@XZ
 *     ?GetResult@?$ActivityBase@VWinlogonProvider@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEBAJXZ
 *     ?Id@?$ActivityBase@VWinlogonProvider@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEBAPEBU_GUID@@XZ
 *     ?IgnoreCurrentThread@?$ActivityBase@VWinlogonProvider@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ
 *     ?Provider@WinlogonProvider@@SAPEBU_tlgProvider_t@@XZ
 *     ?zInternalStop@?$ActivityBase@VWinlogonProvider@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     _tlgWriteTransfer_EtwEventWriteTransfer
 */

void __fastcall WinlogonProvider::ShouldLogoffOtherUsers::Stop(WinlogonProvider::ShouldLogoffOtherUsers *this, char a2)
{
  __int64 FailureInfo; // rdi
  const struct _tlgProvider_t *v5; // rax
  __int64 v6; // r8
  DWORD v7; // eax
  const GUID *v8; // rax
  __int64 v9; // r9
  const struct _tlgProvider_t *v10; // rax
  __int64 v11; // rdi
  __int64 v12; // rcx
  const GUID *v13; // rax
  _BYTE v14[4]; // [rsp+B0h] [rbp-80h] BYREF
  int Result; // [rsp+B4h] [rbp-7Ch] BYREF
  DWORD CurrentThreadId; // [rsp+B8h] [rbp-78h] BYREF
  int v17; // [rsp+BCh] [rbp-74h] BYREF
  int v18; // [rsp+C0h] [rbp-70h] BYREF
  int v19; // [rsp+C4h] [rbp-6Ch] BYREF
  int v20; // [rsp+C8h] [rbp-68h] BYREF
  __int64 v21; // [rsp+D0h] [rbp-60h] BYREF
  __int64 v22; // [rsp+D8h] [rbp-58h] BYREF
  __int64 v23; // [rsp+E0h] [rbp-50h] BYREF
  const BYTE *v24; // [rsp+E8h] [rbp-48h] BYREF
  const unsigned __int16 *v25; // [rsp+F0h] [rbp-40h] BYREF
  const BYTE *v26; // [rsp+F8h] [rbp-38h] BYREF
  const unsigned __int16 *v27; // [rsp+100h] [rbp-30h] BYREF
  const unsigned __int16 *v28; // [rsp+108h] [rbp-28h] BYREF
  const BYTE *v29; // [rsp+110h] [rbp-20h] BYREF
  const unsigned __int16 *v30; // [rsp+118h] [rbp-18h] BYREF
  const unsigned __int16 *v31; // [rsp+120h] [rbp-10h] BYREF
  _EVENT_DATA_DESCRIPTOR v32; // [rsp+130h] [rbp+0h] BYREF
  __int64 *v33; // [rsp+150h] [rbp+20h]
  int v34; // [rsp+158h] [rbp+28h]
  int v35; // [rsp+15Ch] [rbp+2Ch]
  int *p_Result; // [rsp+160h] [rbp+30h]
  int v37; // [rsp+168h] [rbp+38h]
  int v38; // [rsp+16Ch] [rbp+3Ch]
  DWORD *p_CurrentThreadId; // [rsp+170h] [rbp+40h]
  int v40; // [rsp+178h] [rbp+48h]
  int v41; // [rsp+17Ch] [rbp+4Ch]
  __int64 *v42; // [rsp+180h] [rbp+50h]
  int v43; // [rsp+188h] [rbp+58h]
  int v44; // [rsp+18Ch] [rbp+5Ch]
  _BYTE *v45; // [rsp+190h] [rbp+60h]
  int v46; // [rsp+198h] [rbp+68h]
  int v47; // [rsp+19Ch] [rbp+6Ch]

  FailureInfo = wil::ActivityBase<WinlogonProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::GetFailureInfo((__int64)this);
  if ( FailureInfo )
  {
    wil::ActivityBase<WinlogonProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::zInternalStop((__int64)this);
    v5 = WinlogonProvider::Provider();
    if ( *(_DWORD *)v5 > 5u && tlgKeywordOn((__int64)v5, 0x400000000000LL, v6, v5) )
    {
      v24 = *(const BYTE **)(FailureInfo + 120);
      v25 = *(const unsigned __int16 **)(FailureInfo + 112);
      v17 = *(_DWORD *)(FailureInfo + 104);
      v26 = *(const BYTE **)(FailureInfo + 96);
      v27 = *(const unsigned __int16 **)(FailureInfo + 88);
      v18 = *(_DWORD *)(FailureInfo + 80);
      v28 = *(const unsigned __int16 **)(FailureInfo + 72);
      v19 = *(_DWORD *)(FailureInfo + 32);
      v29 = *(const BYTE **)(FailureInfo + 24);
      v20 = *(_DWORD *)FailureInfo;
      v30 = *(const unsigned __int16 **)(FailureInfo + 128);
      Result = *(_DWORD *)(FailureInfo + 64);
      v31 = *(const unsigned __int16 **)(FailureInfo + 56);
      v7 = *(_DWORD *)(FailureInfo + 8);
      v14[0] = a2;
      CurrentThreadId = v7;
      v23 = 0x1000000LL;
      v21 = 0x1000000LL;
      v22 = 0x1000000LL;
      v8 = (const GUID *)wil::ActivityBase<WinlogonProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Id((__int64)this);
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<8>,_tlgWrapperByVal<1>>(
        v9,
        byte_1400CDA71,
        v8,
        v9,
        (__int64)&v22,
        (__int64)&v21,
        (__int64)&CurrentThreadId,
        &v31,
        (__int64)&Result,
        &v30,
        (__int64)&v20,
        &v29,
        (__int64)&v19,
        &v28,
        (__int64)&v18,
        &v27,
        &v26,
        (__int64)&v17,
        &v25,
        &v24,
        (__int64)&v23,
        (__int64)v14);
    }
  }
  else
  {
    wil::ActivityBase<WinlogonProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::zInternalStop((__int64)this);
    v10 = WinlogonProvider::Provider();
    v11 = (__int64)v10;
    if ( *(_DWORD *)v10 > 5u && tlgKeywordOn((__int64)v10, 0x400000000000LL) )
    {
      v14[0] = a2;
      v22 = 0x1000000LL;
      CurrentThreadId = GetCurrentThreadId();
      Result = wil::ActivityBase<WinlogonProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::GetResult((__int64)this);
      v21 = 0x1000000LL;
      v13 = (const GUID *)wil::ActivityBase<WinlogonProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Id(v12);
      v47 = 0;
      v44 = 0;
      v41 = 0;
      v38 = 0;
      v35 = 0;
      v45 = v14;
      v43 = 8;
      v42 = &v22;
      p_CurrentThreadId = &CurrentThreadId;
      p_Result = &Result;
      v33 = &v21;
      v40 = 4;
      v37 = 4;
      v34 = 8;
      v46 = 1;
      tlgWriteTransfer_EtwEventWriteTransfer(v11, byte_1400CDBC8, v13, 0LL, 7u, &v32);
    }
  }
  wil::ActivityBase<WinlogonProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::IgnoreCurrentThread((__int64)this);
}
