/*
 * XREFs of USBPORT_Core_UsbDoneDpc_Worker @ 0x180007090
 * Callers:
 *     <none>
 * Callees:
 *     USBPORT_Xdpc_iSignal @ 0x180001700 (USBPORT_Xdpc_iSignal.c)
 *     USBPORT_Core_DecIoRequestCount @ 0x180002890 (USBPORT_Core_DecIoRequestCount.c)
 *     USBPORT_Xdpc_End @ 0x180003A90 (USBPORT_Xdpc_End.c)
 *     USBPORT_Core_InitTimeout @ 0x180006D90 (USBPORT_Core_InitTimeout.c)
 *     USBPORT_Core_iRemovePriorityTransfer @ 0x180008860 (USBPORT_Core_iRemovePriorityTransfer.c)
 *     USBPORT_TxSetState @ 0x180009F90 (USBPORT_TxSetState.c)
 *     USBPORT_AssertSig @ 0x1800161C0 (USBPORT_AssertSig.c)
 *     USBPORT_Xdpc_iSetState @ 0x180022B20 (USBPORT_Xdpc_iSetState.c)
 *     USBPORT_IsLinked @ 0x180024ADC (USBPORT_IsLinked.c)
 *     __security_check_cookie @ 0x180044230 (__security_check_cookie.c)
 */

