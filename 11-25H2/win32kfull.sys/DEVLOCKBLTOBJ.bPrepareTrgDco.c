/*
 * XREFs of ?bPrepareTrgDco@DEVLOCKBLTOBJ@@QEAAHPEAVXDCOBJ@@H@Z
 * Callers:
 *     ?bLock@DEVLOCKBLTOBJ@@QEAAHAEAVXDCOBJ@@0@Z
 *     ?bLock@DEVLOCKBLTOBJ@@QEAAHAEAVXDCOBJ@@@Z
 * Callees:
 *     ??$GrepReleaseLockValidate@$02@@YAXXZ
 *     ??0?$SEMOBJSHARED@$02@@QEAA@XZ
 *     ?bHookBmpDrv@@YAHAEAVXDCOBJ@@@Z
 *     ?bHookRedir@@YAHAEAVXDCOBJ@@@Z
 *     ?bUnMapSrcSurfaceView@DEVLOCKBLTOBJ@@QEAAHXZ
 *     ?bValid@DLODCOBJ@@QEAA_NXZ
 *     ?InterlockedDecrementExclusiveLockCount@OBJECT@@QEAAXXZ
 *     ?pSurface@DC@@QEAAXPEAVSURFACE@@@Z
 *     ?vClearRendering@DC@@QEAAXXZ
 *     ?vMarkTransformDirty@DC@@QEAAXXZ
 */

