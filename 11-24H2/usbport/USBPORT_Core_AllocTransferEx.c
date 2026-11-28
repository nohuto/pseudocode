/*
 * XREFs of USBPORT_Core_AllocTransferEx @ 0x18001A780
 * Callers:
 *     USBPORT_SendCommand @ 0x18000DBD8 (USBPORT_SendCommand.c)
 *     USBPORT_ProcessURB @ 0x180018DF0 (USBPORT_ProcessURB.c)
 *     USBPORT_SendCommandEx @ 0x18003D9B0 (USBPORT_SendCommandEx.c)
 * Callees:
 *     UsbFreeToLookaside @ 0x180018CC0 (UsbFreeToLookaside.c)
 *     UsbTryAllocPoolFromNonPagedLookaside_Z @ 0x18001BD70 (UsbTryAllocPoolFromNonPagedLookaside_Z.c)
 *     USBPORT_NtStatus_TO_UsbdStatus @ 0x18001BE4C (USBPORT_NtStatus_TO_UsbdStatus.c)
 *     FPAllocTransferContext @ 0x180032DC4 (FPAllocTransferContext.c)
 *     _guard_dispatch_icall @ 0x180044270 (_guard_dispatch_icall.c)
 *     memmove @ 0x180044440 (memmove.c)
 *     memset @ 0x180044740 (memset.c)
 */

