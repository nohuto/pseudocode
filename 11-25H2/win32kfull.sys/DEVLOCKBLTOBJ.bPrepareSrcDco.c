/*
 * XREFs of ?bPrepareSrcDco@DEVLOCKBLTOBJ@@QEAAHPEAVXDCOBJ@@HH@Z
 * Callers:
 *     ?bLock@DEVLOCKBLTOBJ@@QEAAHAEAVXDCOBJ@@0@Z
 * Callees:
 *     ??$GrepReleaseLockValidate@$02@@YAXXZ
 *     ??0?$SEMOBJSHARED@$02@@QEAA@XZ
 *     ?bUnMapTrgSurfaceView@DEVLOCKBLTOBJ@@QEAAHXZ
 *     ?bValid@DLODCOBJ@@QEAA_NXZ
 *     ?InterlockedDecrementExclusiveLockCount@OBJECT@@QEAAXXZ
 *     ?pSurface@DC@@QEAAXPEAVSURFACE@@@Z
 *     ?vClearRendering@DC@@QEAAXXZ
 *     ?vMarkTransformDirty@DC@@QEAAXXZ
 *     ?vUnlockNoNullSet@XDCOBJ@@QEAAXXZ
 */

__int64 __fastcall DEVLOCKBLTOBJ::bPrepareSrcDco(DEVLOCKBLTOBJ *this, struct XDCOBJ *a2, __int64 a3, int a4)
{
  unsigned int v7; // ebp
  __int64 v9; // rdx
  char *v10; // rsi
  __int64 v11; // rax
  __int64 UserAttr; // rax
  int v13; // ecx
  __int64 v14; // r14
  _DWORD *v15; // rbx
  _DWORD *v16; // rsi
  __int64 v17; // r14
  int v18; // eax
  __int64 v19; // rdx
  _QWORD *v20; // rax
  __int64 v21; // rax
  __int64 v22; // rcx
  _QWORD *CurrentThreadWin32Thread; // rax
  __int64 v24; // rcx
  __int64 v25; // rax
  __int64 v26; // rcx
  _QWORD *v27; // rax
  __int64 v28; // rax
  int v29; // ebx
  __int64 v30; // [rsp+28h] [rbp-30h]
  __int64 v31; // [rsp+68h] [rbp+10h] BYREF

  v7 = 1;
  if ( !a2 )
  {
    goto LABEL_2;
  }
  v9 = *(_QWORD *)a2;
  if ( (*(_DWORD *)(v9 + 36) & 0x200) == 0 )
  {
    goto LABEL_2;
  }
  v10 = (char *)this + 200;
  LOBYTE(a3) = 1;
  v11 = HmgLockEx2(*((_QWORD *)this + 27), *(_QWORD *)v9, a3, *((unsigned int *)this + 58));
  *(_QWORD *)v10 = v11;
  if ( v11 )
  {
    if ( (*((_DWORD *)v10 + 8) & 2) != 0 )
    {
      if ( (*(_DWORD *)(*(_QWORD *)(v11 + 48) + 40LL) & 0x8000) == 0
        || (v29 = *(_DWORD *)(v11 + 2112), v29 != ((unsigned int)PsGetCurrentProcessId() & 0xFFFFFFFC)) )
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
  if ( !*((_QWORD *)this + 25) || !*((_BYTE *)this + 273) )
  {
LABEL_31:
    v7 = 0;
LABEL_2:
    *((_QWORD *)this + 25) = 0LL;
    return v7;
  }
  v13 = *(_DWORD *)(*(_QWORD *)a2 + 36LL);
  if ( (v13 & 1) != 0 && (v13 & 0x4000) == 0 && *((_QWORD *)this + 35) && !*((_QWORD *)this + 39) )
  {
    *(_DWORD *)(*((_QWORD *)this + 25) + 36LL) |= 0x4000u;
    DC::pSurface(*((DC **)this + 25), *((struct SURFACE **)this + 35));
    *((_DWORD *)this + 28) |= 0x20u;
  }
  v14 = *((_QWORD *)this + 25);
  if ( !v14 )
  {
    return v7;
  }
  if ( !*((_BYTE *)this + 273) )
  {
    return v7;
  }
  v15 = (_DWORD *)((char *)this + 112);
  if ( (*((_DWORD *)this + 28) & 0x1000) == 0 )
  {
    return v7;
  }
  v16 = (_DWORD *)((char *)this + 112);
  v17 = *(_QWORD *)(v14 + 496);
  if ( *((_QWORD *)this + 42) )
  {
    LODWORD(v30) = 0;
    GrepCaptureLiveMemoryDump(400LL, 57LL, 1LL, 0LL, 0LL, v30);
    v16 = (_DWORD *)((char *)this + 112);
  }
  *((_QWORD *)this + 42) = v17;
  if ( !v17 )
  {
    return v7;
  }
  v18 = SURFACE::Map(v17);
  if ( v18 != 2 )
  {
    if ( v18 == 1 )
    {
      *v15 |= 0x80u;
      v15 = v16;
    }
    *v15 |= 0x1000000u;
    return v7;
  }
  if ( !a4 )
  {
    if ( (*v16 & 0x1000) != 0 && DLODCOBJ::bValid((DEVLOCKBLTOBJ *)((char *)this + 120)) )
    {
      DEVLOCKBLTOBJ::bUnMapTrgSurfaceView(this, v19);
    }
    if ( !*((_QWORD *)this + 25) || (*((_DWORD *)this + 28) & 0x1000) == 0 )
    {
      goto LABEL_54;
    }
    if ( *((_BYTE *)this + 273) && (v20 = (_QWORD *)*((_QWORD *)this + 15)) != 0LL && *((_BYTE *)this + 193) )
    {
      if ( **((_QWORD **)this + 25) == *v20 )
      {
LABEL_54:
        v28 = *((_QWORD *)this + 25);
        if ( v28 && *((_BYTE *)this + 272) )
        {
          *(_DWORD *)(v28 + 40) &= ~2u;
          *((_BYTE *)this + 272) = 0;
        }
        XDCOBJ::vUnlockNoNullSet((DEVLOCKBLTOBJ *)((char *)this + 200));
        goto LABEL_31;
      }
      v21 = *((_QWORD *)this + 25);
    }
    else
    {
      v21 = *((_QWORD *)this + 25);
    }
    v22 = *(unsigned int *)(v21 + 36);
    if ( (v22 & 0x200) != 0 )
    {
      if ( (v22 & 0x4000) == 0 )
      {
        CurrentThreadWin32Thread = (_QWORD *)PsGetCurrentThreadWin32Thread(v22, v19);
        v24 = CurrentThreadWin32Thread ? *CurrentThreadWin32Thread : 0LL;
        v25 = v24 + 8;
        v26 = -v24;
        if ( (v25 & -(__int64)(v26 != 0)) != 0 )
        {
          *(_DWORD *)((v25 & -(__int64)(v26 != 0)) + 0x158) &= ~1u;
        }
      }
      v27 = (_QWORD *)*((_QWORD *)this + 15);
      if ( v27 && *((_BYTE *)this + 193) && **((_QWORD **)this + 25) == *v27 && !*((_QWORD *)this + 36)
        || *((_QWORD *)this + 25) && *((_BYTE *)this + 273) && !*((_QWORD *)this + 39) )
      {
        SEMOBJSHARED<3>::SEMOBJSHARED<3>((Gre::Base *)&v31);
        DC::vClearRendering(*((DC **)this + 25));
        EtwTraceGreLockReleaseSemaphore((__int64)L"DCVisRgn", v31);
        GrepReleaseLockValidate<3>();
        GreReleaseSemaphoreSharedInternal(v31);
      }
    }
    goto LABEL_54;
  }
  *(_DWORD *)(*((_QWORD *)this + 25) + 44LL) |= 1u;
  return 0LL;
}
