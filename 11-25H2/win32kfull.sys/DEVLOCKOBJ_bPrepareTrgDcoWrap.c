/*
 * XREFs of DEVLOCKOBJ_bPrepareTrgDcoWrap
 * Callers:
 *     <none>
 * Callees:
 *     ?bHookBmpDrv@@YAHAEAVXDCOBJ@@@Z
 *     ?bHookRedir@@YAHAEAVXDCOBJ@@@Z
 *     ?InterlockedDecrementExclusiveLockCount@OBJECT@@QEAAXXZ
 *     ?pSurface@DC@@QEAAXPEAVSURFACE@@@Z
 *     ?vClearRenderState@DEVLOCKOBJ@@QEAAXXZ
 *     ?vMarkTransformDirty@DC@@QEAAXXZ
 */

__int64 __fastcall DEVLOCKOBJ_bPrepareTrgDcoWrap(DEVLOCKOBJ *this, __int64 *a2)
{
  unsigned int v4; // r15d
  __int64 v6; // rdx
  __int64 v7; // rbx
  __int64 v8; // rax
  __int64 v9; // rax
  __int64 UserAttr; // rax
  __int64 v11; // rdx
  int v12; // ecx
  __int64 v13; // rbx
  __int64 v14; // rbx
  __int64 v15; // rdx
  unsigned int v16; // edi
  __int64 v17; // rax
  __int64 v18; // rax
  __int64 *v19; // rdx
  __int64 v20; // r8
  __int64 v21; // rcx
  __int64 v22; // rdi
  DC *v23; // rcx
  __int64 v24; // rax
  int v25; // esi
  int v26; // [rsp+48h] [rbp+10h] BYREF

  v4 = 1;
  if ( !a2 )
  {
    goto LABEL_2;
  }
  v6 = *a2;
  if ( (*(_DWORD *)(v6 + 36) & 0x200) == 0 )
  {
    goto LABEL_2;
  }
  v7 = *(_QWORD *)(v6 + 48);
  v8 = HmgLockEx2(*((_QWORD *)this + 6), *(_QWORD *)v6, 1LL, *((unsigned int *)this + 16));
  *((_QWORD *)this + 4) = v8;
  if ( v8 )
  {
    if ( (*((_DWORD *)this + 16) & 2) != 0 )
    {
      if ( (*(_DWORD *)(*(_QWORD *)(v8 + 48) + 40LL) & 0x8000) == 0
        || (v25 = *(_DWORD *)(v8 + 2112), v25 != ((unsigned int)PsGetCurrentProcessId() & 0xFFFFFFFC)) )
      {
        OBJECT::InterlockedDecrementExclusiveLockCount(*((OBJECT **)this + 4));
        *((_QWORD *)this + 4) = 0LL;
      }
    }
    else if ( *(_DWORD *)(v8 + 2112) )
    {
      *(_DWORD *)(v8 + 2112) = 0;
    }
  }
  else if ( (unsigned int)GrepGetCurrentProcessBehaviorRestriction() != 1 )
  {
    GrepAuditBehaviorRestrictionViolations(1LL);
  }
  v9 = *((_QWORD *)this + 4);
  if ( v9 )
  {
    if ( (*(_DWORD *)(v9 + 44) & 2) == 0 )
    {
      if ( (*((_DWORD *)this + 16) & 2) == 0 )
      {
        UserAttr = XDCOBJ::GetUserAttr((__int64)this + 32);
        if ( UserAttr )
        {
          if ( !(unsigned int)DC::SaveAttributes(*((_QWORD *)this + 4), UserAttr) )
          {
            OBJECT::InterlockedDecrementExclusiveLockCount(*((OBJECT **)this + 4));
            *((_QWORD *)this + 4) = 0LL;
            goto LABEL_15;
          }
        }
      }
      *(_DWORD *)(*((_QWORD *)this + 4) + 44LL) |= 2u;
      *((_DWORD *)this + 10) = 1;
    }
    v23 = (DC *)*((_QWORD *)this + 4);
    if ( (*((_DWORD *)v23 + 130) & 4) != 0 )
    {
      DC::vMarkTransformDirty(v23);
    }
  }
LABEL_15:
  v11 = *(_QWORD *)(v7 + 1408);
  if ( !*((_QWORD *)this + 4) || !*((_BYTE *)this + 105) )
  {
    goto LABEL_41;
  }
  v12 = *(_DWORD *)(*a2 + 36);
  if ( (v12 & 1) != 0 && (v12 & 0x4000) == 0 && v11 && !*((_QWORD *)this + 14) )
  {
    *(_DWORD *)(*((_QWORD *)this + 4) + 36LL) |= 0x4000u;
    DC::pSurface(*((DC **)this + 4), (struct SURFACE *)(v11 - 24));
    *((_DWORD *)this + 6) |= 0x10u;
  }
  if ( (*((_DWORD *)this + 6) & 0x1000) == 0 )
  {
    return v4;
  }
  v13 = *((_QWORD *)this + 4);
  if ( !v13 )
  {
    return v4;
  }
  if ( !*((_BYTE *)this + 105) )
  {
    return v4;
  }
  v14 = *(_QWORD *)(v13 + 496);
  if ( !v14 )
  {
    return v4;
  }
  v16 = SURFACE::Map(v14);
  if ( v16 > 1 )
  {
    if ( v16 != 2 )
    {
      return v4;
    }
    DEVLOCKOBJ::vClearRenderState(this);
    v24 = *((_QWORD *)this + 4);
    if ( v24 && *((_BYTE *)this + 104) )
    {
      *(_DWORD *)(v24 + 40) &= ~2u;
      *((_BYTE *)this + 104) = 0;
    }
    v17 = *((_QWORD *)this + 4);
    if ( v17 )
    {
      if ( *((_DWORD *)this + 10) && (*(_DWORD *)(v17 + 44) & 2) != 0 )
      {
        if ( (*((_DWORD *)this + 16) & 2) == 0 )
        {
          v18 = XDCOBJ::GetUserAttr((__int64)this + 32);
          if ( v18 )
          {
            DC::RestoreAttributes(*((_QWORD *)this + 4), v18);
          }
        }
        *(_DWORD *)(*((_QWORD *)this + 4) + 44LL) &= ~2u;
        *((_DWORD *)this + 10) = 0;
      }
      v19 = (__int64 *)*((_QWORD *)this + 4);
      v20 = *((unsigned int *)this + 16);
      v21 = *((_QWORD *)this + 6);
      v26 = 0;
      v22 = *v19;
      HmgDecrementExclusiveReferenceCountExFastOpt(v21, (__int64)v19, v20, (__int64)&v26);
      if ( v26 )
      {
        GrepDeleteDC(v22, 0x2000000LL);
        v4 = 0;
        goto LABEL_2;
      }
    }
LABEL_41:
    v4 = 0;
LABEL_2:
    *((_QWORD *)this + 4) = 0LL;
    return v4;
  }
  if ( (*(_DWORD *)(v14 + 112) & 0x800) != 0
    && *(_QWORD *)(v14 + 248)
    && (unsigned int)bHookRedir((DEVLOCKOBJ *)((char *)this + 32), v15) )
  {
    *((_DWORD *)this + 6) |= 0x400u;
  }
  if ( (*(_DWORD *)(v14 + 112) & 0x10) != 0 )
  {
    if ( (unsigned int)bHookBmpDrv((DEVLOCKOBJ *)((char *)this + 32), v15) )
    {
      *((_DWORD *)this + 6) |= 0x2000u;
    }
  }
  if ( v16 != 1 )
  {
    return v4;
  }
  *((_DWORD *)this + 6) |= 0x40u;
  return 1LL;
}
