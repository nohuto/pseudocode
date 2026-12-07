/*
 * XREFs of ?vLockForDPIScaledClipping@DLODCOBJ@@QEAAXPEAUHDC__@@@Z
 * Callers:
 *     ?bLock@DEVLOCKBLTOBJ@@QEAAHAEAVXDCOBJ@@@Z
 * Callees:
 *     ?InterlockedDecrementExclusiveLockCount@OBJECT@@QEAAXXZ
 *     ?vMarkTransformDirty@DC@@QEAAXXZ
 */

void __fastcall DLODCOBJ::vLockForDPIScaledClipping(DLODCOBJ *this, __int64 a2, __int64 a3)
{
  __int64 v3; // rax
  __int64 v5; // rax
  __int64 UserAttr; // rax
  int v7; // ebx

  v3 = *(_QWORD *)this;
  if ( *(_QWORD *)this )
  {
    goto LABEL_14;
  }
  LOBYTE(a3) = 1;
  v5 = HmgLockEx2(*((_QWORD *)this + 2), a2, a3, *((unsigned int *)this + 8));
  *(_QWORD *)this = v5;
  if ( v5 )
  {
    if ( (*((_DWORD *)this + 8) & 2) != 0 )
    {
      if ( (*(_DWORD *)(*(_QWORD *)(v5 + 48) + 40LL) & 0x8000) == 0
        || (v7 = *(_DWORD *)(v5 + 2112), v7 != ((unsigned int)PsGetCurrentProcessId() & 0xFFFFFFFC)) )
      {
        OBJECT::InterlockedDecrementExclusiveLockCount(*(OBJECT **)this);
        *(_QWORD *)this = 0LL;
      }
    }
    else if ( *(_DWORD *)(v5 + 2112) )
    {
      *(_DWORD *)(v5 + 2112) = 0;
    }
  }
  else if ( (unsigned int)GrepGetCurrentProcessBehaviorRestriction() != 1 )
  {
    GrepAuditBehaviorRestrictionViolations(1LL);
  }
  if ( *(_QWORD *)this )
  {
    if ( (*(_DWORD *)(*(_QWORD *)this + 44LL) & 2) == 0 )
    {
      if ( (*((_DWORD *)this + 8) & 2) == 0 )
      {
        UserAttr = XDCOBJ::GetUserAttr((__int64)this);
        if ( UserAttr )
        {
          if ( !(unsigned int)DC::SaveAttributes(*(_QWORD *)this, UserAttr) )
          {
            OBJECT::InterlockedDecrementExclusiveLockCount(*(OBJECT **)this);
            *(_QWORD *)this = 0LL;
            goto LABEL_12;
          }
        }
      }
      *(_DWORD *)(*(_QWORD *)this + 44LL) |= 2u;
      *((_DWORD *)this + 2) = 1;
    }
    if ( (*(_DWORD *)(*(_QWORD *)this + 520LL) & 4) != 0 )
    {
      DC::vMarkTransformDirty(*(DC **)this);
    }
  }
LABEL_12:
  v3 = *(_QWORD *)this;
  if ( !*(_QWORD *)this )
  {
    return;
  }
  *((_BYTE *)this + 73) = 0;
LABEL_14:
  *(_DWORD *)(v3 + 40) |= 2u;
  *((_BYTE *)this + 72) = 1;
}
