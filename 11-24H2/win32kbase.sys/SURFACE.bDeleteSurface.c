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
  __int64 v24; // rcx
  int (*v25)(void); // rax
  void (__fastcall *v26)(__int128 *, _QWORD); // rax
  __int64 v27; // rax
  struct HOBJ__ *v28; // r11
  __int64 v29; // rcx
  unsigned int v30; // r8d
  __int64 v31; // rbx
  __int64 v32; // rdx
  __int64 v33; // r10
  unsigned int v34; // r9d
  __int64 v35; // rcx
  __int64 v36; // r11
  __int64 v37; // rax
  __int64 v38; // r10
  unsigned __int64 v39; // rdx
  __int64 v40; // r10
  __int64 v41; // r9
  int (*v42)(void); // rax
  void (__fastcall *v43)(__int64); // rax
  __int64 v44; // rbx
  __int64 v45; // rdx
  __int64 v46; // r8
  __int64 v47; // rdx
  __int64 v48; // r8
  int v50; // eax
  __int64 v51; // rax
  struct _GRETHREAD *CurrentThread; // rbx
  PVOID v53; // rcx
  int v54; // eax
  PVOID v55; // rdx
  PEPROCESS *v56; // r8
  __int64 v57; // rax
  __int64 v58; // rcx
  _QWORD *v59; // rdx
  int v60; // eax
  __int64 v61; // rdx
  __int64 v62; // r8
  __int64 SessionState; // rax
  __int64 v64; // r8
  __int64 v65; // rdx
  _ERESOURCE **v66; // rcx
  int (*v67)(void); // rax
  void (__fastcall *v68)(__int64); // rax
  BOOL v69; // eax
  __int64 v70; // rcx
  _ERESOURCE **v71; // rcx
  __int64 v72; // rdx
  __int64 v73; // r8
  int (*v74)(void); // rax
  void (__fastcall *v75)(PVOID); // rax
  __int64 v76; // [rsp+40h] [rbp-C0h]
  PVOID BaseAddress; // [rsp+50h] [rbp-B0h] BYREF
  unsigned int v78; // [rsp+58h] [rbp-A8h]
  struct HOBJ__ *v79; // [rsp+60h] [rbp-A0h]
  int v80; // [rsp+68h] [rbp-98h]
  _ERESOURCE *v81; // [rsp+70h] [rbp-90h] BYREF
  HANDLE SecureHandle; // [rsp+78h] [rbp-88h]
  __int64 v83; // [rsp+80h] [rbp-80h]
  PVOID v84; // [rsp+88h] [rbp-78h]
  PVOID Object[2]; // [rsp+90h] [rbp-70h] BYREF
  unsigned int v86[4]; // [rsp+A0h] [rbp-60h]
  __int64 v87; // [rsp+B0h] [rbp-50h]
  int v88; // [rsp+B8h] [rbp-48h]
  __int64 v89; // [rsp+C0h] [rbp-40h] BYREF
  __int64 v90; // [rsp+C8h] [rbp-38h]
  __int64 v91; // [rsp+D0h] [rbp-30h]
  _ERESOURCE **v92; // [rsp+D8h] [rbp-28h] BYREF
  bool v93; // [rsp+E0h] [rbp-20h]
  __int128 v94; // [rsp+E8h] [rbp-18h] BYREF
  __int128 v95; // [rsp+F8h] [rbp-8h]
  __int128 v96; // [rsp+108h] [rbp+8h]
  __int128 v97; // [rsp+120h] [rbp+20h] BYREF
  __int64 v98; // [rsp+130h] [rbp+30h]
  int v99; // [rsp+138h] [rbp+38h]
  __int64 v100; // [rsp+190h] [rbp+90h]
  __int64 v101; // [rsp+198h] [rbp+98h]
  __int64 v102; // [rsp+1A0h] [rbp+A0h]
  __int64 v103; // [rsp+200h] [rbp+100h] BYREF
  int v104; // [rsp+208h] [rbp+108h]
  int v105; // [rsp+210h] [rbp+110h]
  ULONG_PTR RegionSize; // [rsp+218h] [rbp+118h] BYREF

  v105 = a3;
  v104 = a2;
  v4 = 1;
  if ( a1 != *(_QWORD *)(*(_QWORD *)(W32GetSessionState(a1) + 88) + 4264LL) && a1 )
  {
    v6 = 0LL;
    SecureHandle = 0LL;
    v7 = 0LL;
    v83 = 0LL;
    LODWORD(RegionSize) = 0;
    if ( !*(_WORD *)(a1 + 100) )
    {
      v8 = *(_QWORD *)(a1 + 72);
      v7 = *(void **)(a1 + 224);
      SecureHandle = *(HANDLE *)(a1 + 192);
      v83 = *(_QWORD *)(a1 + 184);
      LODWORD(RegionSize) = *(_DWORD *)(a1 + 216);
      v5 = (unsigned __int16)*(_DWORD *)(a1 + 212);
      v6 = (void *)(v8 - v5);
    }
    v9 = *(_OWORD *)(a1 + 272);
    v10 = *(_OWORD *)(a1 + 288);
    v11 = *(_WORD *)(a1 + 102);
    v91 = *(_QWORD *)(a1 + 128);
    v12 = *(_QWORD *)(a1 + 136);
    v94 = v9;
    v90 = v12;
    v13 = *(_OWORD *)(a1 + 304);
    BaseAddress = *(PVOID *)(a1 + 72);
    v14 = *(void **)(a1 + 248);
    v96 = v13;
    v84 = v14;
    v15 = *(_OWORD *)(a1 + 584);
    LODWORD(v14) = *(_DWORD *)(a1 + 320);
    v95 = v10;
    v80 = (int)v14;
    v16 = *(_OWORD *)(a1 + 600);
    *(_OWORD *)Object = v15;
    v87 = *(_QWORD *)(a1 + 616);
    *(_OWORD *)v86 = v16;
    v17 = *(_QWORD *)(W32GetSessionState(v5) + 88);
    IsResourceAcquiredSharedLite = ExIsResourceAcquiredSharedLite((PERESOURCE)(*(_QWORD *)v17 + 624LL));
    v93 = IsResourceAcquiredSharedLite == 0;
    v21 = *(_ERESOURCE ***)(W32GetSessionState(v19) + 88);
    v92 = v21;
    if ( !IsResourceAcquiredSharedLite )
    {
      GreAcquireSemaphoreShared<1,>(v21, v20, v22);
    }
    v23 = *(_QWORD *)(a1 + 48);
    v89 = v23;
    if ( !v23 || (*(_DWORD *)(a1 + 112) & 0x400000) == 0 || (*(_DWORD *)(v23 + 40) & 1) == 0 )
    {
      NEEDDYNAMICMODECHANGESHARELOCK::vUnlockIfNeeded(&v92, v20, v22);
    }
    v81 = 0LL;
    DEVLOCKOBJ::DEVLOCKOBJ((DEVLOCKOBJ *)&v97);
    if ( (*(_DWORD *)(a1 + 112) & 0x400000) != 0 && v23 )
    {
      v81 = 0LL;
      v69 = PDEVOBJ::bAllowShareAccess((PDEVOBJ *)&v89);
      if ( !v69 && (*(_DWORD *)(v23 + 40) & 0x8000) == 0 )
      {
        v71 = *(_ERESOURCE ***)(W32GetSessionState(v70) + 88);
        v81 = *v71 + 11;
        GreAcquireSemaphore<2,>(v71, v72, v73);
      }
      v101 = 0LL;
      v100 = 0LL;
      v97 = 0LL;
      DEVLOCKOBJ::bPrepareTrgDco((DEVLOCKOBJ *)&v97, 0LL);
      v99 = 1;
      if ( (*(_DWORD *)(v23 + 40) & 1) != 0 )
      {
        SessionState = W32GetSessionState(v24);
        v65 = *(_QWORD *)(v23 + 48);
        v66 = *(_ERESOURCE ***)(SessionState + 88);
        *(_QWORD *)&v97 = v65;
        v98 = v23;
        if ( (_ERESOURCE *)v65 == &(*v66)[11] )
        {
          v99 |= 0x100000u;
          GreAcquireSemaphore<2,>(v66, v65, v64);
        }
        else
        {
          GreAcquireSemaphore<8,PDEVOBJ>(v23, v65, v64);
        }
      }
    }
    else
    {
      v97 = 0LL;
      v98 = 0LL;
      v99 = 0;
      v24 = *(_QWORD *)(W32GetWin32kBaseApiSetTable() + 24);
      v25 = *(int (**)(void))(v24 + 768);
      if ( v25 )
      {
        if ( v25() >= 0 )
        {
          v24 = *(_QWORD *)(W32GetWin32kBaseApiSetTable() + 24);
          v26 = *(void (__fastcall **)(__int128 *, _QWORD))(v24 + 776);
          if ( v26 )
          {
            v26(&v97, 0LL);
          }
        }
      }
      v102 = 0LL;
      v101 = 0LL;
      v100 = 0LL;
    }
    v79 = *(struct HOBJ__ **)a1;
    v78 = -2147483614;
    v27 = W32GetSessionState(v24);
    v28 = v79;
    v29 = *(_QWORD *)(v27 + 88);
    v30 = (unsigned __int16)v79 | ((unsigned int)v79 >> 8) & 0xFF0000;
    v31 = *(_QWORD *)(v29 + 5672);
    if ( v30 >= 0x10000 )
    {
      v32 = (unsigned __int16)v79;
      if ( *(_DWORD *)v31 <= 0x10000u )
      {
        v30 = (unsigned __int16)v79;
      }
      else
      {
        v33 = *(_QWORD *)(v31 + 16);
        v34 = *(_DWORD *)(v33 + 2056);
        if ( (unsigned __int16)v79 >= v34 + ((*(unsigned __int16 *)(v33 + 2) + 0xFFFF) << 16) )
        {
          v37 = 0LL;
        }
        else
        {
          if ( (unsigned __int16)v79 >= v34 )
          {
            v35 = (((unsigned __int16)v79 - v34) >> 16) + 1;
          }
          else
          {
            v35 = 0LL;
          }
          v36 = *(_QWORD *)(v33 + 8 * v35 + 8);
          if ( (_DWORD)v35 )
          {
            v32 = ((1 - (_DWORD)v35) << 16) - v34 + (unsigned __int16)v79;
          }
          v37 = 0LL;
          if ( (unsigned int)v32 < *(_DWORD *)(v36 + 20) )
          {
            v37 = *(_QWORD *)v36 + 24 * v32;
          }
          v28 = v79;
        }
        v29 = *(unsigned __int8 *)(v37 + 13);
        if ( (_DWORD)v29 == HIWORD(v30) )
        {
          v30 = (unsigned __int16)v79;
        }
      }
    }
    v38 = *(_QWORD *)(v31 + 16);
    v39 = *(unsigned int *)(v38 + 2056);
    if ( v30 < (unsigned int)v39 + ((*(unsigned __int16 *)(v38 + 2) + 0xFFFF) << 16) )
    {
      if ( v30 >= (unsigned int)v39 )
      {
        v29 = ((v30 - (unsigned int)v39) >> 16) + 1;
      }
      else
      {
        v29 = 0LL;
      }
      v40 = *(_QWORD *)(v38 + 8LL * (unsigned int)v29 + 8);
      if ( (_DWORD)v29 )
      {
        v30 += ((1 - (_DWORD)v29) << 16) - v39;
      }
      v41 = 0LL;
      if ( v30 < *(_DWORD *)(v40 + 20) )
      {
        v39 = (unsigned __int64)v30 >> 8;
        v29 = *(_QWORD *)(*(_QWORD *)(**(_QWORD **)(v40 + 24) + 8 * v39) + 16LL * (unsigned __int8)v30 + 8);
        if ( v29 )
        {
          v29 = 3LL * v30;
          v41 = *(_QWORD *)v40 + 24LL * v30;
        }
      }
      if ( v41 && *(_BYTE *)(v41 + 14) == 5 && *(_WORD *)(v41 + 12) == WORD1(v28) )
      {
        v78 = *(_DWORD *)(v41 + 8) & 0xFFFFFFFE;
      }
    }
    LODWORD(v103) = 0;
    if ( !v105
      && !HmgRemoveObject((__int64)v28, 0, 1, *(_DWORD *)(v17 + 3032), 5, &v103)
      && (v104 != 1 || !HmgRemoveObjectImpl(v79, 0, 1, 2, 5, (unsigned int *)&v103)) )
    {
      if ( (_DWORD)v103 == 1 )
      {
        if ( _bittest((const signed __int32 *)(a1 + 112), 0xBu) )
        {
          HmgDecrementShareReferenceCountEx((struct _BASEOBJECT *)a1, 0LL);
LABEL_61:
          DEVLOCKOBJ::~DEVLOCKOBJ((DEVLOCKOBJ *)&v97);
          NEEDGRELOCK::vUnlock(&v81, v45, v46);
          NEEDDYNAMICMODECHANGESHARELOCK::vUnlockIfNeeded(&v92, v47, v48);
          return v4;
        }
        EngSetLastError(0xAAu);
      }
      else if ( *(_QWORD *)(a1 + 160)
             || SURFACE::bStockSurface((SURFACE *)a1)
             || _bittest((const signed __int32 *)(a1 + 112), 0xBu) )
      {
        v50 = *(_DWORD *)(a1 + 112);
        if ( (v50 & 0x800) != 0 )
        {
          if ( !*(_DWORD *)(a1 + 320) )
          {
            *(_DWORD *)(a1 + 320) = 1;
            _InterlockedAdd((volatile signed __int32 *)(v17 + 12), 1u);
          }
        }
        else
        {
          *(_DWORD *)(a1 + 112) = v50 | 0x1000000;
        }
        v51 = W32GetSessionState(v29);
        HmgDecrementShareReferenceCountExFastOpt(
          *(struct Gre::Base::SESSION_GLOBALS **)(v51 + 88),
          (struct _BASEOBJECT *)a1,
          0LL);
        goto LABEL_61;
      }
      v4 = 0;
      goto LABEL_61;
    }
    if ( v80 )
    {
      _InterlockedDecrement((volatile signed __int32 *)(v17 + 12));
    }
    if ( (*(_DWORD *)(a1 + 112) & 0x40000) != 0 && *(_QWORD *)(a1 + 560) )
    {
      MicrosoftTelemetryAssertTriggeredNoArgsKM(v29, v39);
    }
    v42 = *(int (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable() + 24) + 2072LL);
    if ( v42 )
    {
      if ( v42() >= 0 )
      {
        v43 = *(void (__fastcall **)(__int64))(*(_QWORD *)(W32GetWin32kBaseApiSetTable() + 24) + 2080LL);
        if ( v43 )
        {
          v43(a1);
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
        *(_QWORD *)v86 = v6;
        *(_QWORD *)&v86[2] = 0LL;
        v87 = 0LL;
        v88 = 3;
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
          if ( v83 )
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
        v56 = *(PEPROCESS **)(a1 + 264);
        if ( v56 )
        {
          v57 = a1 + 528;
          v58 = *(_QWORD *)(a1 + 528);
          if ( v58 != a1 + 528 )
          {
            if ( *(_QWORD *)(v58 + 8) != v57 || (v59 = *(_QWORD **)(a1 + 536), *v59 != v57) )
            {
              __fastfail(3u);
            }
            *v59 = v58;
            *(_QWORD *)(v58 + 8) = v59;
          }
          if ( BaseAddress && v84 )
          {
            v60 = (unsigned int)GrepW32PidFromW32Process(v56);
            Gre::MapViewOfSectionObj::Unmap(v60, BaseAddress);
          }
        }
        W32PIDLOCK::vCleanUp((W32PIDLOCK *)&v94);
        if ( v84 )
        {
          ObfDereferenceObject(v84);
        }
        SEMOBJ<36>::vUnlock((_ERESOURCE **)&RegionSize, v61, v62);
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
        LODWORD(v76) = 0;
        DbgkWerCaptureLiveKernelDump(
          (__int64)L"GreLKD",
          400LL,
          4LL,
          (__int64)v79,
          (unsigned int)v103,
          v78,
          0LL,
          0LL,
          v76);
      }
      SURFACE_Free((_QWORD *)a1);
      v44 = v90;
      if ( v90 )
      {
        v67 = *(int (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable() + 24) + 2120LL);
        if ( v67 )
        {
          if ( v67() >= 0 )
          {
            v68 = *(void (__fastcall **)(__int64))(*(_QWORD *)(W32GetWin32kBaseApiSetTable() + 24) + 2128LL);
            if ( v68 )
            {
              v68(v44);
            }
          }
        }
      }
      if ( v91 )
      {
        v103 = v91;
        XEPALOBJ::vUnrefPalette((XEPALOBJ *)&v103);
      }
      goto LABEL_61;
    }
    CurrentThread = GreGetCurrentThread();
    v53 = Object[1];
    *(_QWORD *)&v94 = 0LL;
    if ( v86[2] )
    {
      v53 = BaseAddress;
    }
    v95 = (unsigned __int64)v53;
    *((_QWORD *)&v94 + 1) = 0LL;
    *(_QWORD *)&v96 = 0LL;
    DWORD2(v96) = 1;
    Gre::MapViewOfSectionObj::Unmap((Gre::MapViewOfSectionObj *)&v94);
    if ( CurrentThread && *((_QWORD *)CurrentThread + 8) )
    {
      v54 = (unsigned int)UMPDGetThreadClientPID((__int64)CurrentThread);
    }
    else
    {
      if ( !(_DWORD)v87 )
      {
        v74 = *(int (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable() + 24) + 2104LL);
        if ( v74 )
        {
          if ( v74() >= 0 )
          {
            v75 = *(void (__fastcall **)(PVOID))(*(_QWORD *)(W32GetWin32kBaseApiSetTable() + 24) + 2112LL);
            if ( v75 )
            {
              v75(BaseAddress);
            }
          }
        }
        goto LABEL_89;
      }
      v54 = v86[3];
    }
    v55 = BaseAddress;
    if ( v86[2] )
    {
      v55 = Object[1];
    }
    Gre::MapViewOfSectionObj::Unmap(v54, v55);
LABEL_89:
    if ( Object[0] )
    {
      ObfDereferenceObject(Object[0]);
    }
    else
    {
      LODWORD(v76) = 0;
      DbgkWerCaptureLiveKernelDump((__int64)L"GreLKD", 400LL, 68LL, 2LL, 0LL, 0LL, 0LL, 0LL, v76);
    }
    goto LABEL_56;
  }
  return v4;
}
