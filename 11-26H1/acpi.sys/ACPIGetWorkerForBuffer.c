/*
 * XREFs of ACPIGetWorkerForBuffer
 * Callers:
 *     <none>
 * Callees:
 *     _ACPIInternalError
 *     _guard_dispatch_icall
 *     FreeDataBuffs
 *     memmove
 */

void __fastcall ACPIGetWorkerForBuffer(__int64 a1, int a2, __int64 a3, _QWORD *a4)
{
  unsigned int v6; // edi
  char v8; // bp
  KIRQL v9; // al
  _QWORD **v10; // r9
  void **v11; // r8
  SIZE_T v12; // rdx
  PVOID Pool2; // rax
  PVOID v14; // r14
  _QWORD *v15; // rax
  _DWORD *v16; // rcx
  void (__fastcall *v17)(__int64, _QWORD, _QWORD, _QWORD); // rax

  v6 = a2;
  if ( a2 < 0 )
  {
    v8 = 0;
    goto LABEL_3;
  }
  v8 = 1;
  if ( *(_WORD *)(a3 + 2) != 3 )
  {
    if ( (*(_DWORD *)a4 & 0x40000000) != 0 )
    {
      ACPIInternalError(0x60E66uLL);
    }
    goto LABEL_9;
  }
  v12 = *(unsigned int *)(a3 + 24);
  if ( !(_DWORD)v12 )
  {
LABEL_9:
    v6 = -1072431089;
    goto LABEL_3;
  }
  Pool2 = ExAllocatePool2(
            (POOL_FLAGS)((-(__int64)((*(_DWORD *)a4 & 0x8000000) != 0) & 0xFFFFFFFFFFFFFF40uLL) + 256),
            v12,
            'BpcA');
  v14 = Pool2;
  if ( Pool2 )
  {
    memmove(Pool2, *(const void **)(a3 + 32), *(unsigned int *)(a3 + 24));
    v15 = (_QWORD *)a4[7];
    if ( v15 )
    {
      *v15 = v14;
      v16 = (_DWORD *)a4[8];
      if ( v16 )
      {
        *v16 = *(_DWORD *)(a3 + 24);
      }
    }
  }
  else
  {
    v6 = -1073741670;
  }
LABEL_3:
  *((_DWORD *)a4 + 18) = v6;
  if ( v8 )
  {
    dword_14008BD48 = 0;
    pszDest = 0;
    FreeDataBuffs(a3, 1uLL);
  }
  if ( (*(_DWORD *)a4 & 0x10000000) == 0 )
  {
    v17 = (void (__fastcall *)(__int64, _QWORD, _QWORD, _QWORD))a4[5];
    if ( v17 )
    {
      v17(a1, v6, 0LL, a4[6]);
    }
    v9 = KeAcquireSpinLockRaiseToDpc(&AcpiGetLock);
    v10 = (_QWORD **)a4[1];
    if ( v10[1] != a4 + 1 || (v11 = (void **)a4[2], *v11 != a4 + 1) )
    {
      __fastfail(3u);
    }
    *v11 = v10;
    v10[1] = v11;
    KeReleaseSpinLock(&AcpiGetLock, v9);
    ExFreePoolWithTag(a4, 0);
  }
}
