/*
 * XREFs of FreeCalendarEraMem @ 0x180140EBC
 * Callers:
 *     BuildCalEraFromReg @ 0x18010BAFC (BuildCalEraFromReg.c)
 *     InitJapaneseEraStruct @ 0x180115A70 (InitJapaneseEraStruct.c)
 * Callees:
 *     <none>
 */

void __fastcall FreeCalendarEraMem(_QWORD *P)
{
  unsigned __int16 i; // si
  __int64 v3; // rax
  void *v4; // r8
  void *v5; // r8
  void *v6; // r8
  void *v7; // r8
  void *v8; // r8

  if ( P )
  {
    for ( i = *(_WORD *)P; i; --i )
    {
      v3 = P[i];
      if ( v3 )
      {
        v4 = *(void **)(v3 + 16);
        if ( v4 )
          RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v4);
        v5 = *(void **)(P[i] + 32LL);
        if ( v5 )
          RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v5);
        v6 = *(void **)(P[i] + 24LL);
        if ( v6 )
          RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v6);
        v7 = *(void **)(P[i] + 40LL);
        if ( v7 )
          RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v7);
        v8 = (void *)P[i];
        if ( v8 )
          RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v8);
      }
    }
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
  }
}