__int64 __fastcall USBPORT_Core_AllocTransferEx(
        __int64 a1,
        __int64 a2,
        _WORD *a3,
        __int64 a4,
        __int64 a5,
        int a6,
        __int64 a7,
        __int64 a8)
{
  __int64 v8; // r12
  char v9; // cl
  ULONG_PTR v12; // r15
  __int64 v13; // rsi
  PVOID v14; // r13
  struct _MDL *v15; // r10
  ULONG_PTR v16; // rax
  ULONG_PTR v17; // r8
  ULONG_PTR v18; // r8
  __int64 v19; // r11
  unsigned int v20; // r9d
  __int64 v21; // rcx
  unsigned int v22; // r13d
  char *v23; // r12
  int v24; // edx
  unsigned int v25; // r10d
  unsigned int v26; // ecx
  __int64 v27; // rdx
  bool v28; // zf
  int v29; // eax
  unsigned int v30; // r13d
  __int64 v31; // rcx
  unsigned int v32; // eax
  unsigned int v33; // ecx
  __int64 v34; // rsi
  _DWORD *v35; // rax
  _DWORD *v36; // r12
  __int64 v37; // rsi
  __int64 v38; // r12
  __int64 v39; // rdx
  __int64 v40; // rcx
  __int64 v41; // rdx
  size_t v42; // rax
  KIRQL v43; // dl
  _DWORD *v44; // r8
  _QWORD *v45; // r8
  __int64 v46; // rdx
  int v47; // ecx
  __int64 v48; // rdx
  __int64 v49; // rcx
  _QWORD *v50; // rcx
  unsigned int v51; // edi
  __int64 v52; // rcx
  _QWORD *v53; // rcx
  _QWORD *v54; // rdx
  __int64 v55; // rcx
  __int64 v56; // rax
  int v57; // ecx
  unsigned int v58; // eax
  unsigned int v59; // ebp
  _QWORD *v60; // rdi
  _QWORD *v61; // rax
  __int64 v62; // rbx
  int v64; // r11d
  unsigned int v65; // eax
  unsigned int v66; // edx
  __int64 v67; // r9
  ULONG_PTR v68; // rdx
  __int64 v69; // rax
  unsigned int v70; // eax
  __int64 v71; // rcx
  __int64 v72; // rax
  __int64 v73; // rcx
  void *v74; // rdx
  PVOID v75; // rax
  __int64 v76; // rdx
  __int64 v77; // rcx
  void *Pool2; // rax
  __int64 v79; // rdx
  __int64 v80; // rcx
  struct _MDL *v81; // rax
  __int64 v82; // rdx
  __int64 v83; // rdx
  __int64 v84; // rcx
  void *v85; // rdx
  __int64 v86; // rcx
  int v87; // eax
  unsigned int v88; // eax
  bool v89; // al
  char v90; // r11
  unsigned int v91; // ecx
  char v92; // dl
  char v93; // r11
  __int64 v94; // rbx
  int *v95; // r8
  int v96; // ecx
  char v97; // cl
  unsigned int v98; // eax
  unsigned int v99; // ecx
  unsigned int v100; // eax
  KSPIN_LOCK *v101; // rcx
  void *v102; // rdx
  KIRQL v103; // al
  void *v104; // rcx
  KIRQL v105; // r8
  void **v106; // rax
  _DWORD *v107; // rax
  void *ContiguousNodeMemory; // rax
  void *v109; // rcx
  _QWORD *v110; // rdx
  size_t v111; // r8
  void *v112; // rcx
  struct _MDL *v113; // rax
  _QWORD *v114; // rdx
  _QWORD *v115; // rcx
  struct _MDL *v116; // rcx
  void *v117; // rcx
  __int64 v118; // rcx
  __int64 v119; // rax
  __int64 v120; // rax
  __int64 v121; // rdx
  _QWORD *v122; // rcx
  struct _MDL *v123; // rcx
  void *v124; // rcx
  ULONG_PTR BugCheckParameter4; // [rsp+20h] [rbp-F8h]
  ULONG Priority[2]; // [rsp+28h] [rbp-F0h]
  unsigned int v127; // [rsp+40h] [rbp-D8h]
  char v128; // [rsp+40h] [rbp-D8h]
  unsigned int v129; // [rsp+40h] [rbp-D8h]
  char v130; // [rsp+44h] [rbp-D4h]
  unsigned int v131; // [rsp+48h] [rbp-D0h]
  int v132; // [rsp+48h] [rbp-D0h]
  ULONG v133; // [rsp+48h] [rbp-D0h]
  ULONG_PTR v134; // [rsp+50h] [rbp-C8h]
  int v135; // [rsp+58h] [rbp-C0h]
  PMDL Mdl; // [rsp+60h] [rbp-B8h]
  unsigned int v137; // [rsp+68h] [rbp-B0h]
  unsigned int v138; // [rsp+6Ch] [rbp-ACh]
  int v139; // [rsp+70h] [rbp-A8h]
  int v140; // [rsp+74h] [rbp-A4h]
  unsigned int v141; // [rsp+78h] [rbp-A0h]
  char v142; // [rsp+78h] [rbp-A0h]
  struct _MDL *v143; // [rsp+78h] [rbp-A0h]
  unsigned int P; // [rsp+80h] [rbp-98h]
  unsigned int Pa; // [rsp+80h] [rbp-98h]
  void **Pb; // [rsp+80h] [rbp-98h]
  unsigned int v147; // [rsp+88h] [rbp-90h]
  PVOID v148; // [rsp+90h] [rbp-88h]
  _QWORD *v149; // [rsp+98h] [rbp-80h] BYREF
  _QWORD **v150; // [rsp+A0h] [rbp-78h]
  unsigned int v151; // [rsp+A8h] [rbp-70h]
  void *Src; // [rsp+B0h] [rbp-68h]
  __int64 v153; // [rsp+B8h] [rbp-60h]
  void *v154; // [rsp+C0h] [rbp-58h]
  size_t Size; // [rsp+C8h] [rbp-50h]
  int v156; // [rsp+D0h] [rbp-48h] BYREF
  int v157; // [rsp+D4h] [rbp-44h]
  __int64 v158; // [rsp+D8h] [rbp-40h]
  KIRQL v160; // [rsp+120h] [rbp+8h]

  v8 = a1;
  v9 = 0;
  Src = 0LL;
  v130 = 0;
  v148 = 0LL;
  v12 = *(_QWORD *)(v8 + 64);
  v13 = 0LL;
  v14 = 0LL;
  Mdl = 0LL;
  v15 = 0LL;
  v131 = 0;
  v139 = 0;
  if ( *(_DWORD *)v12 != 1329874504 )
    KeBugCheckEx(0xFEu, 6uLL, v12, 0x4F444648uLL, 0LL);
  v16 = *(_QWORD *)(a2 + 24);
  if ( *(_DWORD *)v16 != 1215326544 )
    KeBugCheckEx(0xFEu, 6uLL, v16, 0x48706950uLL, 0LL);
  v17 = *(_QWORD *)(v16 + 24);
  if ( *(_DWORD *)(v17 + 16) != 1718767685 )
    KeBugCheckEx(0xFEu, 6uLL, v17, 0x66725045uLL, 0LL);
  v18 = *(_QWORD *)(v17 + 24);
  v134 = v18;
  if ( *(_DWORD *)(v18 + 16) != 1346724712 )
    KeBugCheckEx(0xFEu, 6uLL, v18, 0x50456368uLL, 0LL);
  v19 = 0LL;
  v158 = *(_QWORD *)(v12 + 2144);
  v20 = 0;
  v153 = 0LL;
  v135 = 0;
  Size = *(_QWORD *)(*(_QWORD *)(v158 + 8) + 104LL);
  v150 = &v149;
  v149 = &v149;
  if ( *(_QWORD *)(v12 + 40) )
  {
    v21 = *(_QWORD *)(v12 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v12 + 24)) & *(_DWORD *)(v12 + 32));
    *(_DWORD *)v21 = 1768059509;
    *(_QWORD *)(v21 + 8) = *(_QWORD *)(a2 + 40);
    *(_QWORD *)(v21 + 16) = *(unsigned int *)(a2 + 36);
    *(_QWORD *)(v21 + 24) = *(unsigned int *)(a2 + 32);
    v9 = 0;
  }
  if ( *(_BYTE *)(v12 + 5776) && *(_DWORD *)(a2 + 36) )
  {
    v73 = *(_QWORD *)(a2 + 48);
    if ( (*(_BYTE *)(v73 + 10) & 5) != 0 )
    {
      v74 = *(void **)(v73 + 24);
      Src = v74;
    }
    else
    {
      v75 = MmMapLockedPagesSpecifyCache((PMDL)v73, 0, MmCached, 0LL, 0, ExDefaultMdlProtection | 0x40000010u);
      v18 = v134;
      v20 = 0;
      v74 = v75;
      Src = v75;
      v19 = 0LL;
      v15 = 0LL;
    }
    if ( !v74 )
    {
      v76 = *(_QWORD *)(v8 + 64);
      if ( !*(_QWORD *)(v76 + 40) )
      {
LABEL_120:
        v59 = -1073737728;
        goto LABEL_65;
      }
      v77 = *(_QWORD *)(v76 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v76 + 24)) & *(_DWORD *)(v76 + 32));
      *(_DWORD *)v77 = 828602484;
