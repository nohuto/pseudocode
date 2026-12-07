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
  int *p_OwnerEntry; // rsi
  int v7; // r15d
  _ERESOURCE *v8; // r14
  __int64 v9; // rcx
  int v10; // eax
  __m128i v11; // xmm6
  int v12; // edi
  int v13; // ebx
  unsigned __int64 v14; // rcx
  LONG top; // r12d
  int (*v16)(void); // rax
  __int64 v17; // rdx
  __int64 v18; // r8
  __int64 v19; // r9
  __int64 v20; // r14
  __int64 v21; // rdx
  __int64 v22; // r8
  __int64 v23; // r9
  __int64 (__fastcall *v24)(__int64); // rax
  __int64 v25; // r14
  int (*v26)(void); // rax
  __int64 v27; // rdx
  __int64 v28; // r8
  __int64 v29; // r9
  __int64 (__fastcall *v30)(__int64); // rax
  __int64 v31; // rax
  int v32; // r15d
  int v33; // r14d
  __int64 v34; // rax
  LONG left; // esi
  int v36; // r14d
  int v37; // r15d
  int v38; // esi
  OBJECT *v39; // rdx
  _QWORD *v40; // rdi
  unsigned __int64 *v41; // rbx
  unsigned __int64 v42; // r14
  __int64 v43; // rdi
  int v44; // r15d
  OBJECT *v45; // rcx
  __int64 v46; // rcx
  __int64 v47; // rax
  _ERESOURCE *v48; // rdi
  POWNER_ENTRY OwnerTable; // rbx
  DC *v50; // rax
  DC *v51; // rdx
  int v52; // r8d
  int v53; // ecx
  int v54; // ecx
  DC *v55; // rcx
  int v56; // eax
  __int64 v57; // rcx
  __int64 v58; // rbx
  __int64 v59; // rcx
  __int64 v60; // rcx
  __int64 v61; // rdi
  REGION *v62; // rdi
  DC *v63; // rbx
  __int64 v64; // rdx
  __int64 v65; // r8
  __int64 v66; // r11
  __int64 v67; // r10
  __int64 v68; // r9
  __int64 v69; // r8
  __int64 v70; // rax
  __int64 v71; // r9
  __int64 v72; // r8
  __int64 v73; // rcx
  bool v74; // sf
  unsigned __int64 v75; // xmm0_8
  int v76; // ebx
  __int64 v77; // rcx
  unsigned int *v78; // r8
  unsigned int *i; // rdx
  __int64 v80; // [rsp+48h] [rbp-C0h]
  _DWORD v81[2]; // [rsp+58h] [rbp-B0h] BYREF
  __m128i v82; // [rsp+60h] [rbp-A8h]
  __int64 v83; // [rsp+70h] [rbp-98h]
  _ERESOURCE *v84; // [rsp+78h] [rbp-90h] BYREF
  OBJECT *v85; // [rsp+80h] [rbp-88h] BYREF
  _QWORD v86[5]; // [rsp+88h] [rbp-80h] BYREF
  __int64 v87; // [rsp+B0h] [rbp-58h]
  DC *v88; // [rsp+B8h] [rbp-50h] BYREF
  int v89; // [rsp+C0h] [rbp-48h]
  __int64 v90; // [rsp+C8h] [rbp-40h]
  __int64 v91; // [rsp+D0h] [rbp-38h]
  int v92; // [rsp+D8h] [rbp-30h]
  __int128 v93; // [rsp+E0h] [rbp-28h] BYREF
  __int128 v94; // [rsp+F0h] [rbp-18h]
  struct _RECTL v95; // [rsp+108h] [rbp+0h] BYREF

  v4 = *(_QWORD *)&a2->MiscFlags;
  p_OwnerEntry = (int *)&a2->OwnerEntry;
  LODWORD(v83) = a3;
  v84 = a2;
  v7 = a3;
  v8 = a2;
  v9 = *(_QWORD *)(v4 + 40);
  v82 = 0LL;
  if ( (*(_WORD *)(v9 + 42) & 0x2FFF) == 0x29D )
  {
    v46 = *(_QWORD *)(W32GetUserSessionState(v9, a2) + 44480);
    v47 = *(_QWORD *)(*(_QWORD *)v46 + 24LL);
    v12 = *(_QWORD *)(*(_QWORD *)v46 + 32LL) - v47;
    v13 = HIDWORD(*(_QWORD *)(*(_QWORD *)v46 + 32LL)) - HIDWORD(v47);
    v82.m128i_i64[1] = __PAIR64__(v13, v12);
    v10 = *p_OwnerEntry;
    v11 = v82;
  }
  else
  {
    v10 = *p_OwnerEntry;
    if ( (*p_OwnerEntry & 1) != 0 )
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
    v82 = v11;
  }
  v14 = *(_QWORD *)&v8->NumberOfSharedWaiters;
  if ( !v14 || (v10 & 0x4000) != 0 )
  {
    v81[0] = _mm_cvtsi128_si32(v11);
    top = _mm_cvtsi128_si32(_mm_srli_si128(v11, 4));
  }
  else
  {
    v95 = *(struct _RECTL *)(*(_QWORD *)(v14 + 40) + 28LL);
    a3 = (unsigned int)(v82.m128i_i32[0] - v95.left);
    a2 = (_ERESOURCE *)(unsigned int)-v95.top;
    v81[0] = v82.m128i_i32[0] - v95.left;
    v13 -= v95.top;
    v82.m128i_i32[0] -= v95.left;
    top = v82.m128i_i32[1] - v95.top;
    v12 -= v95.left;
    v82.m128i_i32[1] -= v95.top;
    v82.m128i_i64[1] = __PAIR64__(v13, v12);
    if ( a1 )
    {
      SetMonitorRegion((struct tagMONITOR *)v14, a1, a1);
    }
    v11 = v82;
  }
  if ( (*p_OwnerEntry & 0x4000000) != 0 )
  {
    goto LABEL_27;
  }
  v14 = *(_QWORD *)(W32GetWin32kBaseApiSetTable(v14, a2, a3, a4) + 48);
  v16 = *(int (**)(void))(v14 + 2536);
  if ( !v16
    || v16() < 0
    || ((v20 = *(_QWORD *)&v8->MiscFlags,
         v21 = *(_QWORD *)(W32GetWin32kBaseApiSetTable(v14, v17, v18, v19) + 48),
         (v24 = *(__int64 (__fastcall **)(__int64))(v21 + 2544)) == 0LL)
      ? (v25 = 0LL)
      : (v25 = v24(v20)),
        !v25) )
  {
LABEL_36:
    v38 = v81[0];
    goto LABEL_37;
  }
  if ( (*(_DWORD *)(*(_QWORD *)(v25 + 40) + 24LL) & 0x20000000) == 0
    || (v14 = *(_QWORD *)(W32GetWin32kBaseApiSetTable(v14, v21, v22, v23) + 48),
        (v26 = *(int (**)(void))(v14 + 2552)) == 0LL)
    || v26() < 0
    || (v14 = *(_QWORD *)(W32GetWin32kBaseApiSetTable(v14, v27, v28, v29) + 48),
        (v30 = *(__int64 (__fastcall **)(__int64))(v14 + 2560)) == 0LL)
    || !v30(v25) )
  {
LABEL_27:
    if ( a1 )
    {
      RGNOBJAPI::RGNOBJAPI((RGNOBJAPI *)&v85, (__int64)a1, 0, 0);
      v45 = v85;
      if ( v85 )
      {
        v95 = 0LL;
        RGNOBJ::vSet((RGNOBJ *)&v85, &v95);
        v45 = v85;
      }
      if ( !(_DWORD)v87 )
      {
        RGNOBJ::UpdateUserRgn((RGNOBJ *)&v85);
        v45 = v85;
      }
      if ( v45 )
      {
        OBJECT::InterlockedDecrementExclusiveLockCount(v45);
      }
      PopThreadGuardedObject(v86);
    }
    goto LABEL_36;
  }
  v31 = *(_QWORD *)(v25 + 40);
  v32 = *(_DWORD *)(v31 + 88);
  v33 = *(_DWORD *)(v31 + 92);
  v34 = *(_QWORD *)&v84->NumberOfSharedWaiters;
  if ( v34 )
  {
    v74 = *p_OwnerEntry < 0;
    left = v81[0];
    if ( v74 )
    {
      left = v32 + v81[0];
      v12 += v32;
      v13 += v33;
      top += v33;
      v95 = *(struct _RECTL *)(*(_QWORD *)(v34 + 40) + 28LL);
      v75 = _mm_srli_si128((__m128i)v95, 8).m128i_u64[0];
      v14 = v75;
      if ( v32 + v81[0] <= v95.left )
      {
        left = v95.left;
      }
      if ( v12 >= (int)v75 )
      {
        v12 = v75;
      }
      if ( left >= v12 )
      {
        goto LABEL_93;
      }
      if ( top <= v95.top )
      {
        top = v95.top;
      }
      v14 = HIDWORD(v75);
      if ( v13 >= SHIDWORD(v75) )
      {
        v13 = HIDWORD(v75);
      }
      if ( top >= v13 )
      {
LABEL_93:
        v13 = _mm_cvtsi128_si32(_mm_srli_si128((__m128i)0LL, 12));
        top = _mm_cvtsi128_si32(_mm_srli_si128((__m128i)0LL, 4));
        v82 = 0LL;
        v12 = _mm_cvtsi128_si32(_mm_srli_si128((__m128i)0LL, 8));
        left = _mm_cvtsi128_si32((__m128i)0LL);
      }
    }
  }
  else
  {
    left = v81[0];
  }
  v36 = -v33;
  v37 = -v32;
  v38 = v37 + left;
  v82.m128i_i32[0] = v38;
  top += v36;
  v82.m128i_i32[2] = v37 + v12;
  v82.m128i_i32[3] = v36 + v13;
  v82.m128i_i32[1] = top;
  if ( !a1 )
  {
    v11 = v82;
    v7 = v83;
    goto LABEL_37;
  }
  RGNOBJAPI::RGNOBJAPI((RGNOBJAPI *)&v85, (__int64)a1, 0, 0);
  v39 = v85;
  if ( !v85 )
  {
    goto LABEL_69;
  }
  v40 = qword_1402ADA58;
  v81[0] = v37;
  v81[1] = v36;
  if ( qword_1402ADA58 )
  {
    v41 = qword_1402ADA58 + 1;
    v42 = ((unsigned __int64)v85 + 24) & -(__int64)(v85 != 0LL);
    KeEnterCriticalRegion();
    ExAcquirePushLockSharedEx(v40 + 1, 2u);
    v43 = *v40;
    v44 = (*(__int64 (__fastcall **)(unsigned __int64, _DWORD *))(v43 + 136))(v42, v81);
    if ( !(*(unsigned int (__fastcall **)(unsigned __int64))(v43 + 216))(v42) )
    {
      LODWORD(v80) = 0;
      DbgkWerCaptureLiveKernelDump((__int64)L"GreLKD", 400LL, 64LL, v42, 0LL, 0LL, 0LL, 0LL, v80);
    }
    ExReleasePushLockSharedEx(v41, 2u);
    KeLeaveCriticalRegion();
    if ( !v44 )
    {
      goto LABEL_68;
    }
    goto LABEL_76;
  }
  if ( *((_DWORD *)v85 + 12) == 1
    || (v70 = *((int *)v85 + 13),
        v71 = *((int *)v85 + 15),
        v72 = *((int *)v85 + 14),
        v73 = *((int *)v85 + 16),
        v95.left = v70,
        (int)v70 >= (int)v71)
    || (int)v72 >= (int)v73 )
  {
LABEL_76:
    RGNOBJ::iComplexity((RGNOBJ *)&v85);
    goto LABEL_68;
  }
  v66 = v37 + v70;
  if ( (unsigned __int64)(v66 + 0x80000000LL) <= 0xFFFFFFFF )
  {
    v67 = v73 + v36;
    v95.left = v37 + v70;
    if ( (unsigned __int64)(v67 + 0x80000000LL) <= 0xFFFFFFFF )
    {
      v68 = v37 + v71;
      v95.bottom = v73 + v36;
      if ( (unsigned __int64)(v68 + 0x80000000LL) <= 0xFFFFFFFF )
      {
        v69 = v36 + v72;
        v95.right = v68;
        if ( (unsigned __int64)(v69 + 0x80000000LL) <= 0xFFFFFFFF )
        {
          v95.top = v69;
          if ( ((v66 & 0xF8000000) == 0 || (v66 & 0xF8000000) == -134217728)
            && (((v67 & 0xF8000000) + 0x8000000) & 0xF7FFFFFF) == 0
            && (((v68 & 0xF8000000) + 0x8000000) & 0xF7FFFFFF) == 0
            && (((v69 & 0xF8000000) + 0x8000000) & 0xF7FFFFFF) == 0 )
          {
            *(struct _RECTL *)((char *)v85 + 52) = v95;
            v76 = *((_DWORD *)v85 + 12);
            for ( i = (unsigned int *)*((_QWORD *)v85 + 3); v76; i += *i + 4 )
            {
              i[1] += v36;
              --v76;
              i[2] += v36;
              v77 = *i;
              if ( (_DWORD)v77 )
              {
                v78 = &i[v77 + 3];
                do
                {
                  *--v78 += v37;
                  LODWORD(v77) = v77 - 1;
                }
                while ( (_DWORD)v77 );
              }
            }
            i[-*(i - 1) - 2] = 0x7FFFFFFF;
            *(_DWORD *)(*((_QWORD *)v85 + 3) + 4LL) = 0x80000000;
            goto LABEL_76;
          }
        }
      }
    }
  }
  EngSetLastError(0x216u);
