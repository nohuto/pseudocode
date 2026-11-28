/*
 * XREFs of FlFastSendPackets @ 0x1400C3B50
 * Callers:
 *     IpNlpFastContinueSendDatagrams @ 0x1400C32C0 (IpNlpFastContinueSendDatagrams.c)
 *     IppIpsBatchL3ForwardNbls @ 0x1400C3AC4 (IppIpsBatchL3ForwardNbls.c)
 * Callees:
 *     FlpNdisSendNbls @ 0x140007DD0 (FlpNdisSendNbls.c)
 *     FlppSetFlCharacteristics @ 0x1400C3C90 (FlppSetFlCharacteristics.c)
 */

void __fastcall FlFastSendPackets(__int64 a1, unsigned __int8 a2, __int64 a3, char a4)
{
  __int64 v4; // r13
  ULONG v5; // ebx
  unsigned __int8 v8; // r15
  unsigned __int16 v9; // r10
  __int64 v10; // rsi
  __int64 v11; // r14
  __int16 *v12; // r15
  __int64 v13; // rcx
  __int16 v14; // r8
  __int64 v15; // rdx
  __int64 *v16; // r8
  __int64 v17; // rcx
  char *v18; // r9
  char *v19; // rax
  __int64 v20; // rdx
  __int64 v21; // rcx
  __int64 *i; // [rsp+80h] [rbp+8h]

  v4 = *(_QWORD *)(a1 + 72);
  v5 = 0;
  v8 = a2;
  v9 = *(_WORD *)(*(_QWORD *)(v4 + 32) + 92LL) & 1;
  v10 = v9;
  if ( a4 )
  {
    v5 = *(_DWORD *)(a3 + 8);
  }
  else
  {
    v11 = *(_QWORD *)a3;
    v12 = &AddressFamilyInformation[9 * v9];
    do
    {
      v13 = *(_QWORD *)(a3 + 8);
      v14 = *v12;
      v15 = *(_QWORD *)(v11 + 112);
      *(_DWORD *)v15 = *(_DWORD *)v13;
      *(_WORD *)(v15 + 4) = *(_WORD *)(v13 + 4);
      *(_DWORD *)(v15 + 6) = *(_DWORD *)(v4 + 1464);
      *(_WORD *)(v15 + 10) = *(_WORD *)(v4 + 1468);
      *(_WORD *)(v15 + 12) = v14;
      v16 = **(__int64 ***)(v11 + 8);
      for ( i = v16; v16; i = v16 )
      {
        v17 = v16[1];
        if ( (*(_BYTE *)(v17 + 10) & 5) != 0 )
        {
          v18 = *(char **)(v17 + 24);
        }
        else
        {
          v19 = (char *)MmMapLockedPagesSpecifyCache((PMDL)v17, 0, MmCached, 0LL, 0, 0x40000000u);
          v16 = i;
          v18 = v19;
        }
        v20 = *(_QWORD *)(v11 + 112);
        v21 = *((unsigned int *)v16 + 4);
        *(_QWORD *)&v18[v21] = *(_QWORD *)v20;
        *(_DWORD *)&v18[v21 + 8] = *(_DWORD *)(v20 + 8);
        *(_WORD *)&v18[v21 + 12] = *(_WORD *)(v20 + 12);
        v16 = (__int64 *)*v16;
      }
      FlppSetFlCharacteristics(v11, *(unsigned int *)(a1 + 128), *(unsigned int *)(a1 + 100), v4 + 1160);
      *(_QWORD *)(v11 + 112) = 0LL;
      ++v5;
      v11 = *(_QWORD *)v11;
    }
    while ( v11 );
    v8 = a2;
  }
  FlpNdisSendNbls(a1, *(_QWORD *)a3, 0LL, AddressFamilyInformation[9 * v10], v5, 0, v8);
}
