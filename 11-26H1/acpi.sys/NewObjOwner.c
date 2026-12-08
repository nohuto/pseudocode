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
  _QWORD *v7; // r9
  _QWORD *v8; // r8
  __int64 i; // rbx
  _EX_RUNDOWN_REF *v10; // rcx
  _EX_RUNDOWN_REF **v11; // rax
  _EX_RUNDOWN_REF *v12; // rdx
  int v14; // eax
  __int64 v15; // rcx
  _QWORD *v16; // rdx
  unsigned int v17; // eax
  _QWORD *v18; // r10
  _QWORD *v19; // rdx
  _QWORD *v20; // rax
  _QWORD *v21; // rcx
  __int64 *v22; // r8
  _QWORD *v23; // r11
  _QWORD *v24; // r11
  __int64 v25; // rcx
  _QWORD *v26; // rax
  __int64 v27; // rdi
  __int64 v28; // rcx
  _QWORD *v29; // rax
  __int64 v30; // rcx
  __int64 *v31; // rcx
  __int64 **v32; // rax
  _QWORD *v33; // [rsp+70h] [rbp+18h] BYREF

  v3 = 0LL;
  v4 = 0LL;
  v6 = KeAcquireSpinLockRaiseToDpc(&gmutHeap);
  v7 = a1;
  v33 = a1;
  byte_14008BB30 = v6;
  v8 = a1;
  while ( 2 )
  {
    if ( v8 )
    {
      for ( i = v8[5]; ; i = *(_QWORD *)(v3 + 16) )
      {
        v3 = i - 16;
        if ( v8 == (_QWORD *)(v3 - 24) )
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
        v15 = *(_QWORD *)(v3 + 16);
        if ( *(_QWORD *)(v15 + 8) != v3 + 16 )
        {
          goto LABEL_17;
        }
        v16 = *(_QWORD **)(v3 + 24);
        if ( *v16 != v3 + 16 )
        {
          goto LABEL_17;
        }
        *v16 = v15;
        *(_QWORD *)(v15 + 8) = v16;
        v17 = *(_DWORD *)(v3 + 4);
        if ( v17 >= 0x70 )
        {
          *(_DWORD *)(v3 + 80) = 0;
          *(_DWORD *)(v3 + 84) = v17 - 80;
          v18 = v7 + 5;
          *(_QWORD *)(v3 + 88) = v7;
          v19 = (_QWORD *)(v3 + 80);
          *(_DWORD *)(v3 + 4) = 80;
          v20 = (_QWORD *)v7[5];
          if ( v20 != v7 + 5 )
          {
            do
            {
              if ( v3 + 96 < (unsigned __int64)v20 )
              {
                break;
              }
              v20 = (_QWORD *)*v20;
            }
            while ( v20 != v18 );
          }
          v21 = (_QWORD *)v20[1];
          if ( (_QWORD *)*v21 != v20 )
          {
            goto LABEL_17;
          }
          v22 = (__int64 *)(v3 + 96);
          *(_QWORD *)(v3 + 104) = v21;
          *(_QWORD *)(v3 + 96) = v20;
          *v21 = v3 + 96;
          v20[1] = v3 + 96;
          v23 = *(_QWORD **)(v3 + 96);
          if ( v23 != v18 )
          {
            v27 = *(unsigned int *)(v3 + 84);
            if ( v23 - 2 == (_QWORD *)((char *)v19 + v27) )
            {
              *(_DWORD *)(v3 + 84) = v27 + *((_DWORD *)v23 - 3);
              v28 = *v23;
              if ( *(_QWORD **)(*v23 + 8LL) == v23 )
              {
                v29 = (_QWORD *)v23[1];
                if ( (_QWORD *)*v29 == v23 )
                {
                  *v29 = v28;
                  *(_QWORD *)(v28 + 8) = v29;
                  goto LABEL_31;
                }
              }
LABEL_17:
              __fastfail(3u);
            }
          }
LABEL_31:
          v24 = *(_QWORD **)(v3 + 104);
          if ( v24 != v18 )
          {
            v30 = *((unsigned int *)v24 - 3);
            if ( (_QWORD *)v3 == (_QWORD *)((char *)v24 + v30 - 96) )
            {
              *((_DWORD *)v24 - 3) = *(_DWORD *)(v3 + 84) + v30;
              v31 = (__int64 *)*v22;
              if ( *(__int64 **)(*v22 + 8) != v22 )
              {
                goto LABEL_17;
              }
              v32 = *(__int64 ***)(v3 + 104);
              if ( *v32 != v22 )
              {
                goto LABEL_17;
              }
              *v32 = v31;
              v19 = v24 - 2;
              v31[1] = (__int64)v32;
            }
          }
          if ( v7[4] <= (unsigned __int64)v19 + *((unsigned int *)v19 + 1) )
          {
            v7[4] = v19;
            v25 = v19[2];
            if ( *(_QWORD **)(v25 + 8) != v19 + 2 )
            {
              goto LABEL_17;
            }
            v26 = (_QWORD *)v19[3];
            if ( (_QWORD *)*v26 != v19 + 2 )
            {
              goto LABEL_17;
            }
            *v26 = v25;
            *(_QWORD *)(v25 + 8) = v26;
          }
        }
        goto LABEL_11;
      }
LABEL_6:
      v4 = v8;
      if ( (unsigned int)(*((_DWORD *)v7 + 2) - *((_DWORD *)v7 + 8)) < 0x50 )
      {
        v8 = (_QWORD *)v7[3];
        v7 = v8;
        v33 = v8;
        continue;
      }
      v3 = v7[4];
      v7[4] = v3 + 80;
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
      if ( (unsigned int)gdwGlobalHeapBlkSize * (0x50 / (unsigned int)gdwGlobalHeapBlkSize + 1) > 0x800000 )
      {
        LODWORD(gdwGlobalHeapBlkSize) = 80;
      }
      else
      {
        LODWORD(gdwGlobalHeapBlkSize) = gdwGlobalHeapBlkSize * (0x50 / (unsigned int)gdwGlobalHeapBlkSize + 1);
      }
    }
    v14 = NewGlobalHeap(&v33);
  }
  else
  {
    v14 = NewLocalHeap(&v33);
  }
  if ( !v14 )
  {
    v7 = v33;
    v33[2] = a1;
    v4[3] = v7;
    v3 = v7[4];
    v7[4] = v3 + 80;
    *(_DWORD *)(v3 + 4) = 80;
    if ( v3 )
    {
LABEL_11:
      *(_DWORD *)v3 = 1314344776;
      *(_QWORD *)(v3 + 8) = v7;
      memset((void *)(v3 + 16), 0, 0x40uLL);
    }
  }
  KeReleaseSpinLock(&gmutHeap, byte_14008BB30);
  v10 = (_EX_RUNDOWN_REF *)(v3 + 16);
  if ( !v3 )
  {
    v10 = 0LL;
  }
  *a2 = v10;
  if ( v10 )
  {
    memset(v10, 0, 0x40uLL);
    LODWORD((*a2)[2].Count) = 1380865871;
    ExInitializeRundownProtection(*a2 + 4);
    KeInitializeSpinLock(&(*a2)[5].Count);
    byte_14008BB50 = KeAcquireSpinLockRaiseToDpc(&gmutOwnerList);
    v11 = (_EX_RUNDOWN_REF **)off_140089A70;
    if ( *off_140089A70 != (_UNKNOWN *)&glistObjOwners )
    {
      goto LABEL_17;
    }
    v12 = *a2;
    v12->Count = (unsigned __int64)&glistObjOwners;
    v12[1].Count = (unsigned __int64)v11;
    *v11 = v12;
    off_140089A70 = (_UNKNOWN **)v12;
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
