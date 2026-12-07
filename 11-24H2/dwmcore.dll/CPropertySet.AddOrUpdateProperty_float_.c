/*
 * XREFs of ??$AddOrUpdateProperty@M@CPropertySet@@AEAAJPEBUtagMILCMD_PROPERTYSET_SETPROPERTYVALUE@@PEBM@Z
 * Callers:
 *     ?ProcessSetPropertyValue@CPropertySet@@QEAAJPEAVCResourceTable@@PEBUtagMILCMD_PROPERTYSET_SETPROPERTYVALUE@@PEBXI@Z
 * Callees:
 *     ??$UpdateProperty@M@CPropertySet@@AEAAJIW4DCOMPOSITION_EXPRESSION_TYPE@@PEBM@Z
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U1@U1@U1@U1@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@33333@Z
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U1@U1@U1@U1@U1@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@333333@Z
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U1@U1@U1@U1@U1@U1@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@3333333@Z
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U1@U1@U1@U1@U1@U1@U1@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@33333333@Z
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U1@U1@U1@U1@U1@U1@U1@U1@U1@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@3333333333@Z
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U1@U1@U1@U1@U1@U1@U1@U1@U1@U1@U1@U1@U1@U1@U1@U1@U1@U1@U1@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@33333333333333333333@Z
 *     ??1?$DynArrayImpl@$0A@@@IEAA@XZ
 *     ?Grow@?$DynArrayImpl@$0A@@@IEAAJIIHPEAPEBX@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?NotifyPropertyValue@CPropertySet@@AEAAJIW4DCOMPOSITION_EXPRESSION_TYPE@@@Z
 *     ?OnPropertyValueChanged@CEffectBrush@@EEAAJIW4DCOMPOSITION_EXPRESSION_TYPE@@PEBX@Z
 *     ?RemoveAt@?$DynArray@UPropertyInfo@?$PropertySetStorage@VDynArrayNoZero@@VPropertySetUserModeAllocator@@@@$0A@@@QEAAJI@Z
 *     ?ScheduleCompositionPass@CComposition@@QEAAXKW4CompositionReason@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     _tlgKeywordOn
 *     ModuleFailFastForHRESULT
 */

