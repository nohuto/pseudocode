/*
 * XREFs of ?SetProperty@CPropertySet@@UEAAJIW4DCOMPOSITION_EXPRESSION_TYPE@@PEBX@Z
 * Callers:
 *     ?CalculateValue@CBaseExpression@@QEAAJPEAVCExpressionValueStack@@_KPEA_N@Z
 *     ?SetOutputValue@CBaseExpression@@IEAAJPEBVCExpressionValue@@@Z
 * Callees:
 *     ??$UpdateProperty@_N@CPropertySet@@AEAAJIW4DCOMPOSITION_EXPRESSION_TYPE@@PEB_N@Z
 *     ??$UpdateProperty@U_D3DCOLORVALUE@@@CPropertySet@@AEAAJIW4DCOMPOSITION_EXPRESSION_TYPE@@PEBU_D3DCOLORVALUE@@@Z
 *     ??$UpdateProperty@UD2DMatrix@@@CPropertySet@@AEAAJIW4DCOMPOSITION_EXPRESSION_TYPE@@PEBUD2DMatrix@@@Z
 *     ??$UpdateProperty@UD2DQuaternion@@@CPropertySet@@AEAAJIW4DCOMPOSITION_EXPRESSION_TYPE@@PEBUD2DQuaternion@@@Z
 *     ??$UpdateProperty@UD2DVector2@@@CPropertySet@@AEAAJIW4DCOMPOSITION_EXPRESSION_TYPE@@PEBUD2DVector2@@@Z
 *     ??$UpdateProperty@UD2DVector3@@@CPropertySet@@AEAAJIW4DCOMPOSITION_EXPRESSION_TYPE@@PEBUD2DVector3@@@Z
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U1@U1@U1@U1@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@33333@Z
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U1@U1@U1@U1@U1@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@333333@Z
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U1@U1@U1@U1@U1@U1@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@3333333@Z
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U1@U1@U1@U1@U1@U1@U1@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@33333333@Z
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U1@U1@U1@U1@U1@U1@U1@U1@U1@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@3333333333@Z
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U1@U1@U1@U1@U1@U1@U1@U1@U1@U1@U1@U1@U1@U1@U1@U1@U1@U1@U1@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@33333333333333333333@Z
 *     ??1?$DynArrayImpl@$0A@@@IEAA@XZ
 *     ?GetEffectiveCompositionFrameId@CComposition@@QEBA_KXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?NotifyPropertyValue@CPropertySet@@AEAAJIW4DCOMPOSITION_EXPRESSION_TYPE@@@Z
 *     ?OnPropertyValueChanged@CEffectBrush@@EEAAJIW4DCOMPOSITION_EXPRESSION_TYPE@@PEBX@Z
 *     ?PropertyUpdated@CPropertySet@@AEAAJIIPEBX@Z
 *     ?ScheduleCompositionPass@CComposition@@QEAAXKW4CompositionReason@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     _tlgKeywordOn
 *     ModuleFailFastForHRESULT
 */