void __fastcall USBPORT_Core_UsbDoneDpc_Worker(__int64 a1, ULONG_PTR a2, KIRQL a3)
{
  ULONG_PTR v3; // rbp
  __int64 v6; // rdx
  _QWORD *v7; // rax
  __int64 v8; // rcx
  __int64 v9; // r8
  ULONG_PTR v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // rdx
  ULONG_PTR v15; // rbx
  __int64 v16; // rcx
  __int64 v17; // r8
  __int64 v18; // rcx
  __int64 v19; // r9
  __int64 v20; // r8
  __int64 v21; // rdx
  __int64 v22; // rcx
  _DWORD *v23; // r13
  __int64 v24; // rdx
  __int64 v25; // rcx
  ULONG_PTR v26; // r8
  ULONG_PTR v27; // r8
  __int64 v28; // rdx
  __int64 v29; // rcx
  __int64 v30; // rdx
  __int64 v31; // rcx
  ULONG_PTR v32; // r8
  __int64 v33; // rcx
  __int64 v34; // rdx
  __int64 v35; // rcx
  __int64 v36; // r9
  __int64 v37; // rdx
  ULONG_PTR v38; // r8
  __int64 v39; // rcx
  __int64 v40; // r8
  __int64 v41; // rdx
  __int64 v42; // rcx
  __int64 v43; // rdx
  __int64 v44; // rcx
  __int64 v45; // r8
  __int64 v46; // rcx
  __int64 v47; // rcx
  __int64 v48; // rdx
  __int64 v49; // rcx
  __int64 *v50; // r9
  __int64 v51; // rcx
  __int64 v52; // rdx
  __int64 v53; // rcx
  __int64 v54; // rcx
  __int64 v55; // rdx
  __int64 v56; // rcx
  __int64 v57; // rdx
  __int64 v58; // rcx
  __int64 v59; // rdx
  __int64 v60; // rcx
  __int64 v61; // rdx
  __int64 v62; // rcx
  _QWORD *v63; // rax
  __int64 v64; // rdx
  _QWORD *v65; // rcx
  __int64 v66; // rdx
  __int64 v67; // rcx
  __int64 v68; // rdx
  __int64 v69; // rcx
  _DWORD *v70; // r8
  int v71; // eax
  __int64 v72; // rcx
  int v73; // eax
  _QWORD *v74; // rbx
  _QWORD *v75; // rcx
  ULONG_PTR v76; // rsi
  __int64 v77; // rdx
  __int64 v78; // rcx
  __int64 v79; // r8
  __int64 v80; // rcx
  __int64 v81; // rcx
  __int64 v82; // rdx
  __int64 v83; // rcx
  __int64 *v84; // r9
  BOOLEAN v85; // bp
  __int64 v86; // rdx
  __int64 v87; // rcx
  __int64 v88; // rcx
  ULONG_PTR v89; // r8
  ULONG_PTR v90; // rsi
  __int64 v91; // rcx
  __int64 v92; // rdx
  __int64 v93; // rcx
  __int64 v94; // rcx
  __int64 v95; // rdx
  __int64 v96; // rcx
  __int64 *v97; // r9
  BOOLEAN v98; // bp
  __int64 v99; // rdx
  __int64 v100; // rcx
  __int64 v101; // rcx
  ULONG_PTR v102; // r8
  __int64 v103; // rcx
  __int64 v104; // rdx
  __int64 v105; // rcx
  __int64 v106; // r9
  __int64 v107; // rdx
  ULONG_PTR v108; // r8
  __int64 v109; // rcx
  __int64 v110; // rcx
  __int64 v111; // rdx
  __int64 v112; // rcx
  _DWORD *v113; // r8
  int v114; // eax
  __int64 v115; // rcx
  __int64 v116; // rcx
  __int64 v117; // rcx
  __int64 v118; // rcx
  __int64 v119; // rcx
  BOOLEAN v120; // si
  __int64 v121; // rdx
  __int64 v122; // rcx
  __int64 v123; // rcx
  __int64 v124; // rcx
  __int64 v125; // rcx
  __int64 v126; // rcx
  __int64 v127; // rcx
  BOOLEAN inserted; // al
  ULONG_PTR v129; // rbx
  BOOLEAN v130; // al
  ULONG_PTR v131; // rbx
  __int64 v132; // rdx
  __int64 v133; // rcx
  int v134; // edx
  _QWORD *v135; // rdx
  _QWORD *v136; // rcx
  BOOLEAN v137; // al
  ULONG_PTR v138; // rbx
  ULONG_PTR v140; // [rsp+38h] [rbp-90h]
  struct _KDPC_WATCHDOG_INFORMATION WatchdogInformation; // [rsp+40h] [rbp-88h] BYREF
  struct _KDPC_WATCHDOG_INFORMATION v142; // [rsp+58h] [rbp-70h] BYREF
  struct _KDPC_WATCHDOG_INFORMATION v143; // [rsp+70h] [rbp-58h] BYREF

  v3 = *(_QWORD *)(a1 + 64);
  v140 = v3;
  if ( *(_DWORD *)v3 != 1329874504 )
    KeBugCheckEx(0xFEu, 6uLL, v3, 0x4F444648uLL, 0LL);
  USBPORT_Core_InitTimeout(a1, a2 + 152, a2, *(_DWORD *)(a2 + 312));
  v6 = *(_QWORD *)(a1 + 64);
  v7 = (_QWORD *)(v3 + 4432);
  if ( *(_QWORD *)(v6 + 40) )
  {
    v8 = *(_QWORD *)(v6 + 40)
       + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v6 + 24)) & *(_DWORD *)(v6 + 32));
    *(_DWORD *)v8 = 812081784;
    *(_QWORD *)(v8 + 8) = a2;
    *(_QWORD *)(v8 + 16) = a1;
    *(_QWORD *)(v8 + 24) = v3 + 4432;
  }
  *(_QWORD *)(a2 + 224) = 0LL;
  if ( (_QWORD *)*v7 == v7 )
  {
    v52 = *(_QWORD *)(a1 + 64);
    if ( *(_QWORD *)(v52 + 40) )
    {
      v53 = *(_QWORD *)(v52 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v52 + 24)) & *(_DWORD *)(v52 + 32));
      *(_DWORD *)v53 = 828859000;
      *(_QWORD *)(v53 + 8) = a2;
      *(_QWORD *)(v53 + 16) = a1;
      *(_QWORD *)(v53 + 24) = 0LL;
    }
    v10 = 0LL;
  }
  else
  {
    v9 = *(_QWORD *)(a1 + 64);
    v10 = *v7 - 16LL;
    if ( *(_QWORD *)(v9 + 40) )
    {
      v11 = *(_QWORD *)(v9 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v9 + 24)) & *(_DWORD *)(v9 + 32));
      *(_DWORD *)v11 = 845636216;
      *(_QWORD *)(v11 + 8) = v10;
      *(_QWORD *)(v11 + 16) = a1;
      *(_QWORD *)(v11 + 24) = 0LL;
    }
    if ( *(_DWORD *)(v10 + 48) != 1131967060 )
      KeBugCheckEx(0xFEu, 6uLL, v10, 0x43787254uLL, 0LL);
  }
  *(_QWORD *)(a2 + 232) = v10;
  v12 = *(_QWORD *)(a1 + 64);
  if ( *(_QWORD *)(v12 + 40) )
  {
    v13 = *(_QWORD *)(v12 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v12 + 24)) & *(_DWORD *)(v12 + 32));
    *(_DWORD *)v13 = 811953732;
    *(_QWORD *)(v13 + 8) = 0LL;
    *(_QWORD *)(v13 + 16) = 0LL;
    *(_QWORD *)(v13 + 24) = 0LL;
  }
  v14 = *(_QWORD *)(a1 + 64);
  v15 = 0LL;
  if ( *(_DWORD *)v14 != 1329874504 )
    KeBugCheckEx(0xFEu, 6uLL, *(_QWORD *)(a1 + 64), 0x4F444648uLL, 0LL);
  if ( *(_QWORD *)(v14 + 40) )
  {
    v16 = *(_QWORD *)(v14 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v14 + 24)) & *(_DWORD *)(v14 + 32));
    *(_DWORD *)v16 = 811093607;
    *(_QWORD *)(v16 + 8) = 0LL;
    *(_QWORD *)(v16 + 16) = 0LL;
    *(_QWORD *)(v16 + 24) = a2;
  }
  if ( *(_QWORD *)(a2 + 232) )
  {
    v17 = *(_QWORD *)(a1 + 64);
    v15 = *(_QWORD *)(a2 + 232);
    if ( *(_QWORD *)(v17 + 40) )
    {
      v18 = *(_QWORD *)(v17 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v17 + 24)) & *(_DWORD *)(v17 + 32));
      *(_DWORD *)v18 = 827870823;
      *(_QWORD *)(v18 + 8) = v15;
      *(_QWORD *)(v18 + 16) = 0LL;
      *(_QWORD *)(v18 + 24) = a2;
    }
    v19 = *(_QWORD *)(v15 + 16);
    v20 = *(_QWORD *)(a1 + 64);
    if ( v19 == v14 + 4432 )
    {
      if ( *(_QWORD *)(v20 + 40) )
      {
        v51 = *(_QWORD *)(v20 + 40)
            + 32LL
            * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v20 + 24)) & *(_DWORD *)(v20 + 32));
        *(_DWORD *)v51 = 844648039;
        *(_QWORD *)(v51 + 8) = v19;
        *(_QWORD *)(v51 + 16) = 0LL;
        *(_QWORD *)(v51 + 24) = a2;
      }
      *(_QWORD *)(a2 + 232) = 0LL;
    }
    else
    {
      v21 = v19 - 16;
      if ( *(_QWORD *)(v20 + 40) )
      {
        v22 = *(_QWORD *)(v20 + 40)
            + 32LL
            * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v20 + 24)) & *(_DWORD *)(v20 + 32));
        *(_DWORD *)v22 = 861425255;
        *(_QWORD *)(v22 + 8) = v21;
        *(_QWORD *)(v22 + 16) = 0LL;
        *(_QWORD *)(v22 + 24) = a2;
      }
      if ( *(_DWORD *)(v21 + 48) != 1131967060 )
        KeBugCheckEx(0xFEu, 6uLL, v19 - 16, 0x43787254uLL, 0LL);
      *(_QWORD *)(a2 + 232) = v21;
    }
  }
  v23 = (_DWORD *)(a2 + 152);
  *(_QWORD *)(a2 + 224) = v15;
  do
  {
    if ( !v15 )
      goto LABEL_197;
    v24 = *(_QWORD *)(a1 + 64);
    if ( *(_QWORD *)(v24 + 40) )
    {
      v25 = *(_QWORD *)(v24 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v24 + 24)) & *(_DWORD *)(v24 + 32));
      *(_DWORD *)v25 = 828730948;
      *(_QWORD *)(v25 + 8) = 0LL;
      *(_QWORD *)(v25 + 16) = 0LL;
      *(_QWORD *)(v25 + 24) = v15;
    }
    v26 = *(_QWORD *)(v15 + 440);
    if ( *(_DWORD *)(v26 + 16) != 1718767685 )
      KeBugCheckEx(0xFEu, 6uLL, v26, 0x66725045uLL, 0LL);
    v27 = *(_QWORD *)(v26 + 24);
    if ( *(_DWORD *)(v27 + 16) != 1346724712 )
      KeBugCheckEx(0xFEu, 6uLL, v27, 0x50456368uLL, 0LL);
    v28 = *(_QWORD *)(a1 + 64);
    if ( *(_QWORD *)(v28 + 40) )
    {
      v29 = *(_QWORD *)(v28 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v28 + 24)) & *(_DWORD *)(v28 + 32));
      *(_DWORD *)v29 = 845508164;
      *(_QWORD *)(v29 + 8) = v15;
      *(_QWORD *)(v29 + 16) = 0LL;
      *(_QWORD *)(v29 + 24) = v27;
    }
    v30 = *(_QWORD *)(a1 + 64);
    if ( *(_QWORD *)(v30 + 40) )
    {
      v31 = *(_QWORD *)(v30 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v30 + 24)) & *(_DWORD *)(v30 + 32));
      *(_DWORD *)v31 = 862285380;
      *(_QWORD *)(v31 + 8) = v15;
      *(_QWORD *)(v31 + 16) = 0LL;
      *(_QWORD *)(v31 + 24) = *(int *)(v15 + 112);
    }
    if ( *(_DWORD *)(v15 + 112) != 5 )
    {
      if ( *(_DWORD *)(v15 + 112) != 6
        && *(_DWORD *)(v15 + 112) != 9
        && (unsigned int)(*(_DWORD *)(v15 + 112) - 10) >= 2 )
      {
        v32 = *(_QWORD *)(a1 + 64);
        v15 = 0LL;
        if ( *(_DWORD *)v32 != 1329874504 )
          KeBugCheckEx(0xFEu, 6uLL, v32, 0x4F444648uLL, 0LL);
        if ( *(_QWORD *)(v32 + 40) )
        {
          v33 = *(_QWORD *)(v32 + 40)
              + 32LL
              * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v32 + 24)) & *(_DWORD *)(v32 + 32));
          *(_DWORD *)v33 = 811093607;
          *(_QWORD *)(v33 + 8) = 0LL;
          *(_QWORD *)(v33 + 16) = 0LL;
          *(_QWORD *)(v33 + 24) = a2;
        }
        if ( *(_QWORD *)(a2 + 232) )
        {
          v34 = *(_QWORD *)(a1 + 64);
          v15 = *(_QWORD *)(a2 + 232);
          if ( *(_QWORD *)(v34 + 40) )
          {
            v35 = *(_QWORD *)(v34 + 40)
                + 32LL
                * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v34 + 24)) & *(_DWORD *)(v34 + 32));
            *(_DWORD *)v35 = 827870823;
            *(_QWORD *)(v35 + 8) = v15;
            *(_QWORD *)(v35 + 16) = 0LL;
            *(_QWORD *)(v35 + 24) = a2;
          }
          v36 = *(_QWORD *)(v15 + 16);
          v37 = *(_QWORD *)(a1 + 64);
          if ( v36 == v32 + 4432 )
          {
            if ( *(_QWORD *)(v37 + 40) )
            {
              v54 = *(_QWORD *)(v37 + 40)
                  + 32LL
                  * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v37 + 24)) & *(_DWORD *)(v37 + 32));
              *(_DWORD *)v54 = 844648039;
              *(_QWORD *)(v54 + 8) = v36;
              *(_QWORD *)(v54 + 16) = 0LL;
              *(_QWORD *)(v54 + 24) = a2;
            }
            *(_QWORD *)(a2 + 232) = 0LL;
          }
          else
          {
            v38 = v36 - 16;
            if ( *(_QWORD *)(v37 + 40) )
            {
              v39 = *(_QWORD *)(v37 + 40)
                  + 32LL
                  * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v37 + 24)) & *(_DWORD *)(v37 + 32));
              *(_DWORD *)v39 = 861425255;
              *(_QWORD *)(v39 + 8) = v38;
              *(_QWORD *)(v39 + 16) = 0LL;
              *(_QWORD *)(v39 + 24) = a2;
            }
            if ( *(_DWORD *)(v38 + 48) != 1131967060 )
              KeBugCheckEx(0xFEu, 6uLL, v38, 0x43787254uLL, 0LL);
            *(_QWORD *)(a2 + 232) = v38;
          }
        }
        *(_QWORD *)(a2 + 224) = v15;
        goto LABEL_47;
      }
      v55 = *(_QWORD *)(a1 + 64);
      if ( *(_QWORD *)(v55 + 40) )
      {
        v56 = *(_QWORD *)(v55 + 40)
            + 32LL
            * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v55 + 24)) & *(_DWORD *)(v55 + 32));
        *(_DWORD *)v56 = 895839812;
        *(_QWORD *)(v56 + 8) = v15;
        *(_QWORD *)(v56 + 16) = *(int *)(v15 + 216);
        *(_QWORD *)(v56 + 24) = *(int *)(v15 + 112);
      }
      v57 = *(_QWORD *)(a1 + 64);
      if ( *(_DWORD *)(v15 + 52) == 2 )
      {
        if ( *(_QWORD *)(v57 + 40) )
        {
          v127 = *(_QWORD *)(v57 + 40)
               + 32LL
               * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v57 + 24)) & *(_DWORD *)(v57 + 32));
          *(_DWORD *)v127 = 912617028;
          *(_QWORD *)(v127 + 8) = v15;
          *(_QWORD *)(v127 + 16) = 0LL;
          *(_QWORD *)(v127 + 24) = 0LL;
        }
        USBPORT_Core_iRemovePriorityTransfer(a1, v15);
        v111 = *(_QWORD *)(a1 + 64);
        if ( *(_QWORD *)(v111 + 40) )
        {
          v112 = *(_QWORD *)(v111 + 40)
               + 32LL
               * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v111 + 24)) & *(_DWORD *)(v111 + 32));
          *(_DWORD *)v112 = 812929908;
          *(_QWORD *)(v112 + 8) = v15;
          *(_QWORD *)(v112 + 16) = 10LL;
          *(_QWORD *)(v112 + 24) = 16LL;
        }
        v113 = *(_DWORD **)(a1 + 64);
        if ( *v113 != 1329874504 )
          KeBugCheckEx(0xFEu, 6uLL, (ULONG_PTR)v113, 0x4F444648uLL, 0LL);
        v114 = *(_DWORD *)(v15 + 112);
        if ( v114 == 4 || v114 == 1 )
          --v113[1092];
        v115 = ((unsigned __int8)*(_DWORD *)(v15 + 616) + 1) & 0xF;
        *(_DWORD *)(v15 + 616) = v115;
        v115 *= 2LL;
        *(_DWORD *)(v15 + 8 * v115 + 620) = 10;
        *(_DWORD *)(v15 + 8 * v115 + 624) = *(_DWORD *)(v15 + 112);
        *(_DWORD *)(v15 + 8 * v115 + 628) = 16;
        *(_DWORD *)(v15 + 112) = 16;
        *(_DWORD *)(v15 + 216) = 1001;
        goto LABEL_153;
      }
      if ( *(_QWORD *)(v57 + 40) )
      {
        v58 = *(_QWORD *)(v57 + 40)
            + 32LL
            * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v57 + 24)) & *(_DWORD *)(v57 + 32));
        *(_DWORD *)v58 = 929394244;
        *(_QWORD *)(v58 + 8) = v15;
        *(_QWORD *)(v58 + 16) = 0LL;
        *(_QWORD *)(v58 + 24) = 0LL;
      }
      v59 = *(_QWORD *)(a1 + 64);
      if ( *(_QWORD *)(v59 + 40) )
      {
        v60 = *(_QWORD *)(v59 + 40)
            + 32LL
            * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v59 + 24)) & *(_DWORD *)(v59 + 32));
        *(_DWORD *)v60 = 1164141924;
        *(_QWORD *)(v60 + 8) = v15;
        *(_QWORD *)(v60 + 16) = 0LL;
        *(_QWORD *)(v60 + 24) = v27;
      }
      if ( *(_DWORD *)(v15 + 48) != 1131967060 )
        KeBugCheckEx(0xFEu, 6uLL, v15, 0x43787254uLL, 0LL);
      v61 = *(_QWORD *)(a1 + 64);
      if ( *(_QWORD *)(v61 + 40) )
      {
        v62 = *(_QWORD *)(v61 + 40)
            + 32LL
            * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v61 + 24)) & *(_DWORD *)(v61 + 32));
        *(_DWORD *)v62 = 1701602668;
        *(_QWORD *)(v62 + 8) = 0LL;
        *(_QWORD *)(v62 + 16) = 0LL;
        *(_QWORD *)(v62 + 24) = v15 + 264;
      }
      v63 = (_QWORD *)(v15 + 264);
      v64 = *(_QWORD *)(v15 + 264);
      if ( *(_QWORD *)(v64 + 8) != v15 + 264 )
        goto LABEL_178;
      v65 = *(_QWORD **)(v15 + 272);
      if ( (_QWORD *)*v65 != v63 )
        goto LABEL_178;
      *v65 = v64;
      *(_QWORD *)(v64 + 8) = v65;
      *v63 = 0LL;
      *(_QWORD *)(v15 + 272) = 0LL;
      USBPORT_Core_iRemovePriorityTransfer(a1, v15);
      v66 = *(_QWORD *)(a1 + 64);
      if ( *(_QWORD *)(v66 + 40) )
      {
        v67 = *(_QWORD *)(v66 + 40)
            + 32LL
            * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v66 + 24)) & *(_DWORD *)(v66 + 32));
        *(_DWORD *)v67 = 946171460;
        *(_QWORD *)(v67 + 8) = v15;
        *(_QWORD *)(v67 + 16) = *(int *)(v15 + 216);
        *(_QWORD *)(v67 + 24) = *(int *)(v15 + 112);
      }
      v68 = *(_QWORD *)(a1 + 64);
      if ( *(_QWORD *)(v68 + 40) )
      {
        v69 = *(_QWORD *)(v68 + 40)
            + 32LL
            * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v68 + 24)) & *(_DWORD *)(v68 + 32));
        *(_DWORD *)v69 = 812929908;
        *(_QWORD *)(v69 + 8) = v15;
        *(_QWORD *)(v69 + 16) = 10LL;
        *(_QWORD *)(v69 + 24) = 13LL;
      }
      v70 = *(_DWORD **)(a1 + 64);
      if ( *v70 != 1329874504 )
        KeBugCheckEx(0xFEu, 6uLL, (ULONG_PTR)v70, 0x4F444648uLL, 0LL);
      v71 = *(_DWORD *)(v15 + 112);
      if ( v71 == 4 || v71 == 1 )
        --v70[1092];
      v72 = ((unsigned __int8)*(_DWORD *)(v15 + 616) + 1) & 0xF;
      *(_DWORD *)(v15 + 616) = v72;
      v72 *= 2LL;
      *(_DWORD *)(v15 + 8 * v72 + 620) = 10;
      *(_DWORD *)(v15 + 8 * v72 + 624) = *(_DWORD *)(v15 + 112);
      *(_DWORD *)(v15 + 8 * v72 + 628) = 13;
      v73 = *(_DWORD *)(v15 + 216);
      *(_DWORD *)(v15 + 112) = 13;
      switch ( v73 )
      {
        case 5:
          *(_DWORD *)(v15 + 216) = 3;
          break;
        case 4:
          *(_DWORD *)(v15 + 216) = 2;
          break;
        case 12:
          *(_DWORD *)(v15 + 216) = 10;
          break;
      }
      v74 = (_QWORD *)(v15 + 296);
      v75 = *(_QWORD **)(v3 + 4400);
      if ( *v75 != v3 + 4392 )
        goto LABEL_178;
      v74[1] = v75;
      *v74 = v3 + 4392;
      *v75 = v74;
      *(_QWORD *)(v3 + 4400) = v74;
      KeResetEvent((PRKEVENT)(v3 + 4408));
      v76 = v3 + 3912;
      if ( *(_DWORD *)(v3 + 3928) != 1668310104 )
        KeBugCheckEx(0xFEu, 6uLL, v3 + 3912, 0x63706458uLL, 0LL);
      v77 = *(_QWORD *)(a1 + 64);
      if ( *(_QWORD *)(v77 + 40) )
      {
        v78 = *(_QWORD *)(v77 + 40)
            + 32LL
            * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v77 + 24)) & *(_DWORD *)(v77 + 32));
        *(_DWORD *)v78 = 828994392;
        *(_QWORD *)(v78 + 8) = v76;
        *(_QWORD *)(v78 + 16) = 0LL;
        *(_QWORD *)(v78 + 24) = 0LL;
        v77 = *(_QWORD *)(a1 + 64);
      }
      v79 = *(int *)(v3 + 4228);
      switch ( (_DWORD)v79 )
      {
        case 1:
          memset(&WatchdogInformation, 0, sizeof(WatchdogInformation));
          if ( KeQueryDpcWatchdogInformation(&WatchdogInformation) >= 0
            && WatchdogInformation.DpcWatchdogCount < 50 * WatchdogInformation.DpcWatchdogLimit / 0x64 )
          {
            inserted = KeInsertQueueDpc((PRKDPC)(v3 + 4000), 0LL, 0LL);
            v129 = *(_QWORD *)(a1 + 64);
            v85 = inserted;
            USBPORT_AssertSig(v129);
            ++*(_DWORD *)(v129 + 6080);
          }
          else
          {
            v85 = KeInsertQueueDpc((PRKDPC)(v3 + 3936), 0LL, 0LL);
          }
          if ( v85 )
          {
            v86 = *(_QWORD *)(a1 + 64);
            if ( *(_QWORD *)(v86 + 40) )
            {
              v87 = *(_QWORD *)(v86 + 40)
                  + 32LL
                  * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v86 + 24)) & *(_DWORD *)(v86 + 32));
              *(_DWORD *)v87 = 812929912;
              *(_QWORD *)(v87 + 8) = v76;
              *(_QWORD *)(v87 + 16) = 7LL;
              *(_QWORD *)(v87 + 24) = 2LL;
            }
            v88 = ((unsigned __int8)*(_DWORD *)(v76 + 320) + 1) & 7;
            *(_DWORD *)(v76 + 320) = v88;
            v88 *= 2LL;
            *(_DWORD *)(v76 + 8 * v88 + 324) = 7;
            *(_DWORD *)(v76 + 8 * v88 + 328) = *(_DWORD *)(v76 + 316);
            *(_DWORD *)(v76 + 8 * v88 + 332) = 2;
            *(_DWORD *)(v76 + 316) = 2;
          }
          else
          {
            USBPORT_Xdpc_iSetState(a1, v76, 9LL);
          }
          v3 = v140;
          break;
        case 2:
          goto LABEL_236;
        case 3:
          if ( *(_QWORD *)(v77 + 40) )
          {
            v116 = *(_QWORD *)(v77 + 40)
                 + 32LL
                 * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v77 + 24)) & *(_DWORD *)(v77 + 32));
            *(_DWORD *)v116 = 812929912;
            *(_QWORD *)(v116 + 8) = v76;
            *(_QWORD *)(v116 + 16) = 7LL;
            *(_QWORD *)(v116 + 24) = 4LL;
          }
          v117 = ((unsigned __int8)*(_DWORD *)(v3 + 4232) + 1) & 7;
          *(_DWORD *)(v3 + 4232) = v117;
          v117 *= 2LL;
          *(_DWORD *)(v76 + 8 * v117 + 324) = 7;
          *(_DWORD *)(v76 + 8 * v117 + 328) = *(_DWORD *)(v3 + 4228);
          *(_DWORD *)(v76 + 8 * v117 + 332) = 4;
          *(_DWORD *)(v3 + 4228) = 4;
          break;
        case 4:
        case 5:
        case 7:
