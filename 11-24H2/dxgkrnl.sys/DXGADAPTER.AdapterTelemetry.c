/*
 * XREFs of ?AdapterTelemetry@DXGADAPTER@@QEAAXW4_TELEMETRY_INVENTORY_TRIGGER@@PEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@JW4START_ADAPTER_FAILURE_REASON@@@Z
 * Callers:
 *     ?AdapterTelemetryEnabledCallback@@YAJPEAVDXGADAPTER@@PEAX@Z
 *     DpiFdoStartAdapter
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$01@@U?$_tlgWrapperByVal@$03@@U3@U3@U3@U?$_tlgWrapBuffer@U_UNICODE_STRING@@@@U3@U3@U3@U3@U2@U?$_tlgWrapSz@G@@U1@U3@U3@U3@U3@U3@U3@U3@U3@U3@U2@U3@U2@U3@U3@U3@U3@U3@U3@U3@U3@U2@U2@U1@U2@U2@U3@U1@U1@U1@U2@U2@U2@U4@U4@U4@U4@U4@U3@U1@U1@U1@U4@U_tlgWrapperBinary@@U1@U3@U4@U3@U?$_tlgWrapperByVal@$00@@U?$_tlgWrapperArray@$00@@U8@U3@U3@U3@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$01@@AEBU?$_tlgWrapperByVal@$03@@555AEBU?$_tlgWrapBuffer@U_UNICODE_STRING@@@@55554AEBU?$_tlgWrapSz@G@@3555555555454555555554434453334446666653336AEBU_tlgWrapperBinary@@3565AEBU?$_tlgWrapperByVal@$00@@AEBU?$_tlgWrapperArray@$00@@AEBU?$_tlgWrapperArray@$00@@555@Z
 *     ?Assign@DXGADAPTER_REFERENCE@@QEAAXPEAVDXGADAPTER@@@Z
 *     ?DxgkpGetIndirectDisplayPairedAdapter@@YAJPEAVDXGADAPTER@@EAEAVDXGADAPTER_REFERENCE@@@Z
 *     ?GetAdapterType@DXGADAPTER@@QEAA?AU_D3DKMT_ADAPTERTYPE@@XZ
 *     ?GetNumDifferentPhysicalAdapters@DXGADAPTER@@QEBAIXZ
 *     ?VidMmGetTotalSegmentSize@VIDMM_EXPORT@@QEAAXPEBVVIDMM_GLOBAL@@IPEA_K11111@Z
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     DpiGetAdapterMdmSupport
 *     DpiGetDriverFullPath
 *     DpiGetMdmStatus
 *     DxgkCountInterfaceFunctions
 *     DxgkMiracastQueryMiracastSupportNoLock
 *     memset
 */

