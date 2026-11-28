/*
 * XREFs of ?Stop@Mitigated@KeyboardOcclusionMitigationTelemetry@@QEAAXUtagRECT@@0000PEBGW4IHM_DISPLAY_MODE@@_N33333@Z @ 0x18024E2B0
 * Callers:
 *     ?_MitigateWindow@CKeyboardOcclusionMitigation@@AEAA_NPEAUHWND__@@@Z @ 0x18008EA5C (-_MitigateWindow@CKeyboardOcclusionMitigation@@AEAA_NPEAUHWND__@@@Z.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U1@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapSz@D@@U2@U3@U2@U?$_tlgWrapSz@G@@U2@U3@U2@U3@U4@U2@U3@U4@U1@U2@U2@U2@U2@U2@U2@U2@U2@U2@U2@U2@U2@U2@U2@U2@U2@U2@U2@U2@U2@U4@U2@U?$_tlgWrapperByVal@$00@@U5@U5@U5@U2@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@3AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapSz@D@@454AEBU?$_tlgWrapSz@G@@4545645634444444444444444444464AEBU?$_tlgWrapperByVal@$00@@77744@Z @ 0x180005814 (--$Write@U-$_tlgWrapperByVal@$07@@U1@U-$_tlgWrapperByVal@$03@@U-$_tlgWrapSz@D@@U2@U_ea_180005814.c)
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@U2@U1@U2@U2@U2@U2@U2@U2@U2@U2@U2@U2@U2@U2@U2@U2@U2@U2@U2@U2@U2@U2@U?$_tlgWrapSz@G@@U2@U?$_tlgWrapperByVal@$00@@U4@U4@U4@U2@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@4344444444444444444444AEBU?$_tlgWrapSz@G@@4AEBU?$_tlgWrapperByVal@$00@@66644@Z @ 0x180005DB0 (--$Write@U-$_tlgWrapperByVal@$07@@U-$_tlgWrapperByVal@$03@@U2@U1@U2@U2@U2@U2@U2@U2@U2@U2@U2@U2@U.c)
 *     ?zInternalStop@?$ActivityBase@VShellExperienceDispatcherLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x1800158D0 (-zInternalStop@-$ActivityBase@VShellExperienceDispatcherLogging@@$0A@$0A@$04$0A@U_TlgReflectorTa.c)
 *     _tlgKeywordOn @ 0x18004110C (_tlgKeywordOn.c)
 *     ?Provider@KeyboardOcclusionMitigationLogging@@SAPEBU_tlgProvider_t@@XZ @ 0x1800AD298 (-Provider@KeyboardOcclusionMitigationLogging@@SAPEBU_tlgProvider_t@@XZ.c)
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
  __int64 v23; // r9
  const CHAR *v24; // rax
  __int64 v25; // r8
  __int64 v26; // rcx
  const struct _tlgProvider_t *v27; // rax
  __int64 v28; // rdi
  DWORD CurrentThreadId; // eax
  __int64 v30; // r8
  int v31; // eax
  __int64 v32; // r9
  char v33; // [rsp+198h] [rbp-80h] BYREF
  char v34; // [rsp+199h] [rbp-7Fh] BYREF
  _BYTE v35[2]; // [rsp+19Ah] [rbp-7Eh] BYREF
  int v36; // [rsp+19Ch] [rbp-7Ch] BYREF
  int v37; // [rsp+1A0h] [rbp-78h] BYREF
  int v38; // [rsp+1A4h] [rbp-74h] BYREF
  int v39; // [rsp+1A8h] [rbp-70h] BYREF
  int v40; // [rsp+1ACh] [rbp-6Ch] BYREF
  DWORD v41; // [rsp+1B0h] [rbp-68h] BYREF
  int v42; // [rsp+1B4h] [rbp-64h] BYREF
  int v43; // [rsp+1B8h] [rbp-60h] BYREF
  int v44; // [rsp+1BCh] [rbp-5Ch] BYREF
  int v45; // [rsp+1C0h] [rbp-58h] BYREF
  int v46; // [rsp+1C4h] [rbp-54h] BYREF
  int v47; // [rsp+1C8h] [rbp-50h] BYREF
  int v48; // [rsp+1CCh] [rbp-4Ch] BYREF
  int v49; // [rsp+1D0h] [rbp-48h] BYREF
  int v50; // [rsp+1D4h] [rbp-44h] BYREF
  int v51; // [rsp+1D8h] [rbp-40h] BYREF
  int v52; // [rsp+1DCh] [rbp-3Ch] BYREF
  int v53; // [rsp+1E0h] [rbp-38h] BYREF
  int v54; // [rsp+1E4h] [rbp-34h] BYREF
  int v55; // [rsp+1E8h] [rbp-30h] BYREF
  int v56; // [rsp+1ECh] [rbp-2Ch] BYREF
  int v57; // [rsp+1F0h] [rbp-28h] BYREF
  int v58; // [rsp+1F4h] [rbp-24h] BYREF
  int v59; // [rsp+1F8h] [rbp-20h] BYREF
  int v60; // [rsp+1FCh] [rbp-1Ch] BYREF
  int v61; // [rsp+200h] [rbp-18h] BYREF
  int v62; // [rsp+204h] [rbp-14h] BYREF
  int v63; // [rsp+208h] [rbp-10h] BYREF
  int v64; // [rsp+20Ch] [rbp-Ch] BYREF
  const WCHAR *v65; // [rsp+210h] [rbp-8h] BYREF
  const CHAR *v66; // [rsp+218h] [rbp+0h] BYREF
  __int64 v67; // [rsp+220h] [rbp+8h] BYREF
  const WCHAR *v68; // [rsp+228h] [rbp+10h] BYREF
  const WCHAR *v69; // [rsp+230h] [rbp+18h] BYREF
  const CHAR *v70; // [rsp+238h] [rbp+20h] BYREF
  const WCHAR *v71; // [rsp+240h] [rbp+28h] BYREF
  const CHAR *v72; // [rsp+248h] [rbp+30h] BYREF
  __int64 v73; // [rsp+250h] [rbp+38h] BYREF
  const WCHAR *v74; // [rsp+258h] [rbp+40h] BYREF
  const CHAR *v75; // [rsp+260h] [rbp+48h] BYREF
  const CHAR *v76; // [rsp+268h] [rbp+50h] BYREF
  char v77; // [rsp+298h] [rbp+80h] BYREF

  v14 = *(int **)(a1 + 272);
  v19 = v14[18];
  if ( v19 >= 0 || v19 != v14[22] || (v20 = v14 + 20, v14 == (int *)-80LL) )
  {
    wil::ActivityBase<ShellExperienceDispatcherLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::zInternalStop(a1);
    v27 = KeyboardOcclusionMitigationLogging::Provider(v26);
    v28 = (__int64)v27;
    if ( *(_DWORD *)v27 > 5u && tlgKeywordOn((__int64)v27, 0x400000000000LL) )
    {
      v39 = a13;
      v77 = a12;
      v35[0] = a11;
      v34 = a10;
      v33 = a9;
      v37 = a8;
      v65 = a7;
      v43 = a14;
      v36 = a6[3];
      v60 = a6[2];
      v59 = a6[1];
      v58 = *a6;
      v57 = a5[3];
      v56 = a5[2];
      v55 = a5[1];
      v54 = *a5;
      v53 = a4[3];
      v52 = a4[2];
      v51 = a4[1];
      v50 = *a4;
      v49 = a3[3];
      v48 = a3[2];
      v47 = a3[1];
      v46 = *a3;
      v45 = a2[3];
      v44 = a2[2];
      v38 = a2[1];
      v42 = *a2;
      v67 = 0x1000000LL;
      CurrentThreadId = GetCurrentThreadId();
      v30 = *(_QWORD *)(a1 + 272);
      v41 = CurrentThreadId;
      v31 = *(_DWORD *)(v30 + 72);
      v66 = 0LL;
      v40 = v31;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
        v28,
        (__int64)&unk_18046EBF2,
        v30 + 8,
        v32,
        (__int64)&v66,
        (__int64)&v40,
        (__int64)&v41,
        (__int64)&v67,
        (__int64)&v42,
        (__int64)&v38,
        (__int64)&v44,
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
        (__int64)&v36,
        &v65,
        (__int64)&v37,
        (__int64)&v33,
        (__int64)&v34,
        (__int64)v35,
        (__int64)&v77,
        (__int64)&v39,
        (__int64)&v43);
    }
  }
  else
  {
    wil::ActivityBase<ShellExperienceDispatcherLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::zInternalStop(a1);
    v22 = KeyboardOcclusionMitigationLogging::Provider(v21);
    if ( *(_DWORD *)v22 > 5u && tlgKeywordOn((__int64)v22, 0x400000000000LL) )
    {
      v62 = a13;
      v77 = a12;
      v33 = a11;
      v34 = a10;
      v35[0] = a9;
      v64 = a8;
      v68 = a7;
      v61 = a14;
      v63 = a6[3];
      v40 = a6[2];
      v41 = a6[1];
      v42 = *a6;
      v38 = a5[3];
      v44 = a5[2];
      v45 = a5[1];
      v46 = *a5;
      v47 = a4[3];
      v48 = a4[2];
      v49 = a4[1];
      v50 = *a4;
      v51 = a3[3];
      v52 = a3[2];
      v53 = a3[1];
      v54 = *a3;
      v55 = a2[3];
      v56 = a2[2];
      v57 = a2[1];
      v58 = *a2;
      v69 = (const WCHAR *)*((_QWORD *)v20 + 15);
      v70 = (const CHAR *)*((_QWORD *)v20 + 14);
      v59 = v20[26];
      v71 = (const WCHAR *)*((_QWORD *)v20 + 12);
      v72 = (const CHAR *)*((_QWORD *)v20 + 11);
      v60 = v20[20];
      v76 = (const CHAR *)*((_QWORD *)v20 + 9);
      v36 = v20[8];
      v74 = (const WCHAR *)*((_QWORD *)v20 + 3);
      v37 = *v20;
      v24 = (const CHAR *)*((_QWORD *)v20 + 16);
      v73 = 0x1000000LL;
      v75 = v24;
      v39 = v20[16];
      v66 = (const CHAR *)*((_QWORD *)v20 + 7);
      v43 = v20[2];
      v65 = 0LL;
      v25 = *(_QWORD *)(a1 + 272) + 8LL;
      v67 = 0x1000000LL;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
        v23,
        (__int64)&unk_18046EDDF,
        v25,
        v23,
        (__int64)&v65,
        (__int64)&v67,
        (__int64)&v43,
        &v66,
        (__int64)&v39,
        &v75,
        (__int64)&v37,
        &v74,
        (__int64)&v36,
        &v76,
        (__int64)&v60,
        &v72,
        &v71,
        (__int64)&v59,
        &v70,
        &v69,
        (__int64)&v73,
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
        (__int64)&v44,
        (__int64)&v38,
        (__int64)&v42,
        (__int64)&v41,
        (__int64)&v40,
        (__int64)&v63,
        &v68,
        (__int64)&v64,
        (__int64)v35,
        (__int64)&v34,
        (__int64)&v33,
        (__int64)&v77,
        (__int64)&v62,
        (__int64)&v61);
    }
  }
  wil::ActivityBase<NotesManagerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::IgnoreCurrentThread(a1);
}
