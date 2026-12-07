/*
 * XREFs of ACPIGetWorkerForInteger
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall
 *     ACPIGetConvertToClassCode
 *     ACPIGetConvertToDevicePresence
 *     FreeDataBuffs
 */

void __fastcall ACPIGetWorkerForInteger(__int64 a1, unsigned int a2, __int64 a3, _DWORD *a4)
{
  unsigned int v4; // ebp
  int v5; // ebx
  int *v6; // rdx
  char v7; // bp
  __int64 v11; // rcx
  int v12; // eax
  __int64 v13; // rcx
  _DWORD *v14; // rax
  void (__fastcall *v15)(__int64, _QWORD, _QWORD, _QWORD); // rax
  KIRQL v16; // al
  __int64 v17; // r9
  _QWORD *v18; // r8
  __int64 v19; // rcx
  _DWORD *v20; // rax

  v4 = a2 >> 31;
  v5 = a2;
  v6 = (int *)*((_QWORD *)a4 + 7);
  v7 = v4 ^ 1;
  if ( !v6 )
  {
    v5 = -1073741670;
    goto LABEL_13;
  }
  v11 = (unsigned int)*a4;
  if ( (v11 & 0x400) != 0 )
  {
    if ( (v11 & 0x4000000) != 0 || (v19 = *((_QWORD *)a4 + 3), !_bittest64((const signed __int64 *)(v19 + 8), 0x3Du)) )
    {
      if ( v5 < 0 )
      {
        goto LABEL_13;
      }
      if ( *(_WORD *)(a3 + 2) != 1 )
      {
        goto LABEL_31;
      }
      v13 = *(_QWORD *)(a3 + 16);
    }
    else
    {
      v13 = *(_QWORD *)(v19 + 608);
    }
    v14 = (_DWORD *)*((_QWORD *)a4 + 8);
    *(_QWORD *)v6 = v13;
    if ( v14 )
    {
      *v14 = 8;
    }
    goto LABEL_12;
  }
  if ( (v11 & 0x800) != 0 )
  {
    v12 = ACPIGetConvertToDevicePresence(*((_QWORD *)a4 + 3), (unsigned int)v5, a3, v11, v6, *((_DWORD **)a4 + 8));
LABEL_5:
    v5 = v12;
    goto LABEL_13;
  }
  if ( (v11 & 0x8000) != 0 )
  {
    v12 = ACPIGetConvertToClassCode(v11, v5, a3, (__int64)a4, (unsigned __int64 *)v6, *((_DWORD **)a4 + 8));
    goto LABEL_5;
  }
  if ( v5 >= 0 )
  {
    if ( (v11 & 0x4000) != 0 && *(_WORD *)(a3 + 2) != 1 )
    {
LABEL_31:
      v5 = -1072431089;
      goto LABEL_13;
    }
    *v6 = *(_DWORD *)(a3 + 16);
    v20 = (_DWORD *)*((_QWORD *)a4 + 8);
    if ( v20 )
    {
      *v20 = 4;
    }
LABEL_12:
    v5 = 0;
  }
LABEL_13:
  a4[18] = v5;
  if ( v7 )
  {
    dword_14008BD48 = 0;
    pszDest = 0;
    FreeDataBuffs(a3, 1uLL);
  }
  if ( (*a4 & 0x10000000) == 0 )
  {
    v15 = (void (__fastcall *)(__int64, _QWORD, _QWORD, _QWORD))*((_QWORD *)a4 + 5);
    if ( v15 )
    {
      v15(a1, (unsigned int)v5, 0LL, *((_QWORD *)a4 + 6));
    }
    v16 = KeAcquireSpinLockRaiseToDpc(&AcpiGetLock);
    v17 = *((_QWORD *)a4 + 1);
    if ( *(_DWORD **)(v17 + 8) != a4 + 2 || (v18 = (_QWORD *)*((_QWORD *)a4 + 2), (_DWORD *)*v18 != a4 + 2) )
    {
      __fastfail(3u);
    }
    *v18 = v17;
    *(_QWORD *)(v17 + 8) = v18;
    KeReleaseSpinLock(&AcpiGetLock, v16);
    ExFreePoolWithTag(a4, 0);
  }
}
