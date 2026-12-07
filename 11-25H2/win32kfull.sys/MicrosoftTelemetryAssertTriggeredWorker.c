/*
 * XREFs of MicrosoftTelemetryAssertTriggeredWorker
 * Callers:
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     MicrosoftTelemetryAssertTriggeredMsgKM
 *     MicrosoftTelemetryAssertTriggeredNoArgsKM
 * Callees:
 *     __security_check_cookie
 *     _tlgCreate1Sz_char
 *     _tlgKeywordOn
 *     _tlgWriteTransfer_EtwWriteTransfer
 *     TakeTelemetryAssertsLock
 */

void __fastcall MicrosoftTelemetryAssertTriggeredWorker(
        unsigned __int64 a1,
        int a2,
        const size_t *a3,
        int a4,
        int a5,
        __int64 a6)
{
  unsigned int v6; // esi
  __int64 *v8; // rax
  __int64 *v9; // rdi
  __int64 *Pool2; // rax
  ULONG TimeIncrement; // eax
  _QWORD *v12; // rax
  __int64 v13; // rcx
  signed __int64 v14; // rdx
  __int16 v15; // cx
  int v16; // r15d
  unsigned int v17; // ebx
  unsigned __int64 v18; // rcx
  int v19; // r12d
  _FAST_MUTEX *v20; // rcx
  int v21; // r13d
  const size_t *v22; // rax
  const size_t *v23; // rdi
  const size_t *v24; // r9
  const size_t *v25; // rdx
  KIRQL CurrentIrql; // al
  int v27; // r8d
  const size_t *v28; // rax
  const size_t *v29; // r9
  const size_t *v30; // rdx
  KIRQL v31; // al
  const size_t *v32; // rax
  int v33; // r12d
  const GUID *v34; // r9
  const GUID *v35; // r9
  ULONG v36; // r10d
  __int64 *v37; // rax
  int v40; // [rsp+58h] [rbp-A8h]
  const size_t *v42; // [rsp+60h] [rbp-A0h]
  unsigned int v43; // [rsp+68h] [rbp-98h] BYREF
  int v44; // [rsp+6Ch] [rbp-94h] BYREF
  unsigned int v45; // [rsp+70h] [rbp-90h] BYREF
  int v46; // [rsp+74h] [rbp-8Ch] BYREF
  int v47; // [rsp+78h] [rbp-88h] BYREF
  int v48; // [rsp+7Ch] [rbp-84h] BYREF
  int v49; // [rsp+80h] [rbp-80h] BYREF
  int v50; // [rsp+84h] [rbp-7Ch] BYREF
  int v51; // [rsp+88h] [rbp-78h] BYREF
  unsigned int v52; // [rsp+8Ch] [rbp-74h] BYREF
  int v53; // [rsp+90h] [rbp-70h] BYREF
  unsigned int v54; // [rsp+94h] [rbp-6Ch] BYREF
  int v55; // [rsp+98h] [rbp-68h] BYREF
  int v56; // [rsp+9Ch] [rbp-64h] BYREF
  int v57; // [rsp+A0h] [rbp-60h] BYREF
  int v58; // [rsp+A4h] [rbp-5Ch]
  int v59; // [rsp+A8h] [rbp-58h] BYREF
  unsigned int v60; // [rsp+ACh] [rbp-54h] BYREF
  int v61; // [rsp+B0h] [rbp-50h] BYREF
  unsigned int v62; // [rsp+B4h] [rbp-4Ch] BYREF
  int v63; // [rsp+B8h] [rbp-48h] BYREF
  int v64; // [rsp+BCh] [rbp-44h] BYREF
  int v65; // [rsp+C0h] [rbp-40h] BYREF
  int v66; // [rsp+C4h] [rbp-3Ch] BYREF
  int v67; // [rsp+C8h] [rbp-38h] BYREF
  int v68; // [rsp+CCh] [rbp-34h] BYREF
  unsigned int v69; // [rsp+D0h] [rbp-30h] BYREF
  int v70; // [rsp+D4h] [rbp-2Ch] BYREF
  unsigned int v71; // [rsp+D8h] [rbp-28h] BYREF
  int v72; // [rsp+DCh] [rbp-24h] BYREF
  int v73; // [rsp+E0h] [rbp-20h] BYREF
  int v74; // [rsp+E4h] [rbp-1Ch] BYREF
  int v75; // [rsp+E8h] [rbp-18h] BYREF
  __int64 v76; // [rsp+F0h] [rbp-10h]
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

  v6 = 0;
  v76 = a6;
  if ( _InterlockedExchangeAdd(&g_AssertsOperational, 0) && KeGetCurrentIrql() <= 1u )
  {
    ExAcquireFastMutex(g_AssertFastMutex);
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
      goto LABEL_57;
    }
    *Pool2 = a1;
    TimeIncrement = KeQueryTimeIncrement();
    v9[2] = 0LL;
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
    v14 = (signed __int64)(SharedUserData.TickCountQuad * KeQueryTimeIncrement()) / 10000;
    if ( (unsigned __int64)(v14 - v9[1]) <= 0xEA60 )
    {
LABEL_57:
      ExReleaseFastMutex(g_AssertFastMutex);
      return;
    }
    v15 = *(_WORD *)(0x140000018LL + MEMORY[0x14000003C]);
    if ( v15 == 267 || v15 == 523 )
    {
      v16 = *(_DWORD *)(0x140000008LL + MEMORY[0x14000003C]);
      v17 = *(_DWORD *)(0x140000050LL + MEMORY[0x14000003C]);
    }
    else
    {
      v16 = 0;
      v17 = 0;
    }
    if ( a1 >= 0x140000000LL )
    {
      v18 = 0x140000000LL + v17;
      if ( v18 > 0x140000000LL && a1 <= v18 )
      {
        v6 = a1 - 0x40000000;
      }
    }
    v19 = *((_DWORD *)v9 + 5);
    v20 = g_AssertFastMutex;
    v21 = *((_DWORD *)v9 + 4);
    v40 = v19;
    v58 = *((_DWORD *)v9 + 6);
    v9[1] = v14;
    ExReleaseFastMutex(v20);
    v22 = a3;
    v23 = (const size_t *)"<unknown>";
    if ( !a3 )
    {
      v22 = (const size_t *)g_ModuleName;
    }
    v42 = v22;
    if ( a2 )
    {
      if ( (unsigned int)dword_1403F8040 > 5 && tlgKeywordOn((__int64)&dword_1403F8040, 0x400000000000LL) )
      {
        v70 = 10;
        v115 = &v70;
        v116 = 4LL;
        v117 = (int *)&v43;
        v43 = v6;
        v119 = &v44;
        v25 = (const size_t *)"<unknown>";
        v118 = 4LL;
        if ( v24 )
        {
          v25 = v24;
        }
        v121 = (int *)&v45;
        v44 = v16;
        v120 = 4LL;
        v45 = v17;
        v122 = 4LL;
        tlgCreate1Sz_char((__int64)v123, v25);
        v46 = v21;
        v124 = &v46;
        v126 = &v47;
        v125 = 4LL;
        v47 = v19;
        v127 = 4LL;
        CurrentIrql = KeGetCurrentIrql();
        v130 = 0;
        v48 = CurrentIrql;
        v128 = &v48;
        v129 = 4;
        tlgCreate1Sz_char((__int64)v131, v42);
        v134 = 0;
        v137 = 0;
        v132 = &v49;
        v50 = a5;
        v135 = &v50;
        v28 = (const size_t *)v76;
        v49 = a4;
        v133 = v27;
        if ( !v76 )
        {
          v28 = (const size_t *)"<unknown>";
        }
        v136 = v27;
        tlgCreate1Sz_char((__int64)v138, v28);
        tlgWriteTransfer_EtwWriteTransfer((__int64)&dword_1403F8040, byte_14038E97E, 0LL, 0LL, 0xEu, &v114);
      }
    }
    else if ( (unsigned int)dword_1403F8040 > 5 && tlgKeywordOn((__int64)&dword_1403F8040, 0x400000000000LL) )
    {
      v51 = 10;
      v140 = &v51;
      v141 = 4LL;
      v142 = (int *)&v52;
      v52 = v6;
      v144 = &v53;
      v30 = (const size_t *)"<unknown>";
      v143 = 4LL;
      if ( v29 )
      {
        v30 = v29;
      }
      v146 = (int *)&v54;
      v53 = v16;
      v145 = 4LL;
      v54 = v17;
      v147 = 4LL;
      tlgCreate1Sz_char((__int64)v148, v30);
      v55 = v21;
      v149 = &v55;
      v151 = &v56;
      v150 = 4LL;
      v56 = v19;
      v152 = 4LL;
      v31 = KeGetCurrentIrql();
      v155 = 0;
      v57 = v31;
      v153 = &v57;
      v32 = (const size_t *)v76;
      v154 = 4;
      if ( !v76 )
      {
        v32 = (const size_t *)"<unknown>";
      }
      tlgCreate1Sz_char((__int64)v156, v32);
      tlgWriteTransfer_EtwWriteTransfer((__int64)&dword_1403F8040, byte_14038EA28, 0LL, 0LL, 0xBu, &v139);
    }
    if ( dword_1403F8078 && !v58 && !KeGetCurrentIrql() )
    {
      v33 = DbgkWerCaptureLiveKernelDump((__int64)L"TELASSERT", 465LL, v6);
      if ( a2 )
      {
        if ( (unsigned int)dword_1403F8040 > 5 && tlgKeywordOn((__int64)&dword_1403F8040, 0x400000000000LL) )
        {
          v59 = 10;
          v78 = &v59;
          v79 = 4LL;
          v80 = (int *)&v60;
          v82 = &v61;
          v84 = (int *)&v62;
          v60 = v6;
          v81 = 4LL;
          if ( g_ModuleName )
          {
            v23 = (const size_t *)g_ModuleName;
          }
          v61 = v16;
          v83 = 4LL;
          v62 = v17;
          v85 = 4LL;
          tlgCreate1Sz_char((__int64)v86, v23);
          v87 = &v63;
          v64 = v40;
          v89 = &v64;
          v91 = &v65;
          v63 = v21;
          v88 = 4LL;
          v90 = 4LL;
          v65 = v33;
          v92 = 4LL;
          tlgCreate1Sz_char((__int64)v93, v42);
          v66 = a4;
          v94 = &v66;
          v67 = a5;
          v96 = &v67;
          v95 = 4LL;
          v97 = 4LL;
          tlgWriteTransfer_EtwWriteTransfer((__int64)&dword_1403F8040, byte_14038EA95, 0LL, v34, 0xDu, &v77);
        }
      }
      else if ( (unsigned int)dword_1403F8040 > 5 && tlgKeywordOn((__int64)&dword_1403F8040, 0x400000000000LL) )
      {
        v100 = 4LL;
        v99 = &v68;
        v69 = v6;
        v101 = (int *)&v69;
        v68 = 10;
        v103 = &v75;
        v105 = (int *)&v71;
        v102 = 4LL;
        v75 = v16;
        if ( g_ModuleName )
        {
          v23 = (const size_t *)g_ModuleName;
        }
        v104 = 4LL;
        v71 = v17;
        v106 = 4LL;
        tlgCreate1Sz_char((__int64)v107, v23);
        v72 = v21;
        v108 = &v72;
        v73 = v40;
        v110 = &v73;
        v112 = &v74;
        v109 = 4LL;
        v111 = 4LL;
        v74 = v33;
        v113 = 4LL;
        tlgWriteTransfer_EtwWriteTransfer((__int64)&dword_1403F8040, byte_14038EB3B, 0LL, v35, v36, &v98);
      }
      if ( !v33 && !(unsigned int)TakeTelemetryAssertsLock() )
      {
        v37 = &g_MicrosoftTelemetryAssertsTriggeredList;
        while ( 1 )
        {
          v37 = (__int64 *)*v37;
          if ( &g_MicrosoftTelemetryAssertsTriggeredList == v37 )
          {
            goto LABEL_57;
          }
          if ( *(v37 - 4) == a1 )
          {
            ++*((_DWORD *)v37 - 2);
            goto LABEL_57;
          }
        }
      }
    }
  }
}
