/*
 * XREFs of ?bCompute@DC@@QEAAHXZ
 * Callers:
 *     ?bLock@DEVLOCKOBJ@@QEAAHAEAVXDCOBJ@@H@Z
 * Callees:
 *     ??0RGNMEMOBJTMP@@QEAA@AEBVRustAutoHotpatchLockSH@@@Z
 *     ??1RGNMEMOBJTMP@@QEAA@XZ
 *     ?AllocateRegion@RGNMEMOBJ@@SAPEAVREGION@@AEBVRustAutoHotpatchLockSH@@K@Z
 *     ?bCopy@RGNOBJ@@QEAAHAEBVRustAutoHotpatchLockSH@@AEAV1@@Z
 *     ?bDpiScaledSurface@DC@@QEBAHXZ
 *     ?bOffset@RGNOBJ@@QEAAHAEBVRustAutoHotpatchLockSH@@PEBU_POINTL@@@Z
 *     ?get_sizeScan@REGION_CORE@@IEBAKXZ
 *     ?iCombine@RGNOBJ@@QEAAJAEBVRustAutoHotpatchLockSH@@AEAV1@1J@Z
 *     ?iComplexity@RGNOBJ@@QEBAJXZ
 *     ?ReleaseLock@CPushLock@@QEBAXXZ
 *     ?vDeleteREGION@REGION@@AEAAXAEBVRustAutoHotpatchLockSH@@@Z
 *     ?vDeleteRGNOBJ@RGNOBJ@@QEAAXAEBVRustAutoHotpatchLockSH@@@Z
 *     ?vInit@RGNMEMOBJ@@QEAAXXZ
 *     ?vPushThreadGuardedObject@RGNMEMOBJ@@QEAAXXZ
 *     ?vUpdate_VisRectFastOpt@DC@@QEAAXAEAUSESSION_GLOBALS@Base@Gre@@AEBVRustAutoHotpatchLockSH@@PEAVREGION@@@Z
 *     ?vUpdateScaledRegions@DC@@QEAAXAEBVRustAutoHotpatchLockSH@@@Z
 *     ?W32AcquirePushLockSharedEx@@YAXPEAVW32_PUSH_LOCK@@K@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     RGNCOREOBJ::iCombine_RGNOBJ__RGNOBJ::iCombine_::_2_::_lambda_1____0
 *     RIMLockShared
 */

