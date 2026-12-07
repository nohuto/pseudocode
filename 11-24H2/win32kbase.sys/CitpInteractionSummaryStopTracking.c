/*
 * XREFs of ?CitpInteractionSummaryStopTracking@@YAXPEAU_CIT_INTERACTION_SUMMARY@@I@Z
 * Callers:
 *     ?CitpInteractionSummariesFlush@@YAXPEAU_CIT_IMPACT_CONTEXT@@_N@Z
 *     ?CitpInteractionSummaryDelete@@YAXPEAPEAU_CIT_INTERACTION_SUMMARY@@@Z
 * Callees:
 *     ??$Write@U?$_tlgWrapperByRef@$0BA@@@U?$_tlgWrapperByVal@$00@@U2@U1@U1@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@U4@U4@U4@U4@U4@U?$_tlgWrapperByVal@$01@@U_tlgWrapperBinary@@U5@U5@U5@U5@U5@U5@U5@U5@U5@U5@U5@U5@U5@U5@U5@U5@U5@U5@U2@U5@U4@U4@U4@U4@U4@U5@U5@U4@U5@U5@U5@U5@U4@U4@U3@U4@U3@U3@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByRef@$0BA@@@AEBU?$_tlgWrapperByVal@$00@@433AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@66666AEBU?$_tlgWrapperByVal@$01@@AEBU_tlgWrapperBinary@@77777777777777777747666667767777665655@Z
 *     ??$Write@U?$_tlgWrapSz@G@@U1@U1@U1@U?$_tlgWrapperByVal@$03@@U2@U?$_tlgWrapperByVal@$00@@U3@U3@U?$_tlgWrapperByRef@$0BA@@@U4@U?$_tlgWrapperByVal@$07@@U2@U2@U2@U2@U2@U2@U?$_tlgWrapperByVal@$01@@U_tlgWrapperBinary@@U6@U6@U6@U6@U6@U6@U6@U6@U6@U6@U6@U6@U6@U6@U6@U6@U6@U6@U3@U6@U2@U2@U2@U2@U2@U6@U6@U2@U6@U6@U6@U6@U2@U2@U5@U2@U5@U5@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@G@@333AEBU?$_tlgWrapperByVal@$03@@4AEBU?$_tlgWrapperByVal@$00@@55AEBU?$_tlgWrapperByRef@$0BA@@@6AEBU?$_tlgWrapperByVal@$07@@444444AEBU?$_tlgWrapperByVal@$01@@AEBU_tlgWrapperBinary@@88888888888888888858444448848888447477@Z
 *     ?CitpAudioStatSnapDelta@@YAXPEAU_CIT_AUDIO_STATS@@@Z
 *     ?OnlyCompositionMetrics@@YAHPEBU_CIT_INTERACTION_SUMMARY@@U_CIT_INPUT_TIMES@@@Z
 *     _tlgKeywordOn
 *     UserUnsafeIsProcessDwm
 */

