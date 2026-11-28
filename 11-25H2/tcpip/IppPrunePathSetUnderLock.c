/*
 * XREFs of IppPrunePathSetUnderLock @ 0x14013DFEC
 * Callers:
 *     IppPathSetTimeout @ 0x140045888 (IppPathSetTimeout.c)
 *     IppAllocatePathUnderLock @ 0x1400F1C78 (IppAllocatePathUnderLock.c)
 *     IppCreateForwardPath @ 0x140135918 (IppCreateForwardPath.c)
 * Callees:
 *     _IppDereferencePath @ 0x140025A90 (_IppDereferencePath.c)
 *     RtlRestructureHashTable @ 0x140041E90 (RtlRestructureHashTable.c)
 *     IppDereferenceForwardPath @ 0x14012B1C0 (IppDereferenceForwardPath.c)
 */

__int64 __fastcall IppPrunePathSetUnderLock(__int64 a1, __int64 a2, unsigned int a3)
{
  __int64 v4; // r10
  unsigned int v5; // ecx
  __int64 v6; // rdx
  __int64 result; // rax
  _QWORD *v8; // rsi
  unsigned __int64 v9; // r15
  _QWORD *v10; // r12
  _QWORD *v11; // rcx
  unsigned int v12; // r13d
  unsigned int v13; // r14d
  unsigned int i; // eax
  _QWORD *v15; // rdx
  __int64 v16; // rbp
  __int64 v17; // rcx
  _QWORD *v18; // rax
  __int64 v19; // r9
  __int64 v20; // rbp
  __int64 v21; // rcx
  _QWORD *v22; // rax
  __int64 v23; // r9
  _QWORD *v24; // rdi
  __int64 v25; // rcx
  unsigned int v27; // [rsp+78h] [rbp+10h]
  unsigned int v28; // [rsp+80h] [rbp+18h]

  v28 = a3;
  v4 = a1;
  v5 = *(_DWORD *)(a2 + 364);
  v6 = (MEMORY[0xFFFFF78000000008] / 0x2710uLL * (unsigned __int128)0x624DD2F1A9FBE77uLL) >> 64;
  result = a2 + 400;
  v8 = *(_QWORD **)(a2 + 400);
  v9 = (v6 + ((MEMORY[0xFFFFF78000000008] / 0x2710uLL - v6) >> 1)) >> 8;
  if ( v8 == (_QWORD *)(a2 + 400) )
  {
    if ( v5 < *(_DWORD *)(a2 + 324) )
      return result;
    *(_DWORD *)(a2 + 340) = 0;
    v10 = (_QWORD *)(a2 + 384);
    *(_DWORD *)(a2 + 332) = 0;
    v8 = *(_QWORD **)(a2 + 384);
  }
  else
  {
    if ( v8[1] != result )
      goto LABEL_31;
    v11 = *(_QWORD **)(a2 + 408);
    if ( *v11 != result )
      goto LABEL_31;
    *v11 = v8;
    v10 = (_QWORD *)(a2 + 384);
    v8[1] = v11;
    *(_QWORD *)(a2 + 408) = a2 + 400;
    *(_QWORD *)result = result;
  }
  v12 = 2 * *(_DWORD *)(a2 + 324);
  v13 = TcpipIsServerSKU != 0 ? 120 : 20;
  for ( i = 0; ; i = v27 + 1 )
  {
    v27 = i;
    v15 = v8;
    if ( i >= a3 || v8 == v10 )
      break;
    if ( a2 == v4 + 1280 )
    {
      v16 = (__int64)(v8 - 4);
      v8 = (_QWORD *)*v8;
      if ( *(_QWORD *)(v16 + 88) != 1LL )
        continue;
      if ( *(_DWORD *)(a2 + 364) <= v12 && (int)v9 - *(_DWORD *)(v16 + 116) <= v13 )
        goto LABEL_20;
      *(_BYTE *)(v16 + 112) &= ~1u;
      v17 = *v15;
      if ( *(_QWORD **)(*v15 + 8LL) != v15 )
        goto LABEL_31;
      v18 = (_QWORD *)v15[1];
      if ( (_QWORD *)*v18 != v15 )
        goto LABEL_31;
      *v18 = v17;
      *(_QWORD *)(v17 + 8) = v18;
      RtlRemoveEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)(a2 + 344), (PRTL_DYNAMIC_HASH_TABLE_ENTRY)v16, 0LL);
      RtlRestructureHashTable((PRTL_DYNAMIC_HASH_TABLE)(a2 + 344), 110, 90, v19, 0x80u);
      IppDereferenceForwardPath(v16);
    }
    else
    {
      v20 = (__int64)(v8 - 9);
      v8 = (_QWORD *)*v8;
      if ( *(_QWORD *)(v20 + 88) != 1LL )
        continue;
      if ( *(_DWORD *)(a2 + 364) <= v12 && (int)v9 - *(_DWORD *)(v20 + 104) <= v13 )
      {
LABEL_20:
        ++*(_DWORD *)(a2 + 340);
        continue;
      }
      v21 = *v15;
      if ( *(_QWORD **)(*v15 + 8LL) != v15 )
        goto LABEL_31;
      v22 = (_QWORD *)v15[1];
      if ( (_QWORD *)*v22 != v15 )
        goto LABEL_31;
      *v22 = v21;
      *(_QWORD *)(v21 + 8) = v22;
      RtlRemoveEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)(a2 + 344), (PRTL_DYNAMIC_HASH_TABLE_ENTRY)(v20 + 48), 0LL);
      RtlRestructureHashTable((PRTL_DYNAMIC_HASH_TABLE)(a2 + 344), 110, 90, v23, 0x80u);
      IppDereferencePath(v20);
    }
    v4 = a1;
    a3 = v28;
    ++*(_DWORD *)(a2 + 332);
  }
  if ( v8 != (_QWORD *)(a2 + 384) )
  {
    result = v8[1];
    v24 = (_QWORD *)(a2 + 400);
    v25 = *(_QWORD *)result;
    if ( *(_QWORD *)(*(_QWORD *)result + 8LL) == result )
    {
      *v24 = v25;
      v24[1] = result;
      *(_QWORD *)(v25 + 8) = v24;
      *(_QWORD *)result = v24;
      return result;
    }
LABEL_31:
    __fastfail(3u);
  }
  result = *(unsigned int *)(a2 + 340);
  *(_QWORD *)(a2 + 336) = (unsigned int)result;
  *(_DWORD *)(a2 + 328) = v9;
  return result;
}
