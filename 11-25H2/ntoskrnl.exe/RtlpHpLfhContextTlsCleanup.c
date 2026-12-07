/*
 * XREFs of RtlpHpLfhContextTlsCleanup
 * Callers:
 *     RtlpHpSegTlsCleanup
 * Callees:
 *     RtlpHpLfhContextMetadataFree
 *     RtlpHpLfhPrivateSlotShutdown
 */

void __fastcall RtlpHpLfhContextTlsCleanup(__int64 a1, __int64 a2)
{
  _WORD *v4; // rdi
  __int64 v5; // rbp
  __int64 v6; // rdx
  unsigned __int8 v7; // [rsp+4Ch] [rbp+14h]

  v7 = BYTE4(a2);
  RtlpHpLfhContextMetadataFree(a1, (_QWORD *)(a1 + ((unsigned __int64)WORD1(a2) << 6)), 1);
  if ( a1 + ((unsigned __int16)a2 << 6) != a1 + ((unsigned __int64)v7 << 8) + 1472 )
  {
    v4 = (_WORD *)(a1 + ((unsigned __int16)a2 << 6));
    v5 = 128LL;
    do
    {
      if ( *v4 )
      {
        v6 = a1 + ((unsigned __int64)(unsigned __int16)*v4 << 6);
        if ( *(_WORD *)(v6 + 4) )
        {
          RtlpHpLfhPrivateSlotShutdown(a1, v6, a2, 0);
        }
      }
      ++v4;
      --v5;
    }
    while ( v5 );
    RtlpHpLfhContextMetadataFree(a1, (_QWORD *)(a1 + ((unsigned __int16)a2 << 6)), 0);
  }
}
