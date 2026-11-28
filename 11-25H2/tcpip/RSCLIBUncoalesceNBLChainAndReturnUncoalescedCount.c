/*
 * XREFs of RSCLIBUncoalesceNBLChainAndReturnUncoalescedCount @ 0x1400C2470
 * Callers:
 *     FlpNdisReturnNetBufferListsWrapper @ 0x1400C213C (FlpNdisReturnNetBufferListsWrapper.c)
 *     FlpCompleteNdisNetBufferListChain @ 0x1400C21C0 (FlpCompleteNdisNetBufferListChain.c)
 *     FlpReturnNetBufferListChain @ 0x1400C2310 (FlpReturnNetBufferListChain.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall RSCLIBUncoalesceNBLChainAndReturnUncoalescedCount(__int64 *a1)
{
  unsigned int i; // r8d
  __int64 *v2; // r10
  int v3; // r9d
  __int64 *v5; // rsi
  unsigned __int16 v6; // r11
  int v7; // eax
  __int64 v8; // rdx
  unsigned __int16 *v9; // rbp
  unsigned __int16 *v10; // rbx
  __int64 v11; // rdi
  unsigned __int16 v12; // r11
  __int64 v13; // rdx
  _QWORD *v14; // rax

  for ( i = 0; a1; i += v3 )
  {
    v2 = (__int64 *)a1[6];
    if ( v2 )
    {
      v5 = (__int64 *)*a1;
      if ( (_UNKNOWN *)v2[8] == &TcpipGlobalTriageBlock )
      {
        v6 = *((_WORD *)a1 + 160);
        if ( v6 )
        {
          a1[40] = 0LL;
          a1[41] = 0LL;
        }
        else
        {
          v6 = *((_WORD *)a1 + 140);
          a1[35] = 0LL;
        }
        v7 = *((_DWORD *)a1 + 36);
        if ( (v7 & 0x80u) != 0 )
          *((_DWORD *)a1 + 36) = v7 & 0xFFFFFF7F;
        v8 = a1[1];
        v9 = (unsigned __int16 *)v2 + 37;
        a1[6] = 0LL;
        v10 = (unsigned __int16 *)(v2 + 9);
        *a1 = (__int64)v2;
        v11 = *(_QWORD *)(v8 + 8);
        v3 = v6;
        v12 = v6 - 1;
        *(_DWORD *)(v11 + 40) += *((unsigned __int16 *)v2 + 37);
        *(_DWORD *)(v8 + 24) -= *(_DWORD *)(*(_QWORD *)(v2[1] + 8) + 40LL) * v12;
        do
        {
          --v12;
          v13 = *(_QWORD *)(v2[1] + 8);
          *(_DWORD *)(v13 + 40) += *v9 + *v10;
          *(_DWORD *)(v13 + 44) -= *v10;
          *(_QWORD *)(v13 + 24) -= *v10;
          v14 = v2;
          *(_QWORD *)v11 = 0LL;
          v11 = v13;
          v2 = (__int64 *)*v2;
        }
        while ( v2 );
        if ( v12 )
          __int2c();
        *v14 = v5;
        a1 = v5;
      }
      else
      {
        v3 = 1;
        a1 = (__int64 *)*a1;
      }
    }
    else
    {
      a1 = (__int64 *)*a1;
      v3 = 1;
    }
  }
  return i;
}
