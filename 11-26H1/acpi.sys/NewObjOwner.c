/*
 * XREFs of NewObjOwner
 * Callers:
 *     AMLIAddNamespaceOverride
 *     AMLIRemoveNativeObjectsFromNamespace
 *     InitializeNativeNamespace
 *     NotifyObjectDestruction
 *     ParseLoad
 * Callees:
 *     AcpiDiagTraceAmlError
 *     LogError
 *     memset
 *     NewGlobalHeap
 *     NewLocalHeap
 *     PrintDebugMessage
 */

__int64 __fastcall NewObjOwner(_QWORD *a1, _EX_RUNDOWN_REF **a2)
{
  __int64 v3; // rbx
  _QWORD *v4; // rdi
  KIRQL v6; // al
  __int64 v7; // rdx
  _QWORD *v8; // r9
  _QWORD *v9; // r8
  __int64 i; // rbx
  _EX_RUNDOWN_REF *v11; // rcx
  _EX_RUNDOWN_REF **v12; // rax
  _EX_RUNDOWN_REF *v13; // rdx
  int v15; // eax
  __int64 v16; // rcx
  _QWORD *v17; // rdx
  unsigned int v18; // eax
  _QWORD *v19; // r10
  _QWORD *v20; // rdx
  _QWORD *v21; // rax
  _QWORD *v22; // rcx
  __int64 *v23; // r8
  _QWORD *v24; // r11
  _QWORD *v25; // r11
  __int64 v26; // rcx
  _QWORD *v27; // rax
  __int64 v28; // rdi
  __int64 v29; // rcx
  _QWORD *v30; // rax
  __int64 v31; // rcx
  __int64 *v32; // rcx
  __int64 **v33; // rax
  _QWORD *v34; // [rsp+70h] [rbp+18h] BYREF

  v3 = 0LL;
  v4 = 0LL;
  v6 = KeAcquireSpinLockRaiseToDpc(&gmutHeap);
  v8 = a1;
  v34 = a1;
  byte_14008BB30 = v6;
  v9 = a1;
  while ( 2 )
  {
    if ( v9 )
    {
      for ( i = v9[5]; ; i = *(_QWORD *)(v3 + 16) )
      {
        v3 = i - 16;
        if ( v9 == (_QWORD *)(v3 - 24) )
        {
          v3 = 0LL;
          goto LABEL_6;
        }
        if ( *(_DWORD *)(v3 + 4) >= 0x50u )
        {
          break;
        }
      }
      if ( v3 )
      {
        v16 = *(_QWORD *)(v3 + 16);
        if ( *(_QWORD *)(v16 + 8) != v3 + 16 )
        {
          goto LABEL_17;
        }
        v17 = *(_QWORD **)(v3 + 24);
        if ( *v17 != v3 + 16 )
        {
          goto LABEL_17;
        }
        *v17 = v16;
        *(_QWORD *)(v16 + 8) = v17;
        v18 = *(_DWORD *)(v3 + 4);
        if ( v18 >= 0x70 )
        {
          *(_DWORD *)(v3 + 80) = 0;
          *(_DWORD *)(v3 + 84) = v18 - 80;
          v19 = v8 + 5;
          *(_QWORD *)(v3 + 88) = v8;
          v20 = (_QWORD *)(v3 + 80);
          *(_DWORD *)(v3 + 4) = 80;
          v21 = (_QWORD *)v8[5];
          if ( v21 != v8 + 5 )
          {
            do
            {
              if ( v3 + 96 < (unsigned __int64)v21 )
              {
                break;
              }
              v21 = (_QWORD *)*v21;
            }
            while ( v21 != v19 );
          }
          v22 = (_QWORD *)v21[1];
          if ( (_QWORD *)*v22 != v21 )
          {
            goto LABEL_17;
          }
          v23 = (__int64 *)(v3 + 96);
          *(_QWORD *)(v3 + 104) = v22;
          *(_QWORD *)(v3 + 96) = v21;
          *v22 = v3 + 96;
          v21[1] = v3 + 96;
          v24 = *(_QWORD **)(v3 + 96);
          if ( v24 != v19 )
          {
            v28 = *(unsigned int *)(v3 + 84);
            if ( v24 - 2 == (_QWORD *)((char *)v20 + v28) )
            {
              *(_DWORD *)(v3 + 84) = v28 + *((_DWORD *)v24 - 3);
              v29 = *v24;
              if ( *(_QWORD **)(*v24 + 8LL) == v24 )
              {
                v30 = (_QWORD *)v24[1];
                if ( (_QWORD *)*v30 == v24 )
                {
                  *v30 = v29;
                  *(_QWORD *)(v29 + 8) = v30;
                  goto LABEL_31;
                }
              }
LABEL_17:
              __fastfail(3u);
            }
          }
LABEL_31:
          v25 = *(_QWORD **)(v3 + 104);
          if ( v25 != v19 )
          {
            v31 = *((unsigned int *)v25 - 3);
            if ( (_QWORD *)v3 == (_QWORD *)((char *)v25 + v31 - 96) )
            {
              *((_DWORD *)v25 - 3) = *(_DWORD *)(v3 + 84) + v31;
              v32 = (__int64 *)*v23;
              if ( *(__int64 **)(*v23 + 8) != v23 )
              {
                goto LABEL_17;
              }
              v33 = *(__int64 ***)(v3 + 104);
              if ( *v33 != v23 )
              {
                goto LABEL_17;
              }
              *v33 = v32;
              v20 = v25 - 2;
              v32[1] = (__int64)v33;
            }
          }
          if ( v8[4] <= (unsigned __int64)v20 + *((unsigned int *)v20 + 1) )
          {
            v8[4] = v20;
            v26 = v20[2];
            if ( *(_QWORD **)(v26 + 8) != v20 + 2 )
            {
              goto LABEL_17;
            }
            v27 = (_QWORD *)v20[3];
            if ( (_QWORD *)*v27 != v20 + 2 )
            {
              goto LABEL_17;
            }
            *v27 = v26;
            *(_QWORD *)(v26 + 8) = v27;
          }
        }
        goto LABEL_11;
      }
LABEL_6:
      v4 = v9;
      if ( (unsigned int)(*((_DWORD *)v8 + 2) - *((_DWORD *)v8 + 8)) < 0x50 )
      {
        v9 = (_QWORD *)v8[3];
        v8 = v9;
        v34 = v9;
        continue;
      }
      v3 = v8[4];
      v8[4] = v3 + 80;
      *(_DWORD *)(v3 + 4) = 80;
      if ( v3 )
      {
        goto LABEL_11;
      }
    }
    break;
  }
  if ( a1 == gpheapGlobal )
  {
    if ( (unsigned int)gdwGlobalHeapBlkSize < 0x88 )
    {
      v7 = 0x50 % (unsigned int)gdwGlobalHeapBlkSize;
      if ( (unsigned int)gdwGlobalHeapBlkSize * (0x50 / (unsigned int)gdwGlobalHeapBlkSize + 1) > 0x800000 )
      {
        LODWORD(gdwGlobalHeapBlkSize) = 80;
      }
      else
      {
        LODWORD(gdwGlobalHeapBlkSize) = gdwGlobalHeapBlkSize * (0x50 / (unsigned int)gdwGlobalHeapBlkSize + 1);
      }
    }
    v15 = NewGlobalHeap(&v34, v7, v9, v8);
  }
  else
  {
    v15 = NewLocalHeap(&v34);
  }
  if ( !v15 )
  {
    v8 = v34;
    v34[2] = a1;
    v4[3] = v8;
    v3 = v8[4];
    v8[4] = v3 + 80;
    *(_DWORD *)(v3 + 4) = 80;
    if ( v3 )
    {
LABEL_11:
      *(_DWORD *)v3 = 1314344776;
      *(_QWORD *)(v3 + 8) = v8;
      memset((void *)(v3 + 16), 0, 0x40uLL);
    }
  }
  KeReleaseSpinLock(&gmutHeap, byte_14008BB30);
  v11 = (_EX_RUNDOWN_REF *)(v3 + 16);
  if ( !v3 )
  {
    v11 = 0LL;
  }
  *a2 = v11;
  if ( v11 )
  {
    memset(v11, 0, 0x40uLL);
    LODWORD((*a2)[2].Count) = 1380865871;
    ExInitializeRundownProtection(*a2 + 4);
    KeInitializeSpinLock(&(*a2)[5].Count);
    byte_14008BB50 = KeAcquireSpinLockRaiseToDpc(&gmutOwnerList);
    v12 = (_EX_RUNDOWN_REF **)off_140089A70;
    if ( *off_140089A70 != (_UNKNOWN *)&glistObjOwners )
    {
      goto LABEL_17;
    }
    v13 = *a2;
    v13->Count = (unsigned __int64)&glistObjOwners;
    v13[1].Count = (unsigned __int64)v12;
    *v12 = v13;
    off_140089A70 = (_UNKNOWN **)v13;
    KeReleaseSpinLock(&gmutOwnerList, byte_14008BB50);
    return 0LL;
  }
  else
  {
    LogError(-1073741670);
    AcpiDiagTraceAmlError(0LL, -1073741670);
    PrintDebugMessage(0x71u, 0LL, 0LL, 0LL, 0LL);
    return 3221225626LL;
  }
}