LABEL_119:
      *(_QWORD *)(v77 + 8) = a2;
      *(_QWORD *)(v77 + 16) = *(unsigned int *)(a2 + 36);
      *(_QWORD *)(v77 + 24) = 0LL;
      goto LABEL_120;
    }
    if ( ((unsigned __int8)v74 & 0x1F) == 0 || (*(_DWORD *)(v18 + 32) & 2) != 0 || !*(_DWORD *)(v18 + 444) )
      goto LABEL_127;
    if ( ((((unsigned __int16)Src & 0xFFF) + (((unsigned __int16)*(_DWORD *)(a2 + 36) - 1) & 0xFFFu)) >> 12)
       + ((unsigned int)(*(_DWORD *)(a2 + 36) - 1) >> 12)
       + 1 < 2
      && ((unsigned __int8)Src & 7) == 0 )
    {
      v20 = 0;
LABEL_127:
      v9 = 0;
      goto LABEL_8;
    }
    Pool2 = (void *)ExAllocatePool2(64LL, *(unsigned int *)(a2 + 36), 1885500277LL);
    v148 = Pool2;
    v14 = Pool2;
    if ( !Pool2 )
    {
      v79 = *(_QWORD *)(v8 + 64);
      if ( *(_QWORD *)(v79 + 40) )
      {
        v80 = *(_QWORD *)(v79 + 40)
            + 32LL
            * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v79 + 24)) & *(_DWORD *)(v79 + 32));
        *(_DWORD *)v80 = 845379700;
        *(_QWORD *)(v80 + 8) = a2;
        *(_QWORD *)(v80 + 16) = *(unsigned int *)(a2 + 36);
        *(_QWORD *)(v80 + 24) = 0LL;
      }
      v59 = -1073737728;
      v15 = 0LL;
      goto LABEL_65;
    }
    v81 = IoAllocateMdl(Pool2, *(_DWORD *)(a2 + 36), 0, 0, 0LL);
    Mdl = v81;
    v15 = v81;
    if ( !v81 )
    {
      v82 = *(_QWORD *)(v8 + 64);
      if ( !*(_QWORD *)(v82 + 40) )
        goto LABEL_120;
      v77 = *(_QWORD *)(v82 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v82 + 24)) & *(_DWORD *)(v82 + 32));
      *(_DWORD *)v77 = 862156916;
      goto LABEL_119;
    }
    MmBuildMdlForNonPagedPool(v81);
    v18 = v134;
    if ( *(_DWORD *)(v134 + 448) == 1 || *(_DWORD *)(v134 + 444) == 1 )
    {
      v83 = *(_QWORD *)(v8 + 64);
      if ( *(_QWORD *)(v83 + 40) )
      {
        v84 = *(_QWORD *)(v83 + 40)
            + 32LL
            * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v83 + 24)) & *(_DWORD *)(v83 + 32));
        v85 = Src;
        *(_DWORD *)v84 = 878934132;
        *(_QWORD *)(v84 + 8) = a2;
        *(_QWORD *)(v84 + 16) = *(unsigned int *)(a2 + 36);
        *(_QWORD *)(v84 + 24) = v85;
      }
      else
      {
        v85 = Src;
      }
      memmove(v14, v85, *(unsigned int *)(a2 + 36));
      v18 = v134;
    }
    v15 = Mdl;
    v9 = 1;
    v130 = 1;
    v20 = 0;
    v19 = 0LL;
  }
