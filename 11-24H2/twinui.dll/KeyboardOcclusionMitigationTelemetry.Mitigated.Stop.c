/*
 * XREFs of ?Stop@Mitigated@KeyboardOcclusionMitigationTelemetry@@QEAAXUtagRECT@@0000PEBGW4IHM_DISPLAY_MODE@@_N33333@Z
 * Callers:
 *     ?_MitigateWindow@CKeyboardOcclusionMitigation@@AEAA_NPEAUHWND__@@@Z
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U1@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapSz@D@@U2@U3@U2@U?$_tlgWrapSz@G@@U2@U3@U2@U3@U4@U2@U3@U4@U1@U2@U2@U2@U2@U2@U2@U2@U2@U2@U2@U2@U2@U2@U2@U2@U2@U2@U2@U2@U2@U4@U2@U?$_tlgWrapperByVal@$00@@U5@U5@U5@U2@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@3AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapSz@D@@454AEBU?$_tlgWrapSz@G@@4545645634444444444444444444464AEBU?$_tlgWrapperByVal@$00@@77744@Z
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@U2@U1@U2@U2@U2@U2@U2@U2@U2@U2@U2@U2@U2@U2@U2@U2@U2@U2@U2@U2@U2@U2@U?$_tlgWrapSz@G@@U2@U?$_tlgWrapperByVal@$00@@U4@U4@U4@U2@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@4344444444444444444444AEBU?$_tlgWrapSz@G@@4AEBU?$_tlgWrapperByVal@$00@@66644@Z
 *     ?IgnoreCurrentThread@?$ActivityBase@VNotesManagerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ
 *     ?Provider@KeyboardOcclusionMitigationLogging@@SAPEBU_tlgProvider_t@@XZ
 *     ?zInternalStop@?$ActivityBase@VShellExperienceDispatcherLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ
 *     _tlgKeywordOn
 */