LABEL_68:
  v39 = v85;
LABEL_69:
  if ( !(_DWORD)v87 )
  {
    RGNOBJ::UpdateUserRgn((RGNOBJ *)&v85);
    v39 = v85;
  }
  if ( v39 )
  {
    OBJECT::InterlockedDecrementExclusiveLockCount(v39);
  }
  PopThreadGuardedObject(v86);
  v11 = v82;
  v7 = v83;
LABEL_37:
  v48 = v84;
  OwnerTable = v84->OwnerTable;
  v90 = *(_QWORD *)(W32GetSessionState(v14) + 88);
  v91 = 0LL;
  v88 = 0LL;
  v89 = 0;
  v92 = 0;
  v93 = 0LL;
  v94 = 0LL;
  PushThreadGuardedObject(
    &v93,
    (__int64)&v88,
    (__int64)UnexpectedThreadTerminationHandler<DCOBJA>::OnUnexpectedThreadTerminationStatic);
  v50 = (DC *)HmgShareLockEx((__int64)OwnerTable, 1, 0);
  v88 = v50;
  if ( v50 )
  {
    *((_DWORD *)v50 + 2 * (*((_DWORD *)v50 + 10) & 1) + 254) = v38;
    *((_DWORD *)v88 + 2 * (*((_DWORD *)v88 + 10) & 1) + 255) = top;
    v51 = v88;
    v52 = *((_DWORD *)v88 + 10) & 1;
    v53 = v52 ? *((_DWORD *)v88 + 256) : *((_DWORD *)v88 + 254);
    *((_DWORD *)v88 + 298) = *((_DWORD *)v88 + 31) + v53;
    v54 = v52 ? *((_DWORD *)v51 + 257) : *((_DWORD *)v51 + 255);
    *((_DWORD *)v51 + 299) = *((_DWORD *)v51 + 32) + v54;
    *(__m128i *)((char *)v88 + 1032) = v11;
    v55 = v88;
    v56 = *((_DWORD *)v88 + 130);
    if ( (v56 & 1) != 0 && (v56 & 2) == 0 )
    {
      *((_DWORD *)v88 + 9) |= 0x10u;
      *((_DWORD *)v55 + 130) = v56 | 4;
    }
  }
  XDCOBJ::vAltUnlockNoNullSet(&v88);
  PopThreadGuardedObject(&v93);
  if ( v7 )
  {
    v58 = (__int64)v48->OwnerTable;
    v90 = *(_QWORD *)(W32GetSessionState(v57) + 88);
    v91 = 0LL;
    v88 = 0LL;
    v89 = 0;
    v92 = 0;
    v93 = 0LL;
    v94 = 0LL;
    PushThreadGuardedObject(
      &v93,
      (__int64)&v88,
      (__int64)UnexpectedThreadTerminationHandler<DCOBJA>::OnUnexpectedThreadTerminationStatic);
    v88 = (DC *)HmgShareLockEx(v58, 1, 0);
    if ( !v88 )
    {
      goto LABEL_59;
    }
    W32GetSessionState(v59);
    if ( !v88 )
    {
      goto LABEL_59;
    }
    v61 = *(_QWORD *)(W32GetSessionState(v60) + 88);
    v84 = (_ERESOURCE *)(*(_QWORD *)v61 + 1248LL);
    GreAcquireSemaphoreInternal(v84);
    GrepAcquireLockValidate<11>();
    DC::vReleaseRao(v88);
    if ( !a1 )
    {
      DC::vReleaseVis(v88);
      DC::bSetDefaultRegion(v88);
LABEL_58:
      SEMOBJ<11>::vUnlock(&v84, v64, v65);
LABEL_59:
      XDCOBJ::vAltUnlockNoNullSet(&v88);
      PopThreadGuardedObject(&v93);
      return;
    }
    GreSetRegionOwner((unsigned int)a1, 0);
    RGNOBJAPI::RGNOBJAPI((RGNOBJAPI *)&v85, (__int64)a1, 0, 0);
    if ( v85 )
    {
      if ( (unsigned int)GreGetObjectOwner(*(_QWORD *)v88, 1) != -2147483630
        && !GrepValidateVisRgn(v88, v85, (struct ERECTL *)&v95) )
      {
        RGNOBJ::vSet((RGNOBJ *)&v85, &v95);
      }
      v62 = v85;
      if ( !(unsigned int)RGNOBJAPI::bDeleteHandle((RGNOBJAPI *)&v85) )
      {
        goto LABEL_53;
      }
      v85 = 0LL;
    }
    else
    {
      v62 = *(REGION **)(v61 + 4160);
    }
    DC::vReleaseVis(v88);
    v63 = v88;
    CPushLock::AcquireLockExclusive((PULONG_PTR)v88 + 139);
    *((_QWORD *)v88 + 142) = v62;
    REGION::vStamp(v62);
    CPushLock::ReleaseLock((PULONG_PTR)v63 + 139);
LABEL_53:
    if ( !(_DWORD)v87 )
    {
      RGNOBJ::UpdateUserRgn((RGNOBJ *)&v85);
    }
    if ( v85 )
    {
      OBJECT::InterlockedDecrementExclusiveLockCount(v85);
    }
    PopThreadGuardedObject(v86);
    goto LABEL_58;
  }
}