void __fastcall CitpInteractionSummaryStopTracking(struct _CIT_INTERACTION_SUMMARY *a1, __int64 a2, __int64 a3)
{
  int v4; // r14d
  __int64 v5; // rcx
  struct _CIT_INTERACTION_SUMMARY **v6; // rax
  const WCHAR **v7; // r11
  __int64 v8; // rdi
  struct _CIT_AUDIO_STATS *v9; // rcx
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // r8
  _DWORD *v13; // r15
  __int64 UserSessionState; // rax
  __int64 v15; // r8
  int v16; // r12d
  __int64 v17; // rsi
  int v18; // r14d
  __int64 v19; // r10
  __int64 v20; // r9
  bool v21; // zf
  __int128 v22; // xmm0
  __int64 v23; // xmm1_8
  __int16 v24; // ax
  __int64 v25; // r8
  __int64 v26; // r9
  const WCHAR *v27; // r10
  __int64 v28; // r11
  int v29; // eax
  int v30; // eax
  int v31; // eax
  __int64 v32; // r10
  const WCHAR *v33; // r13
  const WCHAR *v34; // rdi
  const WCHAR *v35; // rax
  __int128 v36; // xmm0
  __int64 v37; // xmm1_8
  __int16 v38; // ax
  __int64 v39; // r8
  __int64 v40; // r9
  __int64 v41; // r10
  const WCHAR *v42; // r11
  int v43; // eax
  int v44; // eax
  char v45[2]; // [rsp+1F0h] [rbp-80h] BYREF
  __int16 v46; // [rsp+1F2h] [rbp-7Eh] BYREF
  __int16 v47; // [rsp+1F4h] [rbp-7Ch] BYREF
  __int16 v48; // [rsp+1F6h] [rbp-7Ah] BYREF
  __int16 v49; // [rsp+1F8h] [rbp-78h] BYREF
  __int16 v50; // [rsp+1FAh] [rbp-76h] BYREF
  __int16 v51; // [rsp+1FCh] [rbp-74h] BYREF
  __int16 v52; // [rsp+1FEh] [rbp-72h] BYREF
  __int16 v53; // [rsp+200h] [rbp-70h] BYREF
  __int16 v54; // [rsp+202h] [rbp-6Eh] BYREF
  __int16 v55; // [rsp+204h] [rbp-6Ch] BYREF
  __int16 v56; // [rsp+206h] [rbp-6Ah] BYREF
  __int16 v57; // [rsp+208h] [rbp-68h] BYREF
  __int16 v58; // [rsp+20Ah] [rbp-66h] BYREF
  __int16 v59; // [rsp+20Ch] [rbp-64h] BYREF
  __int16 v60; // [rsp+20Eh] [rbp-62h] BYREF
  __int16 v61; // [rsp+210h] [rbp-60h] BYREF
  __int16 v62; // [rsp+212h] [rbp-5Eh] BYREF
  __int16 v63; // [rsp+214h] [rbp-5Ch] BYREF
  __int16 v64; // [rsp+216h] [rbp-5Ah] BYREF
  __int16 v65; // [rsp+218h] [rbp-58h] BYREF
  __int16 v66; // [rsp+21Ah] [rbp-56h] BYREF
  __int16 v67; // [rsp+21Ch] [rbp-54h] BYREF
  __int16 v68; // [rsp+21Eh] [rbp-52h] BYREF
  __int16 v69; // [rsp+220h] [rbp-50h] BYREF
  __int16 v70; // [rsp+222h] [rbp-4Eh] BYREF
  _WORD v71[2]; // [rsp+224h] [rbp-4Ch] BYREF
  int v72; // [rsp+228h] [rbp-48h] BYREF
  int v73; // [rsp+22Ch] [rbp-44h] BYREF
  int v74; // [rsp+230h] [rbp-40h] BYREF
  int v75; // [rsp+234h] [rbp-3Ch] BYREF
  int v76; // [rsp+238h] [rbp-38h] BYREF
  int v77; // [rsp+23Ch] [rbp-34h] BYREF
  int v78; // [rsp+240h] [rbp-30h] BYREF
  int v79; // [rsp+244h] [rbp-2Ch] BYREF
  int v80; // [rsp+248h] [rbp-28h] BYREF
  int v81; // [rsp+24Ch] [rbp-24h] BYREF
  int v82; // [rsp+250h] [rbp-20h] BYREF
  int v83; // [rsp+254h] [rbp-1Ch] BYREF
  int v84; // [rsp+258h] [rbp-18h] BYREF
  int v85; // [rsp+25Ch] [rbp-14h] BYREF
  int v86; // [rsp+260h] [rbp-10h] BYREF
  const WCHAR *v87; // [rsp+268h] [rbp-8h] BYREF
  __int128 v88; // [rsp+270h] [rbp+0h] BYREF
  __int64 v89; // [rsp+280h] [rbp+10h]
  int v90; // [rsp+288h] [rbp+18h]
  __int16 v91; // [rsp+28Ch] [rbp+1Ch]
  int v92; // [rsp+290h] [rbp+20h] BYREF
  int v93; // [rsp+294h] [rbp+24h] BYREF
  __int64 v94; // [rsp+298h] [rbp+28h] BYREF
  __int64 v95; // [rsp+2A0h] [rbp+30h] BYREF
  __int64 v96; // [rsp+2A8h] [rbp+38h] BYREF
  const WCHAR *v97; // [rsp+2B0h] [rbp+40h] BYREF
  const WCHAR *v98; // [rsp+2B8h] [rbp+48h] BYREF
  __int64 v99; // [rsp+2C0h] [rbp+50h] BYREF
  const WCHAR *v100[2]; // [rsp+2C8h] [rbp+58h] BYREF
  __int64 v101; // [rsp+2D8h] [rbp+68h] BYREF
  __int64 v102[8]; // [rsp+2E0h] [rbp+70h] BYREF
  __int64 v103; // [rsp+330h] [rbp+C0h] BYREF
  char v104; // [rsp+340h] [rbp+D0h] BYREF
  char v105; // [rsp+348h] [rbp+D8h] BYREF

  v4 = a2;
  v5 = *(_QWORD *)a1;
  if ( *(struct _CIT_INTERACTION_SUMMARY **)(v5 + 8) != a1
    || (v6 = (struct _CIT_INTERACTION_SUMMARY **)*((_QWORD *)a1 + 1), *v6 != a1) )
  {
    __fastfail(3u);
  }
  *v6 = (struct _CIT_INTERACTION_SUMMARY *)v5;
  *(_QWORD *)(v5 + 8) = v6;
  v7 = v100;
  *((_QWORD *)a1 + 1) = a1;
  v100[1] = (const WCHAR *)((char *)a1 + 124);
  v8 = 2LL;
  *(_QWORD *)a1 = a1;
  v100[0] = (const WCHAR *)((char *)a1 + 116);
  do
  {
    v9 = (struct _CIT_AUDIO_STATS *)*v7;
    if ( *((_BYTE *)*v7 + 3) )
    {
      CitpAudioStatSnapDelta(v9);
    }
    ++v7;
    --v8;
  }
  while ( v8 );
  v13 = *(_DWORD **)(W32GetUserSessionState(v9, a2, a3) + 20088);
  if ( (v13[3] & 0x10) == 0
    || *((_WORD *)a1 + 57) != 4
    || *((_WORD *)a1 + 54)
    && *((_WORD *)a1 + 55)
    && ((*((_BYTE *)a1 + 100) & 1) != 0
     || !(unsigned int)UserUnsafeIsProcessDwm(**(_QWORD **)(*((_QWORD *)a1 + 3) + 8LL), v10, v12)) )
  {
    if ( (v13[3] & 0x20) == 0
      || (v31 = *((unsigned __int16 *)a1 + 57), (v31 & 8) == 0)
      || (v31 & 0xFFFFFFF3) != 0
      || (v11 = 3LL, *((_WORD *)a1 + 53) >= 3u)
      || *((_WORD *)a1 + 54) && *((_WORD *)a1 + 55) )
    {
      UserSessionState = W32GetUserSessionState(v11, v10, v12);
      v16 = v4 - *((_DWORD *)a1 + 23);
      v17 = *(_QWORD *)(*(_QWORD *)(UserSessionState + 20088) + 32LL);
      v18 = v4 - *(_DWORD *)(v17 + 288);
      v19 = *(_QWORD *)(v17 + 256) + 1LL;
      v20 = *(_QWORD *)(v17 + 280);
      *(_QWORD *)(v17 + 256) = v19;
      v21 = (*((_BYTE *)a1 + 100) & 1) == 0;
      v103 = v19;
      if ( v21 )
      {
        v22 = *((_OWORD *)a1 + 2);
        v90 = *((_DWORD *)a1 + 14);
        v23 = *((_QWORD *)a1 + 6);
        v24 = *((_WORD *)a1 + 30);
        v88 = v22;
        v91 = v24;
        v89 = v23;
        if ( !(unsigned int)OnlyCompositionMetrics((__int64)a1, &v88, v15, v20)
          && (unsigned int)dword_1402AD018 > 5
          && (qword_1402AD028 & 0x800000000800LL) != 0
          && (qword_1402AD030 & 0x800000000800LL) == qword_1402AD030 )
        {
          v97 = (const WCHAR *)*((_QWORD *)a1 + 2);
          v29 = *((_DWORD *)a1 + 31) & 0xFFFFFF;
          v100[0] = (const WCHAR *)0x2000000;
          v85 = v29;
          v30 = *((_DWORD *)a1 + 29) & 0xFFFFFF;
          v98 = v27;
          v84 = v30;
          v71[0] = *((_WORD *)a1 + 53);
          v70 = *((_WORD *)a1 + 56);
          v69 = *((_WORD *)a1 + 55);
          v68 = *((_WORD *)a1 + 54);
          v83 = *((_DWORD *)a1 + 24);
          v67 = *((_WORD *)a1 + 28);
          v66 = *((_WORD *)a1 + 52);
          v82 = *(_DWORD *)(v17 + 292);
          v81 = v13[3];
          v80 = v13[5];
          v79 = v13[4];
          v78 = v13[2];
          v65 = *((_WORD *)a1 + 35);
          LOBYTE(v103) = *((_BYTE *)a1 + 72);
          v64 = *((_WORD *)a1 + 34);
          v63 = *((_WORD *)a1 + 33);
          v62 = *((_WORD *)a1 + 32);
          v61 = *((_WORD *)a1 + 31);
          v60 = *((_WORD *)a1 + 22);
          v59 = *((_WORD *)a1 + 30);
          v58 = *((_WORD *)a1 + 29) + v59;
          v57 = *((_WORD *)a1 + 27);
          v56 = *((_WORD *)a1 + 26);
          v55 = *((_WORD *)a1 + 25) + v56;
          v54 = *((_WORD *)a1 + 24);
          v53 = *((_WORD *)a1 + 23) + v54;
          v52 = *((_WORD *)a1 + 21);
          v51 = *((_WORD *)a1 + 20);
          v50 = *((_WORD *)a1 + 19);
          v49 = *((_WORD *)a1 + 18);
          v48 = *((_WORD *)a1 + 17);
          v47 = *((_WORD *)a1 + 16);
          *(_QWORD *)&v88 = *((_QWORD *)a1 + 20);
          WORD4(v88) = *((_WORD *)a1 + 84);
          LOWORD(v30) = *((_WORD *)a1 + 70);
          v86 = v16;
          v46 = v30;
          v77 = *((_DWORD *)a1 + 38);
          v72 = *((_DWORD *)a1 + 36);
          v76 = *((unsigned __int16 *)a1 + 51);
          v75 = *((_DWORD *)a1 + 33);
          v74 = *((_DWORD *)a1 + 34);
          v73 = v18;
          v96 = v26;
          v95 = v28;
          v99 = v28;
          v104 = 1;
          v105 = 1;
          v94 = v28;
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByRef<16>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>,_tlgWrapperByRef<16>,_tlgWrapperByRef<16>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<2>,_tlgWrapperBinary,_tlgWrapperByVal<2>,_tlgWrapperByVal<2>,_tlgWrapperByVal<2>,_tlgWrapperByVal<2>,_tlgWrapperByVal<2>,_tlgWrapperByVal<2>,_tlgWrapperByVal<2>,_tlgWrapperByVal<2>,_tlgWrapperByVal<2>,_tlgWrapperByVal<2>,_tlgWrapperByVal<2>,_tlgWrapperByVal<2>,_tlgWrapperByVal<2>,_tlgWrapperByVal<2>,_tlgWrapperByVal<2>,_tlgWrapperByVal<2>,_tlgWrapperByVal<2>,_tlgWrapperByVal<2>,_tlgWrapperByVal<1>,_tlgWrapperByVal<2>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<2>,_tlgWrapperByVal<2>,_tlgWrapperByVal<4>,_tlgWrapperByVal<2>,_tlgWrapperByVal<2>,_tlgWrapperByVal<2>,_tlgWrapperByVal<2>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>>(
            0xFFFFFFLL,
            byte_14028FE0B,
            v25,
            v26,
            &v94,
            (__int64)&v105,
            (__int64)&v104,
            &v99,
            &v95,
            (__int64)&v96,
            (__int64)&v73,
            (__int64)&v74,
            (__int64)&v75,
            (__int64)&v76,
            (__int64)&v72,
            (__int64)&v77,
            (__int64)&v46,
            (__int64 *)&v88,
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
            (__int64)&v62,
            (__int64)&v63,
            (__int64)&v64,
            (__int64)&v103,
            (__int64)&v65,
            (__int64)&v78,
            (__int64)&v79,
            (__int64)&v80,
            (__int64)&v81,
            (__int64)&v82,
            (__int64)&v66,
            (__int64)&v67,
            (__int64)&v83,
            (__int64)&v68,
            (__int64)&v69,
            (__int64)&v70,
            (__int64)v71,
            (__int64)&v84,
            (__int64)&v85,
            (__int64)&v97,
            (__int64)&v86,
            (__int64)&v98,
            (__int64)v100);
        }
      }
      else
      {
        v32 = *((_QWORD *)a1 + 3);
        v87 = &word_140274274;
        v33 = &word_140274274;
        v34 = &word_140274274;
        if ( *(_QWORD *)(v32 + 40) )
        {
          v35 = *(const WCHAR **)(v32 + 48);
          if ( *(_DWORD *)(v32 + 72) == 1 )
          {
            v87 = *(const WCHAR **)(v32 + 40);
            if ( v35 )
            {
              v33 = v35;
            }
          }
          else if ( v35 )
          {
            v34 = *(const WCHAR **)(v32 + 48);
          }
        }
        v36 = *((_OWORD *)a1 + 2);
        v90 = *((_DWORD *)a1 + 14);
        v37 = *((_QWORD *)a1 + 6);
        v38 = *((_WORD *)a1 + 30);
        v88 = v36;
        v91 = v38;
        v89 = v37;
        if ( !(unsigned int)OnlyCompositionMetrics((__int64)a1, &v88, v15, v20)
          && (unsigned int)dword_1402AD018 > 5
          && tlgKeywordOn((__int64)&dword_1402AD018, 0x800000000800LL) )
        {
          v102[0] = v103;
          v94 = *((_QWORD *)a1 + 2);
          v43 = *((_DWORD *)a1 + 31) & 0xFFFFFF;
          v101 = 0x2000000LL;
          v92 = v43;
          v44 = *((_DWORD *)a1 + 29) & 0xFFFFFF;
          v93 = v16;
          v73 = v44;
          v46 = *((_WORD *)a1 + 53);
          v47 = *((_WORD *)a1 + 56);
          v48 = *((_WORD *)a1 + 55);
          v49 = *((_WORD *)a1 + 54);
          v74 = *((_DWORD *)a1 + 24);
          v50 = *((_WORD *)a1 + 28);
          v51 = *((_WORD *)a1 + 52);
          v75 = *(_DWORD *)(v17 + 292);
          v76 = v13[3];
          v72 = v13[5];
          v77 = v13[4];
          v78 = v13[2];
          v52 = *((_WORD *)a1 + 35);
          LOBYTE(v103) = *((_BYTE *)a1 + 72);
          v53 = *((_WORD *)a1 + 34);
          v54 = *((_WORD *)a1 + 33);
          v55 = *((_WORD *)a1 + 32);
          v56 = *((_WORD *)a1 + 31);
          v57 = *((_WORD *)a1 + 22);
          v58 = *((_WORD *)a1 + 30);
          v59 = *((_WORD *)a1 + 29) + v58;
          v60 = *((_WORD *)a1 + 27);
          v61 = *((_WORD *)a1 + 26);
          v62 = *((_WORD *)a1 + 25) + v61;
          v63 = *((_WORD *)a1 + 24);
          v64 = *((_WORD *)a1 + 23) + v63;
          v65 = *((_WORD *)a1 + 21);
          v66 = *((_WORD *)a1 + 20);
          v67 = *((_WORD *)a1 + 19);
          v68 = *((_WORD *)a1 + 18);
          v69 = *((_WORD *)a1 + 17);
          v70 = *((_WORD *)a1 + 16);
          *(_QWORD *)&v88 = *((_QWORD *)a1 + 20);
          WORD4(v88) = *((_WORD *)a1 + 84);
          v71[0] = *((_WORD *)a1 + 70);
          v79 = *((_DWORD *)a1 + 38);
          v80 = *((_DWORD *)a1 + 36);
          v81 = *((unsigned __int16 *)a1 + 51);
          v82 = *((_DWORD *)a1 + 33);
          v83 = *((_DWORD *)a1 + 34);
          v95 = (__int64)a1 + 76;
          v96 = (__int64)a1 + 76;
          v85 = *(_DWORD *)(v41 + 64);
          v86 = *(_DWORD *)(v41 + 68);
          v84 = v18;
          v99 = v40;
          v104 = 1;
          v105 = 1;
          v45[0] = 1;
          v97 = v34;
          v98 = v33;
          v100[0] = v42;
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>,_tlgWrapperByRef<16>,_tlgWrapperByRef<16>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<2>,_tlgWrapperBinary,_tlgWrapperByVal<2>,_tlgWrapperByVal<2>,_tlgWrapperByVal<2>,_tlgWrapperByVal<2>,_tlgWrapperByVal<2>,_tlgWrapperByVal<2>,_tlgWrapperByVal<2>,_tlgWrapperByVal<2>,_tlgWrapperByVal<2>,_tlgWrapperByVal<2>,_tlgWrapperByVal<2>,_tlgWrapperByVal<2>,_tlgWrapperByVal<2>,_tlgWrapperByVal<2>,_tlgWrapperByVal<2>,_tlgWrapperByVal<2>,_tlgWrapperByVal<2>,_tlgWrapperByVal<2>,_tlgWrapperByVal<1>,_tlgWrapperByVal<2>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<2>,_tlgWrapperByVal<2>,_tlgWrapperByVal<4>,_tlgWrapperByVal<2>,_tlgWrapperByVal<2>,_tlgWrapperByVal<2>,_tlgWrapperByVal<2>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>>(
            0xFFFFFFLL,
            byte_14029022B,
            v39,
            v40,
            v100,
            &v87,
            &v98,
            &v97,
            (__int64)&v86,
            (__int64)&v85,
            (__int64)v45,
            (__int64)&v105,
            (__int64)&v104,
            &v96,
            &v95,
            (__int64)&v99,
            (__int64)&v84,
            (__int64)&v83,
            (__int64)&v82,
            (__int64)&v81,
            (__int64)&v80,
            (__int64)&v79,
            (__int64)v71,
            (__int64 *)&v88,
            (__int64)&v70,
            (__int64)&v69,
            (__int64)&v68,
            (__int64)&v67,
            (__int64)&v66,
            (__int64)&v65,
            (__int64)&v64,
            (__int64)&v63,
            (__int64)&v62,
            (__int64)&v61,
            (__int64)&v60,
            (__int64)&v59,
            (__int64)&v58,
            (__int64)&v57,
            (__int64)&v56,
            (__int64)&v55,
            (__int64)&v54,
            (__int64)&v53,
            (__int64)&v103,
            (__int64)&v52,
            (__int64)&v78,
            (__int64)&v77,
            (__int64)&v72,
            (__int64)&v76,
            (__int64)&v75,
            (__int64)&v51,
            (__int64)&v50,
            (__int64)&v74,
            (__int64)&v49,
            (__int64)&v48,
            (__int64)&v47,
            (__int64)&v46,
            (__int64)&v73,
            (__int64)&v92,
            (__int64)&v94,
            (__int64)&v93,
            (__int64)v102,
            (__int64)&v101);
        }
      }
    }
  }
}
