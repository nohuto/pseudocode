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

__int64 __fastcall SURFACE::bDeleteSurface(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  unsigned int v5; // esi
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // r8
  __int64 v9; // r9
  void *v10; // r15
  void *v11; // r13
  __int64 v12; // r15
  __int128 v13; // xmm0
  __int128 v14; // xmm1
  __int16 v15; // r12
  __int64 v16; // rax
  __int128 v17; // xmm0
  void *v18; // rax
  __int128 v19; // xmm0
  __int128 v20; // xmm1
  __int64 v21; // r14
  ULONG IsResourceAcquiredSharedLite; // ebx
  __int64 v23; // rdx
  __int64 v24; // rcx
  __int64 v25; // r8
  __int64 v26; // r9
  __int64 v27; // rdx
  _ERESOURCE **v28; // rcx
  __int64 v29; // r8
  __int64 v30; // r9
  __int64 v31; // rbx
  __int64 v32; // rdx
  __int64 v33; // rcx
  __int64 v34; // r8
  __int64 v35; // r9
  __int64 v36; // rdx
  __int64 v37; // rcx
  __int64 v38; // r8
  __int64 v39; // r9
  int (*v40)(void); // rax
  void (__fastcall *v41)(__int128 *, _QWORD); // rax
  __int64 v42; // rax
  __int64 v43; // r9
  struct HOBJ__ *v44; // r11
  __int64 v45; // rcx
  __int64 v46; // r8
  __int64 v47; // rbx
  __int64 v48; // rdx
  __int64 v49; // r10
  __int64 v50; // rcx
  __int64 v51; // r11
  __int64 v52; // rax
  __int64 v53; // r10
  unsigned __int64 v54; // rdx
  __int64 v55; // r10
  int (*v56)(void); // rax
  __int64 v57; // rdx
  __int64 v58; // rcx
  __int64 v59; // r8
  __int64 v60; // r9
  void (__fastcall *v61)(__int64); // rax
  __int64 v62; // rdx
  __int64 v63; // r8
  __int64 v64; // r9
  __int64 v65; // rcx
  __int64 v66; // rbx
  __int64 v67; // rdx
  __int64 v68; // r8
  __int64 v69; // rdx
  __int64 v70; // r8
  int v72; // eax
  __int64 v73; // rax
  __int64 v74; // rdx
  struct _GRETHREAD *CurrentThread; // rbx
  __int64 v76; // r8
  __int64 v77; // r9
  PVOID v78; // rcx
  __int64 v79; // rdx
  __int64 v80; // rcx
  __int64 v81; // r8
  __int64 v82; // r9
  int v83; // eax
  PVOID v84; // rdx
  PEPROCESS *v85; // r8
  __int64 v86; // rax
  __int64 v87; // rcx
  _QWORD *v88; // rdx
  int v89; // eax
  __int64 v90; // rdx
  __int64 v91; // r8
  __int64 SessionState; // rax
  __int64 v93; // r8
  __int64 v94; // rdx
  _ERESOURCE **v95; // rcx
  int (*v96)(void); // rax
  __int64 v97; // rcx
  void (__fastcall *v98)(__int64); // rax
  BOOL v99; // eax
  __int64 v100; // rdx
  __int64 v101; // rcx
  __int64 v102; // r8
  __int64 v103; // r9
  _ERESOURCE **v104; // rcx
  __int64 v105; // rdx
  __int64 v106; // r8
  int (*v107)(void); // rax
  __int64 v108; // rdx
  __int64 v109; // rcx
  __int64 v110; // r8
  __int64 v111; // r9
  void (__fastcall *v112)(PVOID); // rax
  __int64 v113; // [rsp+40h] [rbp-C0h]
  PVOID BaseAddress; // [rsp+50h] [rbp-B0h] BYREF
  unsigned int v115; // [rsp+58h] [rbp-A8h]
  struct HOBJ__ *v116; // [rsp+60h] [rbp-A0h]
  int v117; // [rsp+68h] [rbp-98h]
  _ERESOURCE *v118; // [rsp+70h] [rbp-90h] BYREF
  HANDLE SecureHandle; // [rsp+78h] [rbp-88h]
  __int64 v120; // [rsp+80h] [rbp-80h]
  PVOID v121; // [rsp+88h] [rbp-78h]
  PVOID Object[2]; // [rsp+90h] [rbp-70h] BYREF
  unsigned int v123[4]; // [rsp+A0h] [rbp-60h]
  __int64 v124; // [rsp+B0h] [rbp-50h]
  int v125; // [rsp+B8h] [rbp-48h]
  __int64 v126; // [rsp+C0h] [rbp-40h] BYREF
  __int64 v127; // [rsp+C8h] [rbp-38h]
  __int64 v128; // [rsp+D0h] [rbp-30h]
  _ERESOURCE **v129; // [rsp+D8h] [rbp-28h] BYREF
  bool v130; // [rsp+E0h] [rbp-20h]
  __int128 v131; // [rsp+E8h] [rbp-18h] BYREF
  __int128 v132; // [rsp+F8h] [rbp-8h]
  __int128 v133; // [rsp+108h] [rbp+8h]
  __int128 v134; // [rsp+120h] [rbp+20h] BYREF
  __int64 v135; // [rsp+130h] [rbp+30h]
  int v136; // [rsp+138h] [rbp+38h]
  __int64 v137; // [rsp+190h] [rbp+90h]
  __int64 v138; // [rsp+198h] [rbp+98h]
  __int64 v139; // [rsp+1A0h] [rbp+A0h]
  __int64 v140; // [rsp+200h] [rbp+100h] BYREF
  int v141; // [rsp+208h] [rbp+108h]
  int v142; // [rsp+210h] [rbp+110h]
  ULONG_PTR RegionSize; // [rsp+218h] [rbp+118h] BYREF

  v142 = a3;
  v141 = a2;
  v5 = 1;
  v9 = *(_QWORD *)(W32GetSessionState(a1, a2, a3, a4) + 88);
  if ( a1 != *(_QWORD *)(v9 + 4264) && a1 )
  {
    v10 = 0LL;
    SecureHandle = 0LL;
    v11 = 0LL;
    v120 = 0LL;
    LODWORD(RegionSize) = 0;
    if ( !*(_WORD *)(a1 + 100) )
    {
      v12 = *(_QWORD *)(a1 + 72);
      v11 = *(void **)(a1 + 224);
      SecureHandle = *(HANDLE *)(a1 + 192);
      v120 = *(_QWORD *)(a1 + 184);
      LODWORD(RegionSize) = *(_DWORD *)(a1 + 216);
      v7 = (unsigned __int16)*(_DWORD *)(a1 + 212);
      v10 = (void *)(v12 - v7);
    }
    v13 = *(_OWORD *)(a1 + 272);
    v14 = *(_OWORD *)(a1 + 288);
    v15 = *(_WORD *)(a1 + 102);
    v128 = *(_QWORD *)(a1 + 128);
    v16 = *(_QWORD *)(a1 + 136);
    v131 = v13;
    v127 = v16;
    v17 = *(_OWORD *)(a1 + 304);
    BaseAddress = *(PVOID *)(a1 + 72);
    v18 = *(void **)(a1 + 248);
    v133 = v17;
    v121 = v18;
    v19 = *(_OWORD *)(a1 + 584);
    LODWORD(v18) = *(_DWORD *)(a1 + 320);
    v132 = v14;
    v117 = (int)v18;
    v20 = *(_OWORD *)(a1 + 600);
    *(_OWORD *)Object = v19;
    v124 = *(_QWORD *)(a1 + 616);
    *(_OWORD *)v123 = v20;
    v21 = *(_QWORD *)(W32GetSessionState(v7, v6, v8, v9) + 88);
    IsResourceAcquiredSharedLite = ExIsResourceAcquiredSharedLite((PERESOURCE)(*(_QWORD *)v21 + 624LL));
    v130 = IsResourceAcquiredSharedLite == 0;
    v28 = *(_ERESOURCE ***)(W32GetSessionState(v24, v23, v25, v26) + 88);
    v129 = v28;
    if ( !IsResourceAcquiredSharedLite )
    {
      GreAcquireSemaphoreShared<1,>(v28, v27, v29);
    }
    v31 = *(_QWORD *)(a1 + 48);
    v126 = v31;
    if ( !v31 || (*(_DWORD *)(a1 + 112) & 0x400000) == 0 || (*(_DWORD *)(v31 + 40) & 1) == 0 )
    {
      NEEDDYNAMICMODECHANGESHARELOCK::vUnlockIfNeeded(&v129, v27, v29);
    }
    v118 = 0LL;
    DEVLOCKOBJ::DEVLOCKOBJ((DEVLOCKOBJ *)&v134, v27, v29, v30);
    if ( (*(_DWORD *)(a1 + 112) & 0x400000) != 0 && v31 )
    {
      v118 = 0LL;
      v99 = PDEVOBJ::bAllowShareAccess((PDEVOBJ *)&v126, v32, v34, v35);
      if ( !v99 && (*(_DWORD *)(v31 + 40) & 0x8000) == 0 )
      {
        v104 = *(_ERESOURCE ***)(W32GetSessionState(v101, v100, v102, v103) + 88);
        v118 = *v104 + 11;
        GreAcquireSemaphore<2,>(v104, v105, v106);
      }
      v138 = 0LL;
      v137 = 0LL;
      v134 = 0LL;
      DEVLOCKOBJ::bPrepareTrgDco((DEVLOCKOBJ *)&v134, 0LL, v102, v103);
      v136 = 1;
      if ( (*(_DWORD *)(v31 + 40) & 1) != 0 )
      {
        SessionState = W32GetSessionState(v37, v36, v38, v39);
        v94 = *(_QWORD *)(v31 + 48);
        v95 = *(_ERESOURCE ***)(SessionState + 88);
        *(_QWORD *)&v134 = v94;
        v135 = v31;
        if ( (_ERESOURCE *)v94 == &(*v95)[11] )
        {
          v136 |= 0x100000u;
          GreAcquireSemaphore<2,>(v95, v94, v93);
        }
        else
        {
          GreAcquireSemaphore<8,PDEVOBJ>(v31, v94, v93);
        }
      }
    }
    else
    {
      v134 = 0LL;
      v135 = 0LL;
      v136 = 0;
      v37 = *(_QWORD *)(W32GetWin32kBaseApiSetTable(v33, v32, v34, v35) + 24);
      v40 = *(int (**)(void))(v37 + 768);
      if ( v40 )
      {
        if ( v40() >= 0 )
        {
          v37 = *(_QWORD *)(W32GetWin32kBaseApiSetTable(v37, v36, v38, v39) + 24);
          v41 = *(void (__fastcall **)(__int128 *, _QWORD))(v37 + 776);
          if ( v41 )
          {
            v41(&v134, 0LL);
          }
        }
      }
      v139 = 0LL;
      v138 = 0LL;
      v137 = 0LL;
    }
    v116 = *(struct HOBJ__ **)a1;
    v115 = -2147483614;
    v42 = W32GetSessionState(v37, v36, v38, v39);
    v44 = v116;
    v45 = *(_QWORD *)(v42 + 88);
    v46 = (unsigned __int16)v116 | ((unsigned int)v116 >> 8) & 0xFF0000;
    v47 = *(_QWORD *)(v45 + 5672);
    if ( (unsigned int)v46 >= 0x10000 )
    {
      v48 = (unsigned __int16)v116;
      if ( *(_DWORD *)v47 <= 0x10000u )
      {
        v46 = (unsigned __int16)v116;
      }
      else
      {
        v49 = *(_QWORD *)(v47 + 16);
        v43 = *(unsigned int *)(v49 + 2056);
        if ( (unsigned __int16)v116 >= (unsigned int)v43 + ((*(unsigned __int16 *)(v49 + 2) + 0xFFFF) << 16) )
        {
          v52 = 0LL;
        }
        else
        {
          if ( (unsigned __int16)v116 >= (unsigned int)v43 )
          {
            v50 = (((unsigned __int16)v116 - (unsigned int)v43) >> 16) + 1;
          }
          else
          {
            v50 = 0LL;
          }
          v51 = *(_QWORD *)(v49 + 8 * v50 + 8);
          if ( (_DWORD)v50 )
          {
            v48 = ((1 - (_DWORD)v50) << 16) - (_DWORD)v43 + (unsigned int)(unsigned __int16)v116;
          }
          v52 = 0LL;
          if ( (unsigned int)v48 < *(_DWORD *)(v51 + 20) )
          {
            v52 = *(_QWORD *)v51 + 24 * v48;
          }
          v44 = v116;
        }
        v45 = *(unsigned __int8 *)(v52 + 13);
        if ( (_DWORD)v45 == WORD1(v46) )
        {
          v46 = (unsigned __int16)v116;
        }
      }
    }
    v53 = *(_QWORD *)(v47 + 16);
    v54 = *(unsigned int *)(v53 + 2056);
    if ( (unsigned int)v46 < (unsigned int)v54 + ((*(unsigned __int16 *)(v53 + 2) + 0xFFFF) << 16) )
    {
      if ( (unsigned int)v46 >= (unsigned int)v54 )
      {
        v45 = ((unsigned int)(v46 - v54) >> 16) + 1;
      }
      else
      {
        v45 = 0LL;
      }
      v55 = *(_QWORD *)(v53 + 8LL * (unsigned int)v45 + 8);
      if ( (_DWORD)v45 )
      {
        v46 = (unsigned int)(((1 - (_DWORD)v45) << 16) - v54 + v46);
      }
      v43 = 0LL;
      if ( (unsigned int)v46 < *(_DWORD *)(v55 + 20) )
      {
        v54 = (unsigned __int64)(unsigned int)v46 >> 8;
        v45 = *(_QWORD *)(*(_QWORD *)(**(_QWORD **)(v55 + 24) + 8 * v54) + 16LL * (unsigned __int8)v46 + 8);
        if ( v45 )
        {
          v45 = 3LL * (unsigned int)v46;
          v43 = *(_QWORD *)v55 + 24LL * (unsigned int)v46;
        }
      }
      if ( v43 && *(_BYTE *)(v43 + 14) == 5 && *(_WORD *)(v43 + 12) == WORD1(v44) )
      {
        v115 = *(_DWORD *)(v43 + 8) & 0xFFFFFFFE;
      }
    }
    LODWORD(v140) = 0;
    if ( !v142
      && !HmgRemoveObject((__int64)v44, 0LL, 1LL, *(unsigned int *)(v21 + 3032), 5, &v140)
      && (v141 != 1 || !HmgRemoveObjectImpl(v116, 0LL, 1LL, 2LL, 5, (unsigned int *)&v140)) )
    {
      if ( (_DWORD)v140 == 1 )
      {
        if ( _bittest((const signed __int32 *)(a1 + 112), 0xBu) )
        {
          HmgDecrementShareReferenceCountEx((struct _BASEOBJECT *)a1, 0LL);
LABEL_61:
          DEVLOCKOBJ::~DEVLOCKOBJ((DEVLOCKOBJ *)&v134, v54, v46, v43);
          NEEDGRELOCK::vUnlock(&v118, v67, v68);
          NEEDDYNAMICMODECHANGESHARELOCK::vUnlockIfNeeded(&v129, v69, v70);
          return v5;
        }
        EngSetLastError(0xAAu);
      }
      else if ( *(_QWORD *)(a1 + 160)
             || SURFACE::bStockSurface((SURFACE *)a1)
             || _bittest((const signed __int32 *)(a1 + 112), 0xBu) )
      {
        v72 = *(_DWORD *)(a1 + 112);
        if ( (v72 & 0x800) != 0 )
        {
          if ( !*(_DWORD *)(a1 + 320) )
          {
            *(_DWORD *)(a1 + 320) = 1;
            _InterlockedAdd((volatile signed __int32 *)(v21 + 12), 1u);
          }
        }
        else
        {
          *(_DWORD *)(a1 + 112) = v72 | 0x1000000;
        }
        v73 = W32GetSessionState(v45, v54, v46, v43);
        HmgDecrementShareReferenceCountExFastOpt(
          *(struct Gre::Base::SESSION_GLOBALS **)(v73 + 88),
          (struct _BASEOBJECT *)a1,
          0LL);
        goto LABEL_61;
      }
      v5 = 0;
      goto LABEL_61;
    }
    if ( v117 )
    {
      _InterlockedDecrement((volatile signed __int32 *)(v21 + 12));
    }
    if ( (*(_DWORD *)(a1 + 112) & 0x40000) != 0 && *(_QWORD *)(a1 + 560) )
    {
      MicrosoftTelemetryAssertTriggeredNoArgsKM(v45, v54, v46);
    }
    v56 = *(int (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v45, v54, v46, v43) + 24) + 2072LL);
    if ( v56 )
    {
      if ( v56() >= 0 )
      {
        v61 = *(void (__fastcall **)(__int64))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v58, v57, v59, v60) + 24) + 2080LL);
        if ( v61 )
        {
          v61(a1);
        }
      }
    }
    SURFACE::vDeleteDriverRealization((SURFACE *)a1);
    if ( v11 )
    {
      if ( *(_DWORD *)(a1 + 208) == ((unsigned int)PsGetCurrentProcessId() & 0xFFFFFFFC) )
      {
        MmUnsecureVirtualMemory(v11);
      }
      goto LABEL_56;
    }
    if ( (_DWORD)RegionSize )
    {
      if ( BaseAddress )
      {
        Object[0] = 0LL;
        Object[1] = 0LL;
        *(_QWORD *)v123 = v10;
        *(_QWORD *)&v123[2] = 0LL;
        v124 = 0LL;
        v125 = 3;
        Gre::MapViewOfSectionObj::Unmap((Gre::MapViewOfSectionObj *)Object, v62, v63, v64);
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
          if ( v120 )
          {
            ZwUnmapViewOfSection((HANDLE)0xFFFFFFFFFFFFFFFFLL, v10);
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
    if ( (v15 & 8) == 0 )
    {
      if ( (v15 & 0x800) != 0 )
      {
        RegionSize = *(_QWORD *)v21 + 936LL;
        GreAcquireSemaphoreInternal((_ERESOURCE *)RegionSize);
        GrepAcquireLockValidate<36>();
        v85 = *(PEPROCESS **)(a1 + 264);
        if ( v85 )
        {
          v86 = a1 + 528;
          v87 = *(_QWORD *)(a1 + 528);
          if ( v87 != a1 + 528 )
          {
            if ( *(_QWORD *)(v87 + 8) != v86 || (v88 = *(_QWORD **)(a1 + 536), *v88 != v86) )
            {
              __fastfail(3u);
            }
            *v88 = v87;
            *(_QWORD *)(v87 + 8) = v88;
          }
          if ( BaseAddress && v121 )
          {
            v89 = (unsigned int)GrepW32PidFromW32Process(v85);
            Gre::MapViewOfSectionObj::Unmap(v89, BaseAddress);
          }
        }
        W32PIDLOCK::vCleanUp((W32PIDLOCK *)&v131);
        if ( v121 )
        {
          ObfDereferenceObject(v121);
        }
        SEMOBJ<36>::vUnlock((_ERESOURCE **)&RegionSize, v90, v91);
      }
      else if ( (v15 & 0x10) != 0 )
      {
        vFreeKernelSection(BaseAddress, v62, v63, v64);
      }
      goto LABEL_56;
    }
    if ( (v15 & 0x80u) == 0 )
    {
      EngFreeUserMem(BaseAddress);
LABEL_56:
      if ( (*(_DWORD *)(a1 + 116) & 0x1000) != 0 )
      {
        LODWORD(v113) = 0;
        DbgkWerCaptureLiveKernelDump(
          (__int64)L"GreLKD",
          400LL,
          4LL,
          (__int64)v116,
          (unsigned int)v140,
          v115,
          0LL,
          0LL,
          v113);
      }
      SURFACE_Free((_QWORD *)a1, v62, v63, v64);
      v66 = v127;
      if ( v127 )
      {
        v96 = *(int (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v65, v54, v46, v43) + 24) + 2120LL);
        if ( v96 )
        {
          if ( v96() >= 0 )
          {
            v54 = *(_QWORD *)(W32GetWin32kBaseApiSetTable(v97, v54, v46, v43) + 24);
            v98 = *(void (__fastcall **)(__int64))(v54 + 2128);
            if ( v98 )
            {
              v98(v66);
            }
          }
        }
      }
      if ( v128 )
      {
        v140 = v128;
        XEPALOBJ::vUnrefPalette((XEPALOBJ *)&v140, v54, v46, v43);
      }
      goto LABEL_61;
    }
    CurrentThread = GreGetCurrentThread();
    v78 = Object[1];
    *(_QWORD *)&v131 = 0LL;
    if ( v123[2] )
    {
      v78 = BaseAddress;
    }
    v132 = (unsigned __int64)v78;
    *((_QWORD *)&v131 + 1) = 0LL;
    *(_QWORD *)&v133 = 0LL;
    DWORD2(v133) = 1;
    Gre::MapViewOfSectionObj::Unmap((Gre::MapViewOfSectionObj *)&v131, v74, v76, v77);
    if ( CurrentThread && *((_QWORD *)CurrentThread + 8) )
    {
      v83 = (unsigned int)UMPDGetThreadClientPID((__int64)CurrentThread, v79, v81, v82);
    }
    else
    {
      if ( !(_DWORD)v124 )
      {
        v107 = *(int (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v80, v79, v81, v82) + 24) + 2104LL);
        if ( v107 )
        {
          if ( v107() >= 0 )
          {
            v112 = *(void (__fastcall **)(PVOID))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v109, v108, v110, v111) + 24)
                                                + 2112LL);
            if ( v112 )
            {
              v112(BaseAddress);
            }
          }
        }
        goto LABEL_89;
      }
      v83 = v123[3];
    }
    v84 = BaseAddress;
    if ( v123[2] )
    {
      v84 = Object[1];
    }
    Gre::MapViewOfSectionObj::Unmap(v83, v84);
LABEL_89:
    if ( Object[0] )
    {
      ObfDereferenceObject(Object[0]);
    }
    else
    {
      LODWORD(v113) = 0;
      DbgkWerCaptureLiveKernelDump((__int64)L"GreLKD", 400LL, 68LL, 2LL, 0LL, 0LL, 0LL, 0LL, v113);
    }
    goto LABEL_56;
  }
  return v5;
}
