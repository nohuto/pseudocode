/*
 * XREFs of ?bDeleteSurface@SURFACE@@QEAAHW4_CLEANUPTYPE@@H@Z
 * Callers:
 *     ??$vGarbageCollectObject@VSURFREFGC@@@@YAXPEAUHOBJ__@@@Z
 *     ?bDeleteSurface@SURFREF@@QEAAHH@Z
 *     ?GrepSelectBitmap@@YA?AVGSBResult@@AEAVXDCOBJ@@PEAUHBITMAP__@@W4GSBOptions@@@Z
 *     ?UpdateDisplayMode@PDEVOBJ@@QEAAHPEAU_devicemodeW@@@Z
 *     ?vCleanupSurfaces@@YAXK@Z
 *     ?vDisableSurface@PDEVOBJ@@QEAAXE@Z
 *     bDeleteSurface
 *     vDynamicConvertNewSurfaceDCs
 * Callees:
 *     ??$GreAcquireSemaphore@$01$$V@@YAXAEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     ??$GreAcquireSemaphore@$07VPDEVOBJ@@@@YAXVPDEVOBJ@@@Z
 *     ??$GreAcquireSemaphoreShared@$00$$V@@YAXAEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     ??$GrepAcquireLockValidate@$0CE@@@YAXXZ
 *     ??0DEVLOCKOBJ@@QEAA@XZ
 *     ??1DEVLOCKOBJ@@QEAA@XZ
 *     ?bAllowShareAccess@PDEVOBJ@@QEBAHXZ
 *     ?bPrepareTrgDco@DEVLOCKOBJ@@QEAAHPEAVXDCOBJ@@@Z
 *     ?bStockSurface@SURFACE@@QEAAHXZ
 *     ?GreAcquireSemaphoreInternal@@YAXPEAUHSEMAPHORE__@@@Z
 *     ?GreGetCurrentThread@@YAPEAU_GRETHREAD@@XZ
 *     ?GrepW32PidFromW32Process@@YAKPEAU_W32PROCESS@@@Z
 *     ?HmgDecrementShareReferenceCountExFastOpt@@YAKAEAUSESSION_GLOBALS@Base@Gre@@PEAU_BASEOBJECT@@PEAH@Z
 *     ?HmgRemoveObjectImpl@@YAPEAXPEAUHOBJ__@@JJKEPEAK@Z
 *     ?Unmap@MapViewOfSectionObj@Gre@@QEAA_NXZ
 *     ?Unmap@MapViewOfSectionObj@Gre@@SA_NKPEAX@Z
 *     ?vCleanUp@W32PIDLOCK@@QEAAXXZ
 *     ?vDeleteDriverRealization@SURFACE@@QEAAXXZ
 *     ?vFreeKernelSection@@YAXPEAX@Z
 *     ?vUnlock@?$SEMOBJ@$0CE@@@QEAAXXZ
 *     ?vUnlock@NEEDGRELOCK@@QEAAXXZ
 *     ?vUnlockIfNeeded@NEEDDYNAMICMODECHANGESHARELOCK@@QEAAXXZ
 *     ?vUnrefPalette@XEPALOBJ@@QEAAXXZ
 *     _guard_dispatch_icall
 *     EngFreeUserMem
 *     EngSetLastError
 *     HmgDecrementShareReferenceCountEx
 *     HmgRemoveObject
 *     MicrosoftTelemetryAssertTriggeredNoArgsKM
 *     SURFACE_Free
 *     UMPDGetThreadClientPID
 */