LABEL_8:
  v22 = *(_DWORD *)(a2 + 36);
  if ( !v22 || !*(_DWORD *)(v12 + 2152) )
  {
    v25 = 0;
    v140 = 0;
    v24 = 0;
LABEL_16:
    v27 = (unsigned int)(152 * v24);
    v28 = *(_WORD *)(a2 + 2) == 10;
    P = 24 * v25 + 952;
    v151 = v27;
    if ( v28 )
      v29 = 56 * *(_DWORD *)(a2 + 132) + 72;
    else
      v29 = 0;
    v132 = v29;
    v30 = 24 * v25 + 952 + v27 + v29;
    v31 = *(_QWORD *)(v8 + 64);
    if ( *(_QWORD *)(v31 + 40) )
    {
      v27 = *(_QWORD *)(v31 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v31 + 24)) & *(_DWORD *)(v31 + 32));
      *(_DWORD *)v27 = 1935888980;
      v31 = *(unsigned int *)(*(_QWORD *)(v12 + 1096) + 80LL);
      *(_QWORD *)(v27 + 16) = v30;
      *(_QWORD *)(v27 + 24) = v25;
      *(_QWORD *)(v27 + 8) = v31;
    }
    if ( v20 )
    {
      v153 = UsbTryAllocPoolFromNonPagedLookaside_Z(v20, v27, v18);
      v19 = v153;
      if ( !v153 )
      {
        LODWORD(v27) = *(_DWORD *)(a2 + 36);
        if ( (*(_DWORD *)(a2 + 32) & 0x10) == 0 )
          goto LABEL_200;
        v31 = *(_QWORD *)(v134 + 696);
        if ( !v31
          || (unsigned int)v27 > *(_DWORD *)v31
          || _InterlockedCompareExchange((volatile signed __int32 *)(v31 + 48), 1, 0) )
        {
          v19 = 0LL;
        }
        else
        {
          *(_QWORD *)(*(_QWORD *)(v134 + 696) + 72LL) = KeGetCurrentThread();
          v69 = *(_QWORD *)(v134 + 696);
          LODWORD(v31) = *(_DWORD *)(v69 + 64);
          v19 = *(_QWORD *)(v69 + 56);
          v135 = v31;
        }
        v153 = v19;
        if ( !v19 )
        {
          v59 = -1073737728;
          goto LABEL_81;
        }
      }
    }
    v32 = v30 + *(_DWORD *)(*(_QWORD *)(v12 + 1096) + 80LL);
    v141 = v32;
    if ( v32 < v30 )
    {
      v59 = -2147482880;
      goto LABEL_78;
    }
    if ( !v32 )
      goto LABEL_206;
    v33 = v32 + 16;
    v127 = v32 + 16;
    if ( v32 + 16 < 0x1000 )
    {
      Size = v33;
      v34 = g_LookasideEntries[(unsigned __int64)v33 >> 9];
      if ( v34 )
      {
        v35 = ExAllocateFromLookasideListEx((PLOOKASIDE_LIST_EX)(v34 + 16));
        v36 = v35;
        if ( v35 )
        {
          memset(v35, 0, Size);
          _InterlockedIncrement((volatile signed __int32 *)(v34 + 4));
          *(_QWORD *)v36 = v34;
          v37 = (__int64)v36;
          v36[2] = v127;
LABEL_27:
          v13 = v37 + 12;
          if ( !v36 )
            v13 = 0LL;
          if ( v13 )
          {
LABEL_30:
            v38 = a1;
            v39 = *(_QWORD *)(a1 + 64);
            if ( v13 )
            {
              if ( *(_QWORD *)(v39 + 40) )
              {
                v40 = *(_QWORD *)(v39 + 40)
                    + 32LL
                    * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v39 + 24)) & *(_DWORD *)(v39 + 32));
                v41 = a4;
                *(_DWORD *)v40 = 1381264481;
                *(_QWORD *)(v40 + 8) = v13;
                *(_QWORD *)(v40 + 16) = a2;
                *(_QWORD *)(v40 + 24) = a4;
              }
              else
              {
                v41 = a4;
              }
              *(_DWORD *)(v13 + 132) = a6;
              *(_QWORD *)(v13 + 224) = a5;
              *(_DWORD *)(v13 + 48) = 1131967060;
              *(_QWORD *)(v13 + 108) = 0LL;
              *(_QWORD *)(v13 + 208) = v41;
              *(_QWORD *)(v13 + 232) = a2;
              *(_QWORD *)(v13 + 256) = a3;
              *(_QWORD *)(v13 + 432) = v13;
              *(_DWORD *)(v13 + 200) = -1;
              *(_QWORD *)(v13 + 296) = 0LL;
              *(_QWORD *)(v13 + 304) = 0LL;
              *(_QWORD *)(v13 + 264) = 0LL;
              *(_QWORD *)(v13 + 272) = 0LL;
              *(_QWORD *)(v13 + 280) = 0LL;
              *(_QWORD *)(v13 + 288) = 0LL;
              *(_QWORD *)(v13 + 480) = 0LL;
              *(_QWORD *)(v13 + 488) = 0LL;
              *(_QWORD *)(v13 + 496) = 0LL;
              *(_QWORD *)(v13 + 504) = 0LL;
              *(_QWORD *)v13 = 0LL;
              *(_QWORD *)(v13 + 8) = 0LL;
              *(_QWORD *)(v13 + 328) = 0LL;
              *(_QWORD *)(v13 + 336) = 0LL;
              *(_QWORD *)(v13 + 16) = 0LL;
              *(_QWORD *)(v13 + 24) = 0LL;
              *(_QWORD *)(v13 + 32) = 0LL;
              *(_QWORD *)(v13 + 40) = 0LL;
              *(_QWORD *)(v13 + 312) = 0LL;
              *(_QWORD *)(v13 + 320) = 0LL;
              v42 = *(_QWORD *)(a1 + 64);
              Size = v42;
              if ( *(_DWORD *)v42 != 1329874504 )
                KeBugCheckEx(0xFEu, 6uLL, v42, 0x4F444648uLL, 0LL);
              v43 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v42 + 4608));
              v160 = v43;
              *(_DWORD *)(Size + 4616) = 1;
              v44 = *(_DWORD **)(v38 + 64);
              if ( *v44 != 1329874504 )
                KeBugCheckEx(0xFEu, 6uLL, (ULONG_PTR)v44, 0x4F444648uLL, 0LL);
              if ( v13 == -440 )
              {
                v51 = -1073741811;
              }
              else
              {
                *(_QWORD *)(v13 + 440) = 0LL;
                if ( v134 )
                {
                  v45 = (_QWORD *)ExAllocatePool2(64LL, 56LL, 1885500277LL);
                  if ( !v45 )
                    v45 = (_QWORD *)(v134 + 640);
                  v46 = *(_QWORD *)(v38 + 64);
                  if ( *(_DWORD *)v46 != 1329874504 )
                    KeBugCheckEx(0xFEu, 6uLL, *(_QWORD *)(v38 + 64), 0x4F444648uLL, 0LL);
                  v47 = *(_DWORD *)(v134 + 96);
                  if ( ((v47 - 2) & 0xFFFFFFFA) != 0 || v47 == 6 )
                  {
                    if ( v45 == (_QWORD *)(v134 + 640) )
                    {
                      if ( *(_QWORD *)(v46 + 40) )
                      {
                        v118 = *(_QWORD *)(v46 + 40)
                             + 32LL
                             * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v46 + 24)) & *(_DWORD *)(v46 + 32));
                        *(_DWORD *)v118 = 726823013;
                        *(_QWORD *)(v118 + 8) = v134;
                        *(_QWORD *)(v118 + 16) = 0LL;
                        *(_QWORD *)(v118 + 24) = v13;
                      }
                      ++*(_DWORD *)(v134 + 552);
                    }
                    else
                    {
                      v45[3] = v134;
                      *((_DWORD *)v45 + 4) = 1718767685;
                      v45[4] = v13;
                      *((_DWORD *)v45 + 10) = 1920225349;
                      v45[6] = KeGetCurrentThread();
                      v48 = *(_QWORD *)(v38 + 64);
                      if ( *(_QWORD *)(v48 + 40) )
                      {
                        v49 = *(_QWORD *)(v48 + 40)
                            + 32LL
                            * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v48 + 24)) & *(_DWORD *)(v48 + 32));
                        *(_DWORD *)v49 = 728920165;
                        *(_QWORD *)(v49 + 8) = v134;
                        *(_QWORD *)(v49 + 16) = v45;
                        *(_QWORD *)(v49 + 24) = v13;
                      }
                      v50 = *(_QWORD **)(v134 + 520);
                      if ( *v50 != v134 + 512 )
