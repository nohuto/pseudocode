/*
 * XREFs of MicrosoftTelemetryAssertTriggeredWorker
 * Callers:
 *     MicrosoftTelemetryAssertTriggeredArgsMsgKM
 *     MicrosoftTelemetryAssertTriggeredMsgKM
 *     MicrosoftTelemetryAssertTriggeredNoArgsKM
 * Callees:
 *     __security_check_cookie
 *     _tlgCreate1Sz_char
 *     _tlgKeywordOn
 *     _tlgWriteTransfer_EtwWriteTransfer
 *     GetImageTuple
 *     TakeTelemetryAssertsLock
 */

void __fastcall MicrosoftTelemetryAssertTriggeredWorker(
        unsigned __int64 a1,
        int a2,
        const CHAR *a3,
        int a4,
        int a5,
        __int64 a6)
{
  __int64 *v8; // rax
  __int64 *v9; // rdi
  __int64 *Pool2; // rax
  ULONG TimeIncrement; // eax
  _QWORD *v12; // rax
  __int64 v13; // rcx
  __int64 v14; // rcx
  int ImageTuple; // eax
  __int64 v16; // r10
  __int64 v17; // r12
  int v18; // r14d
  unsigned int v19; // ebx
  _FAST_MUTEX *v20; // rcx
  const CHAR *v21; // rdi
  const CHAR *v22; // r9
  const CHAR *v23; // rdx
  KIRQL CurrentIrql; // al
  int v25; // r8d
  const CHAR *v26; // rax
  const CHAR *v27; // r9
  const CHAR *v28; // rdx
  KIRQL v29; // al
  const CHAR *v30; // rax
  int v31; // r15d
  const GUID *v32; // r9
  const GUID *v33; // r9
  ULONG v34; // r10d
  __int64 *v35; // rax
  __int64 v36; // [rsp+40h] [rbp-C0h]
  unsigned int v37; // [rsp+50h] [rbp-B0h] BYREF
  unsigned int v38; // [rsp+54h] [rbp-ACh] BYREF
  int v39; // [rsp+58h] [rbp-A8h]
  int v40; // [rsp+5Ch] [rbp-A4h]
  int v41; // [rsp+60h] [rbp-A0h]
  int v42; // [rsp+64h] [rbp-9Ch] BYREF
  unsigned int v43; // [rsp+68h] [rbp-98h] BYREF
  int v44; // [rsp+6Ch] [rbp-94h] BYREF
  int v45; // [rsp+70h] [rbp-90h] BYREF
  int v46; // [rsp+74h] [rbp-8Ch] BYREF
  unsigned int v47; // [rsp+78h] [rbp-88h] BYREF
  int v48; // [rsp+7Ch] [rbp-84h] BYREF
  int v49; // [rsp+80h] [rbp-80h] BYREF
  int v50; // [rsp+84h] [rbp-7Ch] BYREF
  int v51; // [rsp+88h] [rbp-78h] BYREF
  unsigned int v52; // [rsp+8Ch] [rbp-74h] BYREF
  int v53; // [rsp+90h] [rbp-70h] BYREF
  int v54; // [rsp+94h] [rbp-6Ch] BYREF
  int v55; // [rsp+98h] [rbp-68h] BYREF
  unsigned int v56; // [rsp+9Ch] [rbp-64h] BYREF
  int v57; // [rsp+A0h] [rbp-60h] BYREF
  int v58; // [rsp+A4h] [rbp-5Ch]
  int v59; // [rsp+A8h] [rbp-58h] BYREF
  unsigned int v60; // [rsp+ACh] [rbp-54h] BYREF
  int v61; // [rsp+B0h] [rbp-50h] BYREF
  int v62; // [rsp+B4h] [rbp-4Ch] BYREF
  int v63; // [rsp+B8h] [rbp-48h] BYREF
  unsigned int v64; // [rsp+BCh] [rbp-44h] BYREF
  int v65; // [rsp+C0h] [rbp-40h] BYREF
  int v66; // [rsp+C4h] [rbp-3Ch] BYREF
  int v67; // [rsp+C8h] [rbp-38h] BYREF
  int v68; // [rsp+CCh] [rbp-34h] BYREF
  unsigned int v69; // [rsp+D0h] [rbp-30h] BYREF
  int v70; // [rsp+D4h] [rbp-2Ch] BYREF
  int v71; // [rsp+D8h] [rbp-28h] BYREF
  int v72; // [rsp+DCh] [rbp-24h] BYREF
  unsigned int v73; // [rsp+E0h] [rbp-20h] BYREF
  int v74; // [rsp+E4h] [rbp-1Ch] BYREF
  __int64 v75; // [rsp+E8h] [rbp-18h]
  const CHAR *v76; // [rsp+F0h] [rbp-10h]
  _EVENT_DATA_DESCRIPTOR v77; // [rsp+100h] [rbp+0h] BYREF
  int *v78; // [rsp+120h] [rbp+20h]
  __int64 v79; // [rsp+128h] [rbp+28h]
  int *v80; // [rsp+130h] [rbp+30h]
  __int64 v81; // [rsp+138h] [rbp+38h]
  int *v82; // [rsp+140h] [rbp+40h]
  __int64 v83; // [rsp+148h] [rbp+48h]
  int *v84; // [rsp+150h] [rbp+50h]
  __int64 v85; // [rsp+158h] [rbp+58h]
  char v86[16]; // [rsp+160h] [rbp+60h] BYREF
  int *v87; // [rsp+170h] [rbp+70h]
  __int64 v88; // [rsp+178h] [rbp+78h]
  int *v89; // [rsp+180h] [rbp+80h]
  __int64 v90; // [rsp+188h] [rbp+88h]
  int *v91; // [rsp+190h] [rbp+90h]
  __int64 v92; // [rsp+198h] [rbp+98h]
  char v93[16]; // [rsp+1A0h] [rbp+A0h] BYREF
  int *v94; // [rsp+1B0h] [rbp+B0h]
  __int64 v95; // [rsp+1B8h] [rbp+B8h]
  int *v96; // [rsp+1C0h] [rbp+C0h]
  __int64 v97; // [rsp+1C8h] [rbp+C8h]
  _EVENT_DATA_DESCRIPTOR v98; // [rsp+1D0h] [rbp+D0h] BYREF
  int *v99; // [rsp+1F0h] [rbp+F0h]
  __int64 v100; // [rsp+1F8h] [rbp+F8h]
  int *v101; // [rsp+200h] [rbp+100h]
  __int64 v102; // [rsp+208h] [rbp+108h]
  int *v103; // [rsp+210h] [rbp+110h]
  __int64 v104; // [rsp+218h] [rbp+118h]
  int *v105; // [rsp+220h] [rbp+120h]
  __int64 v106; // [rsp+228h] [rbp+128h]
  char v107[16]; // [rsp+230h] [rbp+130h] BYREF
  int *v108; // [rsp+240h] [rbp+140h]
  __int64 v109; // [rsp+248h] [rbp+148h]
  int *v110; // [rsp+250h] [rbp+150h]
  __int64 v111; // [rsp+258h] [rbp+158h]
  int *v112; // [rsp+260h] [rbp+160h]
  __int64 v113; // [rsp+268h] [rbp+168h]
  _EVENT_DATA_DESCRIPTOR v114; // [rsp+270h] [rbp+170h] BYREF
  int *v115; // [rsp+290h] [rbp+190h]
  __int64 v116; // [rsp+298h] [rbp+198h]
  int *v117; // [rsp+2A0h] [rbp+1A0h]
  __int64 v118; // [rsp+2A8h] [rbp+1A8h]
  int *v119; // [rsp+2B0h] [rbp+1B0h]
  __int64 v120; // [rsp+2B8h] [rbp+1B8h]
  int *v121; // [rsp+2C0h] [rbp+1C0h]
  __int64 v122; // [rsp+2C8h] [rbp+1C8h]
  char v123[16]; // [rsp+2D0h] [rbp+1D0h] BYREF
  int *v124; // [rsp+2E0h] [rbp+1E0h]
  __int64 v125; // [rsp+2E8h] [rbp+1E8h]
  int *v126; // [rsp+2F0h] [rbp+1F0h]
  __int64 v127; // [rsp+2F8h] [rbp+1F8h]
  int *v128; // [rsp+300h] [rbp+200h]
  int v129; // [rsp+308h] [rbp+208h]
  int v130; // [rsp+30Ch] [rbp+20Ch]
  char v131[16]; // [rsp+310h] [rbp+210h] BYREF
  int *v132; // [rsp+320h] [rbp+220h]
  int v133; // [rsp+328h] [rbp+228h]
  int v134; // [rsp+32Ch] [rbp+22Ch]
  int *v135; // [rsp+330h] [rbp+230h]
  int v136; // [rsp+338h] [rbp+238h]
  int v137; // [rsp+33Ch] [rbp+23Ch]
  char v138[16]; // [rsp+340h] [rbp+240h] BYREF
  _EVENT_DATA_DESCRIPTOR v139; // [rsp+350h] [rbp+250h] BYREF
  int *v140; // [rsp+370h] [rbp+270h]
  __int64 v141; // [rsp+378h] [rbp+278h]
  int *v142; // [rsp+380h] [rbp+280h]
  __int64 v143; // [rsp+388h] [rbp+288h]
  int *v144; // [rsp+390h] [rbp+290h]
  __int64 v145; // [rsp+398h] [rbp+298h]
  int *v146; // [rsp+3A0h] [rbp+2A0h]
  __int64 v147; // [rsp+3A8h] [rbp+2A8h]
  char v148[16]; // [rsp+3B0h] [rbp+2B0h] BYREF
  int *v149; // [rsp+3C0h] [rbp+2C0h]
  __int64 v150; // [rsp+3C8h] [rbp+2C8h]
  int *v151; // [rsp+3D0h] [rbp+2D0h]
  __int64 v152; // [rsp+3D8h] [rbp+2D8h]
  int *v153; // [rsp+3E0h] [rbp+2E0h]
  int v154; // [rsp+3E8h] [rbp+2E8h]
  int v155; // [rsp+3ECh] [rbp+2ECh]
  char v156[16]; // [rsp+3F0h] [rbp+2F0h] BYREF

  v75 = a6;
  v41 = a4;
  v40 = a2;
  if ( _InterlockedExchangeAdd(&g_AssertsOperational, 0) && !(unsigned int)TakeTelemetryAssertsLock() )
  {
    v8 = &g_MicrosoftTelemetryAssertsTriggeredList;
    while ( 1 )
    {
      v8 = (__int64 *)*v8;
      if ( &g_MicrosoftTelemetryAssertsTriggeredList == v8 )
      {
        break;
      }
      v9 = v8 - 4;
      if ( *(v8 - 4) == a1 )
      {
        goto LABEL_11;
      }
    }
    Pool2 = (__int64 *)ExAllocatePool2(POOL_FLAG_UNINITIALIZED|POOL_FLAG_NON_PAGED, 0x30uLL, 'trsA');
    v9 = Pool2;
    if ( !Pool2 )
    {
      goto LABEL_55;
    }
    *Pool2 = a1;
    TimeIncrement = KeQueryTimeIncrement();
    *((_DWORD *)v9 + 4) = 0;
    *((_DWORD *)v9 + 5) = 0;
    *((_DWORD *)v9 + 6) = 0;
    v9[1] = ((__int64)((unsigned __int128)((__int64)(SharedUserData.TickCountQuad * TimeIncrement)
                                         * (__int128)0x346DC5D63886594BLL) >> 64) >> 11)
          + ((unsigned __int64)((unsigned __int128)((__int64)(SharedUserData.TickCountQuad * TimeIncrement)
                                                  * (__int128)0x346DC5D63886594BLL) >> 64) >> 63)
          - 60001;
    v12 = v9 + 4;
    v13 = g_MicrosoftTelemetryAssertsTriggeredList;
    if ( *(__int64 **)(g_MicrosoftTelemetryAssertsTriggeredList + 8) != &g_MicrosoftTelemetryAssertsTriggeredList )
    {
      __fastfail(3u);
    }
    *v12 = g_MicrosoftTelemetryAssertsTriggeredList;
    v9[5] = (__int64)&g_MicrosoftTelemetryAssertsTriggeredList;
    *(_QWORD *)(v13 + 8) = v12;
    g_MicrosoftTelemetryAssertsTriggeredList = (__int64)(v9 + 4);
LABEL_11:
    ++*((_DWORD *)v9 + 4);
    ++*((_DWORD *)v9 + 5);
    v38 = 0;
    v37 = 0;
    v14 = SharedUserData.TickCountQuad * KeQueryTimeIncrement();
    if ( (unsigned __int64)(v14 / 10000 - v9[1]) <= 0xEA60 )
    {
LABEL_55:
      ExReleaseFastMutex(g_AssertFastMutex);
      return;
    }
    ImageTuple = GetImageTuple(v14, &v38, &v37);
    v17 = v37;
    v18 = ImageTuple;
    if ( ImageTuple
      && a1 >= 0x140000000LL
      && 0x140000000LL + (unsigned __int64)v37 > 0x140000000LL
      && a1 <= 0x140000000LL + (unsigned __int64)v37 )
    {
      v19 = a1 - 0x40000000;
    }
    else
    {
      v19 = 0;
    }
    v20 = g_AssertFastMutex;
    v39 = *((_DWORD *)v9 + 4);
    v37 = *((_DWORD *)v9 + 5);
    v58 = *((_DWORD *)v9 + 6);
    v9[1] = v16;
    ExReleaseFastMutex(v20);
    v21 = "<unknown>";
    if ( !a3 )
    {
      a3 = (const CHAR *)g_ModuleName;
    }
    v76 = a3;
    if ( v40 )
    {
      if ( (unsigned int)dword_14018F078 > 5 && tlgKeywordOn((__int64)&dword_14018F078, 0x400000000000LL) )
      {
        v42 = 10;
        v115 = &v42;
        v23 = "<unknown>";
        v116 = 4LL;
        v117 = (int *)&v43;
        v43 = v19;
        v118 = 4LL;
        v119 = &v44;
        v44 = v18 != 0 ? v38 : 0;
        v120 = 4LL;
        v121 = &v45;
        v122 = 4LL;
        v45 = v18 != 0 ? v17 : 0;
        if ( v22 )
        {
          v23 = v22;
        }
        tlgCreate1Sz_char((__int64)v123, v23);
        v124 = &v46;
        v47 = v37;
        v126 = (int *)&v47;
        v46 = v39;
        v125 = 4LL;
        v127 = 4LL;
        CurrentIrql = KeGetCurrentIrql();
        v130 = 0;
        v48 = CurrentIrql;
        v129 = 4;
        v128 = &v48;
        tlgCreate1Sz_char((__int64)v131, a3);
        v134 = 0;
        v137 = 0;
        v132 = &v49;
        v50 = a5;
        v135 = &v50;
        v26 = (const CHAR *)v75;
        v49 = v41;
        v133 = v25;
        if ( !v75 )
        {
          v26 = "<unknown>";
        }
        v136 = v25;
        tlgCreate1Sz_char((__int64)v138, v26);
        tlgWriteTransfer_EtwWriteTransfer((__int64)&dword_14018F078, byte_14014A4D2, 0LL, 0LL, 0xEu, &v114);
      }
    }
    else if ( (unsigned int)dword_14018F078 > 5 && tlgKeywordOn((__int64)&dword_14018F078, 0x400000000000LL) )
    {
      v51 = 10;
      v140 = &v51;
      v28 = "<unknown>";
      v141 = 4LL;
      v142 = (int *)&v52;
      v52 = v19;
      v143 = 4LL;
      v144 = &v53;
      v53 = v18 != 0 ? v38 : 0;
      v145 = 4LL;
      v146 = &v54;
      v147 = 4LL;
      v54 = v18 != 0 ? v17 : 0;
      if ( v27 )
      {
        v28 = v27;
      }
      tlgCreate1Sz_char((__int64)v148, v28);
      v149 = &v55;
      v56 = v37;
      v151 = (int *)&v56;
      v55 = v39;
      v150 = 4LL;
      v152 = 4LL;
      v29 = KeGetCurrentIrql();
      v155 = 0;
      v57 = v29;
      v153 = &v57;
      v30 = (const CHAR *)v75;
      v154 = 4;
      if ( !v75 )
      {
        v30 = "<unknown>";
      }
      tlgCreate1Sz_char((__int64)v156, v30);
      tlgWriteTransfer_EtwWriteTransfer((__int64)&dword_14018F078, byte_14014A57C, 0LL, 0LL, 0xBu, &v139);
    }
    if ( dword_14018F040 && !v58 && !KeGetCurrentIrql() )
    {
      LODWORD(v36) = 0;
      v31 = DbgkWerCaptureLiveKernelDump((__int64)L"TELASSERT", 465LL, v19, g_ModuleName, v38, v17, 0LL, 0LL, v36);
      if ( v40 )
      {
        if ( (unsigned int)dword_14018F078 > 5 && tlgKeywordOn((__int64)&dword_14018F078, 0x400000000000LL) )
        {
          v59 = 10;
          v78 = &v59;
          v80 = (int *)&v60;
          v79 = 4LL;
          v60 = v19;
          v82 = &v61;
          v61 = v18 != 0 ? v38 : 0;
          v81 = 4LL;
          v83 = 4LL;
          v85 = 4LL;
          v62 = v18 != 0 ? v17 : 0;
          v84 = &v62;
          if ( g_ModuleName )
          {
            v21 = (const CHAR *)g_ModuleName;
          }
          tlgCreate1Sz_char((__int64)v86, v21);
          v63 = v39;
          v87 = &v63;
          v64 = v37;
          v89 = (int *)&v64;
          v91 = &v65;
          v88 = 4LL;
          v90 = 4LL;
          v65 = v31;
          v92 = 4LL;
          tlgCreate1Sz_char((__int64)v93, v76);
          v66 = v41;
          v94 = &v66;
          v67 = a5;
          v96 = &v67;
          v95 = 4LL;
          v97 = 4LL;
          tlgWriteTransfer_EtwWriteTransfer((__int64)&dword_14018F078, byte_14014A5E9, 0LL, v32, 0xDu, &v77);
        }
      }
      else if ( (unsigned int)dword_14018F078 > 5 && tlgKeywordOn((__int64)&dword_14018F078, 0x400000000000LL) )
      {
        v100 = 4LL;
        v99 = &v68;
        v68 = 10;
        v101 = (int *)&v69;
        v69 = v19;
        v102 = 4LL;
        v103 = &v70;
        v70 = v18 != 0 ? v38 : 0;
        v104 = 4LL;
        v106 = 4LL;
        v71 = v18 != 0 ? v17 : 0;
        v105 = &v71;
        if ( g_ModuleName )
        {
          v21 = (const CHAR *)g_ModuleName;
        }
        tlgCreate1Sz_char((__int64)v107, v21);
        v72 = v39;
        v108 = &v72;
        v73 = v37;
        v110 = (int *)&v73;
        v112 = &v74;
        v109 = 4LL;
        v111 = 4LL;
        v74 = v31;
        v113 = 4LL;
        tlgWriteTransfer_EtwWriteTransfer((__int64)&dword_14018F078, byte_14014A68F, 0LL, v33, v34, &v98);
      }
      if ( !v31 && !(unsigned int)TakeTelemetryAssertsLock() )
      {
        v35 = &g_MicrosoftTelemetryAssertsTriggeredList;
        while ( 1 )
        {
          v35 = (__int64 *)*v35;
          if ( &g_MicrosoftTelemetryAssertsTriggeredList == v35 )
          {
            goto LABEL_55;
          }
          if ( *(v35 - 4) == a1 )
          {
            ++*((_DWORD *)v35 - 2);
            goto LABEL_55;
          }
        }
      }
    }
  }
}