__int64 __fastcall SURFACE::bDeleteSurface(__int64 a1, int a2, int a3)
{
  unsigned int v4; // esi
  __int64 v5; // rcx
  void *v6; // r15
  void *v7; // r13
  __int64 v8; // r15
  __int128 v9; // xmm0
  __int128 v10; // xmm1
  __int16 v11; // r12
  __int64 v12; // rax
  __int128 v13; // xmm0
  void *v14; // rax
  __int128 v15; // xmm0
  __int128 v16; // xmm1
  __int64 v17; // r14
  ULONG IsResourceAcquiredSharedLite; // ebx
  __int64 v19; // rcx
  __int64 v20; // rdx
  _ERESOURCE **v21; // rcx
  __int64 v22; // r8
  __int64 v23; // rbx
  __int64 v24; // rdx
  __int64 v25; // rcx
  __int64 v26; // r8
  __int64 v27; // r9
  __int64 v28; // rcx
  int (*v29)(void); // rax
  __int64 v30; // rdx
  __int64 v31; // r8
  __int64 v32; // r9
  void (__fastcall *v33)(__int128 *, _QWORD); // rax
  __int64 v34; // rax
  __int64 v35; // r9
  struct HOBJ__ *v36; // r11
  __int64 v37; // rcx
  __int64 v38; // r8
  __int64 v39; // rbx
  __int64 v40; // rdx
  __int64 v41; // r10
  __int64 v42; // rcx
  __int64 v43; // r11
  __int64 v44; // rax
  __int64 v45; // r10
  unsigned __int64 v46; // rdx
  __int64 v47; // r10
  int (*v48)(void); // rax
  __int64 v49; // rdx
  __int64 v50; // rcx
  __int64 v51; // r8
  __int64 v52; // r9
  void (__fastcall *v53)(__int64); // rax
  __int64 v54; // rdx
  __int64 v55; // rcx
  __int64 v56; // r8
  __int64 v57; // r9
  __int64 v58; // rbx
  __int64 v59; // rdx
  __int64 v60; // r8
  __int64 v61; // rdx
  __int64 v62; // r8
  int v64; // eax
  __int64 v65; // rax
  struct _GRETHREAD *CurrentThread; // rbx
  PVOID v67; // rcx
  __int64 v68; // rdx
  __int64 v69; // rcx
  __int64 v70; // r8
  __int64 v71; // r9
  int v72; // eax
  PVOID v73; // rdx
  PEPROCESS *v74; // r8
  __int64 v75; // rax
  __int64 v76; // rcx
  _QWORD *v77; // rdx
  int v78; // eax
  __int64 v79; // rdx
  __int64 v80; // r8
  __int64 SessionState; // rax
  __int64 v82; // r8
  __int64 v83; // rdx
  _ERESOURCE **v84; // rcx
  int (*v85)(void); // rax
  __int64 v86; // rdx
  __int64 v87; // rcx
  __int64 v88; // r8
  __int64 v89; // r9
  void (__fastcall *v90)(__int64); // rax
  BOOL v91; // eax
  __int64 v92; // rcx
  _ERESOURCE **v93; // rcx
  __int64 v94; // rdx
  __int64 v95; // r8
  int (*v96)(void); // rax
  __int64 v97; // rdx
  __int64 v98; // rcx
  __int64 v99; // r8
  __int64 v100; // r9
  void (__fastcall *v101)(PVOID); // rax
  __int64 v102; // [rsp+40h] [rbp-C0h]
  PVOID BaseAddress; // [rsp+50h] [rbp-B0h] BYREF
  unsigned int v104; // [rsp+58h] [rbp-A8h]
  struct HOBJ__ *v105; // [rsp+60h] [rbp-A0h]
  int v106; // [rsp+68h] [rbp-98h]
  _ERESOURCE *v107; // [rsp+70h] [rbp-90h] BYREF
  HANDLE SecureHandle; // [rsp+78h] [rbp-88h]
  __int64 v109; // [rsp+80h] [rbp-80h]
  PVOID v110; // [rsp+88h] [rbp-78h]
  PVOID Object[2]; // [rsp+90h] [rbp-70h] BYREF
  unsigned int v112[4]; // [rsp+A0h] [rbp-60h]
  __int64 v113; // [rsp+B0h] [rbp-50h]
  int v114; // [rsp+B8h] [rbp-48h]
  __int64 v115; // [rsp+C0h] [rbp-40h] BYREF
  __int64 v116; // [rsp+C8h] [rbp-38h]
  __int64 v117; // [rsp+D0h] [rbp-30h]
  _ERESOURCE **v118; // [rsp+D8h] [rbp-28h] BYREF
  bool v119; // [rsp+E0h] [rbp-20h]
  __int128 v120; // [rsp+E8h] [rbp-18h] BYREF
  __int128 v121; // [rsp+F8h] [rbp-8h]
  __int128 v122; // [rsp+108h] [rbp+8h]
  __int128 v123; // [rsp+120h] [rbp+20h] BYREF
  __int64 v124; // [rsp+130h] [rbp+30h]
  int v125; // [rsp+138h] [rbp+38h]
  __int64 v126; // [rsp+190h] [rbp+90h]
  __int64 v127; // [rsp+198h] [rbp+98h]
  __int64 v128; // [rsp+1A0h] [rbp+A0h]
  __int64 v129; // [rsp+200h] [rbp+100h] BYREF
  int v130; // [rsp+208h] [rbp+108h]
  int v131; // [rsp+210h] [rbp+110h]
  ULONG_PTR RegionSize; // [rsp+218h] [rbp+118h] BYREF

  v131 = a3;
  v130 = a2;
  v4 = 1;
  if ( a1 != *(_QWORD *)(*(_QWORD *)(W32GetSessionState(a1) + 88) + 4264LL) && a1 )
  {
    v6 = 0LL;
    SecureHandle = 0LL;
    v7 = 0LL;
    v109 = 0LL;
    LODWORD(RegionSize) = 0;
    if ( !*(_WORD *)(a1 + 100) )
    {
      v8 = *(_QWORD *)(a1 + 72);
      v7 = *(void **)(a1 + 224);
      SecureHandle = *(HANDLE *)(a1 + 192);
      v109 = *(_QWORD *)(a1 + 184);
      LODWORD(RegionSize) = *(_DWORD *)(a1 + 216);
      v5 = (unsigned __int16)*(_DWORD *)(a1 + 212);
      v6 = (void *)(v8 - v5);
    }
    v9 = *(_OWORD *)(a1 + 272);
    v10 = *(_OWORD *)(a1 + 288);
    v11 = *(_WORD *)(a1 + 102);
    v117 = *(_QWORD *)(a1 + 128);
    v12 = *(_QWORD *)(a1 + 136);
    v120 = v9;
    v116 = v12;
    v13 = *(_OWORD *)(a1 + 304);
    BaseAddress = *(PVOID *)(a1 + 72);
    v14 = *(void **)(a1 + 248);
    v122 = v13;
    v110 = v14;
    v15 = *(_OWORD *)(a1 + 584);
    LODWORD(v14) = *(_DWORD *)(a1 + 320);
    v121 = v10;
    v106 = (int)v14;
    v16 = *(_OWORD *)(a1 + 600);
    *(_OWORD *)Object = v15;
    v113 = *(_QWORD *)(a1 + 616);
    *(_OWORD *)v112 = v16;
    v17 = *(_QWORD *)(W32GetSessionState(v5) + 88);
    IsResourceAcquiredSharedLite = ExIsResourceAcquiredSharedLite((PERESOURCE)(*(_QWORD *)v17 + 624LL));
    v119 = IsResourceAcquiredSharedLite == 0;
    v21 = *(_ERESOURCE ***)(W32GetSessionState(v19) + 88);
    v118 = v21;
    if ( !IsResourceAcquiredSharedLite )
    {
      GreAcquireSemaphoreShared<1,>(v21, v20, v22);
    }
    v23 = *(_QWORD *)(a1 + 48);
    v115 = v23;
    if ( !v23 || (*(_DWORD *)(a1 + 112) & 0x400000) == 0 || (*(_DWORD *)(v23 + 40) & 1) == 0 )
    {
      NEEDDYNAMICMODECHANGESHARELOCK::vUnlockIfNeeded(&v118, v20, v22);
    }
    v107 = 0LL;
    DEVLOCKOBJ::DEVLOCKOBJ((DEVLOCKOBJ *)&v123);
    if ( (*(_DWORD *)(a1 + 112) & 0x400000) != 0 && v23 )
    {
      v107 = 0LL;
      v91 = PDEVOBJ::bAllowShareAccess((PDEVOBJ *)&v115);
      if ( !v91 && (*(_DWORD *)(v23 + 40) & 0x8000) == 0 )
      {
        v93 = *(_ERESOURCE ***)(W32GetSessionState(v92) + 88);
        v107 = *v93 + 11;
        GreAcquireSemaphore<2,>(v93, v94, v95);
      }
      v127 = 0LL;
      v126 = 0LL;
      v123 = 0LL;
      DEVLOCKOBJ::bPrepareTrgDco((DEVLOCKOBJ *)&v123, 0LL);
      v125 = 1;
      if ( (*(_DWORD *)(v23 + 40) & 1) != 0 )
      {
        SessionState = W32GetSessionState(v28);
        v83 = *(_QWORD *)(v23 + 48);
        v84 = *(_ERESOURCE ***)(SessionState + 88);
        *(_QWORD *)&v123 = v83;
        v124 = v23;
        if ( (_ERESOURCE *)v83 == &(*v84)[11] )
        {
          v125 |= 0x100000u;
          GreAcquireSemaphore<2,>(v84, v83, v82);
        }
        else
        {
          GreAcquireSemaphore<8,PDEVOBJ>(v23, v83, v82);
        }
      }
    }
    else
    {
      v123 = 0LL;
      v124 = 0LL;
      v125 = 0;
      v28 = *(_QWORD *)(W32GetWin32kBaseApiSetTable(v25, v24, v26, v27) + 24);
      v29 = *(int (**)(void))(v28 + 768);
      if ( v29 )
      {
        if ( v29() >= 0 )
        {
          v28 = *(_QWORD *)(W32GetWin32kBaseApiSetTable(v28, v30, v31, v32) + 24);
          v33 = *(void (__fastcall **)(__int128 *, _QWORD))(v28 + 776);
          if ( v33 )
          {
            v33(&v123, 0LL);
          }
        }
      }
      v128 = 0LL;
      v127 = 0LL;
      v126 = 0LL;
    }
    v105 = *(struct HOBJ__ **)a1;
    v104 = -2147483614;
    v34 = W32GetSessionState(v28);
    v36 = v105;
    v37 = *(_QWORD *)(v34 + 88);
    v38 = (unsigned __int16)v105 | ((unsigned int)v105 >> 8) & 0xFF0000;
    v39 = *(_QWORD *)(v37 + 5672);
    if ( (unsigned int)v38 >= 0x10000 )
    {
      v40 = (unsigned __int16)v105;
      if ( *(_DWORD *)v39 <= 0x10000u )
      {
        v38 = (unsigned __int16)v105;
      }
      else
      {
        v41 = *(_QWORD *)(v39 + 16);
        v35 = *(unsigned int *)(v41 + 2056);
        if ( (unsigned __int16)v105 >= (unsigned int)v35 + ((*(unsigned __int16 *)(v41 + 2) + 0xFFFF) << 16) )
        {
          v44 = 0LL;
        }
        else
        {
          if ( (unsigned __int16)v105 >= (unsigned int)v35 )
          {
            v42 = (((unsigned __int16)v105 - (unsigned int)v35) >> 16) + 1;
          }
          else
          {
            v42 = 0LL;
          }
          v43 = *(_QWORD *)(v41 + 8 * v42 + 8);
          if ( (_DWORD)v42 )
          {
            v40 = ((1 - (_DWORD)v42) << 16) - (_DWORD)v35 + (unsigned int)(unsigned __int16)v105;
          }
          v44 = 0LL;
          if ( (unsigned int)v40 < *(_DWORD *)(v43 + 20) )
          {
            v44 = *(_QWORD *)v43 + 24 * v40;
          }
          v36 = v105;
        }
        v37 = *(unsigned __int8 *)(v44 + 13);
        if ( (_DWORD)v37 == WORD1(v38) )
        {
          v38 = (unsigned __int16)v105;
        }
      }
    }
    v45 = *(_QWORD *)(v39 + 16);
    v46 = *(unsigned int *)(v45 + 2056);
    if ( (unsigned int)v38 < (unsigned int)v46 + ((*(unsigned __int16 *)(v45 + 2) + 0xFFFF) << 16) )
    {
      if ( (unsigned int)v38 >= (unsigned int)v46 )
      {
        v37 = ((unsigned int)(v38 - v46) >> 16) + 1;
      }
      else
      {
        v37 = 0LL;
      }
      v47 = *(_QWORD *)(v45 + 8LL * (unsigned int)v37 + 8);
      if ( (_DWORD)v37 )
      {
        v38 = (unsigned int)(((1 - (_DWORD)v37) << 16) - v46 + v38);
      }
      v35 = 0LL;
      if ( (unsigned int)v38 < *(_DWORD *)(v47 + 20) )
      {
        v46 = (unsigned __int64)(unsigned int)v38 >> 8;
        v37 = *(_QWORD *)(*(_QWORD *)(**(_QWORD **)(v47 + 24) + 8 * v46) + 16LL * (unsigned __int8)v38 + 8);
        if ( v37 )
        {
          v37 = 3LL * (unsigned int)v38;
          v35 = *(_QWORD *)v47 + 24LL * (unsigned int)v38;
        }
      }
      if ( v35 && *(_BYTE *)(v35 + 14) == 5 && *(_WORD *)(v35 + 12) == WORD1(v36) )
      {
        v104 = *(_DWORD *)(v35 + 8) & 0xFFFFFFFE;
      }
    }
    LODWORD(v129) = 0;
    if ( !v131
      && !HmgRemoveObject((__int64)v36, 0, 1, *(_DWORD *)(v17 + 3032), 5, &v129)
      && (v130 != 1 || !HmgRemoveObjectImpl(v105, 0, 1, 2, 5, (unsigned int *)&v129)) )
    {
      if ( (_DWORD)v129 == 1 )
      {
        if ( _bittest((const signed __int32 *)(a1 + 112), 0xBu) )
        {
          HmgDecrementShareReferenceCountEx((struct _BASEOBJECT *)a1, 0LL);
LABEL_61:
          DEVLOCKOBJ::~DEVLOCKOBJ((DEVLOCKOBJ *)&v123);
          NEEDGRELOCK::vUnlock(&v107, v59, v60);
          NEEDDYNAMICMODECHANGESHARELOCK::vUnlockIfNeeded(&v118, v61, v62);
          return v4;
        }
        EngSetLastError(0xAAu);
      }
      else if ( *(_QWORD *)(a1 + 160)
             || SURFACE::bStockSurface((SURFACE *)a1)
             || _bittest((const signed __int32 *)(a1 + 112), 0xBu) )
      {
        v64 = *(_DWORD *)(a1 + 112);
        if ( (v64 & 0x800) != 0 )
        {
          if ( !*(_DWORD *)(a1 + 320) )
          {
            *(_DWORD *)(a1 + 320) = 1;
            _InterlockedAdd((volatile signed __int32 *)(v17 + 12), 1u);
          }
        }
        else
        {
          *(_DWORD *)(a1 + 112) = v64 | 0x1000000;
        }
        v65 = W32GetSessionState(v37);
        HmgDecrementShareReferenceCountExFastOpt(
          *(struct Gre::Base::SESSION_GLOBALS **)(v65 + 88),
          (struct _BASEOBJECT *)a1,
          0LL);
        goto LABEL_61;
      }
      v4 = 0;
      goto LABEL_61;
    }
    if ( v106 )
    {
      _InterlockedDecrement((volatile signed __int32 *)(v17 + 12));
    }
    if ( (*(_DWORD *)(a1 + 112) & 0x40000) != 0 && *(_QWORD *)(a1 + 560) )
    {
      MicrosoftTelemetryAssertTriggeredNoArgsKM(v37, v46);
    }
    v48 = *(int (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v37, v46, v38, v35) + 24) + 2072LL);
    if ( v48 )
    {
      if ( v48() >= 0 )
      {
        v53 = *(void (__fastcall **)(__int64))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v50, v49, v51, v52) + 24) + 2080LL);
        if ( v53 )
        {
          v53(a1);
        }
      }
    }
    SURFACE::vDeleteDriverRealization((SURFACE *)a1);
    if ( v7 )
    {
      if ( *(_DWORD *)(a1 + 208) == ((unsigned int)PsGetCurrentProcessId() & 0xFFFFFFFC) )
      {
        MmUnsecureVirtualMemory(v7);
      }
      goto LABEL_56;
    }
    if ( (_DWORD)RegionSize )
    {
      if ( BaseAddress )
      {
        Object[0] = 0LL;
        Object[1] = 0LL;
        *(_QWORD *)v112 = v6;
        *(_QWORD *)&v112[2] = 0LL;
        v113 = 0LL;
        v114 = 3;
        Gre::MapViewOfSectionObj::Unmap((Gre::MapViewOfSectionObj *)Object);
      }
      goto LABEL_56;
    }
    if ( SecureHandle )
    {
      if ( *(_DWORD *)(a1 + 208) == ((unsigned int)PsGetCurrentProcessId() & 0xFFFFFFFC) )
      {
        MmUnsecureVirtualMemory(SecureHandle);
        if ( BaseAddress )
        {
          if ( v109 )
          {
            ZwUnmapViewOfSection((HANDLE)0xFFFFFFFFFFFFFFFFLL, v6);
          }
          else
          {
            RegionSize = 0LL;
            ZwFreeVirtualMemory((HANDLE)0xFFFFFFFFFFFFFFFFLL, &BaseAddress, &RegionSize, 0x8000u);
          }
        }
      }
      goto LABEL_56;
    }
    if ( (v11 & 8) == 0 )
    {
      if ( (v11 & 0x800) != 0 )
      {
        RegionSize = *(_QWORD *)v17 + 936LL;
        GreAcquireSemaphoreInternal((_ERESOURCE *)RegionSize);
        GrepAcquireLockValidate<36>();
        v74 = *(PEPROCESS **)(a1 + 264);
        if ( v74 )
        {
          v75 = a1 + 528;
          v76 = *(_QWORD *)(a1 + 528);
          if ( v76 != a1 + 528 )
          {
            if ( *(_QWORD *)(v76 + 8) != v75 || (v77 = *(_QWORD **)(a1 + 536), *v77 != v75) )
            {
              __fastfail(3u);
            }
            *v77 = v76;
            *(_QWORD *)(v76 + 8) = v77;
          }
          if ( BaseAddress && v110 )
          {
            v78 = (unsigned int)GrepW32PidFromW32Process(v74);
            Gre::MapViewOfSectionObj::Unmap(v78, BaseAddress);
          }
        }
        W32PIDLOCK::vCleanUp((W32PIDLOCK *)&v120);
        if ( v110 )
        {
          ObfDereferenceObject(v110);
        }
        SEMOBJ<36>::vUnlock((_ERESOURCE **)&RegionSize, v79, v80);
      }
      else if ( (v11 & 0x10) != 0 )
      {
        vFreeKernelSection(BaseAddress);
      }
      goto LABEL_56;
    }
    if ( (v11 & 0x80u) == 0 )
    {
      EngFreeUserMem(BaseAddress);
LABEL_56:
      if ( (*(_DWORD *)(a1 + 116) & 0x1000) != 0 )
      {
        LODWORD(v102) = 0;
        DbgkWerCaptureLiveKernelDump(
          (__int64)L"GreLKD",
          400LL,
          4LL,
          (__int64)v105,
          (unsigned int)v129,
          v104,
          0LL,
          0LL,
          v102);
      }
      SURFACE_Free((_QWORD *)a1);
      v58 = v116;
      if ( v116 )
      {
        v85 = *(int (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v55, v54, v56, v57) + 24) + 2120LL);
        if ( v85 )
        {
          if ( v85() >= 0 )
          {
            v90 = *(void (__fastcall **)(__int64))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v87, v86, v88, v89) + 24)
                                                 + 2128LL);
            if ( v90 )
            {
              v90(v58);
            }
          }
        }
      }
      if ( v117 )
      {
        v129 = v117;
        XEPALOBJ::vUnrefPalette((XEPALOBJ *)&v129);
      }
      goto LABEL_61;
    }
    CurrentThread = GreGetCurrentThread();
    v67 = Object[1];
    *(_QWORD *)&v120 = 0LL;
    if ( v112[2] )
    {
      v67 = BaseAddress;
    }
    v121 = (unsigned __int64)v67;
    *((_QWORD *)&v120 + 1) = 0LL;
    *(_QWORD *)&v122 = 0LL;
    DWORD2(v122) = 1;
    Gre::MapViewOfSectionObj::Unmap((Gre::MapViewOfSectionObj *)&v120);
    if ( CurrentThread && *((_QWORD *)CurrentThread + 8) )
    {
      v72 = (unsigned int)UMPDGetThreadClientPID((__int64)CurrentThread);
    }
    else
    {
      if ( !(_DWORD)v113 )
      {
        v96 = *(int (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v69, v68, v70, v71) + 24) + 2104LL);
        if ( v96 )
        {
          if ( v96() >= 0 )
          {
            v101 = *(void (__fastcall **)(PVOID))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v98, v97, v99, v100) + 24)
                                                + 2112LL);
            if ( v101 )
            {
              v101(BaseAddress);
            }
          }
        }
        goto LABEL_89;
      }
      v72 = v112[3];
    }
    v73 = BaseAddress;
    if ( v112[2] )
    {
      v73 = Object[1];
    }
    Gre::MapViewOfSectionObj::Unmap(v72, v73);
LABEL_89:
    if ( Object[0] )
    {
      ObfDereferenceObject(Object[0]);
    }
    else
    {
      LODWORD(v102) = 0;
      DbgkWerCaptureLiveKernelDump((__int64)L"GreLKD", 400LL, 68LL, 2LL, 0LL, 0LL, 0LL, 0LL, v102);
    }
    goto LABEL_56;
  }
  return v4;
}