void __fastcall DXGADAPTER::AdapterTelemetry(__int64 a1, int a2, GUID *a3, int a4, int a5)
{
  bool v5; // zf
  int v7; // r14d
  int v8; // eax
  __int64 v9; // rax
  int v10; // r13d
  __int64 v11; // rbx
  int v12; // r12d
  unsigned int v13; // r12d
  __int64 v14; // rcx
  int v15; // r15d
  __int64 v16; // rcx
  _DWORD *v17; // rax
  unsigned __int16 *v18; // rax
  __int64 v19; // rcx
  __int64 v20; // rcx
  int v21; // edi
  unsigned int v22; // r10d
  unsigned int v23; // edx
  __int64 v24; // r9
  _BYTE *v25; // r8
  _BYTE *v26; // rcx
  _QWORD *v27; // r11
  unsigned int v28; // eax
  unsigned int i; // r10d
  __int64 v30; // r9
  __int16 v31; // r10
  __int64 v32; // r11
  int v33; // eax
  int v34; // edi
  unsigned int v35; // ecx
  int v36; // eax
  __int64 v37; // rcx
  BOOL v38; // eax
  GUID *p_ActivityId; // r8
  __int16 v40; // [rsp+240h] [rbp-80h] BYREF
  __int16 v41; // [rsp+242h] [rbp-7Eh] BYREF
  __int16 v42; // [rsp+244h] [rbp-7Ch] BYREF
  char v43; // [rsp+246h] [rbp-7Ah]
  NTSTATUS v44; // [rsp+248h] [rbp-78h] BYREF
  unsigned int NumDifferentPhysicalAdapters; // [rsp+24Ch] [rbp-74h] BYREF
  unsigned int v46; // [rsp+250h] [rbp-70h] BYREF
  unsigned int v47; // [rsp+254h] [rbp-6Ch] BYREF
  int v48; // [rsp+258h] [rbp-68h] BYREF
  __int16 v49; // [rsp+25Ch] [rbp-64h] BYREF
  int v50; // [rsp+260h] [rbp-60h] BYREF
  int v51; // [rsp+264h] [rbp-5Ch] BYREF
  int v52; // [rsp+268h] [rbp-58h] BYREF
  unsigned int v53; // [rsp+26Ch] [rbp-54h] BYREF
  unsigned int v54; // [rsp+270h] [rbp-50h] BYREF
  unsigned int v55; // [rsp+274h] [rbp-4Ch] BYREF
  unsigned int v56; // [rsp+278h] [rbp-48h] BYREF
  unsigned __int64 v57; // [rsp+280h] [rbp-40h] BYREF
  __int64 v58; // [rsp+288h] [rbp-38h] BYREF
  unsigned __int16 *v59; // [rsp+290h] [rbp-30h] BYREF
  __int64 v60; // [rsp+298h] [rbp-28h] BYREF
  __int64 v61; // [rsp+2A0h] [rbp-20h] BYREF
  unsigned __int16 *v62; // [rsp+2A8h] [rbp-18h] BYREF
  unsigned __int16 *v63; // [rsp+2B0h] [rbp-10h] BYREF
  unsigned __int16 *v64; // [rsp+2B8h] [rbp-8h] BYREF
  unsigned __int16 *v65; // [rsp+2C0h] [rbp+0h] BYREF
  _BYTE *v66; // [rsp+2C8h] [rbp+8h] BYREF
  int v67; // [rsp+2D0h] [rbp+10h]
  NTSTATUS v68; // [rsp+2D4h] [rbp+14h] BYREF
  int v69; // [rsp+2D8h] [rbp+18h] BYREF
  int v70; // [rsp+2DCh] [rbp+1Ch] BYREF
  int v71; // [rsp+2E0h] [rbp+20h] BYREF
  unsigned int v72; // [rsp+2E4h] [rbp+24h] BYREF
  unsigned int v73; // [rsp+2E8h] [rbp+28h] BYREF
  int v74; // [rsp+2ECh] [rbp+2Ch] BYREF
  int v75; // [rsp+2F0h] [rbp+30h] BYREF
  int v76; // [rsp+2F4h] [rbp+34h] BYREF
  int v77; // [rsp+2F8h] [rbp+38h] BYREF
  int v78; // [rsp+2FCh] [rbp+3Ch] BYREF
  int v79; // [rsp+300h] [rbp+40h] BYREF
  __int64 v80; // [rsp+308h] [rbp+48h] BYREF
  _DWORD v81[4]; // [rsp+310h] [rbp+50h] BYREF
  NTSTATUS DriverFullPath; // [rsp+320h] [rbp+60h]
  unsigned __int64 v83; // [rsp+328h] [rbp+68h] BYREF
  unsigned __int64 v84; // [rsp+330h] [rbp+70h] BYREF
  unsigned __int64 v85; // [rsp+338h] [rbp+78h] BYREF
  DXGADAPTER *v86[2]; // [rsp+340h] [rbp+80h] BYREF
  __int128 v87; // [rsp+350h] [rbp+90h] BYREF
  PVOID *v88; // [rsp+360h] [rbp+A0h]
  __int64 v89; // [rsp+368h] [rbp+A8h] BYREF
  unsigned __int16 *v90; // [rsp+370h] [rbp+B0h] BYREF
  __int64 v91; // [rsp+378h] [rbp+B8h] BYREF
  __int64 v92; // [rsp+380h] [rbp+C0h] BYREF
  __int64 v93; // [rsp+388h] [rbp+C8h] BYREF
  unsigned __int16 *v94; // [rsp+390h] [rbp+D0h] BYREF
  unsigned __int16 *v95; // [rsp+398h] [rbp+D8h] BYREF
  unsigned __int16 *v96; // [rsp+3A0h] [rbp+E0h] BYREF
  unsigned __int16 *v97; // [rsp+3A8h] [rbp+E8h] BYREF
  PVOID *v98; // [rsp+3B0h] [rbp+F0h] BYREF
  unsigned __int64 v99; // [rsp+3B8h] [rbp+F8h] BYREF
  unsigned __int64 v100; // [rsp+3C0h] [rbp+100h] BYREF
  unsigned __int64 v101; // [rsp+3C8h] [rbp+108h] BYREF
  __int64 v102; // [rsp+3D0h] [rbp+110h] BYREF
  __int64 v103; // [rsp+3D8h] [rbp+118h] BYREF
  _WORD *v104; // [rsp+3E0h] [rbp+120h] BYREF
  unsigned __int16 *v105; // [rsp+3E8h] [rbp+128h] BYREF
  __int64 v106; // [rsp+3F0h] [rbp+130h] BYREF
  GUID *v107; // [rsp+3F8h] [rbp+138h]
  PVOID P[2]; // [rsp+400h] [rbp+140h] BYREF
  PVOID v109[2]; // [rsp+410h] [rbp+150h] BYREF
  __int128 v110; // [rsp+420h] [rbp+160h] BYREF
  int v111; // [rsp+430h] [rbp+170h]
  _BYTE *v112; // [rsp+438h] [rbp+178h]
  __int16 v113; // [rsp+440h] [rbp+180h]
  _BYTE *v114; // [rsp+448h] [rbp+188h]
  __int16 v115; // [rsp+450h] [rbp+190h]
  __int64 *v116; // [rsp+458h] [rbp+198h] BYREF
  __int16 v117; // [rsp+460h] [rbp+1A0h]
  _RTL_QUERY_REGISTRY_TABLE QueryTable; // [rsp+470h] [rbp+1B0h] BYREF
  __int64 v119; // [rsp+4A8h] [rbp+1E8h]
  int v120; // [rsp+4B0h] [rbp+1F0h]
  __int64 v121; // [rsp+4B8h] [rbp+1F8h]
  __int128 v122; // [rsp+4C0h] [rbp+200h]
  __int128 v123; // [rsp+4D0h] [rbp+210h]
  _OWORD v124[23]; // [rsp+4E0h] [rbp+220h] BYREF
  _DWORD v125[192]; // [rsp+650h] [rbp+390h] BYREF
  GUID ActivityId; // [rsp+950h] [rbp+690h] BYREF
  _BYTE v127[64]; // [rsp+960h] [rbp+6A0h] BYREF
  _BYTE v128[64]; // [rsp+9A0h] [rbp+6E0h] BYREF

  v5 = (*(_DWORD *)(a1 + 444) & 0x20000) == 0;
  v54 = *(_DWORD *)(a1 + 3052);
  v80 = *(_QWORD *)(a1 + 904);
  v7 = 1;
  v56 = *(_DWORD *)(a1 + 296);
  v52 = a4;
  v107 = a3;
  v50 = a2;
  if ( !v5 || (v8 = *(_DWORD *)(a1 + 3024) >> 1, v47 = 0, (v8 & 1) != 0) )
  {
    v47 = 1;
  }
  v110 = 0LL;
  v111 = 0;
  DXGADAPTER::GetAdapterType((DXGADAPTER *)a1, (int *)&v55);
  ActivityId = 0LL;
  EtwActivityIdControl(3u, &ActivityId);
  DxgkMiracastQueryMiracastSupportNoLock((__int64)&v110);
  if ( *(_QWORD *)(a1 + 3176) || *(_QWORD *)(a1 + 3168) )
  {
    v9 = *(_QWORD *)(a1 + 3168);
    v85 = 0LL;
    v84 = 0LL;
    LOWORD(v10) = 0;
    v83 = 0LL;
    v11 = 0LL;
    v42 = 0;
    v12 = 0;
    v41 = 0;
    LOBYTE(v40) = 0;
    v48 = 0;
    *(_OWORD *)P = 0LL;
    v87 = 0LL;
    if ( v9 )
    {
      v13 = *(unsigned __int8 *)(v9 + 24);
      v42 = *(_WORD *)(a1 + 1904);
      v41 = *(_WORD *)(a1 + 1908);
      v12 = (v13 >> 5) & 1;
    }
    if ( (*(_DWORD *)(a1 + 444) & 0x100) != 0 )
    {
      v86[0] = 0LL;
      if ( (int)DxgkpGetIndirectDisplayPairedAdapter((struct DXGADAPTER *)a1, 0, v86) >= 0 )
      {
        v11 = *(_QWORD *)((char *)v86[0] + 412);
      }
      DXGADAPTER_REFERENCE::Assign(v86, 0LL);
    }
    v14 = *(_QWORD *)(a1 + 3176);
    v15 = 0;
    if ( !v14 )
    {
      goto LABEL_17;
    }
    if ( !*(_BYTE *)(a1 + 209) )
    {
      v57 = 0LL;
      VIDMM_EXPORT::VidMmGetTotalSegmentSize(
        *(VIDMM_EXPORT **)(v14 + 760),
        *(const struct VIDMM_GLOBAL **)(v14 + 768),
        0,
        &v57,
        &v57,
        &v57,
        &v85,
        &v84,
        &v83);
    }
    v16 = *(_QWORD *)(a1 + 3176);
    LOBYTE(v40) = *(_BYTE *)(v16 + 1880);
    v17 = *(_DWORD **)(a1 + 3056);
    v10 = (*v17 >> 15) & 3;
    v15 = (*v17 >> 20) & 1;
    v48 = (*v17 >> 18) & 3;
    if ( v16 )
    {
      v62 = (unsigned __int16 *)(v16 + 320);
      v63 = (unsigned __int16 *)(v16 + 336);
      v64 = (unsigned __int16 *)(v16 + 352);
      v59 = (unsigned __int16 *)(v16 + 368);
      v18 = (unsigned __int16 *)(v16 + 512);
    }
    else
    {
LABEL_17:
      v62 = (unsigned __int16 *)&v87;
      v63 = (unsigned __int16 *)&v87;
      v64 = (unsigned __int16 *)&v87;
      v59 = (unsigned __int16 *)&v87;
      v18 = (unsigned __int16 *)&v87;
    }
    v19 = *(_QWORD *)(a1 + 216);
    v65 = v18;
    DriverFullPath = DpiGetDriverFullPath(v19, (UNICODE_STRING *)P);
    v60 = 0LL;
    v61 = 0LL;
    v58 = 0LL;
    DxgkCountInterfaceFunctions(a1 + 288, &v60, &v61, &v58);
    v20 = **(_QWORD **)(a1 + 3056);
    QueryTable.Name = L"DxDbVersion";
    v106 = v20;
    QueryTable.EntryContext = v109;
    *(_OWORD *)v109 = 0LL;
    QueryTable.QueryRoutine = 0LL;
    QueryTable.Flags = 292;
    QueryTable.DefaultType = 16777217;
    QueryTable.DefaultData = 0LL;
    QueryTable.DefaultLength = 0;
    v119 = 0LL;
    v120 = 0;
    v121 = 0LL;
    v122 = 0LL;
    v123 = 0LL;
    v44 = RtlQueryRegistryValuesEx(0, L"\\Registry\\Machine\\Software\\Microsoft\\DirectX", &QueryTable, 0LL, 0LL);
    memset(v125, 0, 0x2F4uLL);
    DpiGetMdmStatus((struct _DISPLAYCONFIG_DISPLAYMUX_STATUS *)v125);
    memset(v124, 0, 0x164uLL);
    DpiGetAdapterMdmSupport(*(_QWORD *)(a1 + 216), v124);
    v21 = v124[0] & 0xF | (16
                         * (BYTE4(v124[0]) & 0xF | (16
                                                  * (BYTE8(v124[0]) & 0xF | (16
                                                                           * (BYTE12(v124[5]) & 0xF | (16 * (v125[185] & 0xF | (16 * (v125[186] & 0xF))))))))));
    v51 = *(_DWORD *)(a1 + 3048);
    NumDifferentPhysicalAdapters = DXGADAPTER::GetNumDifferentPhysicalAdapters((DXGADAPTER *)a1);
    memset(v128, 0, sizeof(v128));
    memset(v127, 0, sizeof(v127));
    v22 = NumDifferentPhysicalAdapters;
    v23 = 0;
    v24 = 0LL;
    v46 = 0;
    if ( NumDifferentPhysicalAdapters )
    {
      v25 = *(_BYTE **)(a1 + 3040);
      v26 = v128;
      v66 = v128;
      v27 = v25 + 32;
      do
      {
        *v26 = *v25;
        v5 = *v27 == 0LL;
        v28 = *(unsigned __int16 *)v25;
        v53 = v28;
        if ( v5 )
        {
          v24 = v28 + (unsigned int)v24;
        }
        else
        {
          for ( i = 0; i < v28; ++i )
          {
            if ( (unsigned int)v24 >= 0x40 )
            {
              goto LABEL_28;
            }
            v127[v24] = *(_BYTE *)(74LL * i + *v27);
            v24 = (unsigned int)(v24 + 1);
            v28 = v53;
          }
          v26 = v66;
          v23 = v46;
          v22 = NumDifferentPhysicalAdapters;
        }
        ++v23;
        ++v26;
        v46 = v23;
        v25 += 344;
        v66 = v26;
        v27 += 43;
      }
      while ( v23 < v22 );
    }
LABEL_28:
    ++DXGADAPTER::sTelemetrySeqId;
    if ( (unsigned int)dword_140169638 > 5 && tlgKeywordOn((__int64)&dword_140169638, 0x800000000004LL) )
    {
      v33 = (*(unsigned __int8 *)(a1 + 3120) >> 1) & 1;
      v67 = v21;
      v81[1] = v33;
      v81[2] = a5;
      v34 = v44;
      v81[3] = v52;
      v112 = v127;
      v113 = v51;
      v114 = v128;
      v88 = v109;
      v116 = &v106;
      v117 = 8;
      v90 = v65;
      v91 = v58;
      v92 = v61;
      v93 = v60;
      v69 = *(_DWORD *)(a1 + 2328);
      v94 = v59;
      v95 = v64;
      v96 = v63;
      v97 = v62;
      v98 = P;
      v49 = *(_WORD *)(a1 + 1912);
      v99 = v83;
      v100 = v84;
      v101 = v85;
      v70 = v50;
      LOWORD(v50) = *(_WORD *)(a1 + 2980);
      LOWORD(v51) = *(_WORD *)(a1 + 2976);
      v102 = *(_QWORD *)(a1 + 412);
      LOWORD(v52) = v54;
      LOWORD(v53) = *(_WORD *)(a1 + 2104);
      v54 = v47;
      v115 = v31;
      v47 = (v55 >> 1) & 1;
      v43 = v31;
      v71 = v55 & 1;
      v68 = v44;
      v89 = v11;
      LOWORD(v44) = v10;
      v73 = (v55 >> 3) & 1;
      v72 = (v55 >> 2) & 1;
      v35 = *(_DWORD *)(a1 + 444);
      v75 = v12;
      v74 = (v35 >> 7) & 1;
      v56 = v56 > 1;
      LOWORD(v46) = v48;
      v76 = (unsigned __int8)v40;
      v36 = *(_WORD *)(a1 + 2518) & 1;
      v48 = v15;
      v77 = v36;
      v81[0] = v80 != 0;
      v78 = *(unsigned __int8 *)(a1 + 2996);
      v79 = *(unsigned __int8 *)(a1 + 2991);
      LODWORD(v80) = BYTE8(v110) == 0;
      v37 = (v35 >> 6) & 1;
      LODWORD(v63) = *(_DWORD *)(a1 + 2064);
      v103 = *(_QWORD *)(a1 + 2056);
      v104 = *(_WORD **)(a1 + 2048);
      v40 = *(_WORD *)(a1 + 436);
      LODWORD(v64) = *(_DWORD *)(a1 + 432);
      LODWORD(v59) = *(_DWORD *)(a1 + 428);
      LODWORD(v60) = *(_DWORD *)(a1 + 424);
      LODWORD(v61) = *(_DWORD *)(a1 + 420);
      v105 = *(unsigned __int16 **)(a1 + 1976);
      LODWORD(v62) = v37;
      v38 = (_DWORD)v30 && tlgKeywordOn(v32, 0x200000000000LL);
      LODWORD(v58) = v38;
      if ( !(_DWORD)v30 || !tlgKeywordOn(v32, 0x400000000000LL) )
      {
        v7 = 0;
      }
      p_ActivityId = &ActivityId;
      LODWORD(v66) = DXGADAPTER::sTelemetrySeqId;
      LODWORD(v65) = v7;
      LODWORD(v57) = SharedUserData.BootId;
      LOWORD(NumDifferentPhysicalAdapters) = 21;
      v86[0] = (DXGADAPTER *)2048;
      if ( v107 )
      {
        p_ActivityId = v107;
      }
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<2>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapBuffer<_UNICODE_STRING>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<2>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<2>,_tlgWrapperByVal<4>,_tlgWrapperByVal<2>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<2>,_tlgWrapperByVal<2>,_tlgWrapperByVal<8>,_tlgWrapperByVal<2>,_tlgWrapperByVal<2>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<2>,_tlgWrapperByVal<2>,_tlgWrapperByVal<2>,_tlgWrapBuffer<_UNICODE_STRING>,_tlgWrapBuffer<_UNICODE_STRING>,_tlgWrapBuffer<_UNICODE_STRING>,_tlgWrapBuffer<_UNICODE_STRING>,_tlgWrapBuffer<_UNICODE_STRING>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapBuffer<_UNICODE_STRING>,_tlgWrapperBinary,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapBuffer<_UNICODE_STRING>,_tlgWrapperByVal<4>,_tlgWrapperByVal<1>,_tlgWrapperArray<1>,_tlgWrapperArray<1>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
        v37,
        byte_140143EC7,
        p_ActivityId,
        v30,
        (__int64)v86,
        (__int64)&NumDifferentPhysicalAdapters,
        (__int64)&v57,
        (__int64)&v66,
        (__int64)&v65,
        (__int64)&v58,
        &v105,
        (__int64)&v61,
        (__int64)&v60,
        (__int64)&v59,
        (__int64)&v64,
        (__int64)&v40,
        &v104,
        (__int64)&v103,
        (__int64)&v63,
        (__int64)&v62,
        (__int64)&v80,
        (__int64)&v79,
        (__int64)&v78,
        (__int64)v81,
        (__int64)&v77,
        (__int64)&v76,
        (__int64)&v75,
        (__int64)&v44,
        (__int64)&v48,
        (__int64)&v46,
        (__int64)&v56,
        (__int64)&v74,
        (__int64)&v73,
        (__int64)&v72,
        (__int64)&v71,
        (__int64)&v47,
        (__int64)&v55,
        (__int64)&v54,
        (__int64)&v53,
        (__int64)&v52,
        (__int64)&v102,
        (__int64)&v51,
        (__int64)&v50,
        (__int64)&v70,
        (__int64)&v101,
        (__int64)&v100,
        (__int64)&v99,
        (__int64)&v42,
        (__int64)&v41,
        (__int64)&v49,
        (unsigned __int16 **)&v98,
        &v97,
        &v96,
        &v95,
        &v94,
        (__int64)&v69,
        (__int64)&v93,
        (__int64)&v92,
        (__int64)&v91,
        &v90,
        (__int64 *)&v116,
        (__int64)&v89,
        (__int64)&v68);
    }
    else
    {
      v34 = v44;
    }
    if ( DriverFullPath >= 0 )
    {
      ExFreePoolWithTag(P[1], 0);
    }
    if ( v34 >= 0 )
    {
      ExFreePoolWithTag(v109[1], 0);
    }
  }
}