LABEL_230:
                        __fastfail(3u);
                      *v45 = v134 + 512;
                      v45[1] = v50;
                      *v50 = v45;
                      *(_QWORD *)(v134 + 520) = v45;
                    }
                    v51 = 0;
                    *(_QWORD *)(v13 + 440) = v45;
                  }
                  else
                  {
                    v51 = -1073741810;
                    if ( v45 != (_QWORD *)(v134 + 640) )
                      ExFreePoolWithTag(v45, 0x70627375u);
                  }
                  v43 = v160;
                }
                else
                {
                  v51 = -1073741811;
                }
              }
              v52 = *(_QWORD *)(v38 + 64);
              if ( *(_DWORD *)v52 != 1329874504 )
                KeBugCheckEx(0xFEu, 6uLL, *(_QWORD *)(v38 + 64), 0x4F444648uLL, 0LL);
              *(_DWORD *)(v52 + 4616) = 0;
              KeReleaseSpinLock((PKSPIN_LOCK)(v52 + 4608), v43);
              if ( (v51 & 0xC0000000) != 0xC0000000 )
              {
                *(_DWORD *)(v13 + 120) = v30;
                v53 = (_QWORD *)(v13 + 416);
                *(_QWORD *)(v13 + 448) = v13 + v30;
                *(_QWORD *)(v13 + 408) = v13 + 400;
                *(_QWORD *)(v13 + 400) = v13 + 400;
                *(_QWORD *)(v13 + 424) = v13 + 416;
                *(_QWORD *)(v13 + 416) = v13 + 416;
                v54 = v149;
                if ( v149 != &v149 )
                {
                  *v53 = v149;
                  *(_QWORD *)(v13 + 424) = v150;
                  v54[1] = v53;
                  **(_QWORD **)(v13 + 424) = v13 + 416;
                  v150 = &v149;
                  v149 = &v149;
                }
                *(_DWORD *)(v13 + 560) = v140;
                v55 = v13 + P;
                *(_DWORD *)(v13 + 564) = v140;
                v56 = v151;
                if ( v151 )
                  *(_QWORD *)(v13 + 568) = v55;
                if ( v132 )
                {
                  *(_QWORD *)(v13 + 512) = v55 + v56;
                  v57 = *(unsigned __int8 *)(v134 + 430);
                }
                else
                {
                  *(_QWORD *)(v13 + 512) = 0LL;
                  v57 = 0;
                }
                *(_DWORD *)(v13 + 520) = v57;
                v58 = v30 + *(_DWORD *)(*(_QWORD *)(v12 + 1096) + 80LL);
                *(_DWORD *)(v13 + 920) = 0;
                *(_DWORD *)(v13 + 116) = v58;
                *(_DWORD *)(v13 + 128) = 0;
                if ( a3 )
                {
                  *(_WORD *)(v13 + 524) = a3[70];
                  *(_WORD *)(v13 + 526) = a3[71];
                  *(_WORD *)(v13 + 528) = a3[124];
                  *(_WORD *)(v13 + 530) = a3[125];
                  *(_WORD *)(v13 + 532) = a3[126];
                  *(_WORD *)(v13 + 534) = a3[127];
                  *(_WORD *)(v13 + 536) = a3[128];
                  *(_WORD *)(v13 + 538) = a3[129];
                  *(_WORD *)(v13 + 540) = a3[130];
                  *(_WORD *)(v13 + 542) = a3[131];
                  *(_WORD *)(v13 + 544) = a3[132];
                  *(_WORD *)(v13 + 546) = a3[133];
                  *(_WORD *)(v13 + 548) = a3[134];
                  *(_WORD *)(v13 + 550) = a3[135];
                  *(_WORD *)(v13 + 552) = a3[136];
                  *(_WORD *)(v13 + 554) = a3[137];
                  *(_WORD *)(v13 + 556) = a3[138];
                  *(_WORD *)(v13 + 558) = a3[139];
                }
                else
                {
                  *(_DWORD *)(v13 + 524) = -1;
                  *(_DWORD *)(v13 + 528) = 4128831;
                  *(_DWORD *)(v13 + 532) = 4128831;
                  *(_DWORD *)(v13 + 536) = 4128831;
                  *(_DWORD *)(v13 + 540) = 4128831;
                  *(_DWORD *)(v13 + 544) = 4128831;
                  *(_DWORD *)(v13 + 548) = 4128831;
                  *(_DWORD *)(v13 + 552) = 4128831;
                  *(_DWORD *)(v13 + 556) = 4128831;
                }
                if ( v132 )
                  _InterlockedOr((volatile signed __int32 *)(v13 + 108), 0x20u);
                if ( a7 )
                {
                  _InterlockedOr((volatile signed __int32 *)(v13 + 108), 0x4000u);
                  *(_QWORD *)(v13 + 240) = a7;
                  *(_QWORD *)(v13 + 248) = a8;
                }
                _InterlockedOr((volatile signed __int32 *)(a2 + 16), 0x20u);
                if ( v130 )
                {
                  v14 = 0LL;
                  *(_QWORD *)(v13 + 96) = Src;
                  v15 = 0LL;
                  *(_QWORD *)(v13 + 72) = v148;
                  *(_QWORD *)(v13 + 80) = Mdl;
                  *(_BYTE *)(v13 + 69) = 1;
                  Mdl = 0LL;
                }
                else
                {
                  v15 = Mdl;
                  v14 = v148;
                }
                v59 = 0;
                *(_QWORD *)(v13 + 880) = v153;
                *(_DWORD *)(v13 + 888) = v135;
                *(_QWORD *)(a2 + 72) = 0xDEADF00DDEADF00DuLL;
                *(_QWORD *)(a2 + 64) = v13;
                goto LABEL_65;
              }
              v70 = USBPORT_NtStatus_TO_UsbdStatus(v51);
              v19 = v153;
              v59 = v70;
            }
            else
            {
              v59 = -1073737728;
              v19 = v153;
              if ( *(_QWORD *)(v39 + 40) )
              {
                v71 = *(_QWORD *)(v39 + 40)
                    + 32LL
                    * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v39 + 24)) & *(_DWORD *)(v39 + 32));
                v68 = v134;
                *(_DWORD *)v71 = 1381265262;
                *(_QWORD *)(v71 + 8) = v141;
                *(_QWORD *)(v71 + 16) = *(_QWORD *)(v134 + 696);
                *(_QWORD *)(v71 + 24) = 0LL;
                goto LABEL_79;
              }
            }
