/*
 * XREFs of ??$GreReleaseSemaphoreExclusive@$0BF@PEAU_SPRITESTATE@@@@YAXPEAU_SPRITESTATE@@@Z
 * Callers:
 *     ?vSpComposite@@YAXPEAVSPRITE@@PEAU_POINTL@@PEAU_SURFOBJ@@PEAU_RECTL@@@Z
 * Callees:
 *     ?GreGetCurrentThreadCrossSessionCheck@@YAPEAU_GRETHREAD@@XZ
 *     ?GrepGetGlobalLockName@@YAPEBGW4GreLockClass@@@Z
 */

__int64 __fastcall GreReleaseSemaphoreExclusive<21,_SPRITESTATE *>(__int64 a1)
{
  __int64 v1; // rbx
  const wchar_t *GlobalLockName; // rax
  struct _GRETHREAD *v3; // rax

  v1 = *(_QWORD *)(a1 + 136);
  GlobalLockName = GrepGetGlobalLockName(21);
  EtwTraceGreLockReleaseSemaphore((__int64)GlobalLockName, v1);
  v3 = GreGetCurrentThreadCrossSessionCheck();
  if ( v3 )
  {
    if ( (*((_BYTE *)v3 + 29))-- == 1 )
    {
      *(_QWORD *)v3 &= ~0x200000uLL;
    }
    if ( !*(_QWORD *)v3 )
    {
      GrepOnAllLocksReleased();
    }
  }
  return GreReleaseSemaphoreExclusiveInternal(v1);
}
