/*
 * XREFs of ?Stop@UndockedSearchAppExperienceManager_PositionSearchAppWindow@SearchAppExperienceManagerTelemetry@@QEAAXAEBUSearchAppSizeAndBorderInfo@@AEBUtagRECT@@@Z
 * Callers:
 *     ?PositionSearchAppWindow@UndockedSearchAppExperienceManager@@AEAAJXZ
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U1@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapSz@D@@U2@U3@U2@U?$_tlgWrapSz@G@@U2@U3@U2@U3@U4@U2@U3@U4@U2@U2@U3@U2@U2@U2@U2@U2@U2@U2@U2@U2@U2@U2@U2@U2@U2@U2@U2@U2@U2@U2@U2@U2@U2@U2@U2@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@3AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapSz@D@@454AEBU?$_tlgWrapSz@G@@454564564454444444444444444444444444@Z
 *     ?IgnoreCurrentThread@?$ActivityBase@VTaskbarLogging@@$00$0CAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ
 *     ?Provider@SearchAppLauncherLogging@@SAPEBU_tlgProvider_t@@XZ
 *     ?zInternalStop@?$ActivityBase@VTaskFlowDataEngineTelemetry@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ
 *     __security_check_cookie
 */

void __fastcall SearchAppExperienceManagerTelemetry::UndockedSearchAppExperienceManager_PositionSearchAppWindow::Stop(
        SearchAppExperienceManagerTelemetry::UndockedSearchAppExperienceManager_PositionSearchAppWindow *this,
        __m128i *a2,
        const struct tagRECT *a3)
{
  __m128i *v4; // rcx
  __m128i v5; // xmm6
  __m128i si128; // xmm7
  unsigned __int64 v9; // rax
  __int64 v10; // rax
  int v11; // ecx
  __int64 v12; // rcx
  const struct _tlgProvider_t *v13; // rsi
  __int32 v14; // ecx
  __int32 v15; // eax
  __int32 v16; // eax
  __int32 v17; // eax
  LONG bottom; // ecx
  __int32 v19; // eax
  LONG right; // ecx
  __int32 v21; // eax
  LONG top; // ecx
  __int32 v23; // eax
  LONG left; // ecx
  DWORD CurrentThreadId; // eax
  __int64 v26; // rcx
  __int64 v27; // rsi
  __int64 v28; // rcx
  const struct _tlgProvider_t *v29; // r9
  __int32 v30; // ecx
  const wchar_t *v31; // rax
  const wchar_t *v32; // rax
  LONG v33; // ecx
  const WCHAR *v34; // rax
  LONG v35; // ecx
  LONG v36; // ecx
  LONG v37; // ecx
  const wchar_t *v38; // rax
  unsigned int v39; // [rsp+188h] [rbp-80h] BYREF
  LONG v40; // [rsp+18Ch] [rbp-7Ch] BYREF
  LONG v41; // [rsp+190h] [rbp-78h] BYREF
  LONG v42; // [rsp+194h] [rbp-74h] BYREF
  LONG v43; // [rsp+198h] [rbp-70h] BYREF
  int v44; // [rsp+19Ch] [rbp-6Ch] BYREF
  __int32 v45; // [rsp+1A0h] [rbp-68h] BYREF
  __int32 v46; // [rsp+1A4h] [rbp-64h] BYREF
  __int32 v47; // [rsp+1A8h] [rbp-60h] BYREF
  int v48; // [rsp+1ACh] [rbp-5Ch] BYREF
  __int32 v49; // [rsp+1B0h] [rbp-58h] BYREF
  int v50; // [rsp+1B4h] [rbp-54h] BYREF
  int v51; // [rsp+1B8h] [rbp-50h] BYREF
  int v52; // [rsp+1BCh] [rbp-4Ch] BYREF
  int v53; // [rsp+1C0h] [rbp-48h] BYREF
  int v54; // [rsp+1C4h] [rbp-44h] BYREF
  int v55; // [rsp+1C8h] [rbp-40h] BYREF
  int v56; // [rsp+1CCh] [rbp-3Ch] BYREF
  int v57; // [rsp+1D0h] [rbp-38h] BYREF
  int v58; // [rsp+1D4h] [rbp-34h] BYREF
  int v59; // [rsp+1D8h] [rbp-30h] BYREF
  int v60; // [rsp+1DCh] [rbp-2Ch] BYREF
  int v61; // [rsp+1E0h] [rbp-28h] BYREF
  int v62; // [rsp+1E4h] [rbp-24h] BYREF
  __int32 v63; // [rsp+1E8h] [rbp-20h] BYREF
  __int32 v64; // [rsp+1ECh] [rbp-1Ch] BYREF
  __int32 v65; // [rsp+1F0h] [rbp-18h] BYREF
  __int32 v66; // [rsp+1F4h] [rbp-14h] BYREF
  LONG v67; // [rsp+1F8h] [rbp-10h] BYREF
  LONG v68; // [rsp+1FCh] [rbp-Ch] BYREF
  LONG v69; // [rsp+200h] [rbp-8h] BYREF
  LONG v70; // [rsp+204h] [rbp-4h] BYREF
  __int32 v71; // [rsp+208h] [rbp+0h] BYREF
  __int64 v72; // [rsp+210h] [rbp+8h] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+218h] [rbp+10h] BYREF
  const wchar_t *v74; // [rsp+228h] [rbp+20h] BYREF
  const WCHAR *v75; // [rsp+230h] [rbp+28h] BYREF
  const wchar_t *v76; // [rsp+238h] [rbp+30h] BYREF
  const WCHAR *v77; // [rsp+240h] [rbp+38h] BYREF
  const wchar_t *v78; // [rsp+248h] [rbp+40h] BYREF
  const wchar_t *v79; // [rsp+250h] [rbp+48h] BYREF
  const WCHAR *v80; // [rsp+258h] [rbp+50h] BYREF
  const wchar_t *v81; // [rsp+260h] [rbp+58h] BYREF
  const wchar_t *v82; // [rsp+268h] [rbp+60h] BYREF
  _EVENT_DATA_DESCRIPTOR UserData; // [rsp+278h] [rbp+70h] BYREF
  void *v84; // [rsp+288h] [rbp+80h]
  int v85; // [rsp+290h] [rbp+88h]
  int v86; // [rsp+294h] [rbp+8Ch]
  __int64 *v87; // [rsp+298h] [rbp+90h]
  __int64 v88; // [rsp+2A0h] [rbp+98h]
  __int32 *v89; // [rsp+2A8h] [rbp+A0h]
  __int64 v90; // [rsp+2B0h] [rbp+A8h]
  __int32 *v91; // [rsp+2B8h] [rbp+B0h]
  __int64 v92; // [rsp+2C0h] [rbp+B8h]
  __int32 *v93; // [rsp+2C8h] [rbp+C0h]
  __int64 v94; // [rsp+2D0h] [rbp+C8h]
  int *v95; // [rsp+2D8h] [rbp+D0h]
  __int64 v96; // [rsp+2E0h] [rbp+D8h]
  int *v97; // [rsp+2E8h] [rbp+E0h]
  __int64 v98; // [rsp+2F0h] [rbp+E8h]
  int *v99; // [rsp+2F8h] [rbp+F0h]
  __int64 v100; // [rsp+300h] [rbp+F8h]
  int *v101; // [rsp+308h] [rbp+100h]
  __int64 v102; // [rsp+310h] [rbp+108h]
  int *v103; // [rsp+318h] [rbp+110h]
  __int64 v104; // [rsp+320h] [rbp+118h]
  int *v105; // [rsp+328h] [rbp+120h]
  __int64 v106; // [rsp+330h] [rbp+128h]
  int *v107; // [rsp+338h] [rbp+130h]
  __int64 v108; // [rsp+340h] [rbp+138h]
  int *v109; // [rsp+348h] [rbp+140h]
  __int64 v110; // [rsp+350h] [rbp+148h]
  int *v111; // [rsp+358h] [rbp+150h]
  __int64 v112; // [rsp+360h] [rbp+158h]
  int *v113; // [rsp+368h] [rbp+160h]
  __int64 v114; // [rsp+370h] [rbp+168h]
  int *v115; // [rsp+378h] [rbp+170h]
  __int64 v116; // [rsp+380h] [rbp+178h]
  int *v117; // [rsp+388h] [rbp+180h]
  __int64 v118; // [rsp+390h] [rbp+188h]
  int *v119; // [rsp+398h] [rbp+190h]
  __int64 v120; // [rsp+3A0h] [rbp+198h]
  int *v121; // [rsp+3A8h] [rbp+1A0h]
  __int64 v122; // [rsp+3B0h] [rbp+1A8h]
  int *v123; // [rsp+3B8h] [rbp+1B0h]
  __int64 v124; // [rsp+3C0h] [rbp+1B8h]
  __int32 *v125; // [rsp+3C8h] [rbp+1C0h]
  __int64 v126; // [rsp+3D0h] [rbp+1C8h]
  __int32 *v127; // [rsp+3D8h] [rbp+1D0h]
  __int64 v128; // [rsp+3E0h] [rbp+1D8h]
  __int32 *v129; // [rsp+3E8h] [rbp+1E0h]
  __int64 v130; // [rsp+3F0h] [rbp+1E8h]
  __int32 *v131; // [rsp+3F8h] [rbp+1F0h]
  __int64 v132; // [rsp+400h] [rbp+1F8h]
  LONG *v133; // [rsp+408h] [rbp+200h]
  __int64 v134; // [rsp+410h] [rbp+208h]
  LONG *v135; // [rsp+418h] [rbp+210h]
  __int64 v136; // [rsp+420h] [rbp+218h]
  LONG *v137; // [rsp+428h] [rbp+220h]
  __int64 v138; // [rsp+430h] [rbp+228h]
  LONG *v139; // [rsp+438h] [rbp+230h]
  __int64 v140; // [rsp+440h] [rbp+238h]
  __int32 *v141; // [rsp+448h] [rbp+240h]
  __int64 v142; // [rsp+450h] [rbp+248h]

  v4 = (__m128i *)a2[4].m128i_i64[1];
  v5 = a2[2];
  si128 = _mm_load_si128((const __m128i *)&_xmm_ffffffffffffffffffffffffffffffff);
  v9 = (a2[5].m128i_i64[0] - (__int64)v4) >> 4;
  if ( v9 )
  {
    v5 = *v4;
  }
  if ( v9 > 1 )
  {
    si128 = v4[1];
  }
  v10 = *((_QWORD *)this + 34);
  v11 = *(_DWORD *)(v10 + 72);
  if ( v11 >= 0 || v11 != *(_DWORD *)(v10 + 88) || (v27 = v10 + 80, v10 == -80) )
  {
    wil::ActivityBase<TaskFlowDataEngineTelemetry,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::zInternalStop((__int64)this);
    v13 = SearchAppLauncherLogging::Provider(v12);
    if ( *(_DWORD *)v13 > 5u )
    {
      v14 = a2[4].m128i_i32[0];
      v66 = a2[3].m128i_i32[3];
      v65 = a2[3].m128i_i32[2];
      v64 = a2[3].m128i_i32[1];
      v63 = a2[3].m128i_i32[0];
      v54 = a2[1].m128i_i32[3];
      v15 = a2[1].m128i_i32[2];
      v62 = _mm_cvtsi128_si32(_mm_srli_si128(si128, 12));
      v53 = v15;
      v52 = a2[1].m128i_i32[1];
      v16 = a2[1].m128i_i32[0];
      v60 = _mm_cvtsi128_si32(_mm_srli_si128(si128, 4));
      v51 = v16;
      v17 = a2->m128i_i32[3];
      v49 = v14;
      bottom = a3->bottom;
      v50 = v17;
      v19 = a2->m128i_i32[2];
      v43 = bottom;
      right = a3->right;
      v61 = _mm_cvtsi128_si32(_mm_srli_si128(si128, 8));
      v58 = _mm_cvtsi128_si32(_mm_srli_si128(v5, 12));
      v44 = v19;
      v21 = a2->m128i_i32[1];
      v42 = right;
      top = a3->top;
      v48 = v21;
      v23 = a2->m128i_i32[0];
      v41 = top;
      left = a3->left;
      v47 = v23;
      v40 = left;
      v59 = _mm_cvtsi128_si32(si128);
      v57 = _mm_cvtsi128_si32(_mm_srli_si128(v5, 8));
      v56 = _mm_cvtsi128_si32(_mm_srli_si128(v5, 4));
      v55 = _mm_cvtsi128_si32(v5);
      CurrentThreadId = GetCurrentThreadId();
      v26 = *((_QWORD *)this + 34);
      v46 = CurrentThreadId;
      v142 = 4LL;
      v140 = 4LL;
      v45 = *(_DWORD *)(v26 + 72);
      v72 = 0x1000000LL;
      v141 = &v49;
      v139 = &v43;
      v137 = &v42;
      v135 = &v41;
      v133 = &v40;
      v131 = &v66;
      v138 = 4LL;
      v136 = 4LL;
      v134 = 4LL;
      v132 = 4LL;
      v129 = &v65;
      v130 = 4LL;
      v127 = &v64;
      v125 = &v63;
      v123 = &v62;
      v121 = &v61;
      v119 = &v60;
      v117 = &v59;
      v115 = &v58;
      v113 = &v57;
      v111 = &v56;
      v109 = &v55;
      v107 = &v54;
      v105 = &v53;
      v103 = &v52;
      v101 = &v51;
      v99 = &v50;
      v97 = &v44;
      v95 = &v48;
      v93 = &v47;
      v91 = &v46;
      v89 = &v45;
      v87 = &v72;
      *(_DWORD *)&EventDescriptor.Level = 517;
      UserData.Ptr = *((_QWORD *)v13 + 1);
      v128 = 4LL;
      v126 = 4LL;
      v124 = 4LL;
      v122 = 4LL;
      v120 = 4LL;
      v118 = 4LL;
      v116 = 4LL;
      v114 = 4LL;
      v112 = 4LL;
      v110 = 4LL;
      v108 = 4LL;
      v106 = 4LL;
      v104 = 4LL;
      v102 = 4LL;
      v100 = 4LL;
      v98 = 4LL;
      v96 = 4LL;
      v94 = 4LL;
      v92 = 4LL;
      v90 = 4LL;
      v88 = 8LL;
      *(_DWORD *)&EventDescriptor.Id = 184549376;
      EventDescriptor.Keyword = 0LL;
      UserData.Size = *(unsigned __int16 *)UserData.Ptr;
      v84 = &unk_180874EF0;
      UserData.Reserved = 2;
      v85 = 721;
      v86 = 1;
      v39 = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
      EventWriteTransfer(*((_QWORD *)v13 + 4), &EventDescriptor, (LPCGUID)(v26 + 8), 0LL, 0x1Eu, &UserData);
    }
  }
  else
  {
    wil::ActivityBase<TaskFlowDataEngineTelemetry,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::zInternalStop((__int64)this);
    v29 = SearchAppLauncherLogging::Provider(v28);
    if ( *(_DWORD *)v29 > 5u )
    {
      v30 = a2[4].m128i_i32[0];
      v39 = a2[3].m128i_u32[3];
      v45 = a2[3].m128i_i32[2];
      v46 = a2[3].m128i_i32[1];
      v47 = a2[3].m128i_i32[0];
      v56 = a2[1].m128i_i32[3];
      v57 = a2[1].m128i_i32[2];
      v58 = a2[1].m128i_i32[1];
      v59 = a2[1].m128i_i32[0];
      v60 = a2->m128i_i32[3];
      v61 = a2->m128i_i32[2];
      v62 = a2->m128i_i32[1];
      v63 = a2->m128i_i32[0];
      v74 = *(const wchar_t **)(v27 + 48);
      v64 = *(_DWORD *)(v27 + 68);
      v65 = *(_DWORD *)(v27 + 16);
      v75 = *(const WCHAR **)(v27 + 120);
      v76 = *(const wchar_t **)(v27 + 112);
      v66 = *(_DWORD *)(v27 + 104);
      v77 = *(const WCHAR **)(v27 + 96);
      v31 = *(const wchar_t **)(v27 + 88);
      v48 = _mm_cvtsi128_si32(_mm_srli_si128(si128, 12));
      v78 = v31;
      v40 = *(_DWORD *)(v27 + 80);
      v32 = *(const wchar_t **)(v27 + 72);
      v50 = _mm_cvtsi128_si32(_mm_srli_si128(si128, 4));
      v79 = v32;
      LODWORD(v32) = *(_DWORD *)(v27 + 32);
      v71 = v30;
      v33 = a3->bottom;
      v41 = (int)v32;
      v34 = *(const WCHAR **)(v27 + 24);
      v67 = v33;
      v35 = a3->right;
      v44 = _mm_cvtsi128_si32(_mm_srli_si128(si128, 8));
      v52 = _mm_cvtsi128_si32(_mm_srli_si128(v5, 12));
      v68 = v35;
      v36 = a3->top;
      v80 = v34;
      LODWORD(v34) = *(_DWORD *)v27;
      v69 = v36;
      v37 = a3->left;
      v42 = (int)v34;
      v38 = *(const wchar_t **)(v27 + 128);
      v70 = v37;
      v51 = _mm_cvtsi128_si32(si128);
      v53 = _mm_cvtsi128_si32(_mm_srli_si128(v5, 8));
      v54 = _mm_cvtsi128_si32(_mm_srli_si128(v5, 4));
      v55 = _mm_cvtsi128_si32(v5);
      v81 = v38;
      v43 = *(_DWORD *)(v27 + 64);
      v82 = *(const wchar_t **)(v27 + 56);
      v49 = *(_DWORD *)(v27 + 8);
      *(_QWORD *)&EventDescriptor.Id = 0x1000000LL;
      v72 = 0x1000000LL;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
        (__int64)v29,
        byte_180874B0E,
        (const GUID *)(*((_QWORD *)this + 34) + 8LL),
        (__int64)v29,
        (__int64)&v72,
        (__int64)&EventDescriptor,
        (__int64)&v49,
        &v82,
        (__int64)&v43,
        &v81,
        (__int64)&v42,
        &v80,
        (__int64)&v41,
        &v79,
        (__int64)&v40,
        &v78,
        &v77,
        (__int64)&v66,
        &v76,
        &v75,
        (__int64)&v65,
        (__int64)&v64,
        &v74,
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
        (__int64)&v52,
        (__int64)&v51,
        (__int64)&v50,
        (__int64)&v44,
        (__int64)&v48,
        (__int64)&v47,
        (__int64)&v46,
        (__int64)&v45,
        (__int64)&v39,
        (__int64)&v70,
        (__int64)&v69,
        (__int64)&v68,
        (__int64)&v67,
        (__int64)&v71);
    }
  }
  wil::ActivityBase<TaskbarLogging,1,35184372088832,5,16777216,_TlgReflectorTag_Param0IsProviderType>::IgnoreCurrentThread((__int64)this);
}
