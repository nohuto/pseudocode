/*
 * XREFs of ?ResetOrg@@YAXPEAUHRGN__@@PEAUtagDCE@@H@Z
 * Callers:
 *     _GetDCEx
 *     UserSetDCVisRgn
 * Callees:
 *     ??$GrepAcquireLockValidate@$0L@@@YAXXZ
 *     ??0RGNOBJAPI@@QEAA@PEAUHRGN__@@HH@Z
 *     ?AcquireLockExclusive@CPushLock@@QEAAJXZ
 *     ?bDeleteHandle@RGNOBJAPI@@QEAAHXZ
 *     ?bSetDefaultRegion@DC@@QEAAHXZ
 *     ?GreAcquireSemaphoreInternal@@YAXPEAUHSEMAPHORE__@@@Z
 *     ?GrepValidateVisRgn@@YA_NPEAVDC@@PEAVREGION@@AEAVERECTL@@@Z
 *     ?HmgShareLockEx@@YAPEAU_BASEOBJECT@@PEAUHOBJ__@@EW4HandleLockOptions@@@Z
 *     ?iComplexity@RGNOBJ@@QEBAJXZ
 *     ?InterlockedDecrementExclusiveLockCount@OBJECT@@QEAAXXZ
 *     ?RegionCore_get_pScan_mut@Win32kRS@@YAPEAVSCAN@@PEAVREGION_CORE@@@Z
 *     ?ReleaseLock@CPushLock@@QEBAXXZ
 *     ?SetMonitorRegion@@YAXPEAUtagMONITOR@@PEAUHRGN__@@1@Z
 *     ?UpdateUserRgn@RGNOBJ@@QEAAXXZ
 *     ?vAltUnlockNoNullSet@XDCOBJ@@QEAAXXZ
 *     ?vReleaseRao@DC@@QEAAXXZ
 *     ?vReleaseVis@DC@@QEAAXXZ
 *     ?vSet@RGNOBJ@@QEAAXQEBU_RECTL@@@Z
 *     ?vStamp@REGION@@AEAAXXZ
 *     ?vUnlock@?$SEMOBJ@$0L@@@QEAAXXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     EngSetLastError
 *     GreGetObjectOwner
 *     GreSetRegionOwner
 *     PopThreadGuardedObject
 *     PushThreadGuardedObject
 */

