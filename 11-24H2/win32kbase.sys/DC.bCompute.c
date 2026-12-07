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
  __int128 *v5; // r12
  struct REGION *v6; // rbx
  int v7; // ecx
  struct REGION *v8; // rax
  __int64 v9; // rcx
  struct REGION *v10; // rdx
  struct REGION *v11; // r8
  REGION *v12; // rcx
  struct REGION *v13; // rbx
  __int64 v14; // rcx
  __int64 SessionState; // rax
  BOOL v17; // eax
  _BOOL8 v18; // rcx
  __int64 v19; // rax
  int v20; // r13d
  __int64 v21; // rcx
  REGION *v22; // rbx
  REGION_CORE *v23; // rbx
  bool v24; // al
  REGION *v25; // rcx
  _QWORD *v26; // r8
  REGION *v27; // rbx
  __int64 v28; // rcx
  int v29; // eax
  __int64 v30; // rcx
  _QWORD *v31; // r8
  REGION *v32; // rcx
  __int128 v33; // xmm0
  __int128 v34; // xmm0
  __int128 v35; // xmm0
  struct REGION *v36; // [rsp+38h] [rbp-39h] BYREF
  unsigned __int64 *v37; // [rsp+40h] [rbp-31h] BYREF
  REGION *v38; // [rsp+48h] [rbp-29h] BYREF
  struct REGION *v39; // [rsp+50h] [rbp-21h] BYREF
  struct REGION *v40; // [rsp+58h] [rbp-19h] BYREF
  struct REGION *Region; // [rsp+60h] [rbp-11h] BYREF
  __int64 v42; // [rsp+68h] [rbp-9h] BYREF
  struct REGION *v43; // [rsp+70h] [rbp-1h] BYREF
  struct REGION *v44; // [rsp+78h] [rbp+7h] BYREF
  __int64 v45; // [rsp+80h] [rbp+Fh] BYREF
  struct REGION *v46; // [rsp+88h] [rbp+17h]
  __int128 v47; // [rsp+90h] [rbp+1Fh]

  v1 = (unsigned __int64 *)((char *)this + 1112);
  RIMLockShared((PULONG_PTR)this + 139);
  v3 = qword_1402ADA58 + 1;
  v4 = 0;
  v37 = qword_1402ADA58 + 1;
  W32AcquirePushLockSharedEx(qword_1402ADA58 + 1, 2u);
  v5 = (__int128 *)((char *)this + 1000);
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
  v6 = (struct REGION *)*((_QWORD *)this + 143);
  v4 = 1;
  v42 = *((_QWORD *)this + 142);
  v7 = 0;
  v39 = v6;
  v8 = v6;
  if ( !v6 )
  {
    Region = RGNMEMOBJ::AllocateRegion((const struct RustAutoHotpatchLockSH *)&v37, 0x70uLL);
    v6 = Region;
    if ( !Region )
    {
      goto LABEL_19;
    }
    RGNMEMOBJ::vInit((RGNMEMOBJ *)&Region);
    v7 = 1;
    v39 = v6;
    v8 = v6;
  }
  if ( v8 )
  {
    if ( !v7 && (*((_DWORD *)this + 9) & 0x10) == 0 )
    {
      if ( (unsigned int)DC::bDpiScaledSurface(this) && !*((_QWORD *)this + 145) )
      {
        *((_DWORD *)this + 130) |= 0x10u;
      }
      goto LABEL_9;
    }
    if ( (unsigned int)RGNOBJ::bCopy((RGNOBJ *)&v39, (const struct RustAutoHotpatchLockSH *)&v37, (struct RGNOBJ *)&v42) )
    {
      if ( (unsigned int)DC::bDpiScaledSurface(this) )
      {
        *((_DWORD *)this + 130) |= 0x10u;
      }
      v6 = v39;
      *((_QWORD *)this + 143) = v39;
LABEL_9:
      v9 = *((_QWORD *)this + 20);
      v10 = (struct REGION *)*((_QWORD *)this + 21);
      v11 = (struct REGION *)*((_QWORD *)this + 141);
      if ( !((unsigned __int64)v11 | (unsigned __int64)v10 | v9) )
      {
        v12 = (REGION *)*((_QWORD *)this + 144);
        if ( v12 )
        {
          REGION::vDeleteREGION(v12, (const struct RustAutoHotpatchLockSH *)&v37);
          *((_QWORD *)this + 144) = 0LL;
        }
        if ( qword_1402ADA58 )
        {
          (*(void (__fastcall **)(unsigned __int64, char *))(*qword_1402ADA58 + 80LL))(
            ((unsigned __int64)v6 + 24) & -(__int64)(v6 != 0LL),
            (char *)this + 1000);
        }
        else
        {
          if ( (unsigned int)REGION_CORE::get_sizeScan((struct REGION *)((char *)v6 + 24)) > 0x38 )
          {
            v33 = xmmword_140269B58;
          }
          else
          {
            v33 = *(_OWORD *)((char *)v6 + 52);
          }
          *v5 = v33;
        }
        *((_DWORD *)this + 9) &= ~0x10u;
        goto LABEL_15;
      }
      v46 = (struct REGION *)*((_QWORD *)this + 20);
      v17 = v9 != 0;
      v18 = v9 != 0;
      v47 = 0LL;
      v19 = (unsigned int)(v17 + 1);
      *(&v46 + v18) = v10;
      if ( !v10 )
      {
        v19 = v18;
      }
      v20 = v19 + 1;
      *(&v46 + v19) = v11;
      if ( !v11 )
      {
        v20 = v19;
      }
      v38 = (REGION *)*((_QWORD *)this + 144);
      if ( !v38 )
      {
        v43 = RGNMEMOBJ::AllocateRegion((const struct RustAutoHotpatchLockSH *)&v37, 0x70uLL);
        v27 = v43;
        if ( v43 )
        {
          RGNMEMOBJ::vInit((RGNMEMOBJ *)&v43);
          v38 = v27;
        }
      }
      if ( !v38 )
      {
        goto LABEL_31;
      }
      if ( v20 == 1 )
      {
        v36 = v46;
        v4 = RGNOBJ::bCopy((RGNOBJ *)&v38, (const struct RustAutoHotpatchLockSH *)&v37, (struct RGNOBJ *)&v36) != 0;
      }
      else if ( v20 == 2 )
      {
        v40 = v46;
        v36 = (struct REGION *)v47;
        if ( !(unsigned int)RGNOBJ::iCombine(
                              (RGNOBJ *)&v38,
                              (const struct RustAutoHotpatchLockSH *)&v37,
                              (struct RGNOBJ *)&v40,
                              (struct RGNOBJ *)&v36,
                              1u) )
        {
          v4 = 0;
        }
      }
      else
      {
        RGNMEMOBJTMP::RGNMEMOBJTMP((RGNMEMOBJTMP *)&v36, (const struct RustAutoHotpatchLockSH *)&v37);
        v44 = v46;
        v45 = *((_QWORD *)&v47 + 1);
        v40 = (struct REGION *)v47;
        if ( !v36
          || !(unsigned int)RGNOBJ::iCombine(
                              (RGNOBJ *)&v36,
                              (const struct RustAutoHotpatchLockSH *)&v37,
                              (struct RGNOBJ *)&v44,
                              (struct RGNOBJ *)&v40,
                              1u)
          || !(unsigned int)RGNOBJ::iCombine(
                              (RGNOBJ *)&v38,
                              (const struct RustAutoHotpatchLockSH *)&v37,
                              (struct RGNOBJ *)&v36,
                              (struct RGNOBJ *)&v45,
                              1u) )
        {
          v4 = 0;
        }
        RGNMEMOBJTMP::~RGNMEMOBJTMP((ULONG_PTR *)&v36);
      }
      if ( !v4 )
      {
        goto LABEL_32;
      }
      v22 = v38;
      *((_DWORD *)v22 + 18) = _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(W32GetSessionState(v21) + 88)
                                                                              + 4144LL));
      if ( !(unsigned int)RGNOBJ::bOffset(
                            (RGNOBJ *)&v38,
                            (const struct RustAutoHotpatchLockSH *)&v37,
                            (const struct _POINTL *)this + 129) )
      {
        v3 = v37;
LABEL_31:
        v4 = 0;
        goto LABEL_32;
      }
      v23 = (REGION_CORE *)(((unsigned __int64)v39 + 24) & -(__int64)(v39 != 0LL));
      if ( qword_1402ADA58 )
      {
        v24 = (*(unsigned int (__fastcall **)(REGION_CORE *))(*qword_1402ADA58 + 64LL))(v23) != 0;
      }
      else
      {
        v24 = (unsigned int)REGION_CORE::get_sizeScan(v23) == 56;
      }
      if ( v24 )
      {
        v25 = v38;
        v26 = qword_1402ADA58;
        if ( qword_1402ADA58 )
        {
          if ( (*(unsigned int (__fastcall **)(REGION_CORE *, _QWORD))(*qword_1402ADA58 + 56LL))(
                 v23,
                 ((unsigned __int64)v38 + 24) & ((unsigned __int128)-(__int128)(unsigned __int64)v38 >> 64)) )
          {
            v25 = v38;
            v26 = qword_1402ADA58;
LABEL_40:
            *((_QWORD *)this + 144) = v25;
            if ( v26 )
            {
              (*(void (__fastcall **)(unsigned __int64, char *))(*v26 + 80LL))(
                ((unsigned __int64)v25 + 24) & -(__int64)(v25 != 0LL),
                (char *)this + 1000);
            }
            else
            {
              if ( (unsigned int)REGION_CORE::get_sizeScan((REGION *)((char *)v25 + 24)) > 0x38 )
              {
                v34 = xmmword_140269B58;
              }
              else
              {
                v34 = *(_OWORD *)((char *)v38 + 52);
              }
              *v5 = v34;
            }
            *((_DWORD *)this + 9) &= ~0x10u;
            goto LABEL_57;
          }
        }
        else if ( *((_DWORD *)v23 + 7) <= *(_DWORD *)((((unsigned __int64)v38 + 24) & ((unsigned __int128)-(__int128)(unsigned __int64)v38 >> 64))
                                                    + 0x1C)
               && *((_DWORD *)v23 + 9) >= *(_DWORD *)((((unsigned __int64)v38 + 24) & ((unsigned __int128)-(__int128)(unsigned __int64)v38 >> 64))
                                                    + 0x24)
               && *((_DWORD *)v23 + 8) <= *(_DWORD *)((((unsigned __int64)v38 + 24) & ((unsigned __int128)-(__int128)(unsigned __int64)v38 >> 64))
                                                    + 0x20)
               && *((_DWORD *)v23 + 10) >= *(_DWORD *)((((unsigned __int64)v38 + 24) & ((unsigned __int128)-(__int128)(unsigned __int64)v38 >> 64))
                                                     + 0x28) )
        {
          goto LABEL_40;
        }
      }
      v36 = RGNMEMOBJ::AllocateRegion((const struct RustAutoHotpatchLockSH *)&v37, 0x70uLL);
      if ( v36 )
      {
        RGNMEMOBJ::vInit((RGNMEMOBJ *)&v36);
      }
      RGNMEMOBJ::vPushThreadGuardedObject((RGNMEMOBJ *)&v36);
      if ( v36
        && ((v28 = *(_QWORD *)(W32GetSessionState(v30) + 88), v36 == *(struct REGION **)(v28 + 4160))
          ? (v29 = RGNOBJ::iComplexity((RGNOBJ *)&v36))
          : (v29 = RGNCOREOBJ::iCombine_RGNOBJ__RGNOBJ::iCombine_::_2_::_lambda_1____0(
                     v28,
                     (const struct REGION_CORE *)&v36,
                     (RGNOBJ *)&v39,
                     (const struct REGION_CORE *)&v38,
                     1u,
                     (RGNOBJ *)&v36)),
            v29
         && (unsigned int)RGNOBJ::bCopy(
                            (RGNOBJ *)&v38,
                            (const struct RustAutoHotpatchLockSH *)&v37,
                            (struct RGNOBJ *)&v36)) )
      {
        v31 = qword_1402ADA58;
        v32 = v38;
        *((_QWORD *)this + 144) = v38;
        if ( v31 )
        {
          (*(void (__fastcall **)(unsigned __int64, char *))(*v31 + 80LL))(
            ((unsigned __int64)v32 + 24) & -(__int64)(v32 != 0LL),
            (char *)this + 1000);
        }
        else
        {
          if ( (unsigned int)REGION_CORE::get_sizeScan((REGION *)((char *)v32 + 24)) > 0x38 )
          {
            v35 = xmmword_140269B58;
          }
          else
          {
            v35 = *(_OWORD *)((char *)v38 + 52);
          }
          *v5 = v35;
        }
        *((_DWORD *)this + 9) &= ~0x10u;
      }
      else
      {
        v4 = 0;
      }
      RGNMEMOBJTMP::~RGNMEMOBJTMP((ULONG_PTR *)&v36);
LABEL_57:
      v3 = v37;
      if ( v4 )
      {
LABEL_58:
        v1 = (unsigned __int64 *)((char *)this + 1112);
LABEL_15:
        if ( (unsigned int)DC::bDpiScaledSurface(this) )
        {
          *((_DWORD *)this + 130) |= 8u;
        }
        DC::vUpdateScaledRegions(this, (const struct RustAutoHotpatchLockSH *)&v37);
        v13 = (struct REGION *)*((_QWORD *)this + 143);
        SessionState = W32GetSessionState(v14);
        DC::vUpdate_VisRectFastOpt(
          this,
          *(GdiHandleManager ***)(SessionState + 88),
          (const struct RustAutoHotpatchLockSH *)&v37,
          v13);
        goto LABEL_18;
      }
LABEL_32:
      *((_QWORD *)this + 144) = 0LL;
      if ( v38 )
      {
        RGNOBJ::vDeleteRGNOBJ(&v38, (const struct RustAutoHotpatchLockSH *)&v37);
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
