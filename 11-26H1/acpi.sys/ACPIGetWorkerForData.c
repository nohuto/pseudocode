/*
 * XREFs of ACPIGetWorkerForData
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall
 *     FreeDataBuffs
 */

void __fastcall ACPIGetWorkerForData(__int64 a1, int a2, __int64 a3, _DWORD *a4)
{
  __int64 v4; // rax
  int v5; // edi
  bool v8; // dl
  KIRQL v9; // al
  __int64 v10; // r9
  _QWORD *v11; // r8
  void (__fastcall *v12)(__int64, _QWORD, _QWORD, _QWORD); // rax

  v4 = *((_QWORD *)a4 + 7);
  v5 = -1073741670;
  if ( v4 )
  {
    v5 = a2;
  }
  if ( v5 < 0 )
  {
    v8 = a2 >= 0;
  }
  else
  {
    *(_OWORD *)v4 = *(_OWORD *)a3;
    *(_OWORD *)(v4 + 16) = *(_OWORD *)(a3 + 16);
    *(_QWORD *)(v4 + 32) = *(_QWORD *)(a3 + 32);
    *(_OWORD *)a3 = 0LL;
    v8 = 0;
    *(_OWORD *)(a3 + 16) = 0LL;
    *(_QWORD *)(a3 + 32) = 0LL;
  }
  a4[18] = v5;
  if ( v8 )
  {
    dword_14008BD48 = 0;
    pszDest = 0;
    FreeDataBuffs(a3, 1uLL);
  }
  if ( (*a4 & 0x10000000) == 0 )
  {
    v12 = (void (__fastcall *)(__int64, _QWORD, _QWORD, _QWORD))*((_QWORD *)a4 + 5);
    if ( v12 )
    {
      v12(a1, (unsigned int)v5, 0LL, *((_QWORD *)a4 + 6));
    }
    v9 = KeAcquireSpinLockRaiseToDpc(&AcpiGetLock);
    v10 = *((_QWORD *)a4 + 1);
    if ( *(_DWORD **)(v10 + 8) != a4 + 2 || (v11 = (_QWORD *)*((_QWORD *)a4 + 2), (_DWORD *)*v11 != a4 + 2) )
    {
      __fastfail(3u);
    }
    *v11 = v10;
    *(_QWORD *)(v10 + 8) = v11;
    KeReleaseSpinLock(&AcpiGetLock, v9);
    ExFreePoolWithTag(a4, 0);
  }
}
