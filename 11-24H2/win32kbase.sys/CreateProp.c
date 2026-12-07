/*
 * XREFs of CreateProp
 * Callers:
 *     RealInternalSetProp
 * Callees:
 *     ?LockRefactorStagingAssertOwned@@YAXAEBUtagObjLock@@@Z
 *     ?Win32AllocPoolZInitImpl@@YAPEAX_K0K@Z
 *     GreDeleteFastMutex
 *     memmove
 */

__int64 __fastcall CreateProp(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned int *v4; // rax
  __int64 v5; // rcx
  __int64 v6; // rdx
  unsigned int v7; // ecx
  _DWORD *v9; // rax
  _DWORD *v10; // rdi
  _DWORD *v11; // rax

  LockRefactorStagingAssertOwned((struct _KTHREAD **)a1, a2, a3);
  v4 = *(unsigned int **)(a1 + 24);
  if ( v4 )
  {
    v5 = *v4;
    if ( v4[1] != (_DWORD)v5 )
    {
LABEL_3:
      v6 = *(_QWORD *)(a1 + 24);
      v7 = *(_DWORD *)(v6 + 4);
      *(_DWORD *)(v6 + 4) = v7 + 1;
      return v6 + 16LL * v7 + 8;
    }
    v9 = (_DWORD *)Win32AllocPoolZInitImpl(256LL, 16 * v5 + 24, 2037412693LL);
    v10 = v9;
    if ( v9 )
    {
      memmove(v9, *(const void **)(a1 + 24), 16LL * (unsigned int)(**(_DWORD **)(a1 + 24) - 1) + 24);
      GreDeleteFastMutex(*(char **)(a1 + 24));
      *(_QWORD *)(a1 + 24) = v10;
      ++*v10;
      goto LABEL_3;
    }
  }
  else
  {
    v11 = (_DWORD *)Win32AllocPoolZInitImpl(256LL, 0x18uLL, 2037412693LL);
    *(_QWORD *)(a1 + 24) = v11;
    if ( v11 )
    {
      *v11 = 1;
      goto LABEL_3;
    }
  }
  return 0LL;
}
