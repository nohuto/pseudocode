/*
 * XREFs of ValStateAddValueToSortedValues @ 0x1800EBE04
 * Callers:
 *     ValStateUpdate @ 0x1800EBAD8 (ValStateUpdate.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall ValStateAddValueToSortedValues(__int64 a1, int a2)
{
  int v2; // ebp
  __int64 v4; // rsi
  int v5; // edi
  __int64 v6; // rbx
  __int64 v7; // r15
  __int64 v8; // rcx
  LONG v9; // eax
  UNICODE_STRING String2; // [rsp+20h] [rbp-38h] BYREF
  UNICODE_STRING String1; // [rsp+30h] [rbp-28h] BYREF

  v2 = a2 - 1;
  String1 = 0LL;
  v4 = a2 - 1;
  v5 = 0;
  v6 = v4;
  v7 = *(_QWORD *)(a1 + 8LL * a2);
  String1.Buffer = (PWCH)(v7 + 12);
  String1.Length = *(_WORD *)(v7 + 8);
  while ( v4 >= 0 )
  {
    v8 = *(_QWORD *)(a1 + 8 * v4);
    *(_QWORD *)&String2.Length = 0LL;
    String2.Buffer = (PWCH)(v8 + 12);
    String2.Length = *(_WORD *)(v8 + 8);
    v9 = RtlCompareUnicodeString(&String1, &String2, 1u);
    if ( v9 >= 0 )
    {
      if ( !v9 )
        return 0LL;
      v5 = v2 + 1;
      break;
    }
    --v2;
    --v4;
  }
  while ( v6 >= v5 )
  {
    *(_QWORD *)(a1 + 8 * v6 + 8) = *(_QWORD *)(a1 + 8 * v6);
    --v6;
  }
  *(_QWORD *)(a1 + 8LL * v5) = v7;
  return 1LL;
}
