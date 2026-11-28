/*
 * XREFs of USBPORT_Core_iMapTransfer @ 0x180001A90
 * Callers:
 *     USBPORT_Core_UsbMapDpc_Worker @ 0x180004CF0 (USBPORT_Core_UsbMapDpc_Worker.c)
 * Callees:
 *     USBPORT_Xdpc_iSignal @ 0x180001700 (USBPORT_Xdpc_iSignal.c)
 *     USBPORT_Core_DecIoRequestCount @ 0x180002890 (USBPORT_Core_DecIoRequestCount.c)
 *     USBPORT_Xdpc_End @ 0x180003A90 (USBPORT_Xdpc_End.c)
 *     USBPORT_Core_iSubmitTransferToMiniport @ 0x1800057A0 (USBPORT_Core_iSubmitTransferToMiniport.c)
 *     USBPORT_TxSetState @ 0x180009F90 (USBPORT_TxSetState.c)
 *     USBPORT_TxReleaseLock @ 0x18000B1B0 (USBPORT_TxReleaseLock.c)
 *     USBPORT_Core_iCompleteTransfer @ 0x180010140 (USBPORT_Core_iCompleteTransfer.c)
 *     USBPORT_EndpointFromHandle @ 0x1800158C0 (USBPORT_EndpointFromHandle.c)
 *     USBPORT_AssertSig @ 0x1800161C0 (USBPORT_AssertSig.c)
 *     USBPORT_TxAcquireLock @ 0x180016220 (USBPORT_TxAcquireLock.c)
 *     USBPort_GetTimeStampInMicroSeconds @ 0x180027BF4 (USBPort_GetTimeStampInMicroSeconds.c)
 *     __security_check_cookie @ 0x180044230 (__security_check_cookie.c)
 *     _guard_dispatch_icall @ 0x180044270 (_guard_dispatch_icall.c)
 */

