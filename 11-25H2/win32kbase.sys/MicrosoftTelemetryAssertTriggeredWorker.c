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
 *     GetImageTuple
 *     TakeTelemetryAssertsLock
 */

void __fastcall MicrosoftTelemetryAssertTriggeredWorker(
        unsigned __int64 a1,
        int a2,
        _BYTE *a3,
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
  char *v21; // rdi
  char *v22; // r8
  int v23; // r11d
  char *v24; // rdx
  KIRQL CurrentIrql; // al
  int v26; // r8d
  char *v27; // rax
  char *v28; // r8
  int v29; // r11d
  char *v30; // rdx
  KIRQL v31; // al
  char *v32; // rax
  int v33; // r15d
  const GUID *v34; // r8
  const GUID *v35; // r8
  __int64 *v36; // rax
  __int64 v37; // [rsp+40h] [rbp-C0h]
  unsigned int v38; // [rsp+50h] [rbp-B0h] BYREF
  unsigned int v39; // [rsp+54h] [rbp-ACh] BYREF
  int v40; // [rsp+58h] [rbp-A8h]
  int v41; // [rsp+5Ch] [rbp-A4h]
  int v42; // [rsp+60h] [rbp-A0h]
  int v43; // [rsp+64h] [rbp-9Ch] BYREF
  unsigned int v44; // [rsp+68h] [rbp-98h] BYREF
  int v45; // [rsp+6Ch] [rbp-94h] BYREF
  int v46; // [rsp+70h] [rbp-90h] BYREF
  int v47; // [rsp+74h] [rbp-8Ch] BYREF
  unsigned int v48; // [rsp+78h] [rbp-88h] BYREF
  int v49; // [rsp+7Ch] [rbp-84h] BYREF
  int v50; // [rsp+80h] [rbp-80h] BYREF
  int v51; // [rsp+84h] [rbp-7Ch] BYREF
  int v52; // [rsp+88h] [rbp-78h] BYREF
  unsigned int v53; // [rsp+8Ch] [rbp-74h] BYREF
  int v54; // [rsp+90h] [rbp-70h] BYREF
  int v55; // [rsp+94h] [rbp-6Ch] BYREF
  int v56; // [rsp+98h] [rbp-68h] BYREF
  unsigned int v57; // [rsp+9Ch] [rbp-64h] BYREF
  int v58; // [rsp+A0h] [rbp-60h] BYREF
  int v59; // [rsp+A4h] [rbp-5Ch]
  int v60; // [rsp+A8h] [rbp-58h] BYREF
  unsigned int v61; // [rsp+ACh] [rbp-54h] BYREF
  int v62; // [rsp+B0h] [rbp-50h] BYREF
  int v63; // [rsp+B4h] [rbp-4Ch] BYREF
  int v64; // [rsp+B8h] [rbp-48h] BYREF
  unsigned int v65; // [rsp+BCh] [rbp-44h] BYREF
  int v66; // [rsp+C0h] [rbp-40h] BYREF
  int v67; // [rsp+C4h] [rbp-3Ch] BYREF
  int v68; // [rsp+C8h] [rbp-38h] BYREF
  int v69; // [rsp+CCh] [rbp-34h] BYREF
  unsigned int v70; // [rsp+D0h] [rbp-30h] BYREF
  int v71; // [rsp+D4h] [rbp-2Ch] BYREF
  int v72; // [rsp+D8h] [rbp-28h] BYREF
  int v73; // [rsp+DCh] [rbp-24h] BYREF
  unsigned int v74; // [rsp+E0h] [rbp-20h] BYREF
  int v75; // [rsp+E4h] [rbp-1Ch] BYREF
  __int64 v76; // [rsp+E8h] [rbp-18h]
  _BYTE *v77; // [rsp+F0h] [rbp-10h]
  _EVENT_DATA_DESCRIPTOR v78; // [rsp+100h] [rbp+0h] BYREF
  int *v79; // [rsp+120h] [rbp+20h]
  __int64 v80; // [rsp+128h] [rbp+28h]
  int *v81; // [rsp+130h] [rbp+30h]
  __int64 v82; // [rsp+138h] [rbp+38h]
  int *v83; // [rsp+140h] [rbp+40h]
  __int64 v84; // [rsp+148h] [rbp+48h]
  int *v85; // [rsp+150h] [rbp+50h]
  __int64 v86; // [rsp+158h] [rbp+58h]
  char v87[16]; // [rsp+160h] [rbp+60h] BYREF
  int *v88; // [rsp+170h] [rbp+70h]
  __int64 v89; // [rsp+178h] [rbp+78h]
  int *v90; // [rsp+180h] [rbp+80h]
  __int64 v91; // [rsp+188h] [rbp+88h]
  int *v92; // [rsp+190h] [rbp+90h]
  __int64 v93; // [rsp+198h] [rbp+98h]
  char v94[16]; // [rsp+1A0h] [rbp+A0h] BYREF
  int *v95; // [rsp+1B0h] [rbp+B0h]
  __int64 v96; // [rsp+1B8h] [rbp+B8h]
  int *v97; // [rsp+1C0h] [rbp+C0h]
  __int64 v98; // [rsp+1C8h] [rbp+C8h]
  _EVENT_DATA_DESCRIPTOR v99; // [rsp+1D0h] [rbp+D0h] BYREF
  int *v100; // [rsp+1F0h] [rbp+F0h]
  __int64 v101; // [rsp+1F8h] [rbp+F8h]
  int *v102; // [rsp+200h] [rbp+100h]
  __int64 v103; // [rsp+208h] [rbp+108h]
  int *v104; // [rsp+210h] [rbp+110h]
  __int64 v105; // [rsp+218h] [rbp+118h]
  int *v106; // [rsp+220h] [rbp+120h]
  __int64 v107; // [rsp+228h] [rbp+128h]
  char v108[16]; // [rsp+230h] [rbp+130h] BYREF
  int *v109; // [rsp+240h] [rbp+140h]
  __int64 v110; // [rsp+248h] [rbp+148h]
  int *v111; // [rsp+250h] [rbp+150h]
  __int64 v112; // [rsp+258h] [rbp+158h]
  int *v113; // [rsp+260h] [rbp+160h]
  __int64 v114; // [rsp+268h] [rbp+168h]
  _EVENT_DATA_DESCRIPTOR v115; // [rsp+270h] [rbp+170h] BYREF
  int *v116; // [rsp+290h] [rbp+190h]
  __int64 v117; // [rsp+298h] [rbp+198h]
  int *v118; // [rsp+2A0h] [rbp+1A0h]
  __int64 v119; // [rsp+2A8h] [rbp+1A8h]
  int *v120; // [rsp+2B0h] [rbp+1B0h]
  __int64 v121; // [rsp+2B8h] [rbp+1B8h]
  int *v122; // [rsp+2C0h] [rbp+1C0h]
  __int64 v123; // [rsp+2C8h] [rbp+1C8h]
  char v124[16]; // [rsp+2D0h] [rbp+1D0h] BYREF
  int *v125; // [rsp+2E0h] [rbp+1E0h]
  __int64 v126; // [rsp+2E8h] [rbp+1E8h]
  int *v127; // [rsp+2F0h] [rbp+1F0h]
  __int64 v128; // [rsp+2F8h] [rbp+1F8h]
  int *v129; // [rsp+300h] [rbp+200h]
  int v130; // [rsp+308h] [rbp+208h]
  int v131; // [rsp+30Ch] [rbp+20Ch]
  char v132[16]; // [rsp+310h] [rbp+210h] BYREF
  int *v133; // [rsp+320h] [rbp+220h]
  int v134; // [rsp+328h] [rbp+228h]
  int v135; // [rsp+32Ch] [rbp+22Ch]
  int *v136; // [rsp+330h] [rbp+230h]
  int v137; // [rsp+338h] [rbp+238h]
  int v138; // [rsp+33Ch] [rbp+23Ch]
  char v139[16]; // [rsp+340h] [rbp+240h] BYREF
  _EVENT_DATA_DESCRIPTOR v140; // [rsp+350h] [rbp+250h] BYREF
  int *v141; // [rsp+370h] [rbp+270h]
  __int64 v142; // [rsp+378h] [rbp+278h]
  int *v143; // [rsp+380h] [rbp+280h]
  __int64 v144; // [rsp+388h] [rbp+288h]
  int *v145; // [rsp+390h] [rbp+290h]
  __int64 v146; // [rsp+398h] [rbp+298h]
  int *v147; // [rsp+3A0h] [rbp+2A0h]
  __int64 v148; // [rsp+3A8h] [rbp+2A8h]
  char v149[16]; // [rsp+3B0h] [rbp+2B0h] BYREF
  int *v150; // [rsp+3C0h] [rbp+2C0h]
  __int64 v151; // [rsp+3C8h] [rbp+2C8h]
  int *v152; // [rsp+3D0h] [rbp+2D0h]
  __int64 v153; // [rsp+3D8h] [rbp+2D8h]
  int *v154; // [rsp+3E0h] [rbp+2E0h]
  int v155; // [rsp+3E8h] [rbp+2E8h]
  int v156; // [rsp+3ECh] [rbp+2ECh]
  char v157[16]; // [rsp+3F0h] [rbp+2F0h] BYREF

  v76 = a6;
  v42 = a4;
  v41 = a2;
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
    v39 = 0;
    v38 = 0;
    v14 = SharedUserData.TickCountQuad * KeQueryTimeIncrement();
    if ( (unsigned __int64)(v14 / 10000 - v9[1]) <= 0xEA60 )
    {
LABEL_55:
      ExReleaseFastMutex(g_AssertFastMutex);
      return;
    }
    ImageTuple = GetImageTuple(v14, &v39, &v38);
    v17 = v38;
    v18 = ImageTuple;
    if ( ImageTuple
      && a1 >= 0x140000000LL
      && 0x140000000LL + (unsigned __int64)v38 > 0x140000000LL
      && a1 <= 0x140000000LL + (unsigned __int64)v38 )
    {
      v19 = a1 - 0x40000000;
    }
    else
    {
      v19 = 0;
    }
    v20 = g_AssertFastMutex;
    v40 = *((_DWORD *)v9 + 4);
    v38 = *((_DWORD *)v9 + 5);
    v59 = *((_DWORD *)v9 + 6);
    v9[1] = v16;
    ExReleaseFastMutex(v20);
    v21 = "<unknown>";
    if ( !a3 )
    {
      a3 = (_BYTE *)g_ModuleName;
    }
    v77 = a3;
    if ( v41 )
    {
      if ( (unsigned int)dword_1402D6040 > 5 && tlgKeywordOn((__int64)&dword_1402D6040, 0x400000000000LL) )
      {
        v43 = v23;
        v116 = &v43;
        v24 = "<unknown>";
        v117 = 4LL;
        v118 = (int *)&v44;
        v44 = v19;
        v119 = 4LL;
        v120 = &v45;
        v45 = v18 != 0 ? v39 : 0;
        v121 = 4LL;
        v122 = &v46;
        v123 = 4LL;
        v46 = v18 != 0 ? v17 : 0;
        if ( v22 )
        {
          v24 = v22;
        }
        tlgCreate1Sz_char((__int64)v124, v24);
        v125 = &v47;
        v48 = v38;
        v127 = (int *)&v48;
        v47 = v40;
        v126 = 4LL;
        v128 = 4LL;
        CurrentIrql = KeGetCurrentIrql();
        v131 = 0;
        v49 = CurrentIrql;
        v130 = 4;
        v129 = &v49;
        tlgCreate1Sz_char((__int64)v132, a3);
        v135 = 0;
        v138 = 0;
        v133 = &v50;
        v51 = a5;
        v136 = &v51;
        v27 = (char *)v76;
        v50 = v42;
        v134 = v26;
        if ( !v76 )
        {
          v27 = "<unknown>";
        }
        v137 = v26;
        tlgCreate1Sz_char((__int64)v139, v27);
        tlgWriteTransfer_EtwWriteTransfer((__int64)&dword_1402D6040, byte_140291E40, 0LL, 0LL, 0xEu, &v115);
      }
    }
    else if ( (unsigned int)dword_1402D6040 > 5 && tlgKeywordOn((__int64)&dword_1402D6040, 0x400000000000LL) )
    {
      v52 = v29;
      v141 = &v52;
      v30 = "<unknown>";
      v142 = 4LL;
      v143 = (int *)&v53;
      v53 = v19;
      v144 = 4LL;
      v145 = &v54;
      v54 = v18 != 0 ? v39 : 0;
      v146 = 4LL;
      v147 = &v55;
      v148 = 4LL;
      v55 = v18 != 0 ? v17 : 0;
      if ( v28 )
      {
        v30 = v28;
      }
      tlgCreate1Sz_char((__int64)v149, v30);
      v150 = &v56;
      v57 = v38;
      v152 = (int *)&v57;
      v56 = v40;
      v151 = 4LL;
      v153 = 4LL;
      v31 = KeGetCurrentIrql();
      v156 = 0;
      v58 = v31;
      v154 = &v58;
      v32 = (char *)v76;
      v155 = 4;
      if ( !v76 )
      {
        v32 = "<unknown>";
      }
      tlgCreate1Sz_char((__int64)v157, v32);
      tlgWriteTransfer_EtwWriteTransfer((__int64)&dword_1402D6040, byte_140291EEA, 0LL, 0LL, 0xBu, &v140);
    }
    if ( dword_1402D6078 && !v59 && !KeGetCurrentIrql() )
    {
      LODWORD(v37) = 0;
      v33 = DbgkWerCaptureLiveKernelDump((__int64)L"TELASSERT", 465LL, v19, g_ModuleName, v39, v17, 0LL, 0LL, v37);
      if ( v41 )
      {
        if ( (unsigned int)dword_1402D6040 > 5 && tlgKeywordOn((__int64)&dword_1402D6040, 0x400000000000LL) )
        {
          v60 = 10;
          v79 = &v60;
          v81 = (int *)&v61;
          v80 = 4LL;
          v61 = v19;
          v83 = &v62;
          v62 = v18 != 0 ? v39 : 0;
          v82 = 4LL;
          v84 = 4LL;
          v86 = 4LL;
          v63 = v18 != 0 ? v17 : 0;
          v85 = &v63;
          if ( g_ModuleName )
          {
            v21 = (char *)g_ModuleName;
          }
          tlgCreate1Sz_char((__int64)v87, v21);
          v64 = v40;
          v88 = &v64;
          v65 = v38;
          v90 = (int *)&v65;
          v92 = &v66;
          v89 = 4LL;
          v91 = 4LL;
          v66 = v33;
          v93 = 4LL;
          tlgCreate1Sz_char((__int64)v94, v77);
          v67 = v42;
          v95 = &v67;
          v68 = a5;
          v97 = &v68;
          v96 = 4LL;
          v98 = 4LL;
          tlgWriteTransfer_EtwWriteTransfer((__int64)&dword_1402D6040, byte_140291F57, v34, 0LL, 0xDu, &v78);
        }
      }
      else if ( (unsigned int)dword_1402D6040 > 5 && tlgKeywordOn((__int64)&dword_1402D6040, 0x400000000000LL) )
      {
        v69 = 10;
        v100 = &v69;
        v102 = (int *)&v70;
        v101 = 4LL;
        v70 = v19;
        v104 = &v71;
        v71 = v18 != 0 ? v39 : 0;
        v103 = 4LL;
        v105 = 4LL;
        v107 = 4LL;
        v72 = v18 != 0 ? v17 : 0;
        v106 = &v72;
        if ( g_ModuleName )
        {
          v21 = (char *)g_ModuleName;
        }
        tlgCreate1Sz_char((__int64)v108, v21);
        v73 = v40;
        v109 = &v73;
        v74 = v38;
        v111 = (int *)&v74;
        v113 = &v75;
        v110 = 4LL;
        v112 = 4LL;
        v75 = v33;
        v114 = 4LL;
        tlgWriteTransfer_EtwWriteTransfer((__int64)&dword_1402D6040, byte_140291FFD, v35, 0LL, 0xAu, &v99);
      }
      if ( !v33 && !(unsigned int)TakeTelemetryAssertsLock() )
      {
        v36 = &g_MicrosoftTelemetryAssertsTriggeredList;
        while ( 1 )
        {
          v36 = (__int64 *)*v36;
          if ( &g_MicrosoftTelemetryAssertsTriggeredList == v36 )
          {
            goto LABEL_55;
          }
          if ( *(v36 - 4) == a1 )
          {
            ++*((_DWORD *)v36 - 2);
            goto LABEL_55;
          }
        }
      }
    }
  }
}
