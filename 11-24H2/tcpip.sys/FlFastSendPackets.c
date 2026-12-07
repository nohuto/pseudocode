/*
 * XREFs of FlFastSendPackets
 * Callers:
 *     IpNlpFastContinueSendDatagrams
 *     IppIpsBatchL3ForwardNbls
 * Callees:
 *     FlpNdisSendNbls
 *     FlppSetFlCharacteristics
 */

__int64 __fastcall FlFastSendPackets(__int64 a1, char a2, _QWORD *a3, char a4)
{
  __int64 v4; // r13
  int v5; // ebx
  char v8; // r15
  unsigned __int16 v9; // r10
  __int64 v10; // rsi
  __int64 v12; // r14
  __int16 *v13; // r15
  __int64 v14; // rcx
  __int16 v15; // r8
  __int64 v16; // rdx
  __int64 *v17; // r8
  __int64 v18; // rcx
  char *v19; // r9
  char *v20; // rax
  __int64 v21; // rdx
  __int64 v22; // rcx
  ULONG Priority; // [rsp+28h] [rbp-50h]
  __int64 *i; // [rsp+80h] [rbp+8h]

  v4 = *(_QWORD *)(a1 + 72);
  v5 = 0;
  v8 = a2;
  v9 = *(_WORD *)(*(_QWORD *)(v4 + 32) + 92LL) & 1;
  v10 = v9;
  if ( a4 )
  {
    v5 = *((_DWORD *)a3 + 2);
  }
  else
  {
    v12 = *a3;
    v13 = (__int16 *)((char *)&AddressFamilyInformation + 18 * v9);
    do
    {
      v14 = a3[1];
      v15 = *v13;
      v16 = *(_QWORD *)(v12 + 112);
      *(_DWORD *)v16 = *(_DWORD *)v14;
      *(_WORD *)(v16 + 4) = *(_WORD *)(v14 + 4);
      *(_DWORD *)(v16 + 6) = *(_DWORD *)(v4 + 1464);
      *(_WORD *)(v16 + 10) = *(_WORD *)(v4 + 1468);
      *(_WORD *)(v16 + 12) = v15;
      v17 = **(__int64 ***)(v12 + 8);
      for ( i = v17; v17; i = v17 )
      {
        v18 = v17[1];
        if ( (*(_BYTE *)(v18 + 10) & 5) != 0 )
        {
          v19 = *(char **)(v18 + 24);
        }
        else
        {
          v20 = (char *)MmMapLockedPagesSpecifyCache((PMDL)v18, 0, MmCached, 0LL, 0, 0x40000000u);
          v17 = i;
          v19 = v20;
        }
        v21 = *(_QWORD *)(v12 + 112);
        v22 = *((unsigned int *)v17 + 4);
        *(_QWORD *)&v19[v22] = *(_QWORD *)v21;
        *(_DWORD *)&v19[v22 + 8] = *(_DWORD *)(v21 + 8);
        *(_WORD *)&v19[v22 + 12] = *(_WORD *)(v21 + 12);
        v17 = (__int64 *)*v17;
      }
      FlppSetFlCharacteristics(v12, *(_DWORD *)(a1 + 128), *(_DWORD *)(a1 + 100), v4 + 1160);
      *(_QWORD *)(v12 + 112) = 0LL;
      ++v5;
      v12 = *(_QWORD *)v12;
    }
    while ( v12 );
    v8 = a2;
  }
  LOBYTE(Priority) = 0;
  return FlpNdisSendNbls(a1, *a3, 0LL, *((unsigned __int16 *)&AddressFamilyInformation + 9 * v10), v5, Priority, v8);
}