__int64 __fastcall USBPORT_Core_iMapTransfer(__int64 a1, ULONG_PTR a2, ULONG_PTR a3, __int64 a4, KIRQL a5)
{
  ULONG_PTR v5; // r14
  bool v8; // zf
  __int64 v9; // rcx
  _QWORD *v10; // rsi
  __int64 v11; // r13
  _QWORD *v12; // rcx
  __int64 v13; // r9
  __int64 v14; // rdx
  ULONG_PTR v15; // rcx
  __int64 v16; // rdx
  __int64 v17; // r8
  __int64 v18; // rcx
  __int64 v19; // rdx
  ULONG v20; // r8d
  __int64 v21; // r9
  __int64 v22; // rcx
  __int64 v23; // rdx
  char *v24; // r12
  __int64 v25; // rcx
  int v26; // r13d
  _QWORD *v27; // rcx
  unsigned int v28; // r11d
  __int64 v29; // rax
  bool v30; // cl
  int v31; // eax
  __int64 v32; // rdx
  __int64 v33; // rcx
  __int64 v34; // r10
  unsigned int v35; // edx
  __int64 v36; // rcx
  __int64 v37; // rdx
  __int64 v38; // rcx
  ULONG_PTR v39; // rdx
  __int64 v41; // r8
  __int64 v42; // rcx
  __int64 v43; // rcx
  __int64 v44; // r12
  __int64 v45; // r8
  __int64 v46; // rcx
  _DWORD *v47; // rcx
  int v48; // eax
  _QWORD *v49; // r15
  __int64 v50; // rcx
  ULONG_PTR v51; // r15
  __int64 v52; // r8
  _DWORD *v53; // rax
  __int64 v54; // rcx
  _QWORD *v55; // rax
  _QWORD *v56; // rbx
  __int64 v57; // r10
  char *v58; // rax
  __int64 v59; // r11
  int v60; // r10d
  ULONG v61; // r10d
  _QWORD *v62; // rax
  _QWORD *v63; // rcx
  __int64 v64; // rax
  ULONG_PTR v65; // rcx
  __int64 v66; // rdx
  const wchar_t *v67; // rax
  int v68; // ecx
  __int16 v69; // ax
  const wchar_t *v70; // rdx
  unsigned __int16 v71; // ax
  __int64 v72; // rdx
  signed __int32 v73; // r15d
  __int64 v74; // rax
  __int64 v75; // rcx
  ULONG_PTR v76; // rdx
  unsigned __int8 v77; // al
  __int64 v78; // r8
  unsigned __int8 v79; // r12
  ULONG_PTR v80; // rbx
  PVOID v81; // rax
  ULONG_PTR BugCheckParameter4; // [rsp+20h] [rbp-E0h]
  ULONG Priority[2]; // [rsp+28h] [rbp-D8h]
  __int64 v84; // [rsp+30h] [rbp-D0h]
  int v85; // [rsp+38h] [rbp-C8h]
  int v86; // [rsp+48h] [rbp-B8h]
  bool v87; // [rsp+80h] [rbp-80h] BYREF
  ULONG v88; // [rsp+84h] [rbp-7Ch] BYREF
  unsigned int v89; // [rsp+88h] [rbp-78h] BYREF
  KIRQL v90; // [rsp+8Ch] [rbp-74h]
  unsigned int v91; // [rsp+90h] [rbp-70h]
  __int64 v92; // [rsp+98h] [rbp-68h]
  unsigned int v93; // [rsp+A0h] [rbp-60h] BYREF
  __int64 v94; // [rsp+A8h] [rbp-58h]
  unsigned int v95; // [rsp+B0h] [rbp-50h]
  __int64 v96; // [rsp+B8h] [rbp-48h] BYREF
  char *v97; // [rsp+C0h] [rbp-40h] BYREF
  ULONG_PTR v98; // [rsp+C8h] [rbp-38h]
  __int64 v99; // [rsp+D0h] [rbp-30h]
  _QWORD *v100; // [rsp+D8h] [rbp-28h]
  __int64 v101; // [rsp+E0h] [rbp-20h]
  __int64 v102; // [rsp+E8h] [rbp-18h]
  void (__fastcall *v103)(__int64, __int64); // [rsp+F0h] [rbp-10h]
  __int64 (__fastcall *v104)(__int64, __int64, __int64, __int64, __int64, _QWORD, __int64, __int64 (__fastcall *)(), __int64, int, __int64, unsigned int, _QWORD, _QWORD, _QWORD); // [rsp+F8h] [rbp-8h]
  __int128 v105; // [rsp+100h] [rbp+0h]
  __int64 v106; // [rsp+110h] [rbp+10h]
  __int64 (__fastcall *v107)(__int64, _QWORD, char *, _QWORD, unsigned int *, _QWORD); // [rsp+118h] [rbp+18h]
  __int64 (__fastcall *v108)(__int64, __int64, __int64, char *, ULONG_PTR, __int64 (__fastcall *)(), __int64, int, __int64, unsigned int); // [rsp+120h] [rbp+20h]
  __int64 TimeStampInMicroSeconds; // [rsp+128h] [rbp+28h] BYREF
  __int64 v110; // [rsp+130h] [rbp+30h]
  __int64 v111; // [rsp+138h] [rbp+38h]
  _EVENT_DATA_DESCRIPTOR UserData; // [rsp+140h] [rbp+40h] BYREF
  __int64 v113; // [rsp+150h] [rbp+50h]
  __int64 v114; // [rsp+158h] [rbp+58h]
  __int64 v115; // [rsp+160h] [rbp+60h]
  __int64 v116; // [rsp+168h] [rbp+68h]
  __int64 v117; // [rsp+170h] [rbp+70h]
  __int64 v118; // [rsp+178h] [rbp+78h]
  __int64 *p_TimeStampInMicroSeconds; // [rsp+180h] [rbp+80h]
  __int64 v120; // [rsp+188h] [rbp+88h]
  __int64 *v121; // [rsp+190h] [rbp+90h]
  __int64 v122; // [rsp+198h] [rbp+98h]
  ULONG *v123; // [rsp+1A0h] [rbp+A0h]
  __int64 v124; // [rsp+1A8h] [rbp+A8h]
  bool *v125; // [rsp+1B0h] [rbp+B0h]
  __int64 v126; // [rsp+1B8h] [rbp+B8h]
  unsigned int *v127; // [rsp+1C0h] [rbp+C0h]
  __int64 v128; // [rsp+1C8h] [rbp+C8h]
  char **v129; // [rsp+1D0h] [rbp+D0h]
  __int64 v130; // [rsp+1D8h] [rbp+D8h]
  const wchar_t *v131; // [rsp+1E0h] [rbp+E0h]
  int v132; // [rsp+1E8h] [rbp+E8h]
  int v133; // [rsp+1ECh] [rbp+ECh]

  v5 = *(_QWORD *)(a1 + 64);
  v98 = a2;
  v92 = a4;
  v88 = 0;
  v93 = 0;
  v87 = 0;
  v97 = 0LL;
  TimeStampInMicroSeconds = 0LL;
  v110 = 0LL;
  v111 = 0LL;
  v8 = *(_DWORD *)v5 == 1329874504;
  v101 = 0LL;
  v104 = 0LL;
  v103 = 0LL;
  v95 = 0;
  v91 = 0;
  v100 = 0LL;
  if ( !v8 )
    KeBugCheckEx(0xFEu, 6uLL, v5, 0x4F444648uLL, 0LL);
  if ( *(_QWORD *)(v5 + 40) )
  {
    v9 = *(_QWORD *)(v5 + 40)
       + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v5 + 24)) & *(_DWORD *)(v5 + 32));
    *(_DWORD *)v9 = 812671341;
    *(_QWORD *)(v9 + 8) = a4;
    *(_QWORD *)(v9 + 16) = 0LL;
    *(_QWORD *)(v9 + 24) = a3;
  }
  if ( *(_DWORD *)(a3 + 48) != 1131967060 )
    KeBugCheckEx(0xFEu, 6uLL, a3, 0x43787254uLL, 0LL);
  v10 = (_QWORD *)(v5 + 5896);
  v11 = *(_QWORD *)(a1 + 64);
  LODWORD(v94) = *(_DWORD *)(v5 + 1320) & 0x100000;
  v90 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v11 + 512));
  *(_DWORD *)(v5 + 5920) = 1380927861;
  *(_QWORD *)(v5 + 5912) = a1;
  *(_BYTE *)(v5 + 5944) = 0;
  if ( v5 + 5896 == v11 + 552 )
  {
    *(_BYTE *)(v5 + 5945) = 1;
    ++*(_DWORD *)(v11 + 544);
  }
  else
  {
    *(_DWORD *)(v5 + 5924) = 1885433161;
    *(_QWORD *)(v5 + 5928) = a3;
    *(_QWORD *)(v5 + 5936) = a3;
    *(_BYTE *)(v5 + 5945) = 0;
    v12 = *(_QWORD **)(v11 + 536);
    if ( *v12 != v11 + 528 )
      goto LABEL_120;
    *v10 = v11 + 528;
    *(_QWORD *)(v5 + 5904) = v12;
    *v12 = v10;
    *(_QWORD *)(v11 + 536) = v10;
  }
  ++*(_DWORD *)(v11 + 520);
  KeReadStateEvent((PRKEVENT)(v11 + 744));
  KeReleaseSpinLock((PKSPIN_LOCK)(v11 + 512), v90);
  v14 = v92;
  if ( !*(_DWORD *)(a3 + 356) || (*(_DWORD *)(v92 + 32) & 1) == 0 )
  {
    v41 = *(_QWORD *)(a1 + 64);
    if ( *(_QWORD *)(v41 + 40) )
    {
      v42 = *(_QWORD *)(v41 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v41 + 24)) & *(_DWORD *)(v41 + 32));
      *(_DWORD *)v42 = 1517314413;
      *(_QWORD *)(v42 + 8) = v14;
      *(_QWORD *)(v42 + 16) = 0LL;
      *(_QWORD *)(v42 + 24) = a3;
    }
    v43 = *(_QWORD *)(a3 + 384);
    if ( v43 && *(_DWORD *)(a3 + 356) )
    {
      v44 = *(_QWORD *)(v43 + 32) + *(unsigned int *)(v43 + 44);
      if ( !(_DWORD)v94 )
      {
        if ( (*(_BYTE *)(v43 + 10) & 5) != 0 )
        {
          v81 = *(PVOID *)(v43 + 24);
        }
        else
        {
          v81 = MmMapLockedPagesSpecifyCache((PMDL)v43, 0, MmCached, 0LL, 0, ExDefaultMdlProtection | 0x40000010u);
          v14 = v92;
        }
        *(_QWORD *)(a3 + 912) = v81;
      }
    }
    else
    {
      *(_QWORD *)(a3 + 912) = 0LL;
      v44 = 0LL;
    }
    *(_QWORD *)(a3 + 904) = v44;
    *(_DWORD *)(a3 + 896) = 0;
    *(_DWORD *)(a3 + 920) = 0;
    v45 = *(_QWORD *)(a1 + 64);
    if ( *(_QWORD *)(v45 + 40) )
    {
      v46 = *(_QWORD *)(v45 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v45 + 24)) & *(_DWORD *)(v45 + 32));
      *(_DWORD *)v46 = 812929908;
      *(_QWORD *)(v46 + 8) = a3;
      *(_QWORD *)(v46 + 16) = 3LL;
      *(_QWORD *)(v46 + 24) = 4LL;
    }
    v47 = *(_DWORD **)(a1 + 64);
    if ( *v47 != 1329874504 )
      KeBugCheckEx(0xFEu, 6uLL, *(_QWORD *)(a1 + 64), 0x4F444648uLL, 0LL);
    v48 = *(_DWORD *)(a3 + 112);
    if ( v48 != 4 && v48 != 1 )
      ++v47[1092];
    v49 = (_QWORD *)(v14 + 304);
    v50 = ((unsigned __int8)*(_DWORD *)(a3 + 616) + 1) & 0xF;
    *(_DWORD *)(a3 + 616) = v50;
    v50 *= 2LL;
    *(_DWORD *)(a3 + 8 * v50 + 620) = 3;
    *(_DWORD *)(a3 + 8 * v50 + 624) = *(_DWORD *)(a3 + 112);
    *(_DWORD *)(a3 + 8 * v50 + 628) = 4;
    *(_DWORD *)(a3 + 112) = 4;
    if ( (_QWORD *)*v49 == v49 )
    {
      v51 = v98;
      LOBYTE(v13) = 1;
      USBPORT_Core_iSubmitTransferToMiniport(a1, v98, a3, v13);
      goto LABEL_54;
    }
    USBPORT_TxSetState(a1, v14, a3, 22, 4);
    v55 = (_QWORD *)v49[1];
    v56 = (_QWORD *)(a3 + 280);
    if ( (_QWORD *)*v55 == v49 )
    {
      *v56 = v49;
      v56[1] = v55;
      *v55 = v56;
      v49[1] = v56;
      v51 = v98;
LABEL_54:
      LOBYTE(v52) = 1;
      *(_DWORD *)(v5 + 2536) = 0;
      USBPORT_Core_DecIoRequestCount(a1, v5 + 5896, v52);
      v53 = *(_DWORD **)(a1 + 64);
      if ( *v53 != 1329874504 )
        KeBugCheckEx(0xFEu, 6uLL, (ULONG_PTR)v53, 0x4F444648uLL, 0LL);
      if ( (int)v53[1092] > 0 )
        USBPORT_Xdpc_iSignal(a1, v51);
      if ( v51 )
        *(_DWORD *)(v51 + 296) = 0;
      v54 = *(_QWORD *)(a1 + 64);
      if ( *(_DWORD *)v54 != 1329874504 )
        KeBugCheckEx(0xFEu, 6uLL, *(_QWORD *)(a1 + 64), 0x4F444648uLL, 0LL);
      *(_DWORD *)(v54 + 4616) = 0;
      KeReleaseSpinLock((PKSPIN_LOCK)(v54 + 4608), a5);
LABEL_61:
      v39 = v51;
      return USBPORT_Xdpc_End(a1, v39);
    }