LABEL_236:
          if ( *(_QWORD *)(v77 + 40) )
          {
            v80 = *(_QWORD *)(v77 + 40)
                + 32LL
                * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v77 + 24)) & *(_DWORD *)(v77 + 32));
            *(_DWORD *)v80 = 812929912;
            *(_QWORD *)(v80 + 8) = v76;
            *(_QWORD *)(v80 + 16) = 7LL;
            *(_QWORD *)(v80 + 24) = v79;
          }
          v81 = ((unsigned __int8)*(_DWORD *)(v3 + 4232) + 1) & 7;
          *(_DWORD *)(v3 + 4232) = v81;
          v81 *= 2LL;
          *(_DWORD *)(v76 + 8 * v81 + 324) = 7;
          *(_DWORD *)(v76 + 8 * v81 + 328) = *(_DWORD *)(v3 + 4228);
          *(_DWORD *)(v76 + 8 * v81 + 332) = v79;
          *(_DWORD *)(v3 + 4228) = v79;
          if ( (_DWORD)v79 == 7 )
          {
            v82 = *(_QWORD *)(a1 + 64);
            if ( *(_QWORD *)(v82 + 40) )
            {
              v83 = *(_QWORD *)(v82 + 40)
                  + 32LL
                  * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v82 + 24)) & *(_DWORD *)(v82 + 32));
              *(_DWORD *)v83 = 846484344;
              *(_QWORD *)(v83 + 8) = v76;
              *(_QWORD *)(v83 + 16) = 7LL;
              *(_QWORD *)(v83 + 24) = v3 + 4152;
            }
            if ( (unsigned __int8)USBPORT_IsLinked(v3 + 4152) )
              USBPORT_Core_DecIoRequestCount(a1, v84, 1);
          }
          break;
      }
      v89 = *(_QWORD *)(a1 + 64);
      if ( *(_DWORD *)v89 != 1329874504 )
        KeBugCheckEx(0xFEu, 6uLL, v89, 0x4F444648uLL, 0LL);
      if ( *(int *)(v89 + 4368) <= 0 )
        goto LABEL_153;
      v90 = v3 + 3456;
      if ( *(_DWORD *)(v3 + 3472) != 1668310104 )
        KeBugCheckEx(0xFEu, 6uLL, v3 + 3456, 0x63706458uLL, 0LL);
      if ( *(_QWORD *)(v89 + 40) )
      {
        v91 = *(_QWORD *)(v89 + 40)
            + 32LL
            * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v89 + 24)) & *(_DWORD *)(v89 + 32));
        *(_DWORD *)v91 = 828994392;
        *(_QWORD *)(v91 + 8) = v90;
        *(_QWORD *)(v91 + 16) = 0LL;
        *(_QWORD *)(v91 + 24) = 0LL;
        v89 = *(_QWORD *)(a1 + 64);
      }
      v92 = *(int *)(v3 + 3772);
      switch ( (_DWORD)v92 )
      {
        case 1:
          memset(&v142, 0, sizeof(v142));
          if ( KeQueryDpcWatchdogInformation(&v142) >= 0 && v142.DpcWatchdogCount < 50 * v142.DpcWatchdogLimit / 0x64 )
          {
            v130 = KeInsertQueueDpc((PRKDPC)(v3 + 3544), 0LL, 0LL);
            v131 = *(_QWORD *)(a1 + 64);
            v98 = v130;
            USBPORT_AssertSig(v131);
            ++*(_DWORD *)(v131 + 6080);
          }
          else
          {
            v98 = KeInsertQueueDpc((PRKDPC)(v3 + 3480), 0LL, 0LL);
          }
          if ( v98 )
          {
            v99 = *(_QWORD *)(a1 + 64);
            if ( *(_QWORD *)(v99 + 40) )
            {
              v100 = *(_QWORD *)(v99 + 40)
                   + 32LL
                   * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v99 + 24)) & *(_DWORD *)(v99 + 32));
              *(_DWORD *)v100 = 812929912;
              *(_QWORD *)(v100 + 8) = v90;
              *(_QWORD *)(v100 + 16) = 7LL;
              *(_QWORD *)(v100 + 24) = 2LL;
            }
            v101 = ((unsigned __int8)*(_DWORD *)(v90 + 320) + 1) & 7;
            *(_DWORD *)(v90 + 320) = v101;
            v101 *= 2LL;
            *(_DWORD *)(v90 + 8 * v101 + 324) = 7;
            *(_DWORD *)(v90 + 8 * v101 + 328) = *(_DWORD *)(v90 + 316);
            *(_DWORD *)(v90 + 8 * v101 + 332) = 2;
            *(_DWORD *)(v90 + 316) = 2;
          }
          else
          {
            USBPORT_Xdpc_iSetState(a1, v90, 9LL);
          }
          break;
        case 2:
          goto LABEL_237;
        case 3:
          if ( *(_QWORD *)(v89 + 40) )
          {
            v118 = *(_QWORD *)(v89 + 40)
                 + 32LL
                 * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v89 + 24)) & *(_DWORD *)(v89 + 32));
            *(_DWORD *)v118 = 812929912;
            *(_QWORD *)(v118 + 8) = v90;
            *(_QWORD *)(v118 + 16) = 7LL;
            *(_QWORD *)(v118 + 24) = 4LL;
          }
          v119 = ((unsigned __int8)*(_DWORD *)(v3 + 3776) + 1) & 7;
          *(_DWORD *)(v3 + 3776) = v119;
          v119 *= 2LL;
          *(_DWORD *)(v90 + 8 * v119 + 324) = 7;
          *(_DWORD *)(v90 + 8 * v119 + 328) = *(_DWORD *)(v3 + 3772);
          *(_DWORD *)(v90 + 8 * v119 + 332) = 4;
          *(_DWORD *)(v3 + 3772) = 4;
          break;
        case 4:
        case 5:
        case 7:
LABEL_237:
          if ( *(_QWORD *)(v89 + 40) )
          {
            v93 = *(_QWORD *)(v89 + 40)
                + 32LL
                * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v89 + 24)) & *(_DWORD *)(v89 + 32));
            *(_DWORD *)v93 = 812929912;
            *(_QWORD *)(v93 + 8) = v90;
            *(_QWORD *)(v93 + 16) = 7LL;
            *(_QWORD *)(v93 + 24) = v92;
          }
          v94 = ((unsigned __int8)*(_DWORD *)(v3 + 3776) + 1) & 7;
          *(_DWORD *)(v3 + 3776) = v94;
          v94 *= 2LL;
          *(_DWORD *)(v90 + 8 * v94 + 324) = 7;
          *(_DWORD *)(v90 + 8 * v94 + 328) = *(_DWORD *)(v3 + 3772);
          *(_DWORD *)(v90 + 8 * v94 + 332) = v92;
          *(_DWORD *)(v3 + 3772) = v92;
          if ( (_DWORD)v92 == 7 )
          {
            v95 = *(_QWORD *)(a1 + 64);
            if ( *(_QWORD *)(v95 + 40) )
            {
              v96 = *(_QWORD *)(v95 + 40)
                  + 32LL
                  * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v95 + 24)) & *(_DWORD *)(v95 + 32));
              *(_DWORD *)v96 = 846484344;
              *(_QWORD *)(v96 + 8) = v90;
              *(_QWORD *)(v96 + 16) = 7LL;
              *(_QWORD *)(v96 + 24) = v3 + 3696;
            }
            if ( (unsigned __int8)USBPORT_IsLinked(v3 + 3696) )
              USBPORT_Core_DecIoRequestCount(a1, v97, 1);
          }
          break;
      }