__int64 __fastcall CPropertySet::AddOrUpdateProperty<float>(__int64 a1, __int64 a2, _DWORD *a3)
{
  __int64 v3; // rsi
  unsigned int v6; // ecx
  __int64 v7; // r14
  __int64 v8; // r12
  unsigned int v9; // r8d
  signed __int32 v10; // ebx
  unsigned int v11; // r12d
  __int64 (__fastcall ***v12)(__int64, unsigned int, unsigned int, __int64); // rcx
  __int64 v13; // rax
  __int64 v14; // rbx
  _RTL_GENERIC_TABLE *v15; // rcx
  __int64 v16; // rsi
  unsigned __int64 v17; // rcx
  __int64 v18; // rsi
  __int64 v19; // rdx
  signed __int32 v20; // eax
  DWORD v21; // esi
  unsigned int v22; // edi
  __int64 v24; // r9
  __int64 v25; // rcx
  __int64 (__fastcall *v26)(__int64, unsigned int, unsigned int, __int64); // rax
  signed __int32 v27; // eax
  DWORD v28; // r9d
  __int64 v29; // r10
  int updated; // eax
  __int64 v31; // rax
  unsigned int v32; // eax
  int v33; // edx
  __int64 v34; // rcx
  __int64 v35; // r8
  __int64 v36; // r9
  int v37; // edx
  __int64 v38; // rcx
  __int64 v39; // r8
  __int64 v40; // r9
  int v41; // edx
  __int64 v42; // rcx
  __int64 v43; // r8
  __int64 v44; // r9
  int v45; // edx
  __int64 v46; // rcx
  __int64 v47; // r8
  __int64 v48; // r9
  int v49; // edx
  __int64 v50; // rcx
  __int64 v51; // r8
  __int64 v52; // r9
  int v53; // edx
  __int64 v54; // rcx
  __int64 v55; // r8
  __int64 v56; // r9
  int v57; // edx
  __int64 v58; // rcx
  __int64 v59; // r8
  __int64 v60; // r9
  int v61; // edx
  __int64 v62; // rcx
  __int64 v63; // r8
  __int64 v64; // r9
  int v65; // edx
  __int64 v66; // rcx
  __int64 v67; // r8
  __int64 v68; // r9
  int v69; // r10d
  unsigned int v70; // [rsp+20h] [rbp-130h]
  __int64 *v71; // [rsp+D0h] [rbp-80h] BYREF
  int v72; // [rsp+D8h] [rbp-78h] BYREF
  int v73; // [rsp+DCh] [rbp-74h] BYREF
  int v74; // [rsp+E0h] [rbp-70h] BYREF
  int v75; // [rsp+E4h] [rbp-6Ch] BYREF
  int v76; // [rsp+E8h] [rbp-68h] BYREF
  int v77; // [rsp+ECh] [rbp-64h] BYREF
  int v78; // [rsp+F0h] [rbp-60h] BYREF
  int v79; // [rsp+F4h] [rbp-5Ch] BYREF
  int v80; // [rsp+F8h] [rbp-58h] BYREF
  int v81; // [rsp+FCh] [rbp-54h] BYREF
  int v82; // [rsp+100h] [rbp-50h] BYREF
  int v83; // [rsp+104h] [rbp-4Ch] BYREF
  int v84; // [rsp+108h] [rbp-48h] BYREF
  int v85; // [rsp+10Ch] [rbp-44h] BYREF
  int v86; // [rsp+110h] [rbp-40h] BYREF
  int v87; // [rsp+114h] [rbp-3Ch] BYREF
  int v88; // [rsp+118h] [rbp-38h] BYREF
  int v89; // [rsp+11Ch] [rbp-34h] BYREF
  int v90; // [rsp+120h] [rbp-30h] BYREF
  int v91; // [rsp+124h] [rbp-2Ch] BYREF
  int v92; // [rsp+128h] [rbp-28h] BYREF
  int v93; // [rsp+12Ch] [rbp-24h] BYREF
  int v94; // [rsp+130h] [rbp-20h] BYREF
  int v95; // [rsp+134h] [rbp-1Ch] BYREF
  int v96; // [rsp+138h] [rbp-18h] BYREF
  int v97; // [rsp+13Ch] [rbp-14h] BYREF
  int v98; // [rsp+140h] [rbp-10h] BYREF
  int v99; // [rsp+144h] [rbp-Ch] BYREF
  int v100; // [rsp+148h] [rbp-8h] BYREF
  int v101; // [rsp+14Ch] [rbp-4h] BYREF
  int v102; // [rsp+150h] [rbp+0h] BYREF
  int v103; // [rsp+154h] [rbp+4h] BYREF
  int v104; // [rsp+158h] [rbp+8h] BYREF
  int v105; // [rsp+15Ch] [rbp+Ch] BYREF
  int v106; // [rsp+160h] [rbp+10h] BYREF
  int v107; // [rsp+164h] [rbp+14h] BYREF
  int v108; // [rsp+168h] [rbp+18h] BYREF
  int v109; // [rsp+16Ch] [rbp+1Ch] BYREF
  int v110; // [rsp+170h] [rbp+20h] BYREF
  int v111; // [rsp+174h] [rbp+24h] BYREF
  int v112; // [rsp+178h] [rbp+28h] BYREF
  int v113; // [rsp+17Ch] [rbp+2Ch] BYREF
  int v114; // [rsp+180h] [rbp+30h] BYREF
  int v115; // [rsp+184h] [rbp+34h] BYREF
  int v116; // [rsp+188h] [rbp+38h] BYREF
  int v117; // [rsp+18Ch] [rbp+3Ch] BYREF
  int v118; // [rsp+190h] [rbp+40h] BYREF
  int v119; // [rsp+194h] [rbp+44h] BYREF
  int v120; // [rsp+198h] [rbp+48h] BYREF
  int v121; // [rsp+19Ch] [rbp+4Ch] BYREF
  int v122; // [rsp+1A0h] [rbp+50h] BYREF
  int v123; // [rsp+1A4h] [rbp+54h] BYREF
  int v124; // [rsp+1A8h] [rbp+58h] BYREF
  int v125; // [rsp+1ACh] [rbp+5Ch] BYREF
  int v126; // [rsp+1B0h] [rbp+60h] BYREF
  int v127; // [rsp+1B4h] [rbp+64h] BYREF
  int v128; // [rsp+1B8h] [rbp+68h] BYREF
  int v129; // [rsp+1BCh] [rbp+6Ch] BYREF
  int v130; // [rsp+1C0h] [rbp+70h] BYREF
  int v131; // [rsp+1C4h] [rbp+74h] BYREF
  int v132; // [rsp+1C8h] [rbp+78h] BYREF
  int v133; // [rsp+1CCh] [rbp+7Ch] BYREF
  int v134; // [rsp+1D0h] [rbp+80h] BYREF
  int v135; // [rsp+1D4h] [rbp+84h] BYREF
  int v136; // [rsp+1D8h] [rbp+88h] BYREF
  int v137; // [rsp+1DCh] [rbp+8Ch] BYREF
  int v138; // [rsp+1E0h] [rbp+90h] BYREF
  int v139; // [rsp+1E4h] [rbp+94h] BYREF
  int v140; // [rsp+1E8h] [rbp+98h] BYREF
  int v141; // [rsp+1ECh] [rbp+9Ch] BYREF
  int v142; // [rsp+1F0h] [rbp+A0h] BYREF
  int v143; // [rsp+1F4h] [rbp+A4h] BYREF
  int v144; // [rsp+1F8h] [rbp+A8h] BYREF
  int v145; // [rsp+1FCh] [rbp+ACh] BYREF
  int v146; // [rsp+200h] [rbp+B0h] BYREF
  int v147; // [rsp+204h] [rbp+B4h] BYREF
  int v148; // [rsp+208h] [rbp+B8h] BYREF
  int v149; // [rsp+20Ch] [rbp+BCh] BYREF
  int v150; // [rsp+210h] [rbp+C0h] BYREF
  int v151; // [rsp+214h] [rbp+C4h] BYREF
  int v152; // [rsp+218h] [rbp+C8h] BYREF
  int v153; // [rsp+21Ch] [rbp+CCh] BYREF
  int v154; // [rsp+220h] [rbp+D0h] BYREF
  __int64 v155; // [rsp+224h] [rbp+D4h] BYREF
  int Buffer; // [rsp+230h] [rbp+E0h] BYREF
  __int128 v157; // [rsp+238h] [rbp+E8h] BYREF
  int v158; // [rsp+248h] [rbp+F8h]
  int v159; // [rsp+24Ch] [rbp+FCh]
  int v160; // [rsp+250h] [rbp+100h]
  void *retaddr; // [rsp+298h] [rbp+148h]
  unsigned int v162; // [rsp+2A8h] [rbp+158h] BYREF
  int v163; // [rsp+2B8h] [rbp+168h] BYREF

  v3 = a1 + 88;
  if ( !*(_BYTE *)(a2 + 20) )
  {
    v29 = *(unsigned int *)(a2 + 8);
    if ( (unsigned int)v29 >= *(_DWORD *)(a1 + 112) )
    {
      ModuleFailFastForHRESULT(0x80070057, retaddr);
    }
    if ( *(_DWORD *)(a2 + 12) != (*(_DWORD *)(*(_QWORD *)v3 + 8 * v29 + 4) & 0x1FFFFFFF) )
    {
      v22 = -2003303421;
      v70 = 334;
      v28 = -2003303421;
      goto LABEL_32;
    }
    updated = CPropertySet::UpdateProperty<float>(a1, v29, *(_DWORD *)(a2 + 16), a3);
    v22 = updated;
    if ( updated < 0 )
    {
      v28 = updated;
      v70 = 337;
      goto LABEL_32;
    }
    return 0;
  }
  v6 = *(_DWORD *)(a1 + 144);
  v7 = *(unsigned int *)(a2 + 8);
  v8 = *(unsigned int *)(v3 + 24);
  v163 = *(_DWORD *)(a2 + 12);
  v162 = v6;
  if ( (v6 & 0xE0000000) != 0 )
  {
    v10 = -2147483637;
LABEL_38:
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v10, 0x16Fu, 0LL);
LABEL_39:
    v22 = v10;
    goto LABEL_31;
  }
  v9 = v8 + 1;
  LODWORD(v155) = *(_DWORD *)(a2 + 16);
  HIDWORD(v155) = v6 & 0x1FFFFFFF;
  if ( (int)v8 + 1 < (unsigned int)v8 )
  {
    v10 = -2147024362;
    v32 = 181;
LABEL_44:
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v10, v32, 0LL);
    goto LABEL_38;
  }
  if ( v9 > *(_DWORD *)(v3 + 20) )
  {
    v71 = &v155;
    v10 = DynArrayImpl<0>::Grow(v3, 8u, 1, 0, (unsigned __int64 *)&v71);
    if ( v10 >= 0 )
    {
      *(_QWORD *)((unsigned int)(8 * (*(_DWORD *)(v3 + 24))++) + *(_QWORD *)v3) = *v71;
      goto LABEL_7;
    }
    v32 = 192;
    goto LABEL_44;
  }
  *(_QWORD *)(*(_QWORD *)v3 + 8 * v8) = v155;
  *(_DWORD *)(v3 + 24) = v9;
