/*
 * XREFs of ?VidSchiStopExecutionTimeAtThisPriority@@YAXPEAU_VIDSCH_NODE@@K_K1@Z
 * Callers:
 *     VidSchiProcessDpcCompletedPacket
 *     VidSchiProcessDpcPreemptedPacket
 *     VidSchiProcessDpcSystemRequest
 *     VidSchiSetPriorityContext
 * Callees:
 *     McTemplateK0pqxq_EtwWriteTransfer
 */

void __fastcall VidSchiStopExecutionTimeAtThisPriority(__int64 a1, int a2, __int64 a3, unsigned __int64 a4)
{
  __int64 v6; // rsi
  __int64 v7; // rdi
  unsigned __int64 *v8; // rbx
  unsigned __int64 v9; // r8
  unsigned __int64 v10; // r8
  __int64 v11; // rdx
  __int64 v12; // r8
  __int64 v13; // [rsp+20h] [rbp-38h]
  __int64 v14; // [rsp+30h] [rbp-28h]

  v6 = a1;
  v7 = gulPriorityToYieldPriorityBand[a2];
  if ( (_DWORD)v7 )
  {
    v8 = (unsigned __int64 *)(a1 + 2096 + 8 * v7);
    do
    {
      if ( *(v8 - 8) )
      {
        v9 = *v8 - *(v8 - 4);
        *(v8 - 4) = 0LL;
        v10 = a3 + v9;
        *v8 = v10;
        if ( (byte_140082241 & 2) != 0 )
        {
          if ( is_mul_ok(v10, 0x989680uLL) )
          {
            v11 = v10 * (unsigned __int128)0x989680uLL % a4;
            v12 = v10 * (unsigned __int128)0x989680uLL / a4;
          }
          else
          {
            a1 = v10 / a4;
            v11 = 10000000 * (v10 % a4) % a4;
            v12 = 10000000 * (v10 / a4) + 10000000 * (v10 % a4) / a4;
          }
          LODWORD(v14) = *(unsigned __int16 *)(v6 + 4);
          LODWORD(v13) = v7;
          McTemplateK0pqxq_EtwWriteTransfer(a1, v11, v12, *(_QWORD *)(*(_QWORD *)(v6 + 24) + 16LL), v13, v12, v14);
        }
      }
      --v8;
      LODWORD(v7) = v7 - 1;
    }
    while ( (_DWORD)v7 );
  }
}
