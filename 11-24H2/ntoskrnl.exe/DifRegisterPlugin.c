/*
 * XREFs of DifRegisterPlugin
 * Callers:
 *     VfBelow4gbPluginEntry
 *     VfDeadlockPluginEntry
 *     VfDmaPluginEntry
 *     VfIoPendingEntry
 *     VfIovPluginEntry
 *     VfIrpTrackingPluginEntry
 *     VfIrqlPluginEntry
 *     VfLwSPEntry
 *     VfMiscPluginEntry
 *     VfPoolTrackingEntry
 *     VfRlrsEntry
 *     VfSecurityEntry
 *     VfSpecialPoolEntry
 * Callees:
 *     DifCreateAPIThunkContext
 *     DifDeregisterPlugin
 *     DifGetAPIThunkContextById
 *     DifiDbgPrint
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     memmove
 *     VfBindDifCallbackWrappers
 *     VfBindDifDDIWrappers
 *     VfCheckDifDdiExist
 */

__int64 __fastcall DifRegisterPlugin(__int64 a1, unsigned int a2, unsigned int a3, _OWORD *a4)
{
  unsigned int v4; // ebx
  __int64 v5; // r12
  int v6; // eax
  unsigned int v7; // eax
  __int64 v8; // rdi
  unsigned int v9; // r9d
  __int64 *APIThunkContextById; // rsi
  __int64 v11; // rsi
  PVOID Pool2; // rax
  void *v13; // rbp
  _DWORD *v14; // rax
  __int64 v15; // rsi
  char *v16; // r14
  char *v17; // r15
  _QWORD *v18; // rax
  char **v19; // rcx
  char *v20; // rax
  _QWORD *v21; // rax
  __int64 v22; // rcx
  _QWORD *v23; // rax
  _QWORD *v24; // rcx
  _QWORD *v25; // rax
  __int64 v26; // rcx
  char v27; // al
  _QWORD *APIThunkContext; // rax
  __int64 *v29; // rax
  __int64 **v30; // rdx
  _QWORD *v31; // rax
  __int64 **v32; // rcx
  __int64 *v33; // rax
  __int64 v34; // rdx
  _OWORD *v35; // rax
  __int64 v37; // [rsp+70h] [rbp+8h]
  unsigned int v38; // [rsp+78h] [rbp+10h]
  unsigned int v39; // [rsp+80h] [rbp+18h]

  v38 = a2;
  v37 = a1;
  v4 = 0;
  v5 = a3;
  if ( a3 >= 0x40 || (v6 = *((_DWORD *)&VfRuleClasses + ((unsigned __int64)a3 >> 5)), !_bittest(&v6, a3 & 0x1F)) )
  {
    v4 = -1073738636;
LABEL_48:
    DifiDbgPrint((int)"Loading plugin %d failed!!!\n");
    DifDeregisterPlugin((_DWORD *)(unsigned int)v5);
    return v4;
  }
  if ( DifPluginStates[a3] )
  {
    return v4;
  }
  v7 = 0;
  while ( 1 )
  {
    v39 = v7;
    if ( v7 >= a2 )
    {
      break;
    }
    v8 = a1 + 32LL * v7;
    v9 = *(_DWORD *)(v8 + 8);
    if ( v9 < 0x80000000 && !VfCheckDifDdiExist(v9) )
    {
      DifiDbgPrint((int)"API %d is not available for the plugin %d.\n", v9, (unsigned int)v5);
      goto LABEL_28;
    }
    APIThunkContextById = DifGetAPIThunkContextById(v9);
    if ( APIThunkContextById )
    {
      if ( *(_QWORD *)(v8 + 16) )
      {
        APIThunkContext = DifCreateAPIThunkContext(v8, 1, v5);
        if ( !APIThunkContext )
        {
          goto LABEL_38;
        }
        v29 = APIThunkContext + 2;
        v30 = (__int64 **)APIThunkContextById[5];
        if ( *v30 != APIThunkContextById + 4 )
        {
          goto LABEL_41;
        }
        *v29 = (__int64)(APIThunkContextById + 4);
        v29[1] = (__int64)v30;
        *v30 = v29;
        APIThunkContextById[5] = (__int64)v29;
      }
      if ( *(_QWORD *)(v8 + 24) )
      {
        v31 = DifCreateAPIThunkContext(v8, 0, v5);
        if ( !v31 )
        {
          goto LABEL_38;
        }
        v32 = (__int64 **)(APIThunkContextById + 6);
        v33 = v31 + 2;
        v34 = APIThunkContextById[6];
        if ( *(__int64 **)(v34 + 8) != APIThunkContextById + 6 )
        {
LABEL_41:
          __fastfail(3u);
        }
        *v33 = v34;
        v33[1] = (__int64)v32;
        *(_QWORD *)(v34 + 8) = v33;
        *v32 = v33;
      }
    }
    else
    {
      v11 = -1LL;
      do
      {
        ++v11;
      }
      while ( *(_BYTE *)(*(_QWORD *)v8 + v11) );
      Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, v11 + 1, 'pAfD');
      v13 = Pool2;
      if ( !Pool2 )
      {
        goto LABEL_38;
      }
      memmove(Pool2, *(const void **)v8, v11 + 1);
      v14 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x40uLL, 'pAfD');
      v15 = (__int64)v14;
      if ( !v14 )
      {
        v4 = -1073741801;
        ExFreePoolWithTag(v13, 'NfiD');
        goto LABEL_48;
      }
      *(_QWORD *)v14 = v13;
      v16 = (char *)(v14 + 8);
      v17 = (char *)(v14 + 12);
      v14[2] = *(_DWORD *)(v8 + 8);
      *((_QWORD *)v14 + 5) = v14 + 8;
      *((_QWORD *)v14 + 4) = v14 + 8;
      *((_QWORD *)v14 + 7) = v14 + 12;
      *((_QWORD *)v14 + 6) = v14 + 12;
      if ( *(_QWORD *)(v8 + 16) )
      {
        v18 = DifCreateAPIThunkContext(v8, 1, v5);
        if ( !v18 )
        {
          goto LABEL_37;
        }
        v19 = (char **)*((_QWORD *)v16 + 1);
        v20 = (char *)(v18 + 2);
        if ( *v19 != v16 )
        {
          goto LABEL_41;
        }
        *(_QWORD *)v20 = v16;
        *((_QWORD *)v20 + 1) = v19;
        *v19 = v20;
        *((_QWORD *)v16 + 1) = v20;
      }
      if ( *(_QWORD *)(v8 + 24) )
      {
        v21 = DifCreateAPIThunkContext(v8, 0, v5);
        if ( !v21 )
        {
LABEL_37:
          ExFreePoolWithTag(v13, 'NfiD');
          ExFreePoolWithTag((PVOID)v15, 'NfiD');
LABEL_38:
          v4 = -1073741801;
          goto LABEL_48;
        }
        v22 = *(_QWORD *)v17;
        v23 = v21 + 2;
        if ( *(char **)(*(_QWORD *)v17 + 8LL) != v17 )
        {
          goto LABEL_41;
        }
        *v23 = v22;
        v23[1] = v17;
        *(_QWORD *)(v22 + 8) = v23;
        *(_QWORD *)v17 = v23;
      }
      v24 = (_QWORD *)qword_140F03F78;
      v25 = (_QWORD *)(v15 + 16);
      if ( *(__int64 **)qword_140F03F78 != &DifAPIThunkContextHead )
      {
        goto LABEL_41;
      }
      *v25 = &DifAPIThunkContextHead;
      *(_QWORD *)(v15 + 24) = v24;
      *v24 = v25;
      qword_140F03F78 = v15 + 16;
      v26 = *(unsigned int *)(v15 + 8);
      if ( (unsigned int)v26 >= 0x10000000 )
      {
        if ( (unsigned int)v26 >= 0x80000000 )
        {
          goto LABEL_28;
        }
        v27 = VfBindDifCallbackWrappers(v26, (__int64)off_140E01F58[(unsigned int)(v26 - 0x10000000)], v15);
      }
      else
      {
        v27 = VfBindDifDDIWrappers(v26, (__int64)*(&off_140E02068 + v26), v15);
      }
      if ( !v27 )
      {
        DifiDbgPrint((int)"Binding failure for 0x%x\n", *(unsigned int *)(v15 + 8));
        v4 = -1073738625;
        goto LABEL_48;
      }
    }
LABEL_28:
    a2 = v38;
    v7 = v39 + 1;
    a1 = v37;
  }
  if ( a4 )
  {
    v35 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x20uLL, 'pAfD');
    if ( !v35 )
    {
      goto LABEL_38;
    }
    *v35 = *a4;
    v35[1] = a4[1];
  }
  else
  {
    v35 = 0LL;
  }
  DifPluginSettings[v5] = (__int64)v35;
  DifPluginStates[v5] = 1;
  return v4;
}