LABEL_153:
      v102 = *(_QWORD *)(a1 + 64);
      v15 = 0LL;
      if ( *(_DWORD *)v102 != 1329874504 )
        KeBugCheckEx(0xFEu, 6uLL, v102, 0x4F444648uLL, 0LL);
      if ( *(_QWORD *)(v102 + 40) )
      {
        v103 = *(_QWORD *)(v102 + 40)
             + 32LL
             * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v102 + 24)) & *(_DWORD *)(v102 + 32));
        *(_DWORD *)v103 = 811093607;
        *(_QWORD *)(v103 + 8) = 0LL;
        *(_QWORD *)(v103 + 16) = 0LL;
        *(_QWORD *)(v103 + 24) = a2;
      }
      if ( *(_QWORD *)(a2 + 232) )
      {
        v104 = *(_QWORD *)(a1 + 64);
        v15 = *(_QWORD *)(a2 + 232);
        if ( *(_QWORD *)(v104 + 40) )
        {
          v105 = *(_QWORD *)(v104 + 40)
               + 32LL
               * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v104 + 24)) & *(_DWORD *)(v104 + 32));
          *(_DWORD *)v105 = 827870823;
          *(_QWORD *)(v105 + 8) = v15;
          *(_QWORD *)(v105 + 16) = 0LL;
          *(_QWORD *)(v105 + 24) = a2;
        }
        v106 = *(_QWORD *)(v15 + 16);
        v107 = *(_QWORD *)(a1 + 64);
        if ( v106 == v102 + 4432 )
        {
          if ( *(_QWORD *)(v107 + 40) )
          {
            v110 = *(_QWORD *)(v107 + 40)
                 + 32LL
                 * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v107 + 24)) & *(_DWORD *)(v107 + 32));
            *(_DWORD *)v110 = 844648039;
            *(_QWORD *)(v110 + 8) = v106;
            *(_QWORD *)(v110 + 16) = 0LL;
            *(_QWORD *)(v110 + 24) = a2;
          }
          *(_QWORD *)(a2 + 232) = 0LL;
        }
        else
        {
          v108 = v106 - 16;
          if ( *(_QWORD *)(v107 + 40) )
          {
            v109 = *(_QWORD *)(v107 + 40)
                 + 32LL
                 * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v107 + 24)) & *(_DWORD *)(v107 + 32));
            *(_DWORD *)v109 = 861425255;
            *(_QWORD *)(v109 + 8) = v108;
            *(_QWORD *)(v109 + 16) = 0LL;
            *(_QWORD *)(v109 + 24) = a2;
          }
          if ( *(_DWORD *)(v108 + 48) != 1131967060 )
            KeBugCheckEx(0xFEu, 6uLL, v108, 0x43787254uLL, 0LL);
          *(_QWORD *)(a2 + 232) = v108;
        }
      }
      v3 = v140;
      *(_QWORD *)(a2 + 224) = v15;
      goto LABEL_47;
    }
    v132 = *(_QWORD *)(a1 + 64);
    if ( *(_QWORD *)(v132 + 40) )
    {
      v133 = *(_QWORD *)(v132 + 40)
           + 32LL
           * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v132 + 24)) & *(_DWORD *)(v132 + 32));
      *(_DWORD *)v133 = 879062596;
      *(_QWORD *)(v133 + 8) = v15;
      *(_QWORD *)(v133 + 16) = *(int *)(v15 + 216);
      *(_QWORD *)(v133 + 24) = *(int *)(v15 + 112);
    }
    USBPORT_Core_iRemovePriorityTransfer(a1, v15);
    USBPORT_TxSetState(a1, v134, v15, 10, 17);
    switch ( *(_DWORD *)(v15 + 216) )
    {
      case 4:
        *(_DWORD *)(v15 + 216) = 2;
        break;
      case 5:
        *(_DWORD *)(v15 + 216) = 3;
        break;
      case 0xC:
        *(_DWORD *)(v15 + 216) = 10;
        break;
    }
    v135 = *(_QWORD **)(v3 + 4400);
    v136 = (_QWORD *)(v15 + 296);
    if ( *v135 != v3 + 4392 )