LABEL_120:
    __fastfail(3u);
  }
  if ( v98 )
    *(_DWORD *)(v98 + 296) = 0;
  v15 = *(_QWORD *)(a1 + 64);
  if ( *(_DWORD *)v15 != 1329874504 )
    KeBugCheckEx(0xFEu, 6uLL, v15, 0x4F444648uLL, 0LL);
  *(_DWORD *)(v15 + 4616) = 0;
  KeReleaseSpinLock((PKSPIN_LOCK)(v15 + 4608), a5);
  v16 = *(_QWORD *)(a1 + 64);
  v17 = *(_QWORD *)(a3 + 232);
  v106 = v17;
  if ( *(_QWORD *)(v16 + 40) )
  {
    v18 = *(_QWORD *)(v16 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v16 + 24)) & *(_DWORD *)(v16 + 32));
    *(_DWORD *)v18 = 829448557;
    *(_QWORD *)(v18 + 8) = a3;
    *(_QWORD *)(v18 + 16) = 0LL;
    *(_QWORD *)(v18 + 24) = v17;
  }
  v19 = *(_QWORD *)(a1 + 64);
  v20 = *(_DWORD *)(a3 + 356);
  v21 = *(_QWORD *)(a3 + 568);
  v89 = v20;
  v8 = *(_QWORD *)(v19 + 40) == 0LL;
  v94 = v21;
  if ( !v8 )
  {
    v22 = *(_QWORD *)(v19 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v19 + 24)) & *(_DWORD *)(v19 + 32));
    *(_DWORD *)v22 = 846225773;
    *(_QWORD *)(v22 + 8) = v89;
    *(_QWORD *)(v22 + 16) = v21;
    *(_QWORD *)(v22 + 24) = 0LL;
    v20 = v89;
  }
  v23 = *(_QWORD *)(a1 + 64);
  v24 = (char *)(*(_QWORD *)(*(_QWORD *)(a3 + 384) + 32LL) + *(unsigned int *)(*(_QWORD *)(a3 + 384) + 44LL));
  if ( *(_QWORD *)(v23 + 40) )
  {
    v25 = *(_QWORD *)(v23 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v23 + 24)) & *(_DWORD *)(v23 + 32));
    *(_DWORD *)v25 = 863002989;
    *(_QWORD *)(v25 + 8) = v89;
    *(_QWORD *)(v25 + 16) = v21;
    *(_QWORD *)(v25 + 24) = v24;
    v20 = v89;
  }
  v26 = 0;
  v96 = *(_QWORD *)(v5 + 2144);
  v8 = *(_BYTE *)(v5 + 5776) == 0;
  v27 = *(_QWORD **)(v96 + 8);
  v107 = (__int64 (__fastcall *)(__int64, _QWORD, char *, _QWORD, unsigned int *, _QWORD))v27[13];
  v108 = (__int64 (__fastcall *)(__int64, __int64, __int64, char *, ULONG_PTR, __int64 (__fastcall *)(), __int64, int, __int64, unsigned int))v27[14];
  v99 = *(_QWORD *)(a3 + 880);
  if ( v8 || *(_DWORD *)(a3 + 124) )
    goto LABEL_34;
  v104 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64, __int64, _QWORD, __int64, __int64 (__fastcall *)(), __int64, int, __int64, unsigned int, _QWORD, _QWORD, _QWORD))v27[25];
  v103 = (void (__fastcall *)(__int64, __int64))v27[18];
  if ( *(_DWORD *)(v92 + 432) == 2 )
    v28 = 7u / *(unsigned __int8 *)(v92 + 430) + 1;
  else
    v28 = 1;
  v57 = *(_QWORD *)(a3 + 384);
  v91 = v28;
  if ( (*(_BYTE *)(v57 + 10) & 5) == 0 )
  {
    v58 = (char *)MmMapLockedPagesSpecifyCache((PMDL)v57, 0, MmCached, 0LL, 0, ExDefaultMdlProtection | 0x40000010u);
    v20 = v89;
    v21 = v94;
    v24 = v58;
    goto LABEL_34;
  }
  v24 = *(char **)(v57 + 24);
  while ( v20 )
  {
    v34 = *(_QWORD *)(a1 + 64);
    v35 = (*(_DWORD *)(v5 + 2152) << 12) - ((unsigned __int16)v24 & 0xFFF);
    v88 = v35;
    if ( *(_QWORD *)(v34 + 40) )
    {
      v36 = *(_QWORD *)(v34 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v34 + 24)) & *(_DWORD *)(v34 + 32));
      *(_DWORD *)v36 = 879780205;
      *(_QWORD *)(v36 + 8) = v89;
      *(_QWORD *)(v36 + 16) = v88;
      *(_QWORD *)(v36 + 24) = v21;
      v20 = v89;
      v35 = v88;
    }
    if ( v35 > v20 )
    {
      v35 = v20;
      v88 = v20;
    }
    v29 = *(_QWORD *)(a3 + 384);
    v97 = v24;
    v8 = *(_BYTE *)(v5 + 5776) == 0;
    v92 = v29;
    if ( !v8 && !*(_DWORD *)(a3 + 124) )
    {
      v59 = v95 + v28;
      if ( (unsigned int)v59 < *(_DWORD *)(v106 + 132) )
      {
        v60 = *(_DWORD *)(v106 + 12 * v59 + 140);
      }
      else
      {
        v60 = *(_DWORD *)(a3 + 356);
        LODWORD(v59) = *(_DWORD *)(v106 + 132);
      }
      v61 = v60 - *(_DWORD *)(v106 + 12LL * v95 + 140);
      if ( v61 < v35 )
        v88 = v61;
      v62 = v100;
      v95 = v59;
      if ( !v100 )
      {
        v62 = (_QWORD *)(a3 + 416);
        v100 = (_QWORD *)(a3 + 416);
      }
      while ( 1 )
      {
        v63 = (_QWORD *)(*v62 - 8LL);
        if ( a3 == *v62 - 416LL )
          break;
        v62 = (_QWORD *)*v62;
        if ( (char *)v63[3] == v24 )
        {
          v100 = v63 + 1;
          v97 = (char *)v63[5];
          v64 = v63[7];
          v101 = 0LL;
          v92 = v64;
          goto LABEL_24;
        }
      }
      v101 = *(_DWORD *)(a3 + 356) - v20;
    }