void __fastcall ResetOrg(HRGN a1, _ERESOURCE *a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  OWNER_ENTRY *p_OwnerEntry; // rsi
  int v7; // r15d
  _ERESOURCE *v8; // r14
  __int64 v9; // rcx
  int OwnerThread; // eax
  __m128i v11; // xmm6
  int v12; // edi
  int v13; // ebx
  unsigned __int64 v14; // rcx
  LONG top; // r12d
  int (*v16)(void); // rax
  __int64 v17; // r14
  __int64 (__fastcall *v18)(__int64); // rax
  __int64 v19; // r14
  int (*v20)(void); // rax
  __int64 (__fastcall *v21)(__int64); // rax
  __int64 v22; // rax
  int v23; // r15d
  int v24; // r14d
  __int64 v25; // rax
  LONG left; // esi
  int v27; // r14d
  int v28; // r15d
  int v29; // esi
  __int64 v30; // r8
  __int64 v31; // r9
  OBJECT *v32; // rdx
  _QWORD *v33; // rdi
  unsigned __int64 *v34; // rbx
  unsigned __int64 v35; // r14
  __int64 v36; // rdi
  int v37; // r15d
  __int64 v38; // rdx
  __int64 v39; // r8
  __int64 v40; // r9
  OBJECT *v41; // rcx
  __int64 v42; // rcx
  __int64 v43; // rax
  _ERESOURCE *v44; // rdi
  POWNER_ENTRY OwnerTable; // rbx
  DC *v46; // rax
  DC *v47; // rdx
  int v48; // r8d
  int v49; // ecx
  int v50; // ecx
  DC *v51; // rcx
  int v52; // eax
  __int64 v53; // rdx
  __int64 v54; // rcx
  __int64 v55; // r8
  __int64 v56; // r9
  POWNER_ENTRY v57; // rbx
  __int64 v58; // rdx
  __int64 v59; // rcx
  __int64 v60; // r8
  __int64 v61; // r9
  __int64 v62; // rdx
  __int64 v63; // rcx
  __int64 v64; // r8
  __int64 v65; // r9
  __int64 v66; // rdi
  __int64 v67; // r8
  __int64 v68; // r9
  REGION *v69; // rdi
  __int64 v70; // rdx
  __int64 v71; // r8
  __int64 v72; // r9
  __int64 v73; // rdx
  __int64 v74; // r8
  __int64 v75; // r9
  DC *v76; // rbx
  __int64 v77; // rdx
  __int64 v78; // r8
  __int64 v79; // r9
  __int64 v80; // rdx
  __int64 v81; // r8
  __int64 v82; // r11
  __int64 v83; // r10
  __int64 v84; // r9
  __int64 v85; // r8
  __int64 v86; // rax
  __int64 v87; // r9
  __int64 v88; // r8
  __int64 v89; // rcx
  bool v90; // sf
  unsigned __int64 v91; // xmm0_8
  int v92; // ebx
  __int64 v93; // rcx
  unsigned int *v94; // r8
  unsigned int *i; // rdx
  __int64 v96; // [rsp+48h] [rbp-C0h]
  _DWORD v97[2]; // [rsp+58h] [rbp-B0h] BYREF
  __m128i v98; // [rsp+60h] [rbp-A8h]
  __int64 v99; // [rsp+70h] [rbp-98h]
  _ERESOURCE *v100; // [rsp+78h] [rbp-90h] BYREF
  OBJECT *v101; // [rsp+80h] [rbp-88h] BYREF
  _QWORD v102[5]; // [rsp+88h] [rbp-80h] BYREF
  __int64 v103; // [rsp+B0h] [rbp-58h]
  DC *v104; // [rsp+B8h] [rbp-50h] BYREF
  int v105; // [rsp+C0h] [rbp-48h]
  __int64 v106; // [rsp+C8h] [rbp-40h]
  __int64 v107; // [rsp+D0h] [rbp-38h]
  int v108; // [rsp+D8h] [rbp-30h]
  __int128 v109; // [rsp+E0h] [rbp-28h] BYREF
  __int128 v110; // [rsp+F0h] [rbp-18h]
  struct _RECTL v111; // [rsp+108h] [rbp+0h] BYREF

  v4 = *(_QWORD *)&a2->MiscFlags;
  p_OwnerEntry = &a2->OwnerEntry;
  LODWORD(v99) = a3;
  v100 = a2;
  v7 = a3;
  v8 = a2;
  v9 = *(_QWORD *)(v4 + 40);
  v98 = 0LL;
  if ( (*(_WORD *)(v9 + 42) & 0x2FFF) == 0x29D )
  {
    v42 = *(_QWORD *)(W32GetUserSessionState(v9, a2) + 44480);
    v43 = *(_QWORD *)(*(_QWORD *)v42 + 24LL);
    v12 = *(_QWORD *)(*(_QWORD *)v42 + 32LL) - v43;
    v13 = HIDWORD(*(_QWORD *)(*(_QWORD *)v42 + 32LL)) - HIDWORD(v43);
    v98.m128i_i64[1] = __PAIR64__(v13, v12);
    OwnerThread = p_OwnerEntry->OwnerThread;
    v11 = v98;
  }
  else
  {
    OwnerThread = p_OwnerEntry->OwnerThread;
    if ( (p_OwnerEntry->OwnerThread & 1) != 0 )
    {
      v11 = *(__m128i *)(v9 + 88);
      v12 = *(_DWORD *)(v9 + 96);
    }
    else
    {
      v11 = *(__m128i *)(v9 + 104);
      v12 = *(_DWORD *)(v9 + 112);
    }
    v13 = _mm_cvtsi128_si32(_mm_srli_si128(v11, 12));
    v98 = v11;
  }
  v14 = *(_QWORD *)&v8->NumberOfSharedWaiters;
  if ( !v14 || (OwnerThread & 0x4000) != 0 )
  {
    v97[0] = _mm_cvtsi128_si32(v11);
    top = _mm_cvtsi128_si32(_mm_srli_si128(v11, 4));
  }
  else
  {
    v111 = *(struct _RECTL *)(*(_QWORD *)(v14 + 40) + 28LL);
    a3 = (unsigned int)(v98.m128i_i32[0] - v111.left);
    a2 = (_ERESOURCE *)(unsigned int)-v111.top;
    v97[0] = v98.m128i_i32[0] - v111.left;
    v13 -= v111.top;
    v98.m128i_i32[0] -= v111.left;
    top = v98.m128i_i32[1] - v111.top;
    v12 -= v111.left;
    v98.m128i_i32[1] -= v111.top;
    v98.m128i_i64[1] = __PAIR64__(v13, v12);
    if ( a1 )
    {
      SetMonitorRegion((struct tagMONITOR *)v14, a1, a1);
    }
    v11 = v98;
  }
  if ( (p_OwnerEntry->OwnerThread & 0x4000000) != 0 )
  {
    goto LABEL_27;
  }
  v14 = *(_QWORD *)(W32GetWin32kBaseApiSetTable(v14, a2) + 48);
  v16 = *(int (**)(void))(v14 + 2536);
  if ( !v16
    || v16() < 0
    || ((v17 = *(_QWORD *)&v8->MiscFlags,
         a2 = *(_ERESOURCE **)(W32GetWin32kBaseApiSetTable(v14, a2) + 48),
         (v18 = (__int64 (__fastcall *)(__int64))a2[24].OwnerEntry.OwnerThread) == 0LL)
      ? (v19 = 0LL)
      : (v19 = v18(v17)),
        !v19) )
  {
LABEL_36:
    v29 = v97[0];
    goto LABEL_37;
  }
  if ( (*(_DWORD *)(*(_QWORD *)(v19 + 40) + 24LL) & 0x20000000) == 0
    || (v14 = *(_QWORD *)(W32GetWin32kBaseApiSetTable(v14, a2) + 48), (v20 = *(int (**)(void))(v14 + 2552)) == 0LL)
    || v20() < 0
    || (v14 = *(_QWORD *)(W32GetWin32kBaseApiSetTable(v14, a2) + 48),
        (v21 = *(__int64 (__fastcall **)(__int64))(v14 + 2560)) == 0LL)
    || !v21(v19) )
  {
LABEL_27:
    if ( a1 )
    {
      RGNOBJAPI::RGNOBJAPI((RGNOBJAPI *)&v101, (__int64)a1, 0, 0);
      v41 = v101;
      if ( v101 )
      {
        v111 = 0LL;
        RGNOBJ::vSet((RGNOBJ *)&v101, &v111);
        v41 = v101;
      }
      if ( !(_DWORD)v103 )
      {
        RGNOBJ::UpdateUserRgn((RGNOBJ *)&v101, v38, v39, v40);
        v41 = v101;
      }
      if ( v41 )
      {
        OBJECT::InterlockedDecrementExclusiveLockCount(v41, v38, v39, v40);
      }
      PopThreadGuardedObject(v102);
    }
    goto LABEL_36;
  }
  v22 = *(_QWORD *)(v19 + 40);
  v23 = *(_DWORD *)(v22 + 88);
  v24 = *(_DWORD *)(v22 + 92);
  v25 = *(_QWORD *)&v100->NumberOfSharedWaiters;
  if ( v25 )
  {
    v90 = SLODWORD(p_OwnerEntry->OwnerThread) < 0;
    left = v97[0];
    if ( v90 )
    {
      left = v23 + v97[0];
      v12 += v23;
      v13 += v24;
      top += v24;
      v111 = *(struct _RECTL *)(*(_QWORD *)(v25 + 40) + 28LL);
      v91 = _mm_srli_si128((__m128i)v111, 8).m128i_u64[0];
      v14 = v91;
      if ( v23 + v97[0] <= v111.left )
      {
        left = v111.left;
      }
      if ( v12 >= (int)v91 )
      {
        v12 = v91;
      }
      if ( left >= v12 )
      {
        goto LABEL_93;
      }
      if ( top <= v111.top )
      {
        top = v111.top;
      }
      v14 = HIDWORD(v91);
      if ( v13 >= SHIDWORD(v91) )
      {
        v13 = HIDWORD(v91);
      }
      if ( top >= v13 )
      {
LABEL_93:
        v13 = _mm_cvtsi128_si32(_mm_srli_si128((__m128i)0LL, 12));
        top = _mm_cvtsi128_si32(_mm_srli_si128((__m128i)0LL, 4));
        v98 = 0LL;
        v12 = _mm_cvtsi128_si32(_mm_srli_si128((__m128i)0LL, 8));
        left = _mm_cvtsi128_si32((__m128i)0LL);
      }
    }
  }
  else
  {
    left = v97[0];
  }
  v27 = -v24;
  v28 = -v23;
  v29 = v28 + left;
  v98.m128i_i32[0] = v29;
  top += v27;
  v98.m128i_i32[2] = v28 + v12;
  v98.m128i_i32[3] = v27 + v13;
  v98.m128i_i32[1] = top;
  if ( !a1 )
  {
    v11 = v98;
    v7 = v99;
    goto LABEL_37;
  }
  RGNOBJAPI::RGNOBJAPI((RGNOBJAPI *)&v101, (__int64)a1, 0, 0);
  v32 = v101;
  if ( !v101 )
  {
    goto LABEL_69;
  }
  v33 = qword_1402AEA78;
  v97[0] = v28;
  v97[1] = v27;
  if ( qword_1402AEA78 )
  {
    v34 = qword_1402AEA78 + 1;
    v35 = ((unsigned __int64)v101 + 24) & -(__int64)(v101 != 0LL);
    KeEnterCriticalRegion();
    ExAcquirePushLockSharedEx(v33 + 1, 2u);
    v36 = *v33;
    v37 = (*(__int64 (__fastcall **)(unsigned __int64, _DWORD *))(v36 + 136))(v35, v97);
    if ( !(*(unsigned int (__fastcall **)(unsigned __int64))(v36 + 216))(v35) )
    {
      LODWORD(v96) = 0;
      DbgkWerCaptureLiveKernelDump((__int64)L"GreLKD", 400LL, 64LL, v35, 0LL, 0LL, 0LL, 0LL, v96);
    }
    ExReleasePushLockSharedEx(v34, 2u);
    KeLeaveCriticalRegion();
    if ( !v37 )
    {
      goto LABEL_68;
    }
    goto LABEL_76;
  }
  if ( *((_DWORD *)v101 + 12) == 1
    || (v86 = *((int *)v101 + 13),
        v87 = *((int *)v101 + 15),
        v88 = *((int *)v101 + 14),
        v89 = *((int *)v101 + 16),
        v111.left = v86,
        (int)v86 >= (int)v87)
    || (int)v88 >= (int)v89 )
  {
LABEL_76:
    RGNOBJ::iComplexity((RGNOBJ *)&v101);
    goto LABEL_68;
  }
  v82 = v28 + v86;
  if ( (unsigned __int64)(v82 + 0x80000000LL) <= 0xFFFFFFFF )
  {
    v83 = v89 + v27;
    v111.left = v28 + v86;
    if ( (unsigned __int64)(v83 + 0x80000000LL) <= 0xFFFFFFFF )
    {
      v84 = v28 + v87;
      v111.bottom = v89 + v27;
      if ( (unsigned __int64)(v84 + 0x80000000LL) <= 0xFFFFFFFF )
      {
        v85 = v27 + v88;
        v111.right = v84;
        if ( (unsigned __int64)(v85 + 0x80000000LL) <= 0xFFFFFFFF )
        {
          v111.top = v85;
          if ( ((v82 & 0xF8000000) == 0 || (v82 & 0xF8000000) == -134217728)
            && (((v83 & 0xF8000000) + 0x8000000) & 0xF7FFFFFF) == 0
            && (((v84 & 0xF8000000) + 0x8000000) & 0xF7FFFFFF) == 0
            && (((v85 & 0xF8000000) + 0x8000000) & 0xF7FFFFFF) == 0 )
          {
            *(struct _RECTL *)((char *)v101 + 52) = v111;
            v92 = *((_DWORD *)v101 + 12);
            for ( i = (unsigned int *)*((_QWORD *)v101 + 3); v92; i += *i + 4 )
            {
              i[1] += v27;
              --v92;
              i[2] += v27;
              v93 = *i;
              if ( (_DWORD)v93 )
              {
                v94 = &i[v93 + 3];
                do
                {
                  *--v94 += v28;
                  LODWORD(v93) = v93 - 1;
                }
                while ( (_DWORD)v93 );
              }
            }
            i[-*(i - 1) - 2] = 0x7FFFFFFF;
            *(_DWORD *)(*((_QWORD *)v101 + 3) + 4LL) = 0x80000000;
            goto LABEL_76;
          }
        }
      }
    }
  }
  EngSetLastError(0x216u);
LABEL_68:
  v32 = v101;
LABEL_69:
  if ( !(_DWORD)v103 )
  {
    RGNOBJ::UpdateUserRgn((RGNOBJ *)&v101, (__int64)v32, v30, v31);
    v32 = v101;
  }
  if ( v32 )
  {
    OBJECT::InterlockedDecrementExclusiveLockCount(v32, (__int64)v32, v30, v31);
  }
  PopThreadGuardedObject(v102);
  v11 = v98;
  v7 = v99;
LABEL_37:
  v44 = v100;
  OwnerTable = v100->OwnerTable;
  v106 = *(_QWORD *)(W32GetSessionState(v14, a2, a3, a4) + 88);
  v107 = 0LL;
  v104 = 0LL;
  v105 = 0;
  v108 = 0;
  v109 = 0LL;
  v110 = 0LL;
  PushThreadGuardedObject(
    &v109,
    (__int64)&v104,
    (__int64)UnexpectedThreadTerminationHandler<DCOBJA>::OnUnexpectedThreadTerminationStatic);
  v46 = (DC *)HmgShareLockEx((unsigned int)OwnerTable, 1, 0);
  v104 = v46;
  if ( v46 )
  {
    *((_DWORD *)v46 + 2 * (*((_DWORD *)v46 + 10) & 1) + 254) = v29;
    *((_DWORD *)v104 + 2 * (*((_DWORD *)v104 + 10) & 1) + 255) = top;
    v47 = v104;
    v48 = *((_DWORD *)v104 + 10) & 1;
    v49 = v48 ? *((_DWORD *)v104 + 256) : *((_DWORD *)v104 + 254);
    *((_DWORD *)v104 + 298) = *((_DWORD *)v104 + 31) + v49;
    v50 = v48 ? *((_DWORD *)v47 + 257) : *((_DWORD *)v47 + 255);
    *((_DWORD *)v47 + 299) = *((_DWORD *)v47 + 32) + v50;
    *(__m128i *)((char *)v104 + 1032) = v11;
    v51 = v104;
    v52 = *((_DWORD *)v104 + 130);
    if ( (v52 & 1) != 0 && (v52 & 2) == 0 )
    {
      *((_DWORD *)v104 + 9) |= 0x10u;
      *((_DWORD *)v51 + 130) = v52 | 4;
    }
  }
  XDCOBJ::vAltUnlockNoNullSet(&v104);
  PopThreadGuardedObject(&v109);
  if ( v7 )
  {
    v57 = v44->OwnerTable;
    v106 = *(_QWORD *)(W32GetSessionState(v54, v53, v55, v56) + 88);
    v107 = 0LL;
    v104 = 0LL;
    v105 = 0;
    v108 = 0;
    v109 = 0LL;
    v110 = 0LL;
    PushThreadGuardedObject(
      &v109,
      (__int64)&v104,
      (__int64)UnexpectedThreadTerminationHandler<DCOBJA>::OnUnexpectedThreadTerminationStatic);
    v104 = (DC *)HmgShareLockEx((unsigned int)v57, 1, 0);
    if ( !v104 )
    {
      goto LABEL_59;
    }
    W32GetSessionState(v59, v58, v60, v61);
    if ( !v104 )
    {
      goto LABEL_59;
    }
    v66 = *(_QWORD *)(W32GetSessionState(v63, v62, v64, v65) + 88);
    v100 = (_ERESOURCE *)(*(_QWORD *)v66 + 1248LL);
    GreAcquireSemaphoreInternal(v100);
    GrepAcquireLockValidate<11>();
    DC::vReleaseRao(v104);
    if ( !a1 )
    {
      DC::vReleaseVis(v104);
      DC::bSetDefaultRegion(v104);
LABEL_58:
      SEMOBJ<11>::vUnlock(&v100, v80, v81);
LABEL_59:
      XDCOBJ::vAltUnlockNoNullSet(&v104);
      PopThreadGuardedObject(&v109);
      return;
    }
    GreSetRegionOwner((__int64)a1, 0);
    RGNOBJAPI::RGNOBJAPI((RGNOBJAPI *)&v101, (__int64)a1, 0, 0);
    if ( v101 )
    {
      if ( (unsigned int)GreGetObjectOwner(*(_QWORD *)v104, 1LL, v67, v68) != -2147483630
        && !GrepValidateVisRgn(v104, v101, (struct ERECTL *)&v111) )
      {
        RGNOBJ::vSet((RGNOBJ *)&v101, &v111);
      }
      v69 = v101;
      if ( !(unsigned int)RGNOBJAPI::bDeleteHandle((RGNOBJAPI *)&v101, v70, v71, v72) )
      {
        goto LABEL_53;
      }
      v101 = 0LL;
    }
    else
    {
      v69 = *(REGION **)(v66 + 4160);
    }
    DC::vReleaseVis(v104);
    v76 = v104;
    CPushLock::AcquireLockExclusive((PULONG_PTR)v104 + 139);
    *((_QWORD *)v104 + 142) = v69;
    REGION::vStamp(v69, v77, v78, v79);
    CPushLock::ReleaseLock((PULONG_PTR)v76 + 139);
LABEL_53:
    if ( !(_DWORD)v103 )
    {
      RGNOBJ::UpdateUserRgn((RGNOBJ *)&v101, v73, v74, v75);
    }
    if ( v101 )
    {
      OBJECT::InterlockedDecrementExclusiveLockCount(v101, v73, v74, v75);
    }
    PopThreadGuardedObject(v102);
    goto LABEL_58;
  }
}
