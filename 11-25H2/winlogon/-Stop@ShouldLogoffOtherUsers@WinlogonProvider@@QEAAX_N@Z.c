/*
 * XREFs of ?Stop@ShouldLogoffOtherUsers@WinlogonProvider@@QEAAX_N@Z @ 0x14009CC1C
 * Callers:
 *     ?ShouldLogoffOtherUsers@@YA_N_NPEAVCUser@@@Z @ 0x14009C938 (-ShouldLogoffOtherUsers@@YA_N_NPEAVCUser@@@Z.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U1@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapSz@D@@U2@U3@U2@U?$_tlgWrapSz@G@@U2@U3@U2@U3@U4@U2@U3@U4@U1@U?$_tlgWrapperByVal@$00@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@3AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapSz@D@@454AEBU?$_tlgWrapSz@G@@454564563AEBU?$_tlgWrapperByVal@$00@@@Z @ 0x140002E08 (--$Write@U-$_tlgWrapperByVal@$07@@U1@U-$_tlgWrapperByVal@$03@@U-$_tlgWrapSz@D@@U2@U_ea_140002E08.c)
 *     _tlgKeywordOn @ 0x14002D730 (_tlgKeywordOn.c)
 *     _tlgWriteTransfer_EtwEventWriteTransfer @ 0x140031680 (_tlgWriteTransfer_EtwEventWriteTransfer.c)
 *     ?Provider@WinlogonProvider@@SAPEBU_tlgProvider_t@@XZ @ 0x140037010 (-Provider@WinlogonProvider@@SAPEBU_tlgProvider_t@@XZ.c)
 *     __security_check_cookie @ 0x140065F10 (__security_check_cookie.c)
 *     ?IgnoreCurrentThread@?$ActivityBase@VWinlogonProvider@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x140080C5C (-IgnoreCurrentThread@-$ActivityBase@VWinlogonProvider@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgRefle.c)
 *     ?zInternalStop@?$ActivityBase@VWinlogonProvider@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x1400892C4 (-zInternalStop@-$ActivityBase@VWinlogonProvider@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTa.c)
 *     ?GetFailureInfo@?$ActivityBase@VWinlogonProvider@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAPEBUFailureInfo@2@XZ @ 0x14009AB8C (-GetFailureInfo@-$ActivityBase@VWinlogonProvider@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorT.c)
 *     ?GetResult@?$ActivityBase@VWinlogonProvider@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEBAJXZ @ 0x14009ABB0 (-GetResult@-$ActivityBase@VWinlogonProvider@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Pa.c)
 *     ?Id@?$ActivityBase@VWinlogonProvider@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEBAPEBU_GUID@@XZ @ 0x14009B97C (-Id@-$ActivityBase@VWinlogonProvider@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsP.c)
 */