LABEL_178:
      __fastfail(3u);
    *v136 = v3 + 4392;
    *(_QWORD *)(v15 + 304) = v135;
    *v135 = v136;
    *(_QWORD *)(v3 + 4400) = v136;
    KeResetEvent((PRKEVENT)(v3 + 4408));
    USBPORT_Xdpc_iSignal(a1, v3 + 3912);
LABEL_47:
    if ( *v23 != 1869444181 )
      KeBugCheckEx(0xFEu, 6uLL, a2 + 152, 0x6F6D7455uLL, 0LL);
    v40 = MEMORY[0xFFFFF78000000320];
    v41 = *(_QWORD *)(a1 + 64);
    if ( *(_QWORD *)(v41 + 40) )
    {
      v42 = *(_QWORD *)(v41 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v41 + 24)) & *(_DWORD *)(v41 + 32));
      *(_QWORD *)(v42 + 8) = SHIDWORD(v40);
      *(_QWORD *)(v42 + 16) = (unsigned int)v40;
      *(_DWORD *)v42 = 1265593716;
      *(_QWORD *)(v42 + 24) = v23;
    }
  }
  while ( (*(_DWORD *)(a2 + 168) & 0xFFFFFFFD) == 0 || v40 <= *(_QWORD *)(a2 + 192) );
  *(_DWORD *)(a2 + 168) = 2;
  if ( *(_DWORD *)(a2 + 16) != 1668310104 )
    KeBugCheckEx(0xFEu, 6uLL, a2, 0x63706458uLL, 0LL);
  v43 = *(_QWORD *)(a1 + 64);
  if ( *(_QWORD *)(v43 + 40) )
  {
    v44 = *(_QWORD *)(v43 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v43 + 24)) & *(_DWORD *)(v43 + 32));
    *(_DWORD *)v44 = 828994392;
    *(_QWORD *)(v44 + 8) = a2;
    *(_QWORD *)(v44 + 16) = 0LL;
    *(_QWORD *)(v44 + 24) = 0LL;
    v43 = *(_QWORD *)(a1 + 64);
  }
  v45 = *(int *)(a2 + 316);
  switch ( (_DWORD)v45 )
  {
    case 1:
      memset(&v143, 0, sizeof(v143));
      if ( KeQueryDpcWatchdogInformation(&v143) >= 0 && v143.DpcWatchdogCount < 50 * v143.DpcWatchdogLimit / 0x64 )
      {
        v137 = KeInsertQueueDpc((PRKDPC)(a2 + 88), 0LL, 0LL);
        v138 = *(_QWORD *)(a1 + 64);
        v120 = v137;
        USBPORT_AssertSig(v138);
        ++*(_DWORD *)(v138 + 6080);
      }
      else
      {
        v120 = KeInsertQueueDpc((PRKDPC)(a2 + 24), 0LL, 0LL);
      }
      if ( v120 )
      {
        v121 = *(_QWORD *)(a1 + 64);
        if ( *(_QWORD *)(v121 + 40) )
        {
          v122 = *(_QWORD *)(v121 + 40)
               + 32LL
               * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v121 + 24)) & *(_DWORD *)(v121 + 32));
          *(_DWORD *)v122 = 812929912;
          *(_QWORD *)(v122 + 8) = a2;
          *(_QWORD *)(v122 + 16) = 7LL;
          *(_QWORD *)(v122 + 24) = 2LL;
        }
        v123 = ((unsigned __int8)*(_DWORD *)(a2 + 320) + 1) & 7;
        *(_DWORD *)(a2 + 320) = v123;
        v123 *= 2LL;
        *(_DWORD *)(a2 + 8 * v123 + 324) = 7;
        *(_DWORD *)(a2 + 8 * v123 + 328) = *(_DWORD *)(a2 + 316);
        *(_DWORD *)(a2 + 8 * v123 + 332) = 2;
        *(_DWORD *)(a2 + 316) = 2;
      }
      else
      {
        USBPORT_Xdpc_iSetState(a1, a2, 9LL);
      }
      break;
    case 2:
LABEL_61:
      if ( *(_QWORD *)(v43 + 40) )
      {
        v46 = *(_QWORD *)(v43 + 40)
            + 32LL
            * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v43 + 24)) & *(_DWORD *)(v43 + 32));
        *(_DWORD *)v46 = 812929912;
        *(_QWORD *)(v46 + 8) = a2;
        *(_QWORD *)(v46 + 16) = 7LL;
        *(_QWORD *)(v46 + 24) = v45;
      }
      v47 = ((unsigned __int8)*(_DWORD *)(a2 + 320) + 1) & 7;
      *(_DWORD *)(a2 + 320) = v47;
      v47 *= 2LL;
      *(_DWORD *)(a2 + 8 * v47 + 324) = 7;
      *(_DWORD *)(a2 + 8 * v47 + 328) = *(_DWORD *)(a2 + 316);
      *(_DWORD *)(a2 + 8 * v47 + 332) = v45;
      *(_DWORD *)(a2 + 316) = v45;
      if ( (_DWORD)v45 == 7 )
      {
        v48 = *(_QWORD *)(a1 + 64);
        if ( *(_QWORD *)(v48 + 40) )
        {
          v49 = *(_QWORD *)(v48 + 40)
              + 32LL
              * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v48 + 24)) & *(_DWORD *)(v48 + 32));
          *(_DWORD *)v49 = 846484344;
          *(_QWORD *)(v49 + 8) = a2;
          *(_QWORD *)(v49 + 16) = 7LL;
          *(_QWORD *)(v49 + 24) = a2 + 240;
        }
        if ( (unsigned __int8)USBPORT_IsLinked(a2 + 240) )
          USBPORT_Core_DecIoRequestCount(a1, v50, 1);
      }
      break;
    case 3:
      if ( *(_QWORD *)(v43 + 40) )
      {
        v125 = *(_QWORD *)(v43 + 40)
             + 32LL
             * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v43 + 24)) & *(_DWORD *)(v43 + 32));
        *(_DWORD *)v125 = 812929912;
        *(_QWORD *)(v125 + 8) = a2;
        *(_QWORD *)(v125 + 16) = 7LL;
        *(_QWORD *)(v125 + 24) = 4LL;
      }
      v126 = ((unsigned __int8)*(_DWORD *)(a2 + 320) + 1) & 7;
      *(_DWORD *)(a2 + 320) = v126;
      v126 *= 2LL;
      *(_DWORD *)(a2 + 8 * v126 + 324) = 7;
      *(_DWORD *)(a2 + 8 * v126 + 328) = *(_DWORD *)(a2 + 316);
      *(_DWORD *)(a2 + 8 * v126 + 332) = 4;
      *(_DWORD *)(a2 + 316) = 4;
      break;
    case 4:
    case 5:
    case 7:
      goto LABEL_61;
    default:
      break;
  }
LABEL_197:
  *(_DWORD *)(a2 + 296) = 0;
  v124 = *(_QWORD *)(a1 + 64);
  if ( *(_DWORD *)v124 != 1329874504 )
    KeBugCheckEx(0xFEu, 6uLL, *(_QWORD *)(a1 + 64), 0x4F444648uLL, 0LL);
  *(_DWORD *)(v124 + 4616) = 0;
  KeReleaseSpinLock((PKSPIN_LOCK)(v124 + 4608), a3);
  USBPORT_Xdpc_End(a1, a2);
}