LABEL_7:
  v10 = DynArrayImpl<0>::Grow(v3 + 32, 1u, 4, 1, 0LL);
  if ( v10 < 0 )
  {
    DynArray<PropertySetStorage<DynArrayNoZero,PropertySetUserModeAllocator>::PropertyInfo,0>::RemoveAt(
      (__int64 *)v3,
      v8);
    goto LABEL_38;
  }
  *(_DWORD *)(v3 + 56) += 4;
  *(_DWORD *)(v162 + *(_QWORD *)(v3 + 32)) = *a3;
  if ( (unsigned int)v7 >= *(_DWORD *)(v3 + 24) )
  {
    ModuleFailFastForHRESULT(0x80070057, retaddr);
  }
  if ( (_DWORD)v8 != (_DWORD)v7 || (*(_DWORD *)(*(_QWORD *)v3 + 8 * v7 + 4) & 0x1FFFFFFF) != v163 )
  {
    v10 = -2003303421;
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x88980403, 0x176u, 0LL);
    goto LABEL_39;
  }
  if ( (unsigned int)v7 >= *(_DWORD *)(a1 + 112) )
  {
    v10 = -2147024809;
    v21 = -2147024809;
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x80070057, 0x1BBu, 0LL);
    goto LABEL_30;
  }
  v11 = *(_DWORD *)(*(_QWORD *)v3 + 8 * v7);
  v12 = *(__int64 (__fastcall ****)(__int64, unsigned int, unsigned int, __int64))(a1 + 80);
  if ( v12 )
  {
    v26 = **v12;
    v27 = v26 == CEffectBrush::OnPropertyValueChanged
        ? CEffectBrush::OnPropertyValueChanged((__int64)v12, v7, v11, (__int64)a3)
        : v26((__int64)v12, v7, v11, (__int64)a3);
    v21 = v27;
    v10 = v27;
    if ( v27 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v27, 0x1C7u, 0LL);
LABEL_30:
      v22 = v10;
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v21, 0x17Au, 0LL);
LABEL_31:
      v28 = v10;
      v70 = 327;