void __fastcall WinlogonProvider::ShouldLogoffOtherUsers::Stop(WinlogonProvider::ShouldLogoffOtherUsers *this, char a2)
{
  __int64 FailureInfo; // rdi
  const struct _tlgProvider_t *v5; // rax
  DWORD v6; // eax
  __int64 v7; // rax
  __int64 v8; // r9
  const struct _tlgProvider_t *v9; // rax
  __int64 v10; // rdi
  __int64 v11; // rcx
  const GUID *v12; // rax
  char v13; // [rsp+B0h] [rbp-80h] BYREF
  int Result; // [rsp+B4h] [rbp-7Ch] BYREF
  DWORD CurrentThreadId; // [rsp+B8h] [rbp-78h] BYREF
  int v16; // [rsp+BCh] [rbp-74h] BYREF
  int v17; // [rsp+C0h] [rbp-70h] BYREF
  int v18; // [rsp+C4h] [rbp-6Ch] BYREF
  int v19; // [rsp+C8h] [rbp-68h] BYREF
  __int64 v20; // [rsp+D0h] [rbp-60h] BYREF
  _QWORD v21[2]; // [rsp+D8h] [rbp-58h] BYREF
  __int64 v22; // [rsp+E8h] [rbp-48h] BYREF
  __int64 v23; // [rsp+F0h] [rbp-40h] BYREF
  __int64 v24; // [rsp+F8h] [rbp-38h] BYREF
  __int64 v25; // [rsp+100h] [rbp-30h] BYREF
  __int64 v26; // [rsp+108h] [rbp-28h] BYREF
  __int64 v27; // [rsp+110h] [rbp-20h] BYREF
  __int64 v28; // [rsp+118h] [rbp-18h] BYREF
  __int64 v29; // [rsp+120h] [rbp-10h] BYREF
  _BYTE v30[32]; // [rsp+130h] [rbp+0h] BYREF
  __int64 *v31; // [rsp+150h] [rbp+20h]
  int v32; // [rsp+158h] [rbp+28h]
  int v33; // [rsp+15Ch] [rbp+2Ch]
  int *p_Result; // [rsp+160h] [rbp+30h]
  int v35; // [rsp+168h] [rbp+38h]
  int v36; // [rsp+16Ch] [rbp+3Ch]
  DWORD *p_CurrentThreadId; // [rsp+170h] [rbp+40h]
  int v38; // [rsp+178h] [rbp+48h]
  int v39; // [rsp+17Ch] [rbp+4Ch]
  _QWORD *v40; // [rsp+180h] [rbp+50h]
  int v41; // [rsp+188h] [rbp+58h]
  int v42; // [rsp+18Ch] [rbp+5Ch]
  char *v43; // [rsp+190h] [rbp+60h]
  int v44; // [rsp+198h] [rbp+68h]
  int v45; // [rsp+19Ch] [rbp+6Ch]

  FailureInfo = wil::ActivityBase<WinlogonProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::GetFailureInfo((__int64)this);
  if ( FailureInfo )
  {
    wil::ActivityBase<WinlogonProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::zInternalStop((__int64)this);
    v5 = WinlogonProvider::Provider();
    if ( *(_DWORD *)v5 > 5u && tlgKeywordOn((__int64)v5, 0x400000000000LL) )
    {
      v22 = *(_QWORD *)(FailureInfo + 120);
      v23 = *(_QWORD *)(FailureInfo + 112);
      v16 = *(_DWORD *)(FailureInfo + 104);
      v24 = *(_QWORD *)(FailureInfo + 96);
      v25 = *(_QWORD *)(FailureInfo + 88);
      v17 = *(_DWORD *)(FailureInfo + 80);
      v26 = *(_QWORD *)(FailureInfo + 72);
      v18 = *(_DWORD *)(FailureInfo + 32);
      v27 = *(_QWORD *)(FailureInfo + 24);
      v19 = *(_DWORD *)FailureInfo;
      v28 = *(_QWORD *)(FailureInfo + 128);
      Result = *(_DWORD *)(FailureInfo + 64);
      v29 = *(_QWORD *)(FailureInfo + 56);
      v6 = *(_DWORD *)(FailureInfo + 8);
      v13 = a2;
      CurrentThreadId = v6;
      v21[1] = 0x1000000LL;
      v20 = 0x1000000LL;
      v21[0] = 0x1000000LL;
      v7 = wil::ActivityBase<WinlogonProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Id((__int64)this);
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<8>,_tlgWrapperByVal<1>>(
        v8,
        (__int64)&unk_1400CD8D5,
        v7,
        v8,
        (__int64)v21,
        (__int64)&v20,
        (__int64)&CurrentThreadId,
        &v29,
        (__int64)&Result,
        &v28,
        (__int64)&v19,
        &v27,
        (__int64)&v18,
        &v26,
        (__int64)&v17,
        &v25,
        &v24,
        (__int64)&v16,
        &v23,
        &v22);
    }
  }
  else
  {
    wil::ActivityBase<WinlogonProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::zInternalStop((__int64)this);
    v9 = WinlogonProvider::Provider();
    v10 = (__int64)v9;
    if ( *(_DWORD *)v9 > 5u && tlgKeywordOn((__int64)v9, 0x400000000000LL) )
    {
      v13 = a2;
      v21[0] = 0x1000000LL;
      CurrentThreadId = GetCurrentThreadId();
      Result = wil::ActivityBase<WinlogonProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::GetResult((__int64)this);
      v20 = 0x1000000LL;
      v12 = (const GUID *)wil::ActivityBase<WinlogonProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Id(v11);
      v45 = 0;
      v42 = 0;
      v39 = 0;
      v36 = 0;
      v33 = 0;
      v43 = &v13;
      v41 = 8;
      v40 = v21;
      p_CurrentThreadId = &CurrentThreadId;
      p_Result = &Result;
      v31 = &v20;
      v38 = 4;
      v35 = 4;
      v32 = 8;
      v44 = 1;
      tlgWriteTransfer_EtwEventWriteTransfer(v10, byte_1400CDA2C, v12, 0LL, 7u, (PEVENT_DATA_DESCRIPTOR)v30);
    }
  }
  wil::ActivityBase<WinlogonProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::IgnoreCurrentThread((__int64)this);
}