__int64 __fastcall DEVLOCKBLTOBJ::bPrepareTrgDco(DEVLOCKBLTOBJ *this, struct XDCOBJ *a2, __int64 a3)
{
  int v3; // r13d
  unsigned int v6; // ebp
  __int64 v8; // rdx
  __int64 v9; // rbx
  char *v10; // r14
  __int64 v11; // rax
  __int64 UserAttr; // rax
  __int64 v13; // rdx
  int v14; // ecx
  __int64 v15; // r15
  char *v16; // rbx
  __int64 v17; // r15
  __int64 v18; // rdx
  _QWORD *v19; // rcx
  int v20; // r12d
  char *v21; // r14
  char *v22; // rdi
  __int64 v23; // rax
  __int64 *v24; // rdx
  __int64 v25; // r8
  __int64 v26; // rcx
  __int64 v27; // rdi
  __int64 v28; // rdx
  int v29; // eax
  _QWORD *CurrentThreadWin32Thread; // rax
  __int64 v31; // rcx
  __int64 v32; // rax
  __int64 v33; // rcx
  __int64 *v34; // rbx
  __int64 v35; // rax
  _QWORD *v36; // rax
  int v37; // edi
  __int64 v38; // [rsp+58h] [rbp+10h] BYREF

  v3 = a3;
  v6 = 1;
  if ( !a2 )
  {
    goto LABEL_2;
  }
  v8 = *(_QWORD *)a2;
  if ( (*(_DWORD *)(v8 + 36) & 0x200) == 0 )
  {
    goto LABEL_2;
  }
  v9 = *(_QWORD *)(v8 + 48);
  v10 = (char *)this + 120;
  LOBYTE(a3) = 1;
  v11 = HmgLockEx2(*((_QWORD *)this + 17), *(_QWORD *)v8, a3, *((unsigned int *)this + 38));
  *(_QWORD *)v10 = v11;
  if ( v11 )
  {
    if ( (*((_DWORD *)v10 + 8) & 2) != 0 )
    {
      if ( (*(_DWORD *)(*(_QWORD *)(v11 + 48) + 40LL) & 0x8000) == 0
        || (v37 = *(_DWORD *)(v11 + 2112), v37 != ((unsigned int)PsGetCurrentProcessId() & 0xFFFFFFFC)) )
      {
        OBJECT::InterlockedDecrementExclusiveLockCount(*(OBJECT **)v10);
        *(_QWORD *)v10 = 0LL;
      }
    }
    else if ( *(_DWORD *)(v11 + 2112) )
    {
      *(_DWORD *)(v11 + 2112) = 0;
    }
  }
  else if ( (unsigned int)GrepGetCurrentProcessBehaviorRestriction() != 1 )
  {
    GrepAuditBehaviorRestrictionViolations(1LL);
  }
  if ( *(_QWORD *)v10 )
  {
    if ( (*(_DWORD *)(*(_QWORD *)v10 + 44LL) & 2) == 0 )
    {
      if ( (*((_DWORD *)v10 + 8) & 2) == 0 )
      {
        UserAttr = XDCOBJ::GetUserAttr((__int64)v10);
        if ( UserAttr )
        {
          if ( !(unsigned int)DC::SaveAttributes(*(_QWORD *)v10, UserAttr) )
          {
            OBJECT::InterlockedDecrementExclusiveLockCount(*(OBJECT **)v10);
            *(_QWORD *)v10 = 0LL;
            goto LABEL_15;
          }
        }
      }
      *(_DWORD *)(*(_QWORD *)v10 + 44LL) |= 2u;
      *((_DWORD *)v10 + 2) = 1;
    }
    if ( (*(_DWORD *)(*(_QWORD *)v10 + 520LL) & 4) != 0 )
    {
      DC::vMarkTransformDirty(*(DC **)v10);
    }
  }
LABEL_15:
  v13 = *(_QWORD *)(v9 + 1408);
  if ( !*((_QWORD *)this + 15) || !*((_BYTE *)this + 193) )
  {
LABEL_38:
    v6 = 0;
LABEL_2:
    *((_QWORD *)this + 15) = 0LL;
    return v6;
  }
  v14 = *(_DWORD *)(*(_QWORD *)a2 + 36LL);
  if ( (v14 & 1) != 0 && (v14 & 0x4000) == 0 && v13 && !*((_QWORD *)this + 36) )
  {
    *(_DWORD *)(*((_QWORD *)this + 15) + 36LL) |= 0x4000u;
    DC::pSurface(*((DC **)this + 15), (struct SURFACE *)(v13 - 24));
    *((_DWORD *)this + 28) |= 0x10u;
  }
  v15 = *((_QWORD *)this + 15);
  if ( !v15 )
  {
    return v6;
  }
  if ( !*((_BYTE *)this + 193) )
  {
    return v6;
  }
  v16 = (char *)this + 112;
  if ( !_bittest((const signed __int32 *)this + 28, 0xCu) )
  {
    return v6;
  }
  v17 = *(_QWORD *)(v15 + 496);
  if ( !v17 )
  {
    return v6;
  }
  v20 = SURFACE::Map(v17);
  if ( !v20 )
  {
    goto LABEL_23;
  }
  if ( v20 == 1 )
  {
    v16 = (char *)this + 112;
LABEL_23:
    v21 = v16;
    if ( (*(_DWORD *)(v17 + 112) & 0x800) != 0
      && *(_QWORD *)(v17 + 248)
      && (unsigned int)bHookRedir((DEVLOCKBLTOBJ *)((char *)this + 120), v18) )
    {
      *(_DWORD *)v16 |= 0x400u;
      v21 = (char *)this + 112;
    }
    v22 = v16;
    if ( (*(_DWORD *)(v17 + 112) & 0x10) != 0 )
    {
      v22 = v21;
      if ( (unsigned int)bHookBmpDrv((DEVLOCKBLTOBJ *)((char *)this + 120), v18) )
      {
        *(_DWORD *)v16 |= 0x2000u;
      }
    }
    if ( v20 == 1 )
    {
      *(_DWORD *)v22 |= 0x40u;
    }
    return v6;
  }
  if ( v20 != 2 )
  {
    return v6;
  }
  if ( !v3 )
  {
    if ( _bittest((const signed __int32 *)this + 28, 0xCu) && DLODCOBJ::bValid((DEVLOCKBLTOBJ *)((char *)this + 200)) )
    {
      DEVLOCKBLTOBJ::bUnMapSrcSurfaceView(this);
    }
    v28 = *((_QWORD *)this + 15);
    if ( v28 )
    {
      if ( _bittest((const signed __int32 *)this + 28, 0xCu) )
      {
        if ( !*((_QWORD *)this + 25)
          || !*((_BYTE *)this + 273)
          || !*((_BYTE *)this + 193)
          || (v19 = (_QWORD *)*((_QWORD *)this + 25), *v19 != *(_QWORD *)v28) )
        {
          v29 = *(_DWORD *)(v28 + 36);
          if ( (v29 & 0x200) != 0 )
          {
            if ( (v29 & 0x4000) == 0 )
            {
              CurrentThreadWin32Thread = (_QWORD *)PsGetCurrentThreadWin32Thread(v19, v28);
              v31 = CurrentThreadWin32Thread ? *CurrentThreadWin32Thread : 0LL;
              v32 = v31 + 8;
              v33 = -v31;
              if ( (v32 & -(__int64)(v33 != 0)) != 0 )
              {
                *(_DWORD *)((v32 & -(__int64)(v33 != 0)) + 0x158) &= ~1u;
              }
            }
            if ( *((_QWORD *)this + 15) && *((_BYTE *)this + 193) && !*((_QWORD *)this + 36)
              || (v36 = (_QWORD *)*((_QWORD *)this + 25)) != 0LL
              && *((_BYTE *)this + 273)
              && **((_QWORD **)this + 15) == *v36
              && !*((_QWORD *)this + 39) )
            {
              SEMOBJSHARED<3>::SEMOBJSHARED<3>((Gre::Base *)&v38);
              DC::vClearRendering(*((DC **)this + 15));
              EtwTraceGreLockReleaseSemaphore((__int64)L"DCVisRgn", v38);
              GrepReleaseLockValidate<3>();
              GreReleaseSemaphoreSharedInternal(v38);
            }
          }
        }
      }
    }
    v34 = (__int64 *)((char *)this + 120);
    v35 = *((_QWORD *)this + 15);
    if ( v35 && *((_BYTE *)this + 192) )
    {
      *(_DWORD *)(v35 + 40) &= ~2u;
      *((_BYTE *)this + 192) = 0;
    }
    if ( *v34 )
    {
      if ( *((_DWORD *)this + 32) && (*(_DWORD *)(*v34 + 44) & 2) != 0 )
      {
        if ( (*((_DWORD *)this + 38) & 2) == 0 )
        {
          v23 = XDCOBJ::GetUserAttr((__int64)this + 120);
          if ( v23 )
          {
            DC::RestoreAttributes(*v34, v23);
          }
        }
        *(_DWORD *)(*v34 + 44) &= ~2u;
        *((_DWORD *)this + 32) = 0;
      }
      v24 = (__int64 *)*v34;
      v25 = *((unsigned int *)this + 38);
      v26 = *((_QWORD *)this + 17);
      LODWORD(v38) = 0;
      v27 = *v24;
      HmgDecrementExclusiveReferenceCountExFastOpt(v26, (__int64)v24, v25, (__int64)&v38);
      if ( (_DWORD)v38 )
      {
        GrepDeleteDC(v27, 0x2000000LL);
      }
    }
    goto LABEL_38;
  }
  *(_DWORD *)(*((_QWORD *)this + 15) + 44LL) |= 1u;
  return 0LL;
}