__int64 __fastcall CPropertySet::SetProperty(__int64 a1, unsigned int a2, int a3, int *a4)
{
  __int64 v5; // r15
  int v7; // r8d
  int v8; // r8d
  int v9; // r8d
  int v10; // r8d
  int v11; // r8d
  int v12; // r8d
  int v13; // r8d
  int v14; // r8d
  __int64 v15; // rdx
  __int64 (__fastcall ***v16)(__int64, unsigned int, unsigned int, __int64); // rcx
  unsigned int v17; // r12d
  unsigned __int64 EffectiveCompositionFrameId; // rax
  _RTL_GENERIC_TABLE *v19; // rcx
  PVOID v20; // rbx
  unsigned __int64 v21; // rdi
  _QWORD *v22; // rdx
  signed __int32 v23; // ebx
  unsigned int v24; // edi
  __int64 v26; // rax
  unsigned int v27; // ecx
  __int64 v28; // rax
  signed __int32 v29; // ebx
  unsigned int v30; // eax
  __int64 i; // r8
  __int64 v32; // rcx
  __int64 (__fastcall *v33)(__int64, unsigned int, unsigned int, __int64); // rax
  signed __int32 v34; // eax
  int v35; // esi
  DWORD v36; // r9d
  int updated; // eax
  __int64 v38; // rcx
  __int64 v39; // r8
  __int64 v40; // r9
  __int64 v41; // rcx
  __int64 v42; // r8
  __int64 v43; // r9
  __int64 v44; // rcx
  __int64 v45; // r8
  __int64 v46; // r9
  __int64 v47; // rcx
  __int64 v48; // r8
  __int64 v49; // r9
  __int64 v50; // rcx
  __int64 v51; // r8
  __int64 v52; // r9
  __int64 v53; // rcx
  __int64 v54; // r8
  __int64 v55; // r9
  __int64 v56; // rcx
  __int64 v57; // r8
  __int64 v58; // r9
  __int64 v59; // rcx
  __int64 v60; // r8
  __int64 v61; // r9
  __int64 v62; // rcx
  __int64 v63; // r8
  __int64 v64; // r9
  unsigned int v65; // [rsp+20h] [rbp-130h]
  int v66; // [rsp+D0h] [rbp-80h] BYREF
  int v67; // [rsp+D4h] [rbp-7Ch] BYREF
  int v68; // [rsp+D8h] [rbp-78h] BYREF
  int v69; // [rsp+DCh] [rbp-74h] BYREF
  int v70; // [rsp+E0h] [rbp-70h] BYREF
  int v71; // [rsp+E4h] [rbp-6Ch] BYREF
  int v72; // [rsp+E8h] [rbp-68h] BYREF
  int v73; // [rsp+ECh] [rbp-64h] BYREF
  int v74; // [rsp+F0h] [rbp-60h] BYREF
  int v75; // [rsp+F4h] [rbp-5Ch] BYREF
  int v76; // [rsp+F8h] [rbp-58h] BYREF
  int v77; // [rsp+FCh] [rbp-54h] BYREF
  int v78; // [rsp+100h] [rbp-50h] BYREF
  int v79; // [rsp+104h] [rbp-4Ch] BYREF
  int v80; // [rsp+108h] [rbp-48h] BYREF
  int v81; // [rsp+10Ch] [rbp-44h] BYREF
  int v82; // [rsp+110h] [rbp-40h] BYREF
  int v83; // [rsp+114h] [rbp-3Ch] BYREF
  int v84; // [rsp+118h] [rbp-38h] BYREF
  int v85; // [rsp+11Ch] [rbp-34h] BYREF
  int v86; // [rsp+120h] [rbp-30h] BYREF
  int v87; // [rsp+124h] [rbp-2Ch] BYREF
  int v88; // [rsp+128h] [rbp-28h] BYREF
  int v89; // [rsp+12Ch] [rbp-24h] BYREF
  int v90; // [rsp+130h] [rbp-20h] BYREF
  int v91; // [rsp+134h] [rbp-1Ch] BYREF
  int v92; // [rsp+138h] [rbp-18h] BYREF
  int v93; // [rsp+13Ch] [rbp-14h] BYREF
  int v94; // [rsp+140h] [rbp-10h] BYREF
  int v95; // [rsp+144h] [rbp-Ch] BYREF
  int v96; // [rsp+148h] [rbp-8h] BYREF
  int v97; // [rsp+14Ch] [rbp-4h] BYREF
  int v98; // [rsp+150h] [rbp+0h] BYREF
  int v99; // [rsp+154h] [rbp+4h] BYREF
  int v100; // [rsp+158h] [rbp+8h] BYREF
  int v101; // [rsp+15Ch] [rbp+Ch] BYREF
  int v102; // [rsp+160h] [rbp+10h] BYREF
  int v103; // [rsp+164h] [rbp+14h] BYREF
  int v104; // [rsp+168h] [rbp+18h] BYREF
  int v105; // [rsp+16Ch] [rbp+1Ch] BYREF
  int v106; // [rsp+170h] [rbp+20h] BYREF
  int v107; // [rsp+174h] [rbp+24h] BYREF
  int v108; // [rsp+178h] [rbp+28h] BYREF
  int v109; // [rsp+17Ch] [rbp+2Ch] BYREF
  int v110; // [rsp+180h] [rbp+30h] BYREF
  int v111; // [rsp+184h] [rbp+34h] BYREF
  int v112; // [rsp+188h] [rbp+38h] BYREF
  int v113; // [rsp+18Ch] [rbp+3Ch] BYREF
  int v114; // [rsp+190h] [rbp+40h] BYREF
  int v115; // [rsp+194h] [rbp+44h] BYREF
  int v116; // [rsp+198h] [rbp+48h] BYREF
  int v117; // [rsp+19Ch] [rbp+4Ch] BYREF
  int v118; // [rsp+1A0h] [rbp+50h] BYREF
  int v119; // [rsp+1A4h] [rbp+54h] BYREF
  int v120; // [rsp+1A8h] [rbp+58h] BYREF
  int v121; // [rsp+1ACh] [rbp+5Ch] BYREF
  int v122; // [rsp+1B0h] [rbp+60h] BYREF
  int v123; // [rsp+1B4h] [rbp+64h] BYREF
  int v124; // [rsp+1B8h] [rbp+68h] BYREF
  int v125; // [rsp+1BCh] [rbp+6Ch] BYREF
  int v126; // [rsp+1C0h] [rbp+70h] BYREF
  int v127; // [rsp+1C4h] [rbp+74h] BYREF
  int v128; // [rsp+1C8h] [rbp+78h] BYREF
  int v129; // [rsp+1CCh] [rbp+7Ch] BYREF
  int v130; // [rsp+1D0h] [rbp+80h] BYREF
  int v131; // [rsp+1D4h] [rbp+84h] BYREF
  int v132; // [rsp+1D8h] [rbp+88h] BYREF
  int v133; // [rsp+1DCh] [rbp+8Ch] BYREF
  int v134; // [rsp+1E0h] [rbp+90h] BYREF
  int v135; // [rsp+1E4h] [rbp+94h] BYREF
  int v136; // [rsp+1E8h] [rbp+98h] BYREF
  int v137; // [rsp+1ECh] [rbp+9Ch] BYREF
  int v138; // [rsp+1F0h] [rbp+A0h] BYREF
  int v139; // [rsp+1F4h] [rbp+A4h] BYREF
  int v140; // [rsp+1F8h] [rbp+A8h] BYREF
  int v141; // [rsp+1FCh] [rbp+ACh] BYREF
  int v142; // [rsp+200h] [rbp+B0h] BYREF
  int v143; // [rsp+204h] [rbp+B4h] BYREF
  int v144; // [rsp+208h] [rbp+B8h] BYREF
  int v145; // [rsp+20Ch] [rbp+BCh] BYREF
  int v146; // [rsp+210h] [rbp+C0h] BYREF
  int v147; // [rsp+214h] [rbp+C4h] BYREF
  int v148; // [rsp+218h] [rbp+C8h] BYREF
  int v149; // [rsp+21Ch] [rbp+CCh] BYREF
  int Buffer; // [rsp+220h] [rbp+D0h] BYREF
  __int128 v151; // [rsp+228h] [rbp+D8h] BYREF
  int v152; // [rsp+238h] [rbp+E8h]
  int v153; // [rsp+23Ch] [rbp+ECh]
  int v154; // [rsp+240h] [rbp+F0h]
  void *retaddr; // [rsp+278h] [rbp+128h]
  int v156; // [rsp+280h] [rbp+130h] BYREF
  int v157; // [rsp+288h] [rbp+138h] BYREF

  v5 = a2;
  if ( a2 >= *(_DWORD *)(a1 + 112) )
  {
    v29 = -2147024809;
    v24 = -2147024809;
    v65 = 251;
LABEL_45:
    v36 = v29;
    goto LABEL_38;
  }
  v7 = a3 - 17;
  if ( !v7 )
  {
    updated = CPropertySet::UpdateProperty<bool>((CPropertySet *)a1, a2, 17, a4);
    v24 = updated;
    if ( updated < 0 )
    {
      v65 = 257;
      goto LABEL_102;
    }
    return 0;
  }
  v8 = v7 - 1;
  if ( !v8 )
  {
    if ( a2 >= *(_DWORD *)(a1 + 112) )
    {
      ModuleFailFastForHRESULT(0x80070057, retaddr);
    }
    v15 = *(_QWORD *)(a1 + 88);
    if ( *(_DWORD *)(v15 + 8 * v5) == 18 )
    {
      *(_DWORD *)((*(_DWORD *)(v15 + 8 * v5 + 4) & 0x1FFFFFFF) + *(_QWORD *)(a1 + 120)) = *a4;
      if ( (unsigned int)v5 >= *(_DWORD *)(a1 + 112) )
      {
        v23 = -2147024809;
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x80070057, 0x1BBu, 0LL);
        v24 = -2147024809;
      }
      else
      {
        v16 = *(__int64 (__fastcall ****)(__int64, unsigned int, unsigned int, __int64))(a1 + 80);
        v17 = *(_DWORD *)(*(_QWORD *)(a1 + 88) + 8 * v5);
        if ( v16
          && ((v33 = **v16, v33 != CEffectBrush::OnPropertyValueChanged)
            ? (v34 = ((__int64 (__fastcall *)(__int64 (__fastcall ***)(__int64, unsigned int, unsigned int, __int64), _QWORD, _QWORD))v33)(
                       v16,
                       (unsigned int)v5,
                       v17))
            : (v34 = CEffectBrush::OnPropertyValueChanged((__int64)v16, v5, v17, (__int64)a4)),
              v23 = v34,
              v24 = v34,
              v34 < 0) )
        {
          MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v34, 0x1C7u, 0LL);
        }
        else
        {
          EffectiveCompositionFrameId = CComposition::GetEffectiveCompositionFrameId(*(CComposition **)(a1 + 24));
          v19 = *(_RTL_GENERIC_TABLE **)(a1 + 48);
          v20 = 0LL;
          v21 = EffectiveCompositionFrameId;
          if ( v19 )
          {
            v152 = 0;
            v153 = 0;
            v154 = 0;
            v151 = 0LL;
            Buffer = v5;
            v20 = RtlLookupElementGenericTable(v19, &Buffer);
            DynArrayImpl<0>::~DynArrayImpl<0>((__int64)&v151);
          }
          v22 = (_QWORD *)(((unsigned __int64)v20 + 8) & -(__int64)(v20 != 0LL));
          if ( v22 )
          {
            for ( i = 0LL;
                  (unsigned int)i < *(_DWORD *)((((unsigned __int64)v20 + 8) & -(__int64)(v20 != 0LL)) + 0x18);
                  *(_QWORD *)(v32 + 232) = v21 )
            {
              v32 = *(_QWORD *)(*v22 + 8 * i);
              i = (unsigned int)(i + 1);
            }
            *(_BYTE *)(*(_QWORD *)(*(_QWORD *)(a1 + 24) + 864LL) + 440LL) |= 2u;
            CComposition::ScheduleCompositionPass(*(CComposition **)(a1 + 24), 0, 8u);
          }
          if ( *(_DWORD *)(a1 + 152) )
          {
            switch ( v17 )
            {
              case 0x11u:
                if ( (unsigned int)dword_18044AD80 > 5 && tlgKeywordOn((__int64)&dword_18044AD80, 1LL) )
                {
                  v144 = *(unsigned __int8 *)a4;
                  v145 = v5;
                  v146 = 17;
                  v147 = 2;
                  v148 = v64;
                  v149 = v63;
                  _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
                    v62,
                    byte_18041B002,
                    v63,
                    v64,
                    (__int64)&v149,
                    (__int64)&v148,
                    (__int64)&v147,
                    (__int64)&v146,
                    (__int64)&v145,
                    (__int64)&v144);
                }
                break;
              case 0x12u:
                if ( (unsigned int)dword_18044AD80 > 5 && tlgKeywordOn((__int64)&dword_18044AD80, 1LL) )
                {
                  v138 = *a4;
                  v139 = v5;
                  v140 = 18;
                  v141 = 2;
                  v142 = v61;
                  v143 = v60;
                  _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
                    v59,
                    byte_18041AF23,
                    v60,
                    v61,
                    (__int64)&v143,
                    (__int64)&v142,
                    (__int64)&v141,
                    (__int64)&v140,
                    (__int64)&v139,
                    (__int64)&v138);
                }
                break;
              case 0x23u:
                if ( (unsigned int)dword_18044AD80 > 5 && tlgKeywordOn((__int64)&dword_18044AD80, 1LL) )
                {
                  v131 = a4[1];
                  v132 = *a4;
                  v133 = v5;
                  v134 = 35;
                  v135 = 2;
                  v136 = v58;
                  v137 = v57;
                  _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
                    v56,
                    byte_18041AF8F,
                    v57,
                    v58,
                    (__int64)&v137,
                    (__int64)&v136,
                    (__int64)&v135,
                    (__int64)&v134,
                    (__int64)&v133,
                    (__int64)&v132,
                    (__int64)&v131);
                }
                break;
              case 0x34u:
                if ( (unsigned int)dword_18044AD80 > 5 && tlgKeywordOn((__int64)&dword_18044AD80, 1LL) )
                {
                  v123 = a4[2];
                  v124 = a4[1];
                  v125 = *a4;
                  v126 = v5;
                  v127 = 52;
                  v128 = 2;
                  v129 = v55;
                  v130 = v54;
                  _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
                    v53,
                    byte_18041AD39,
                    v54,
                    v55,
                    (__int64)&v130,
                    (__int64)&v129,
                    (__int64)&v128,
                    (__int64)&v127,
                    (__int64)&v126,
                    (__int64)&v125,
                    (__int64)&v124,
                    (__int64)&v123);
                }
                break;
              case 0x45u:
                if ( (unsigned int)dword_18044AD80 > 5 && tlgKeywordOn((__int64)&dword_18044AD80, 1LL) )
                {
                  v114 = a4[3];
                  v115 = a4[2];
                  v116 = a4[1];
                  v117 = *a4;
                  v118 = v5;
                  v119 = 69;
                  v120 = 2;
                  v121 = v52;
                  v122 = v51;
                  _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
                    v50,
                    byte_18041ACC0,
                    v51,
                    v52,
                    (__int64)&v122,
                    (__int64)&v121,
                    (__int64)&v120,
                    (__int64)&v119,
                    (__int64)&v118,
                    (__int64)&v117,
                    (__int64)&v116,
                    (__int64)&v115,
                    (__int64)&v114);
                }
                break;
              case 0x46u:
                if ( (unsigned int)dword_18044AD80 > 5 && tlgKeywordOn((__int64)&dword_18044AD80, 1LL) )
                {
                  v105 = a4[3];
                  v106 = a4[2];
                  v107 = a4[1];
                  v108 = *a4;
                  v109 = v5;
                  v110 = 70;
                  v111 = 2;
                  v112 = v49;
                  v113 = v48;
                  _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
                    v47,
                    byte_18041AC47,
                    v48,
                    v49,
                    (__int64)&v113,
                    (__int64)&v112,
                    (__int64)&v111,
                    (__int64)&v110,
                    (__int64)&v109,
                    (__int64)&v108,
                    (__int64)&v107,
                    (__int64)&v106,
                    (__int64)&v105);
                }
                break;
              case 0x47u:
                if ( (unsigned int)dword_18044AD80 > 5 && tlgKeywordOn((__int64)&dword_18044AD80, 1LL) )
                {
                  v96 = a4[3];
                  v97 = a4[2];
                  v98 = a4[1];
                  v99 = *a4;
                  v100 = v5;
                  v101 = 71;
                  v102 = 2;
                  v103 = v46;
                  v104 = v45;
                  _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
                    v44,
                    byte_18041ACC0,
                    v45,
                    v46,
                    (__int64)&v104,
                    (__int64)&v103,
                    (__int64)&v102,
                    (__int64)&v101,
                    (__int64)&v100,
                    (__int64)&v99,
                    (__int64)&v98,
                    (__int64)&v97,
                    (__int64)&v96);
                }
                break;
              case 0x68u:
                if ( (unsigned int)dword_18044AD80 > 5 && tlgKeywordOn((__int64)&dword_18044AD80, 1LL) )
                {
                  v85 = a4[5];
                  v86 = a4[4];
                  v87 = a4[3];
                  v88 = a4[2];
                  v89 = a4[1];
                  v90 = *a4;
                  v91 = v5;
                  v92 = 104;
                  v93 = 2;
                  v94 = v43;
                  v95 = v42;
                  _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
                    v41,
                    byte_18041ADAF,
                    v42,
                    v43,
                    (__int64)&v95,
                    (__int64)&v94,
                    (__int64)&v93,
                    (__int64)&v92,
                    (__int64)&v91,
                    (__int64)&v90,
                    (__int64)&v89,
                    (__int64)&v88,
                    (__int64)&v87,
                    (__int64)&v86,
                    (__int64)&v85);
                }
                break;
              case 0x109u:
                if ( (unsigned int)dword_18044AD80 > 5 && tlgKeywordOn((__int64)&dword_18044AD80, 1LL) )
                {
                  v157 = a4[15];
                  v156 = a4[14];
                  v66 = a4[13];
                  v67 = a4[12];
                  v68 = a4[11];
                  v69 = a4[10];
                  v70 = a4[9];
                  v71 = a4[8];
                  v72 = a4[7];
                  v73 = a4[6];
                  v74 = a4[5];
                  v75 = a4[4];
                  v76 = a4[3];
                  v77 = a4[2];
                  v78 = a4[1];
                  v79 = *a4;
                  v80 = v5;
                  v81 = 265;
                  v82 = 2;
                  v83 = v40;
                  v84 = v39;
                  _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
                    v38,
                    byte_18041AE3A,
                    v39,
                    v40,
                    (__int64)&v84,
                    (__int64)&v83,
                    (__int64)&v82,
                    (__int64)&v81,
                    (__int64)&v80,
                    (__int64)&v79,
                    (__int64)&v78,
                    (__int64)&v77,
                    (__int64)&v76,
                    (__int64)&v75,
                    (__int64)&v74,
                    (__int64)&v73,
                    (__int64)&v72,
                    (__int64)&v71,
                    (__int64)&v70,
                    (__int64)&v69,
                    (__int64)&v68,
                    (__int64)&v67,
                    (__int64)&v66,
                    (__int64)&v156,
                    (__int64)&v157);
                }
                break;
              default:
                ModuleFailFastForHRESULT(0x80070057, retaddr);
            }
          }
          v23 = CPropertySet::NotifyPropertyValue(a1, v5, v17);
          v24 = v23;
          if ( v23 >= 0 )
          {
            return 0;
          }
          MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v23, 0x1DAu, 0LL);
        }
      }
      v35 = v23;
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v23, 0x19Fu, 0LL);
    }
    else
    {
      v35 = -2147024809;
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x80070057, 0x198u, 0LL);
      v24 = -2147024809;
    }
    v36 = v35;
    v65 = 261;
