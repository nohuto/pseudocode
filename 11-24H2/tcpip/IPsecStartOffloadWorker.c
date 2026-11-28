/*
 * XREFs of IPsecStartOffloadWorker @ 0x14018A480
 * Callers:
 *     <none>
 * Callees:
 *     IN6_IS_ADDR_TEREDO @ 0x14007FCC0 (IN6_IS_ADDR_TEREDO.c)
 *     WfpNamedPoolFree @ 0x1400E6320 (WfpNamedPoolFree.c)
 *     NetioEnumerateAddress @ 0x1401AB0C8 (NetioEnumerateAddress.c)
 *     IPSecAttemptOffload @ 0x14026D680 (IPSecAttemptOffload.c)
 *     IPSecDeRefSa @ 0x1402745F0 (IPSecDeRefSa.c)
 */

__int64 __fastcall IPsecStartOffloadWorker(_QWORD *a1, __int64 a2, __int64 a3)
{
  bool v4; // di
  int v5; // eax
  unsigned int v6; // r10d
  __int64 j; // r9
  __int64 v8; // rax
  __int64 i; // rdx
  int v10; // eax
  __int64 v11; // rcx
  bool v12; // zf
  __int64 v13; // r9
  __int64 v14; // rax
  __int64 v15; // rcx
  __int64 v16; // rax
  __int64 v17; // rcx
  __int64 v19; // [rsp+40h] [rbp+20h] BYREF
  PVOID P; // [rsp+48h] [rbp+28h] BYREF
  PVOID v21; // [rsp+50h] [rbp+30h] BYREF

  v19 = 0LL;
  P = 0LL;
  v12 = *((_DWORD *)a1 + 4) == 6;
  v21 = a1;
  v4 = v12 && IN6_IS_ADDR_TEREDO((_DWORD *)a1 + 6);
  v5 = NetioEnumerateAddress(a1, a2, a3, &P);
  if ( v5 < 0 )
  {
    DbgPrintEx(0x65u, 0, "IPSEC: FAILED to get the unicast ip address table: 0x%x\n", v5);
    goto LABEL_31;
  }
  v6 = *(_DWORD *)P;
  if ( !v4 )
  {
    for ( i = 0LL; ; i = (unsigned int)(i + 1) )
    {
      if ( (unsigned int)i >= v6 )
        goto LABEL_29;
      v10 = *((_DWORD *)a1 + 4);
      if ( v10 == 4 )
      {
        v11 = 10 * i;
        if ( *((_WORD *)P + 40 * i + 4) != 2 )
          continue;
        v12 = *((_DWORD *)P + 20 * i + 3) == _byteswap_ulong(*((_DWORD *)a1 + 5));
      }
      else
      {
        if ( v10 != 6 )
          continue;
        v11 = 10 * i;
        if ( *((_WORD *)P + 40 * i + 4) != 23 )
          continue;
        v13 = *((_QWORD *)P + 10 * i + 2) - a1[3];
        if ( !v13 )
          v13 = *((_QWORD *)P + 10 * i + 3) - a1[4];
        v12 = v13 == 0;
      }
      if ( v12 )
      {
        v8 = *((_QWORD *)P + v11 + 5);
LABEL_28:
        v19 = v8;
        goto LABEL_29;
      }
    }
  }
  for ( j = 0LL; (unsigned int)j < v6; j = (unsigned int)(j + 1) )
  {
    if ( *((_DWORD *)P + 20 * j + 18) == 4
      && *((_WORD *)P + 40 * j + 4) == 2
      && *((_BYTE *)P + 80 * j + 12) != 127
      && (unsigned __int16)*((_DWORD *)P + 20 * j + 3) != 0xFEA9 )
    {
      v8 = *((_QWORD *)P + 10 * j + 5);
      goto LABEL_28;
    }
  }
LABEL_29:
  ExFreePoolWithTag(P, 0x70614C4Eu);
LABEL_31:
  v14 = IPSecAttemptOffload(a1[1], &v19);
  if ( v14 )
  {
    DbgPrintEx(0x65u, 0, "IPSEC: AddOutboundSA offload (outbound) attempt FAILED: 0x%x\n", (unsigned int)v14);
  }
  else
  {
    v16 = IPSecAttemptOffload(*a1, &v19);
    if ( v16 )
      DbgPrintEx(0x65u, 0, "IPSEC: AddOutboundSA offload (inbound) attempt FAILED: 0x%x\n", (unsigned int)v16);
  }
  IPSecDeRefSa(v15, a1);
  IPSecDeRefSa(v17, a1 + 1);
  return WfpNamedPoolFree(0x436F7449u, &v21);
}