void __fastcall KeyboardOcclusionMitigationTelemetry::Mitigated::Stop(
        __int64 a1,
        int *a2,
        int *a3,
        int *a4,
        int *a5,
        int *a6,
        const WCHAR *a7,
        int a8,
        char a9,
        char a10,
        char a11,
        char a12,
        unsigned __int8 a13,
        unsigned __int8 a14)
{
  int *v14; // rax
  int v19; // ecx
  int *v20; // rdi
  __int64 v21; // rcx
  const struct _tlgProvider_t *v22; // rax
  __int64 v23; // r8
  __int64 v24; // r9
  const CHAR *v25; // rax
  const GUID *v26; // r8
  __int64 v27; // rcx
  const struct _tlgProvider_t *v28; // rax
  __int64 v29; // rdi
  DWORD CurrentThreadId; // eax
  __int64 v31; // r8
  int v32; // eax
  __int64 v33; // r9
  char v34; // [rsp+198h] [rbp-80h] BYREF
  char v35; // [rsp+199h] [rbp-7Fh] BYREF
  _BYTE v36[2]; // [rsp+19Ah] [rbp-7Eh] BYREF
  int v37; // [rsp+19Ch] [rbp-7Ch] BYREF
  int v38; // [rsp+1A0h] [rbp-78h] BYREF
  int v39; // [rsp+1A4h] [rbp-74h] BYREF
  int v40; // [rsp+1A8h] [rbp-70h] BYREF
  int v41; // [rsp+1ACh] [rbp-6Ch] BYREF
  DWORD v42; // [rsp+1B0h] [rbp-68h] BYREF
  int v43; // [rsp+1B4h] [rbp-64h] BYREF
  int v44; // [rsp+1B8h] [rbp-60h] BYREF
  int v45; // [rsp+1BCh] [rbp-5Ch] BYREF
  int v46; // [rsp+1C0h] [rbp-58h] BYREF
  int v47; // [rsp+1C4h] [rbp-54h] BYREF
  int v48; // [rsp+1C8h] [rbp-50h] BYREF
  int v49; // [rsp+1CCh] [rbp-4Ch] BYREF
  int v50; // [rsp+1D0h] [rbp-48h] BYREF
  int v51; // [rsp+1D4h] [rbp-44h] BYREF
  int v52; // [rsp+1D8h] [rbp-40h] BYREF
  int v53; // [rsp+1DCh] [rbp-3Ch] BYREF
  int v54; // [rsp+1E0h] [rbp-38h] BYREF
  int v55; // [rsp+1E4h] [rbp-34h] BYREF
  int v56; // [rsp+1E8h] [rbp-30h] BYREF
  int v57; // [rsp+1ECh] [rbp-2Ch] BYREF
  int v58; // [rsp+1F0h] [rbp-28h] BYREF
  int v59; // [rsp+1F4h] [rbp-24h] BYREF
  int v60; // [rsp+1F8h] [rbp-20h] BYREF
  int v61; // [rsp+1FCh] [rbp-1Ch] BYREF
  int v62; // [rsp+200h] [rbp-18h] BYREF
  int v63; // [rsp+204h] [rbp-14h] BYREF
  int v64; // [rsp+208h] [rbp-10h] BYREF
  int v65; // [rsp+20Ch] [rbp-Ch] BYREF
  const WCHAR *v66; // [rsp+210h] [rbp-8h] BYREF
  const CHAR *v67; // [rsp+218h] [rbp+0h] BYREF
  __int64 v68; // [rsp+220h] [rbp+8h] BYREF
  const WCHAR *v69; // [rsp+228h] [rbp+10h] BYREF
  const WCHAR *v70; // [rsp+230h] [rbp+18h] BYREF
  const CHAR *v71; // [rsp+238h] [rbp+20h] BYREF
  const WCHAR *v72; // [rsp+240h] [rbp+28h] BYREF
  const CHAR *v73; // [rsp+248h] [rbp+30h] BYREF
  __int64 v74; // [rsp+250h] [rbp+38h] BYREF
  const WCHAR *v75; // [rsp+258h] [rbp+40h] BYREF
  const CHAR *v76; // [rsp+260h] [rbp+48h] BYREF
  const CHAR *v77; // [rsp+268h] [rbp+50h] BYREF
  char v78; // [rsp+298h] [rbp+80h] BYREF

  v14 = *(int **)(a1 + 272);
  v19 = v14[18];
  if ( v19 >= 0 || v19 != v14[22] || (v20 = v14 + 20, v14 == (int *)-80LL) )
  {
    wil::ActivityBase<ShellExperienceDispatcherLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::zInternalStop(a1);
    v28 = KeyboardOcclusionMitigationLogging::Provider(v27);
    v29 = (__int64)v28;
    if ( *(_DWORD *)v28 > 5u && tlgKeywordOn((__int64)v28, 0x400000000000LL) )
    {
      v40 = a13;
      v78 = a12;
      v36[0] = a11;
      v35 = a10;
      v34 = a9;
      v38 = a8;
      v66 = a7;
      v44 = a14;
      v37 = a6[3];
      v61 = a6[2];
      v60 = a6[1];
      v59 = *a6;
      v58 = a5[3];
      v57 = a5[2];
      v56 = a5[1];
      v55 = *a5;
      v54 = a4[3];
      v53 = a4[2];
      v52 = a4[1];
      v51 = *a4;
      v50 = a3[3];
      v49 = a3[2];
      v48 = a3[1];
      v47 = *a3;
      v46 = a2[3];
      v45 = a2[2];
      v39 = a2[1];
      v43 = *a2;
      v68 = 0x1000000LL;
      CurrentThreadId = GetCurrentThreadId();
      v31 = *(_QWORD *)(a1 + 272);
      v42 = CurrentThreadId;
      v32 = *(_DWORD *)(v31 + 72);
      v67 = 0LL;
      v41 = v32;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
        v29,
        byte_18046EBF2,
        (const GUID *)(v31 + 8),
        v33,
        (__int64)&v67,
        (__int64)&v41,
        (__int64)&v42,
        (__int64)&v68,
        (__int64)&v43,
        (__int64)&v39,
        (__int64)&v45,
        (__int64)&v46,
        (__int64)&v47,
        (__int64)&v48,
        (__int64)&v49,
        (__int64)&v50,
        (__int64)&v51,
        (__int64)&v52,
        (__int64)&v53,
        (__int64)&v54,
        (__int64)&v55,
        (__int64)&v56,
        (__int64)&v57,
        (__int64)&v58,
        (__int64)&v59,
        (__int64)&v60,
        (__int64)&v61,
        (__int64)&v37,
        &v66,
        (__int64)&v38,
        (__int64)&v34,
        (__int64)&v35,
        (__int64)v36,
        (__int64)&v78,
        (__int64)&v40,
        (__int64)&v44);
    }
  }
  else
  {
    wil::ActivityBase<ShellExperienceDispatcherLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::zInternalStop(a1);
    v22 = KeyboardOcclusionMitigationLogging::Provider(v21);
    if ( *(_DWORD *)v22 > 5u && tlgKeywordOn((__int64)v22, 0x400000000000LL, v23, v22) )
    {
      v63 = a13;
      v78 = a12;
      v34 = a11;
      v35 = a10;
      v36[0] = a9;
      v65 = a8;
      v69 = a7;
      v62 = a14;
      v64 = a6[3];
      v41 = a6[2];
      v42 = a6[1];
      v43 = *a6;
      v39 = a5[3];
      v45 = a5[2];
      v46 = a5[1];
      v47 = *a5;
      v48 = a4[3];
      v49 = a4[2];
      v50 = a4[1];
      v51 = *a4;
      v52 = a3[3];
      v53 = a3[2];
      v54 = a3[1];
      v55 = *a3;
      v56 = a2[3];
      v57 = a2[2];
      v58 = a2[1];
      v59 = *a2;
      v70 = (const WCHAR *)*((_QWORD *)v20 + 15);
      v71 = (const CHAR *)*((_QWORD *)v20 + 14);
      v60 = v20[26];
      v72 = (const WCHAR *)*((_QWORD *)v20 + 12);
      v73 = (const CHAR *)*((_QWORD *)v20 + 11);
      v61 = v20[20];
      v77 = (const CHAR *)*((_QWORD *)v20 + 9);
      v37 = v20[8];
      v75 = (const WCHAR *)*((_QWORD *)v20 + 3);
      v38 = *v20;
      v25 = (const CHAR *)*((_QWORD *)v20 + 16);
      v74 = 0x1000000LL;
      v76 = v25;
      v40 = v20[16];
      v67 = (const CHAR *)*((_QWORD *)v20 + 7);
      v44 = v20[2];
      v66 = 0LL;
      v26 = (const GUID *)(*(_QWORD *)(a1 + 272) + 8LL);
      v68 = 0x1000000LL;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
        v24,
        byte_18046EDDF,
        v26,
        v24,
        (__int64)&v66,
        (__int64)&v68,
        (__int64)&v44,
        &v67,
        (__int64)&v40,
        &v76,
        (__int64)&v38,
        &v75,
        (__int64)&v37,
        &v77,
        (__int64)&v61,
        &v73,
        &v72,
        (__int64)&v60,
        &v71,
        &v70,
        (__int64)&v74,
        (__int64)&v59,
        (__int64)&v58,
        (__int64)&v57,
        (__int64)&v56,
        (__int64)&v55,
        (__int64)&v54,
        (__int64)&v53,
        (__int64)&v52,
        (__int64)&v51,
        (__int64)&v50,
        (__int64)&v49,
        (__int64)&v48,
        (__int64)&v47,
        (__int64)&v46,
        (__int64)&v45,
        (__int64)&v39,
        (__int64)&v43,
        (__int64)&v42,
        (__int64)&v41,
        (__int64)&v64,
        &v69,
        (__int64)&v65,
        (__int64)v36,
        (__int64)&v35,
        (__int64)&v34,
        (__int64)&v78,
        (__int64)&v63,
        (__int64)&v62);
    }
  }
  wil::ActivityBase<NotesManagerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::IgnoreCurrentThread(a1);
}