LABEL_78:
            v68 = v134;
LABEL_79:
            if ( v19 )
            {
              v119 = *(_QWORD *)(v68 + 696);
              if ( v119 && *(_QWORD *)(v119 + 56) == v19 )
              {
                *(_DWORD *)(v119 + 48) = 0;
              }
              else
              {
                UsbFreeToLookaside(v19);
                v68 = v134;
              }
            }
            if ( v13 )
            {
              v120 = *(_QWORD *)(v68 + 696);
              if ( v120 && *(_QWORD *)(v120 + 32) == v13 )
                *(_DWORD *)(v120 + 24) = 0;
              else
                UsbFreeToLookaside(v13);
            }
            goto LABEL_81;
          }
          v32 = v141;
LABEL_206:
          v13 = FPAllocTransferContext(v31, v27, v134, *(_DWORD *)(a2 + 32), v32);
          goto LABEL_30;
        }
        v33 = v127;
      }
    }
    v72 = ExAllocatePool2(64LL, v33, 1885500277LL);
    v36 = (_DWORD *)v72;
    if ( v72 )
    {
      v37 = v72;
      *(_QWORD *)v72 = 0LL;
      *(_DWORD *)(v72 + 8) = v127;
    }
    else
    {
      v37 = 0LL;
    }
    goto LABEL_27;
  }
  if ( v9 )
    v23 = (char *)v15->StartVa + v15->ByteOffset;
  else
    v23 = (char *)(*(_QWORD *)(*(_QWORD *)(a2 + 48) + 32LL) + *(unsigned int *)(*(_QWORD *)(a2 + 48) + 44LL));
  v140 = 0;
  v24 = 0;
  v25 = ((((unsigned __int16)v23 & 0xFFF) + (((_WORD)v22 - 1) & 0xFFFu)) >> 12) + ((v22 - 1) >> 12) + 1;
  v138 = v25;
  if ( !*(_BYTE *)(v12 + 5776) || *(_DWORD *)(v18 + 444) )
  {
    v26 = 0;
  }
  else
  {
    v25 = 0;
    v23 = (char *)Src;
    v138 = 0;
    if ( *(_DWORD *)(v18 + 432) == 2 )
    {
      v24 = 0;
      v26 = 7u / *(unsigned __int8 *)(v18 + 430) + 1;
      v139 = v26;
    }
    else
    {
      v26 = 1;
      v139 = 1;
    }
  }
  while ( 1 )
  {
    if ( !v22 )
    {
      v8 = a1;
      v19 = 0LL;
      goto LABEL_16;
    }
    v64 = (unsigned __int16)v23 & 0xFFF;
    v65 = (*(_DWORD *)(v12 + 2152) << 12) - v64;
    v156 = 0;
    v66 = v22;
    if ( v65 <= v22 )
      v66 = v65;
    v67 = v66;
    v137 = v66;
    if ( *(_BYTE *)(v12 + 5776) )
    {
      v137 = v66;
      if ( !*(_DWORD *)(v18 + 444) )
        break;
    }
LABEL_74:
    if ( ((int (__fastcall *)(__int64, _QWORD, char *, __int64, int *, _QWORD))Size)(v158, 0LL, v23, v67, &v156, 0LL) < 0 )
    {
      v14 = v148;
      v59 = -2147482880;
      v15 = Mdl;
      goto LABEL_65;
    }
    v23 += v137;
    v20 = v156 + v135;
    v24 = v140 + 1;
    v18 = v134;
    v22 -= v137;
    v26 = v139;
    v25 = v138;
    v135 += v156;
    ++v140;
  }
  v86 = v131 + v26;
  v147 = v86;
  if ( (unsigned int)v86 < *(_DWORD *)(a2 + 132) )
  {
    _mm_lfence();
    v87 = *(_DWORD *)(a2 + 12 * v86 + 140);
  }
  else
  {
    v147 = *(_DWORD *)(a2 + 132);
    v87 = *(_DWORD *)(a2 + 36);
  }
  v88 = v87 - *(_DWORD *)(a2 + 140 + 12LL * v131);
  v67 = v66;
  if ( v88 < v66 )
    v67 = v88;
  v137 = v67;
  v151 = (unsigned int)(v67 - 1) >> 12;
  v157 = ((_WORD)v67 - 1) & 0xFFF;
  Pa = v151 + ((unsigned int)(v157 + v64) >> 12);
  if ( Pa )
  {
    v92 = 0;
    v93 = 0;
    if ( v131 >= v147 )
      goto LABEL_158;
    v94 = v147 - v131;
    v95 = (int *)(a2 + 140 + 12LL * v131);
    do
    {
      v96 = *v95;
      v95 += 3;
      v97 = v96 - *(_DWORD *)(a2 + 12LL * v131 + 140);
      if ( (((_BYTE)v23 + v97) & 0x1F) != 0 )
        v92 = 1;
      if ( (v97 & 0x1F) != 0 )
        v93 = 1;
      --v94;
    }
    while ( v94 );
    v18 = v134;
    v67 = (unsigned int)v67;
    v25 = v138;
    v128 = v93;
    if ( !v92 )
      goto LABEL_158;
    v90 = 0;
    if ( (unsigned int)v67 > 0x1000 )
      v90 = v128;
    v142 = v90;
  }
  else
  {
    v89 = ((unsigned __int8)v23 & 3) != 0 && *(_DWORD *)(v18 + 448) != 1;
    v90 = 0;
    v142 = 0;
    if ( !v89 )
    {
LABEL_158:
      v91 = v25 + Pa;
LABEL_159:
      v131 = v147;
      v138 = v91 + 1;
      goto LABEL_74;
    }
  }
  if ( *(_DWORD *)(v18 + 432) == 2 )
    v98 = 7u / *(unsigned __int8 *)(v18 + 430) + 1;
  else
    v98 = 1;
  v99 = v98 * *(unsigned __int16 *)(v18 + 428);
  v100 = v67;
  v133 = v99;
  if ( (unsigned int)v67 > v99 )
    v100 = v99;
  v101 = *(KSPIN_LOCK **)(v18 + 24);
  v129 = v100;
  v102 = v101 + 1;
  if ( !v90 )
    v102 = v101 + 3;
  v154 = v102;
  v103 = KeAcquireSpinLockRaiseToDpc(v101);
  v104 = v154;
  v105 = v103;
  v106 = *(void ***)v154;
  if ( *(void **)v154 == v154 )
  {
    KeReleaseSpinLock(*(PKSPIN_LOCK *)(v134 + 24), v105);
  }
  else
  {
    if ( v106[1] != v154 )
      goto LABEL_230;
    v110 = *v106;
    if ( *((void ***)*v106 + 1) != v106 )
      goto LABEL_230;
    *(_QWORD *)v154 = v110;
    v110[1] = v104;
    Pb = v106 - 1;
    KeReleaseSpinLock(*(PKSPIN_LOCK *)(v134 + 24), v105);
    if ( Pb )
    {
      *((_DWORD *)Pb + 8) = v129;
      v111 = v129;
      v112 = Pb[5];
      Pb[3] = v23;
LABEL_191:
      memmove(v112, v23, v111);
      v114 = v150;
      v115 = Pb + 1;
      if ( *v150 != &v149 )
        goto LABEL_230;
      v67 = v137;
      *v115 = &v149;
      Pb[2] = v114;
      *v114 = v115;
      v150 = (_QWORD **)(Pb + 1);
      v91 = v138 + v151 + ((v157 + ((_DWORD)Pb[5] & 0xFFFu)) >> 12);
      goto LABEL_159;
    }
  }
  v107 = (_DWORD *)ExAllocatePool2(64LL, 64LL, 1885500277LL);
  Pb = (void **)v107;
  if ( !v107 )
    goto LABEL_200;
  *v107 = 1919378772;
  if ( v142 )
  {
    Priority[0] = 0x80000000;
    LODWORD(BugCheckParameter4) = 4;
    ContiguousNodeMemory = (void *)MmAllocateContiguousNodeMemory(
                                     v133,
                                     0LL,
                                     -1LL,
                                     0LL,
                                     BugCheckParameter4,
                                     *(_QWORD *)Priority);
    v154 = ContiguousNodeMemory;
    if ( !ContiguousNodeMemory )
      goto LABEL_193;
    memset(ContiguousNodeMemory, 0, v133);
    v109 = v154;
  }
  else
  {
    v154 = (void *)ExAllocatePool2(64LL, v133, 1885500277LL);
    v109 = v154;
    if ( !v154 )
      goto LABEL_193;
  }
  *((_DWORD *)Pb + 8) = v129;
  *((_BYTE *)Pb + 48) = v142;
  Pb[5] = v109;
  *((_DWORD *)Pb + 9) = v133;
  Pb[3] = v23;
  v113 = IoAllocateMdl(v109, v133, 0, 0, 0LL);
  v143 = v113;
  if ( v113 )
  {
    MmBuildMdlForNonPagedPool(v113);
    v111 = v129;
    Pb[7] = v143;
    v112 = v154;
    goto LABEL_191;
  }
