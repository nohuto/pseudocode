/*
 * XREFs of PsReferenceImpersonationTokenEx
 * Callers:
 *     SepReferenceTokenByHandle
 * Callees:
 *     ObfReferenceObjectWithTag
 *     PspLockThreadSecurityShared
 *     PspUnlockThreadSecurityShared
 */

void *__fastcall PsReferenceImpersonationTokenEx(
        __int64 a1,
        char a2,
        ULONG a3,
        _BYTE *a4,
        bool *a5,
        int *a6,
        _BYTE *a7)
{
  struct _KTHREAD *CurrentThread; // r14
  __int64 v13; // r15
  void *v14; // rdi
  char v15; // al

  if ( (*(_DWORD *)(a1 + 1440) & 8) == 0 )
  {
    return 0LL;
  }
  CurrentThread = KeGetCurrentThread();
  v13 = *(_QWORD *)(a1 + 544);
  PspLockThreadSecurityShared(a1, (__int64)CurrentThread);
  if ( (*(_DWORD *)(a1 + 1440) & 8) != 0 )
  {
    if ( (a2 & 1) != 0 && (v14 = *(void **)(a1 + 1608)) != 0LL )
    {
      v15 = 0;
    }
    else
    {
      v14 = (void *)(*(_QWORD *)(a1 + 1336) & 0xFFFFFFFFFFFFFFF8uLL);
      v15 = BYTE1(*(_DWORD *)(a1 + 1440)) & 1;
    }
    *a4 = v15;
    ObfReferenceObjectWithTag(v14, a3);
    *a6 = *(_DWORD *)(a1 + 1336) & 3;
    *a5 = (*(_BYTE *)(a1 + 1336) & 4) != 0;
    if ( a7 )
    {
      *a7 = *(_BYTE *)(v13 + 1530);
    }
  }
  else
  {
    v14 = 0LL;
  }
  PspUnlockThreadSecurityShared(a1, (__int64)CurrentThread);
  return v14;
}