LABEL_32:
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v28, v70, 0LL);
      return v22;
    }
  }
  v13 = *(_QWORD *)(a1 + 24);
  v14 = *(_QWORD *)(v13 + 928);
  if ( v14 == *(_QWORD *)(v13 + 936) )
  {
    v31 = v14 + 1;
    v14 = 1LL;
    if ( v31 )
    {
      v14 = v31;
    }
  }
  v15 = *(_RTL_GENERIC_TABLE **)(a1 + 48);
  v16 = 0LL;
  if ( v15 )
  {
    v158 = 0;
    v159 = 0;
    v160 = 0;
    v157 = 0LL;
    Buffer = v7;
    v16 = (__int64)RtlLookupElementGenericTable(v15, &Buffer);
    DynArrayImpl<0>::~DynArrayImpl<0>((__int64)&v157);
  }
  v17 = v16 + 8;
  v18 = -v16;
  v19 = v17 & -(__int64)(v18 != 0);
  if ( v19 )
  {
    v24 = 0LL;
    if ( *(_DWORD *)((v17 & -(__int64)(v18 != 0)) + 0x18) )
    {
      do
      {
        v25 = *(_QWORD *)(*(_QWORD *)v19 + 8 * v24);
        v24 = (unsigned int)(v24 + 1);
        *(_QWORD *)(v25 + 232) = v14;
      }
      while ( (unsigned int)v24 < *(_DWORD *)(v19 + 24) );
    }
    *(_BYTE *)(*(_QWORD *)(*(_QWORD *)(a1 + 24) + 864LL) + 440LL) |= 2u;
    CComposition::ScheduleCompositionPass(*(CComposition **)(a1 + 24), 0, 8u);
  }
  if ( *(_DWORD *)(a1 + 152) )
  {
    switch ( v11 )
    {
      case 0x11u:
        if ( (unsigned int)dword_18044BDB8 > 5 && tlgKeywordOn((__int64)&dword_18044BDB8, 1LL) )
        {
          v149 = *(unsigned __int8 *)a3;
          v152 = v65;
          v150 = v7;
          v151 = v69;
          v153 = v68;
          LODWORD(v71) = v67;
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
            v66,
            byte_18041BFCE,
            v67,
            v68,
            (__int64)&v71,
            (__int64)&v153,
            (__int64)&v152,
            (__int64)&v151,
            (__int64)&v150,
            (__int64)&v149);
        }
        break;
      case 0x12u:
        if ( (unsigned int)dword_18044BDB8 > 5 && tlgKeywordOn((__int64)&dword_18044BDB8, 1LL) )
        {
          v143 = *a3;
          v146 = v61;
          v144 = v7;
          v145 = 18;
          v147 = v64;
          v148 = v63;
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
            v62,
            byte_18041C03A,
            v63,
            v64,
            (__int64)&v148,
            (__int64)&v147,
            (__int64)&v146,
            (__int64)&v145,
            (__int64)&v144,
            (__int64)&v143);
        }
        break;
      case 0x23u:
        if ( (unsigned int)dword_18044BDB8 > 5 && tlgKeywordOn((__int64)&dword_18044BDB8, 1LL) )
        {
          v136 = a3[1];
          v137 = *a3;
          v140 = v57;
          v138 = v7;
          v139 = 35;
          v141 = v60;
          v142 = v59;
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
            v58,
            byte_18041BD71,
            v59,
            v60,
            (__int64)&v142,
            (__int64)&v141,
            (__int64)&v140,
            (__int64)&v139,
            (__int64)&v138,
            (__int64)&v137,
            (__int64)&v136);
        }
        break;
      case 0x34u:
        if ( (unsigned int)dword_18044BDB8 > 5 && tlgKeywordOn((__int64)&dword_18044BDB8, 1LL) )
        {
          v128 = a3[2];
          v129 = a3[1];
          v130 = *a3;
          v133 = v53;
          v131 = v7;
          v132 = 52;
          v134 = v56;
          v135 = v55;
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
            v54,
            byte_18041BDE4,
            v55,
            v56,
            (__int64)&v135,
            (__int64)&v134,
            (__int64)&v133,
            (__int64)&v132,
            (__int64)&v131,
            (__int64)&v130,
            (__int64)&v129,
            (__int64)&v128);
        }
        break;
      case 0x45u:
        if ( (unsigned int)dword_18044BDB8 > 5 && tlgKeywordOn((__int64)&dword_18044BDB8, 1LL) )
        {
          v119 = a3[3];
          v120 = a3[2];
          v121 = a3[1];
          v122 = *a3;
          v125 = v49;
          v123 = v7;
          v124 = 69;
          v126 = v52;
          v127 = v51;
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
            v50,
            byte_18041BC7F,
            v51,
            v52,
            (__int64)&v127,
            (__int64)&v126,
            (__int64)&v125,
            (__int64)&v124,
            (__int64)&v123,
            (__int64)&v122,
            (__int64)&v121,
            (__int64)&v120,
            (__int64)&v119);
        }
        break;
      case 0x46u:
        if ( (unsigned int)dword_18044BDB8 > 5 && tlgKeywordOn((__int64)&dword_18044BDB8, 1LL) )
        {
          v110 = a3[3];
          v111 = a3[2];
          v112 = a3[1];
          v113 = *a3;
          v116 = v45;
          v114 = v7;
          v115 = 70;
          v117 = v48;
          v118 = v47;
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
            v46,
            byte_18041BCF8,
            v47,
            v48,
            (__int64)&v118,
            (__int64)&v117,
            (__int64)&v116,
            (__int64)&v115,
            (__int64)&v114,
            (__int64)&v113,
            (__int64)&v112,
            (__int64)&v111,
            (__int64)&v110);
        }
        break;
      case 0x47u:
        if ( (unsigned int)dword_18044BDB8 > 5 && tlgKeywordOn((__int64)&dword_18044BDB8, 1LL) )
        {
          v101 = a3[3];
          v102 = a3[2];
          v103 = a3[1];
          v104 = *a3;
          v107 = v41;
          v105 = v7;
          v106 = 71;
          v108 = v44;
          v109 = v43;
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
            v42,
            byte_18041BC7F,
            v43,
            v44,
            (__int64)&v109,
            (__int64)&v108,
            (__int64)&v107,
            (__int64)&v106,
            (__int64)&v105,
            (__int64)&v104,
            (__int64)&v103,
            (__int64)&v102,
            (__int64)&v101);
        }
        break;
      case 0x68u:
        if ( (unsigned int)dword_18044BDB8 > 5 && tlgKeywordOn((__int64)&dword_18044BDB8, 1LL) )
        {
          v90 = a3[5];
          v91 = a3[4];
          v92 = a3[3];
          v93 = a3[2];
          v94 = a3[1];
          v95 = *a3;
          v98 = v37;
          v96 = v7;
          v97 = 104;
          v99 = v40;
          v100 = v39;
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
            v38,
            byte_18041BF17,
            v39,
            v40,
            (__int64)&v100,
            (__int64)&v99,
            (__int64)&v98,
            (__int64)&v97,
            (__int64)&v96,
            (__int64)&v95,
            (__int64)&v94,
            (__int64)&v93,
            (__int64)&v92,
            (__int64)&v91,
            (__int64)&v90);
        }
        break;
      case 0x109u:
        if ( (unsigned int)dword_18044BDB8 > 5 && tlgKeywordOn((__int64)&dword_18044BDB8, 1LL) )
        {
          v162 = a3[15];
          v163 = a3[14];
          v154 = a3[13];
          v72 = a3[12];
          v73 = a3[11];
          v74 = a3[10];
          v75 = a3[9];
          v76 = a3[8];
          v77 = a3[7];
          v78 = a3[6];
          v79 = a3[5];
          v80 = a3[4];
          v81 = a3[3];
          v82 = a3[2];
          v83 = a3[1];
          v84 = *a3;
          v87 = v33;
          v85 = v7;
          v86 = 265;
          v88 = v36;
          v89 = v35;
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
            v34,
            byte_18041BE5A,
            v35,
            v36,
            (__int64)&v89,
            (__int64)&v88,
            (__int64)&v87,
            (__int64)&v86,
            (__int64)&v85,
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
            (__int64)&v154,
            (__int64)&v163,
            (__int64)&v162);
        }
        break;
      default:
        ModuleFailFastForHRESULT(0x80070057, retaddr);
    }
  }
  v20 = CPropertySet::NotifyPropertyValue(a1, v7, v11);
  v21 = v20;
  v10 = v20;
  if ( v20 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v20, 0x1DAu, 0LL);
    goto LABEL_30;
  }
  return 0;
}