LABEL_38:
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v36, v65, 0LL);
    return v24;
  }
  v9 = v8 - 17;
  if ( !v9 )
  {
    updated = CPropertySet::UpdateProperty<D2DVector2>((CPropertySet *)a1, a2, 35, a4);
    v24 = updated;
    if ( updated < 0 )
    {
      v65 = 265;
      goto LABEL_102;
    }
    return 0;
  }
  v10 = v9 - 17;
  if ( v10 )
  {
    v11 = v10 - 17;
    if ( !v11 )
    {
      updated = CPropertySet::UpdateProperty<D2DQuaternion>((CPropertySet *)a1, a2, 69, a4);
      v24 = updated;
      if ( updated < 0 )
      {
        v65 = 273;
        goto LABEL_102;
      }
      return 0;
    }
    v12 = v11 - 1;
    if ( !v12 )
    {
      updated = CPropertySet::UpdateProperty<_D3DCOLORVALUE>((CPropertySet *)a1, a2, 70, a4);
      v24 = updated;
      if ( updated < 0 )
      {
        v65 = 277;
        goto LABEL_102;
      }
      return 0;
    }
    v13 = v12 - 1;
    if ( !v13 )
    {
      updated = CPropertySet::UpdateProperty<D2DQuaternion>((CPropertySet *)a1, a2, 71, a4);
      v24 = updated;
      if ( updated < 0 )
      {
        v65 = 281;
        goto LABEL_102;
      }
      return 0;
    }
    v14 = v13 - 33;
    if ( v14 )
    {
      if ( v14 != 161 )
      {
        ModuleFailFastForHRESULT(0x8000FFFF, retaddr);
      }
      updated = CPropertySet::UpdateProperty<D2DMatrix>((CPropertySet *)a1, a2, 265, (__int64)a4);
      v24 = updated;
      if ( updated < 0 )
      {
        v65 = 289;
        goto LABEL_102;
      }
      return 0;
    }
    if ( a2 >= *(_DWORD *)(a1 + 112) )
    {
      ModuleFailFastForHRESULT(0x80070057, retaddr);
    }
    v26 = *(_QWORD *)(a1 + 88);
    if ( *(_DWORD *)(v26 + 8LL * a2) == 104 )
    {
      v27 = *(_DWORD *)(v26 + 8LL * a2 + 4);
      v28 = *(_QWORD *)(a1 + 120);
      v27 &= 0x1FFFFFFFu;
      *(_OWORD *)(v27 + v28) = *(_OWORD *)a4;
      *(_QWORD *)(v27 + v28 + 16) = *((_QWORD *)a4 + 2);
      v29 = CPropertySet::PropertyUpdated((CPropertySet *)a1, a2, 2, a4);
      v24 = v29;
      if ( v29 >= 0 )
      {
        return 0;
      }
      v30 = 415;
    }
    else
    {
      v29 = -2147024809;
      v30 = 408;
      v24 = -2147024809;
    }
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v29, v30, 0LL);
    v65 = 285;
    goto LABEL_45;
  }
  updated = CPropertySet::UpdateProperty<D2DVector3>((CPropertySet *)a1, a2, 52, a4);
  v24 = updated;
  if ( updated < 0 )
  {
    v65 = 269;
LABEL_102:
    v36 = updated;
    goto LABEL_38;
  }
  return 0;
}