LABEL_193:
  v116 = (struct _MDL *)Pb[7];
  if ( v116 )
    IoFreeMdl(v116);
  v117 = Pb[5];
  if ( v117 )
  {
    if ( *((_BYTE *)Pb + 48) )
      MmFreeContiguousMemory(v117);
    else
      ExFreePoolWithTag(v117, 0);
  }
  ExFreePoolWithTag(Pb, 0);
LABEL_200:
  v59 = -1073737728;
LABEL_81:
  v14 = v148;
  v15 = Mdl;
LABEL_65:
  v60 = v149 - 1;
  v61 = v149;
  v62 = *v149 - 8LL;
  if ( &v149 != v149 )
  {
    do
    {
      v121 = *v61;
      if ( *(_QWORD **)(*v61 + 8LL) != v61 )
        goto LABEL_230;
      v122 = (_QWORD *)v61[1];
      if ( (_QWORD *)*v122 != v61 )
        goto LABEL_230;
      *v122 = v121;
      *(_QWORD *)(v121 + 8) = v122;
      v123 = (struct _MDL *)v60[7];
      if ( v123 )
        IoFreeMdl(v123);
      v124 = (void *)v60[5];
      if ( v124 )
      {
        if ( *((_BYTE *)v60 + 48) )
          MmFreeContiguousMemory(v124);
        else
          ExFreePoolWithTag(v124, 0);
      }
      ExFreePoolWithTag(v60, 0);
      v61 = (_QWORD *)(v62 + 8);
      v60 = (_QWORD *)v62;
      v62 = *(_QWORD *)(v62 + 8) - 8LL;
    }
    while ( &v149 != v61 );
    v15 = Mdl;
  }
  if ( v15 )
    IoFreeMdl(v15);
  if ( v14 )
    ExFreePoolWithTag(v14, 0x70627375u);
  return v59;
}
