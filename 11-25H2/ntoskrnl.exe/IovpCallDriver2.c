/*
 * XREFs of IovpCallDriver2
 * Callers:
 *     VfAfterCallDriver
 * Callees:
 *     IovpSessionDataDereference
 *     IovUtilGetLowerDeviceObjectWithTag
 *     IovUtilIsDeviceObjectMarked
 *     KeAcquireSpinLockRaiseToDpc
 *     ObfDereferenceObjectWithTag
 *     VfIrpDatabaseEntryReleaseLock
 *     ViErrorReport1
 *     ViErrorReport10
 *     ViErrorReport4
 *     ViErrorReport6
 */

void __fastcall IovpCallDriver2(__int64 *a1, int *a2)
{
  __int64 v2; // rbp
  __int64 v5; // rdi
  KIRQL v6; // al
  bool v7; // zf
  int v8; // eax
  _QWORD *v9; // rsi
  void *LowerDeviceObjectWithTag; // rax
  void *v11; // r15
  __int64 v12; // rcx
  int v13; // ecx
  int IsDeviceObjectMarked; // eax
  int v15; // ecx
  __int64 v16; // rcx
  int v17; // ecx
  int v18; // r9d
  int v19; // ecx
  __int64 v20; // rcx
  int v21; // r9d
  __int64 v22; // rdx
  __int64 **v23; // rcx
  int v24; // eax

  v2 = *a1;
  if ( !*a1 )
  {
    return;
  }
  v5 = a1[2];
  v6 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v5 + 8));
  v7 = *(_QWORD *)(v5 + 216) == 0LL;
  *(_BYTE *)(v5 + 16) = v6;
  if ( !v7 && (a1[3] & 0x2000000) != 0 )
  {
    *a2 = 259;
  }
  v8 = *((_DWORD *)a1 + 6);
  v9 = (_QWORD *)a1[20];
  if ( (v8 & 0x20000000) == 0 || *a2 == 259 || (v8 & 0x1000000) != 0 )
  {
    goto LABEL_26;
  }
  LowerDeviceObjectWithTag = IovUtilGetLowerDeviceObjectWithTag(a1[20]);
  v11 = LowerDeviceObjectWithTag;
  if ( (a1[3] & 0x10000000) == 0 )
  {
    v12 = *(_QWORD *)(*(_QWORD *)(a1[8] + 312) + 40LL);
    if ( !v12 )
    {
      goto LABEL_19;
    }
    v13 = *(_DWORD *)(v12 + 396);
    if ( (v13 & 0x10) != 0 )
    {
      IsDeviceObjectMarked = IovUtilIsDeviceObjectMarked((__int64)v9, 0);
      if ( v9 == (_QWORD *)a1[8] )
      {
        if ( !IsDeviceObjectMarked )
        {
          goto LABEL_19;
        }
        v15 = 545;
        goto LABEL_14;
      }
      if ( !IsDeviceObjectMarked && (unsigned int)IovUtilIsDeviceObjectMarked((__int64)v9, 0) )
      {
        v15 = 547;
LABEL_14:
        ViErrorReport10(v15, (const void *)a1[6], (const void *)a1[9], v9);
      }
LABEL_19:
      if ( v11 )
      {
LABEL_25:
        ObfDereferenceObjectWithTag(v11, 'IfrV');
        goto LABEL_26;
      }
      goto LABEL_26;
    }
    if ( (v13 & 0x10000) == 0 )
    {
      goto LABEL_19;
    }
  }
  if ( LowerDeviceObjectWithTag )
  {
    v16 = *(_QWORD *)(v9[1] + 80LL);
    if ( !v16 || !*(_QWORD *)(v16 + 104) )
    {
      ViErrorReport10(541, (const void *)a1[6], (const void *)a1[9], v9);
    }
    goto LABEL_25;
  }
LABEL_26:
  v17 = *((_DWORD *)a1 + 6);
  if ( (v17 & 0x40000000) == 0 || (*(_DWORD *)(v2 + 32) & 2) != 0 )
  {
    goto LABEL_36;
  }
  v18 = *a2;
  if ( (v17 & 0x2000000) != 0 )
  {
    if ( v18 == 259 || (v17 & 0x1000000) != 0 )
    {
      goto LABEL_36;
    }
    v19 = 574;
  }
  else
  {
    if ( v18 != 259 && (v17 & 0x1000000) == 0 )
    {
      goto LABEL_36;
    }
    v19 = 588;
  }
  ViErrorReport6(v19, (const void *)a1[6], (const void *)a1[9], v18);
  *(_DWORD *)(v2 + 32) |= 2u;
LABEL_36:
  v20 = (unsigned int)*a2;
  if ( _bittest((const signed __int32 *)a1 + 6, 0x1Eu) )
  {
    v21 = *((_DWORD *)a1 + 14);
    if ( (_DWORD)v20 == v21 )
    {
      if ( (_DWORD)v20 == -1 )
      {
        ViErrorReport6(549, (const void *)a1[6], (const void *)a1[9], -1);
      }
    }
    else if ( (_DWORD)v20 != 259 )
    {
      if ( (*(_DWORD *)(v2 + 32) & 1) == 0 )
      {
        ViErrorReport4(v20, (const void *)a1[6], (ULONG_PTR *)a1 + 9, v21, *a2);
      }
      *(_DWORD *)(v2 + 32) |= 1u;
    }
  }
  else
  {
    if ( (_DWORD)v20 != 259 )
    {
      if ( (*(_DWORD *)(v5 + 56) & 0x400000) == 0 )
      {
        ViErrorReport1(550, (const void *)a1[6], (const void *)a1[9]);
      }
      *(_DWORD *)(v5 + 56) |= 0x400000u;
    }
    *(_DWORD *)(a1[1] + 4) |= 0x4000000u;
    v22 = a1[4];
    if ( *(__int64 **)(v22 + 8) != a1 + 4 || (v23 = (__int64 **)a1[5], *v23 != a1 + 4) )
    {
      __fastfail(3u);
    }
    *v23 = (__int64 *)v22;
    *(_QWORD *)(v22 + 8) = v23;
  }
  v24 = *((_DWORD *)a1 + 6);
  if ( (v24 & 0x8000000) != 0 && *a2 != 259 && (v24 & 0x1000000) == 0 )
  {
    *a2 = *((_DWORD *)a1 + 15);
  }
  IovpSessionDataDereference((_SLIST_ENTRY *)v2);
  _InterlockedDecrement((volatile signed __int32 *)(v5 + 20));
  VfIrpDatabaseEntryReleaseLock((_QWORD *)v5);
}
