/*
 * XREFs of IppIpsCopyEthernetHeader @ 0x140182A38
 * Callers:
 *     IppIpsPrepareNblForL2Forward @ 0x1400C2A54 (IppIpsPrepareNblForL2Forward.c)
 * Callees:
 *     <none>
 */

char *__fastcall IppIpsCopyEthernetHeader(__int64 a1, __int64 a2)
{
  __int64 v4; // rbx
  __int64 v5; // rcx
  char *result; // rax
  __int64 v7; // rdi
  __int64 **v8; // rbx
  char *v9; // rdi
  __int64 *v10; // rcx
  __int64 v11; // rdx

  NetioRetreatNetBufferList(a2, 14LL, 0LL);
  v4 = *(_QWORD *)(a2 + 8);
  v5 = *(_QWORD *)(v4 + 8);
  if ( (*(_BYTE *)(v5 + 10) & 5) != 0 )
    result = *(char **)(v5 + 24);
  else
    result = (char *)MmMapLockedPagesSpecifyCache((PMDL)v5, 0, MmCached, 0LL, 0, 0x40000000u);
  v7 = *(unsigned int *)(v4 + 16);
  v8 = *(__int64 ***)(a1 + 8);
  v9 = &result[v7];
  while ( v8 )
  {
    v10 = v8[1];
    if ( (*((_BYTE *)v10 + 10) & 5) != 0 )
      result = (char *)v10[3];
    else
      result = (char *)MmMapLockedPagesSpecifyCache((PMDL)v10, 0, MmCached, 0LL, 0, 0x40000000u);
    v11 = *((unsigned int *)v8 + 4);
    *(_QWORD *)&result[v11] = *(_QWORD *)v9;
    *(_DWORD *)&result[v11 + 8] = *((_DWORD *)v9 + 2);
    *(_WORD *)&result[v11 + 12] = *((_WORD *)v9 + 6);
    v8 = (__int64 **)*v8;
  }
  return result;
}