LABEL_24:
    *(_DWORD *)v21 = 1095582824;
    *(_QWORD *)(v21 + 8) = a3;
    *(_QWORD *)(v21 + 144) = 0LL;
    v102 = v21 + 16;
    v26 = v107(v96, 0LL, v97, v88, &v93, 0LL);
    if ( v26 >= 0 )
    {
      TimeStampInMicroSeconds = 0LL;
      v110 = 0LL;
      v111 = 0LL;
      if ( EtwPerfLoggingEnabled && EtwEventEnabled(EtwRegHandle, &USBPORT_ETW_EVENT_CODE_EXECUTION_TIME) )
      {
        TimeStampInMicroSeconds = USBPort_GetTimeStampInMicroSeconds();
        v110 = 0LL;
        v111 = 0LL;
      }
      v30 = *(_DWORD *)(a3 + 128) == 2;
      v87 = v30;
      if ( !*(_BYTE *)(v5 + 5776) || *(_DWORD *)(a3 + 124) )
      {
        LOBYTE(v85) = v30;
        LODWORD(BugCheckParameter4) = v88;
        v31 = v108(v96, a1, v92, v97, BugCheckParameter4, USBPORT_Core_ProcessScatterGatherList, v94, v85, v99, v93);
      }
      else
      {
        v103(v96, v102);
        LOBYTE(v86) = v87;
        LODWORD(v84) = 0;
        Priority[0] = v88;
        v31 = v104(
                v96,
                a1,
                v102,
                v92,
                v101,
                *(_QWORD *)Priority,
                v84,
                USBPORT_Core_ProcessScatterGatherList,
                v94,
                v86,
                v99,
                v93,
                0LL,
                0LL,
                0LL);
      }
      v26 = v31;
      if ( EtwPerfLoggingEnabled
        && EtwEventEnabled(EtwRegHandle, &USBPORT_ETW_EVENT_CODE_EXECUTION_TIME)
        && TimeStampInMicroSeconds )
      {
        v110 = USBPort_GetTimeStampInMicroSeconds();
        v111 = v110 - TimeStampInMicroSeconds;
      }
      if ( EtwPerfLoggingEnabled )
      {
        v65 = *(_QWORD *)(a3 + 440);
        v102 = *(_QWORD *)(a3 + 256);
        v92 = USBPORT_EndpointFromHandle(v65);
        v105 = 0LL;
        if ( EtwEventEnabled(EtwRegHandle, &USBPORT_ETW_EVENT_BUILD_SGLIST_EXECUTION_TIME) )
        {
          if ( TimeStampInMicroSeconds )
          {
            v66 = 0x7FFFLL;
            UserData.Ptr = *(_QWORD *)(a1 + 64) + 5984LL;
            v113 = v102 + 480;
            *(_QWORD *)&UserData.Size = 20LL;
            v114 = 48LL;
            v116 = 24LL;
            v115 = v92 + 604;
            v117 = v92 + 628;
            p_TimeStampInMicroSeconds = &TimeStampInMicroSeconds;
            v121 = &v96;
            v123 = &v88;
            v125 = &v87;
            v127 = &v89;
            v129 = &v97;
            v67 = L"BUILD_SGLIST";
            v118 = 7LL;
            v120 = 24LL;
            v122 = 8LL;
            v124 = 4LL;
            v126 = 1LL;
            v128 = 4LL;
            v130 = 8LL;
            do
            {
              if ( !*v67 )
                break;
              ++v67;
              --v66;
            }
            while ( v66 );
            v68 = -1073741811;
            if ( v66 )
            {
              v68 = 0;
              v69 = 0x7FFF - v66;
              v70 = L"BUILD_SGLIST";
              v71 = 2 * v69;
              *((_QWORD *)&v105 + 1) = L"BUILD_SGLIST";
              LOWORD(v105) = v71;
            }
            else
            {
              v70 = (const wchar_t *)*((_QWORD *)&v105 + 1);
              v71 = v105;
            }
            if ( v68 >= 0 )
            {
              v132 = v71;
              v131 = v70;
              v133 = 0;
              EtwWrite(EtwRegHandle, &USBPORT_ETW_EVENT_BUILD_SGLIST_EXECUTION_TIME, 0LL, 0xBu, &UserData);
            }
          }
        }
      }
    }
    v32 = *(_QWORD *)(a1 + 64);
    if ( *(_QWORD *)(v32 + 40) )
    {
      v33 = *(_QWORD *)(v32 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v32 + 24)) & *(_DWORD *)(v32 + 32));
      *(_DWORD *)v33 = 896557421;
      *(_QWORD *)(v33 + 8) = v26;
      *(_QWORD *)(v33 + 16) = 0LL;
      *(_QWORD *)(v33 + 24) = 0LL;
    }
    if ( v26 < 0 )
    {
      v72 = *(_QWORD *)(a1 + 64);
      if ( *(_QWORD *)(v72 + 40) )
      {
        v73 = _InterlockedExchangeAdd((volatile signed __int32 *)(v72 + 24), 0xFFFFFFFF);
        v74 = v94;
        v75 = *(_QWORD *)(v72 + 40) + 32LL * ((unsigned int)(v73 - 1) & *(_DWORD *)(v72 + 32));
        *(_DWORD *)v75 = 913334637;
        *(_QWORD *)(v75 + 8) = v74;
        *(_QWORD *)(v75 + 16) = 0LL;
        *(_QWORD *)(v75 + 24) = 0LL;
      }
      else
      {
        v74 = v94;
      }
      v51 = v98;
      v76 = v98;
      *(_DWORD *)v74 = 2019718005;
      *(_QWORD *)(v74 + 8) = 0LL;
      v77 = USBPORT_TxAcquireLock(a1, v76);
      LOBYTE(v78) = 1;
      *(_DWORD *)(v5 + 2536) = 0;
      v79 = v77;
      USBPORT_Core_DecIoRequestCount(a1, v5 + 5896, v78);
      USBPORT_Core_iCompleteTransfer(a1, 0, a3, -1073737728, 1, 10);
      USBPORT_Xdpc_iSignal(a1, v5 + 3000);
      v80 = *(_QWORD *)(a1 + 64);
      USBPORT_AssertSig(v80);
      if ( *(int *)(v80 + 4368) > 0 )
        USBPORT_Xdpc_iSignal(a1, v51);
      USBPORT_TxReleaseLock(a1, v51, v79);
      goto LABEL_61;
    }
    v21 = v94 + 152;
    v24 += v88;
    v20 = v89 - v88;
    v99 += v93;
    v94 += 152LL;
    v89 -= v88;
LABEL_34:
    v28 = v91;
  }
  v37 = *(_QWORD *)(a1 + 64);
  if ( *(_QWORD *)(v37 + 40) )
  {
    v38 = *(_QWORD *)(v37 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v37 + 24)) & *(_DWORD *)(v37 + 32));
    *(_DWORD *)v38 = 1181770093;
    *(_QWORD *)(v38 + 8) = 0LL;
    *(_QWORD *)(v38 + 16) = 0LL;
    *(_QWORD *)(v38 + 24) = (unsigned int)v26;
  }
  v39 = v98;
  return USBPORT_Xdpc_End(a1, v39);
}
