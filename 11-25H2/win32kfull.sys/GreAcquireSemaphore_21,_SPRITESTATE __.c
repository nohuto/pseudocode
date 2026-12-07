/*
 * XREFs of ??$GreAcquireSemaphore@$0BF@PEAU_SPRITESTATE@@@@YAXPEAU_SPRITESTATE@@@Z
 * Callers:
 *     ?vSpComposite@@YAXPEAVSPRITE@@PEAU_POINTL@@PEAU_SURFOBJ@@PEAU_RECTL@@@Z
 * Callees:
 *     ?GreGetCurrentThreadCrossSessionCheck@@YAPEAU_GRETHREAD@@XZ
 *     ?GrepGetGlobalLockName@@YAPEBGW4GreLockClass@@@Z
 *     MicrosoftTelemetryAssertTriggeredNoArgsKM
 */

struct _GRETHREAD *__fastcall GreAcquireSemaphore<21,_SPRITESTATE *>(__int64 a1)
{
  __int64 v1; // rbx
  const wchar_t *GlobalLockName; // rax
  struct _GRETHREAD *result; // rax
  unsigned __int64 i; // rcx
  struct _GRETHREAD *v5; // rbx
  __int64 v6; // r8
  int v7; // edx
  int v8; // eax

  v1 = *(_QWORD *)(a1 + 136);
  GlobalLockName = GrepGetGlobalLockName(21);
  EtwTraceGreLockAcquireSemaphoreExclusive((__int64)GlobalLockName, v1, 0LL);
  GreAcquireSemaphoreInternal(v1);
  result = GreGetCurrentThreadCrossSessionCheck();
  v5 = result;
  if ( result )
  {
    v6 = *(_QWORD *)result;
    if ( (*(_QWORD *)result & 0xFFFFFFFFFFE00000uLL) != 0 && (*(_QWORD *)result & 0x200000LL) == 0 )
    {
      v7 = 37;
      for ( i = 0LL; i < 0x40; ++i )
      {
        v8 = i;
        if ( !_bittest64(&v6, i) )
        {
          v8 = v7;
        }
        v7 = v8;
      }
      if ( v8 > 21 )
      {
        MicrosoftTelemetryAssertTriggeredNoArgsKM(i, (unsigned int)v8);
      }
    }
    LOBYTE(i) = *((_BYTE *)v5 + 29);
    result = (struct _GRETHREAD *)(unsigned int)(i + 1);
    *((_BYTE *)v5 + 29) = i + 1;
    if ( !(_BYTE)i )
    {
      *(_QWORD *)v5 |= 0x200000uLL;
    }
  }
  return result;
}