_BOOL8 __fastcall DC::bCompute(DC *this)
{
  unsigned __int64 *v1; // r13
  unsigned __int64 *v3; // rdi
  BOOL v4; // r15d
  __int64 v5; // r8
  __int64 v6; // r9
  __int128 *v7; // r12
  struct REGION *v8; // rbx
  int v9; // ecx
  struct REGION *v10; // rax
  __int64 v11; // r9
  __int64 v12; // rcx
  struct REGION *v13; // rdx
  __int64 v14; // r8
  REGION *v15; // rcx
  struct REGION *v16; // rbx
  __int64 v17; // rdx
  __int64 v18; // rcx
  __int64 v19; // r8
  __int64 v20; // r9
  __int64 SessionState; // rax
  BOOL v23; // eax
  _BOOL8 v24; // rcx
  __int64 v25; // rax
  int v26; // r13d
  __int64 v27; // rdx
  __int64 v28; // rcx
  REGION *v29; // rbx
  REGION_CORE *v30; // rbx
  bool v31; // al
  _QWORD *v32; // r8
  __int64 v33; // r9
  REGION *v34; // rcx
  REGION *v35; // rbx
  __int64 v36; // rcx
  int v37; // eax
  __int64 v38; // rdx
  __int64 v39; // rcx
  __int64 v40; // r8
  __int64 v41; // r9
  _QWORD *v42; // r8
  REGION *v43; // rcx
  __int128 v44; // xmm0
  __int128 v45; // xmm0
  __int128 v46; // xmm0
  struct REGION *v47; // [rsp+38h] [rbp-39h] BYREF
  unsigned __int64 *v48; // [rsp+40h] [rbp-31h] BYREF
  REGION *v49; // [rsp+48h] [rbp-29h] BYREF
  struct REGION *v50; // [rsp+50h] [rbp-21h] BYREF
  struct REGION *v51; // [rsp+58h] [rbp-19h] BYREF
  struct REGION *Region; // [rsp+60h] [rbp-11h] BYREF
  __int64 v53; // [rsp+68h] [rbp-9h] BYREF
  struct REGION *v54; // [rsp+70h] [rbp-1h] BYREF
  struct REGION *v55; // [rsp+78h] [rbp+7h] BYREF
  __int64 v56; // [rsp+80h] [rbp+Fh] BYREF
  struct REGION *v57; // [rsp+88h] [rbp+17h]
  __int128 v58; // [rsp+90h] [rbp+1Fh]

  v1 = (unsigned __int64 *)((char *)this + 1112);
  RIMLockShared((PULONG_PTR)this + 139);
  v3 = qword_1402AEA78 + 1;
  v4 = 0;
  v48 = qword_1402AEA78 + 1;
  W32AcquirePushLockSharedEx(qword_1402AEA78 + 1, 2u);
  v7 = (__int128 *)((char *)this + 1000);
  *((_DWORD *)this + 250) = 0x7FFFFFFF;
  *((_DWORD *)this + 251) = 0x7FFFFFFF;
  *((_DWORD *)this + 252) = 0x80000000;
  *((_DWORD *)this + 253) = 0x80000000;
  if ( !*((_QWORD *)this + 142) )
  {
LABEL_18:
    ExReleasePushLockSharedEx(v3, 2u);
    KeLeaveCriticalRegion();
    CPushLock::ReleaseLock(v1);
    return v4;
  }
  v8 = (struct REGION *)*((_QWORD *)this + 143);
  v4 = 1;
  v53 = *((_QWORD *)this + 142);
  v9 = 0;
  v50 = v8;
  v10 = v8;
  if ( !v8 )
  {
    Region = RGNMEMOBJ::AllocateRegion((const struct RustAutoHotpatchLockSH *)&v48, 112LL, v5, v6);
    v8 = Region;
    if ( !Region )
    {
      goto LABEL_19;
    }
    RGNMEMOBJ::vInit((RGNMEMOBJ *)&Region);
    v9 = 1;
    v50 = v8;
    v10 = v8;
  }
  if ( v10 )
  {
    if ( !v9 && (*((_DWORD *)this + 9) & 0x10) == 0 )
    {
      if ( (unsigned int)DC::bDpiScaledSurface(this) && !*((_QWORD *)this + 145) )
      {
        *((_DWORD *)this + 130) |= 0x10u;
      }
      goto LABEL_9;
    }
    if ( (unsigned int)RGNOBJ::bCopy((RGNOBJ *)&v50, (const struct RustAutoHotpatchLockSH *)&v48, (struct RGNOBJ *)&v53) )
    {
      if ( (unsigned int)DC::bDpiScaledSurface(this) )
      {
        *((_DWORD *)this + 130) |= 0x10u;
      }
      v8 = v50;
      *((_QWORD *)this + 143) = v50;
LABEL_9:
      v12 = *((_QWORD *)this + 20);
      v13 = (struct REGION *)*((_QWORD *)this + 21);
      v14 = *((_QWORD *)this + 141);
      if ( !(v14 | (unsigned __int64)v13 | v12) )
      {
        v15 = (REGION *)*((_QWORD *)this + 144);
        if ( v15 )
        {
          REGION::vDeleteREGION(v15, (const struct RustAutoHotpatchLockSH *)&v48, v14, v11);
          *((_QWORD *)this + 144) = 0LL;
        }
        if ( qword_1402AEA78 )
        {
          (*(void (__fastcall **)(unsigned __int64, char *))(*qword_1402AEA78 + 80LL))(
            ((unsigned __int64)v8 + 24) & -(__int64)(v8 != 0LL),
            (char *)this + 1000);
        }
        else
        {
          if ( (unsigned int)REGION_CORE::get_sizeScan((struct REGION *)((char *)v8 + 24)) > 0x38 )
          {
            v44 = xmmword_14026ABA8;
          }
          else
          {
            v44 = *(_OWORD *)((char *)v8 + 52);
          }
          *v7 = v44;
        }
        *((_DWORD *)this + 9) &= ~0x10u;
        goto LABEL_15;
      }
      v57 = (struct REGION *)*((_QWORD *)this + 20);
      v23 = v12 != 0;
      v24 = v12 != 0;
      v58 = 0LL;
      v25 = (unsigned int)(v23 + 1);
      *(&v57 + v24) = v13;
      if ( !v13 )
      {
        v25 = v24;
      }
      v26 = v25 + 1;
      *(&v57 + v25) = (struct REGION *)v14;
      if ( !v14 )
      {
        v26 = v25;
      }
      v49 = (REGION *)*((_QWORD *)this + 144);
      if ( !v49 )
      {
        v54 = RGNMEMOBJ::AllocateRegion((const struct RustAutoHotpatchLockSH *)&v48, 112LL, v14, v11);
        v35 = v54;
        if ( v54 )
        {
          RGNMEMOBJ::vInit((RGNMEMOBJ *)&v54);
          v49 = v35;
        }
      }
      if ( !v49 )
      {
        goto LABEL_31;
      }
      if ( v26 == 1 )
      {
        v47 = v57;
        v4 = RGNOBJ::bCopy((RGNOBJ *)&v49, (const struct RustAutoHotpatchLockSH *)&v48, (struct RGNOBJ *)&v47) != 0;
      }
      else if ( v26 == 2 )
      {
        v51 = v57;
        v47 = (struct REGION *)v58;
        if ( !(unsigned int)RGNOBJ::iCombine(
                              (RGNOBJ *)&v49,
                              (const struct RustAutoHotpatchLockSH *)&v48,
                              (struct RGNOBJ *)&v51,
                              (struct RGNOBJ *)&v47,
                              1u) )
        {
          v4 = 0;
        }
      }
      else
      {
        RGNMEMOBJTMP::RGNMEMOBJTMP((RGNMEMOBJTMP *)&v47, (const struct RustAutoHotpatchLockSH *)&v48, v14, v11);
        v55 = v57;
        v56 = *((_QWORD *)&v58 + 1);
        v51 = (struct REGION *)v58;
        if ( !v47
          || !(unsigned int)RGNOBJ::iCombine(
                              (RGNOBJ *)&v47,
                              (const struct RustAutoHotpatchLockSH *)&v48,
                              (struct RGNOBJ *)&v55,
                              (struct RGNOBJ *)&v51,
                              1u)
          || !(unsigned int)RGNOBJ::iCombine(
                              (RGNOBJ *)&v49,
                              (const struct RustAutoHotpatchLockSH *)&v48,
                              (struct RGNOBJ *)&v47,
                              (struct RGNOBJ *)&v56,
                              1u) )
        {
          v4 = 0;
        }
        RGNMEMOBJTMP::~RGNMEMOBJTMP((ULONG_PTR *)&v47);
      }
      if ( !v4 )
      {
        goto LABEL_32;
      }
      v29 = v49;
      *((_DWORD *)v29 + 18) = _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(W32GetSessionState(
                                                                                              v28,
                                                                                              v27,
                                                                                              v14,
                                                                                              v11)
                                                                                          + 88)
                                                                              + 4144LL));
      if ( !(unsigned int)RGNOBJ::bOffset(
                            (RGNOBJ *)&v49,
                            (const struct RustAutoHotpatchLockSH *)&v48,
                            (const struct _POINTL *)this + 129) )
      {
        v3 = v48;
LABEL_31:
        v4 = 0;
        goto LABEL_32;
      }
      v30 = (REGION_CORE *)(((unsigned __int64)v50 + 24) & -(__int64)(v50 != 0LL));
      if ( qword_1402AEA78 )
      {
        v31 = (*(unsigned int (__fastcall **)(REGION_CORE *))(*qword_1402AEA78 + 64LL))(v30) != 0;
      }
      else
      {
        v31 = (unsigned int)REGION_CORE::get_sizeScan(v30) == 56;
      }
      if ( v31 )
      {
        v34 = v49;
        v32 = qword_1402AEA78;
        if ( qword_1402AEA78 )
        {
          if ( (*(unsigned int (__fastcall **)(REGION_CORE *, _QWORD))(*qword_1402AEA78 + 56LL))(
                 v30,
                 ((unsigned __int64)v49 + 24) & ((unsigned __int128)-(__int128)(unsigned __int64)v49 >> 64)) )
          {
            v34 = v49;
            v32 = qword_1402AEA78;
LABEL_40:
            *((_QWORD *)this + 144) = v34;
            if ( v32 )
            {
              (*(void (__fastcall **)(unsigned __int64, char *))(*v32 + 80LL))(
                ((unsigned __int64)v34 + 24) & -(__int64)(v34 != 0LL),
                (char *)this + 1000);
            }
            else
            {
              if ( (unsigned int)REGION_CORE::get_sizeScan((REGION *)((char *)v34 + 24)) > 0x38 )
              {
                v45 = xmmword_14026ABA8;
              }
              else
              {
                v45 = *(_OWORD *)((char *)v49 + 52);
              }
              *v7 = v45;
            }
            *((_DWORD *)this + 9) &= ~0x10u;
            goto LABEL_57;
          }
        }
        else if ( *((_DWORD *)v30 + 7) <= *(_DWORD *)((((unsigned __int64)v49 + 24) & ((unsigned __int128)-(__int128)(unsigned __int64)v49 >> 64))
                                                    + 0x1C)
               && *((_DWORD *)v30 + 9) >= *(_DWORD *)((((unsigned __int64)v49 + 24) & ((unsigned __int128)-(__int128)(unsigned __int64)v49 >> 64))
                                                    + 0x24)
               && *((_DWORD *)v30 + 8) <= *(_DWORD *)((((unsigned __int64)v49 + 24) & ((unsigned __int128)-(__int128)(unsigned __int64)v49 >> 64))
                                                    + 0x20)
               && *((_DWORD *)v30 + 10) >= *(_DWORD *)((((unsigned __int64)v49 + 24) & ((unsigned __int128)-(__int128)(unsigned __int64)v49 >> 64))
                                                     + 0x28) )
        {
          goto LABEL_40;
        }
      }
      v47 = RGNMEMOBJ::AllocateRegion((const struct RustAutoHotpatchLockSH *)&v48, 112LL, (__int64)v32, v33);
      if ( v47 )
      {
        RGNMEMOBJ::vInit((RGNMEMOBJ *)&v47);
      }
      RGNMEMOBJ::vPushThreadGuardedObject((RGNMEMOBJ *)&v47);
      if ( v47
        && ((v36 = *(_QWORD *)(W32GetSessionState(v39, v38, v40, v41) + 88), v47 == *(struct REGION **)(v36 + 4160))
          ? (v37 = RGNOBJ::iComplexity((RGNOBJ *)&v47))
          : (v37 = RGNCOREOBJ::iCombine_RGNOBJ__RGNOBJ::iCombine_::_2_::_lambda_1____0(
                     v36,
                     (const struct REGION_CORE *)&v47,
                     (RGNOBJ *)&v50,
                     (const struct REGION_CORE *)&v49,
                     1u,
                     (RGNOBJ *)&v47)),
            v37
         && (unsigned int)RGNOBJ::bCopy(
                            (RGNOBJ *)&v49,
                            (const struct RustAutoHotpatchLockSH *)&v48,
                            (struct RGNOBJ *)&v47)) )
      {
        v42 = qword_1402AEA78;
        v43 = v49;
        *((_QWORD *)this + 144) = v49;
        if ( v42 )
        {
          (*(void (__fastcall **)(unsigned __int64, char *))(*v42 + 80LL))(
            ((unsigned __int64)v43 + 24) & -(__int64)(v43 != 0LL),
            (char *)this + 1000);
        }
        else
        {
          if ( (unsigned int)REGION_CORE::get_sizeScan((REGION *)((char *)v43 + 24)) > 0x38 )
          {
            v46 = xmmword_14026ABA8;
          }
          else
          {
            v46 = *(_OWORD *)((char *)v49 + 52);
          }
          *v7 = v46;
        }
        *((_DWORD *)this + 9) &= ~0x10u;
      }
      else
      {
        v4 = 0;
      }
      RGNMEMOBJTMP::~RGNMEMOBJTMP((ULONG_PTR *)&v47);
LABEL_57:
      v3 = v48;
      if ( v4 )
      {
LABEL_58:
        v1 = (unsigned __int64 *)((char *)this + 1112);
LABEL_15:
        if ( (unsigned int)DC::bDpiScaledSurface(this) )
        {
          *((_DWORD *)this + 130) |= 8u;
        }
        DC::vUpdateScaledRegions(this, (const struct RustAutoHotpatchLockSH *)&v48);
        v16 = (struct REGION *)*((_QWORD *)this + 143);
        SessionState = W32GetSessionState(v18, v17, v19, v20);
        DC::vUpdate_VisRectFastOpt(
          this,
          *(GdiHandleManager ***)(SessionState + 88),
          (const struct RustAutoHotpatchLockSH *)&v48,
          v16);
        goto LABEL_18;
      }
LABEL_32:
      *((_QWORD *)this + 144) = 0LL;
      if ( v49 )
      {
        RGNOBJ::vDeleteRGNOBJ(&v49, (const struct RustAutoHotpatchLockSH *)&v48, v14, v11);
      }
      goto LABEL_58;
    }
  }
LABEL_19:
  ExReleasePushLockSharedEx(v3, 2u);
  KeLeaveCriticalRegion();
  CPushLock::ReleaseLock(v1);
  return 0LL;
}
