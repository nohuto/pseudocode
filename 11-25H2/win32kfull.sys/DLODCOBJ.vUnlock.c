/*
 * XREFs of ?vUnlock@DLODCOBJ@@QEAAXXZ
 * Callers:
 *     ??1DEVLOCKBLTOBJ@@QEAA@XZ
 *     ??1DEVLOCKOBJ@@QEAA@XZ
 *     ?OnUnexpectedThreadTerminationStatic@?$UnexpectedThreadTerminationHandler@VDLODCOBJ@@@@SAXPEAX@Z
 * Callees:
 *     <none>
 */

void __fastcall DLODCOBJ::vUnlock(DLODCOBJ *this)
{
  __int64 UserAttr; // rax
  __int64 *v3; // rdx
  __int64 v4; // rdi
  int v5; // [rsp+30h] [rbp+8h] BYREF

  if ( *(_QWORD *)this && *((_BYTE *)this + 72) )
  {
    *(_DWORD *)(*(_QWORD *)this + 40LL) &= ~2u;
    *((_BYTE *)this + 72) = 0;
  }
  if ( *(_QWORD *)this )
  {
    if ( *((_DWORD *)this + 2) && (*(_DWORD *)(*(_QWORD *)this + 44LL) & 2) != 0 )
    {
      if ( (*((_DWORD *)this + 8) & 2) == 0 )
      {
        UserAttr = XDCOBJ::GetUserAttr((__int64)this);
        if ( UserAttr )
        {
          DC::RestoreAttributes(*(_QWORD *)this, UserAttr);
        }
      }
      *(_DWORD *)(*(_QWORD *)this + 44LL) &= ~2u;
      *((_DWORD *)this + 2) = 0;
    }
    v3 = *(__int64 **)this;
    v5 = 0;
    v4 = *v3;
    HmgDecrementExclusiveReferenceCountExFastOpt(
      *((_QWORD *)this + 2),
      (__int64)v3,
      *((unsigned int *)this + 8),
      (__int64)&v5);
    if ( v5 )
    {
      GrepDeleteDC(v4, 0x2000000LL);
    }
  }
  *(_QWORD *)this = 0LL;
}
