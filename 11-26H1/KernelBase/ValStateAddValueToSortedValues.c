/*
 * XREFs of ValStateAddValueToSortedValues @ 0x180069C64
 * Callers:
 *     ValStateUpdate @ 0x180069950 (ValStateUpdate.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall ValStateAddValueToSortedValues(__int64 a1, int a2)
{
  int v2; // ebx
  int v4; // esi
  int v5; // edi
  __int64 v6; // rbp
  __int64 v7; // rcx
  LONG v8; // eax
  __int64 v9; // rdx
  __int64 result; // rax
  UNICODE_STRING String2; // [rsp+20h] [rbp-48h] BYREF
  UNICODE_STRING String1; // [rsp+30h] [rbp-38h] BYREF

  v2 = a2 - 1;
  *(_QWORD *)&String1.Length = 0LL;
  v4 = 0;
  v5 = a2 - 1;
  v6 = *(_QWORD *)(a1 + 8LL * a2);
  String1.Buffer = (PWCH)(v6 + 12);
  String1.Length = *(_WORD *)(v6 + 8);
  while ( v5 >= 0 )
  {
    *(_QWORD *)&String2.Length = 0LL;
    v7 = *(_QWORD *)(a1 + 8LL * v5);
    String2.Buffer = (PWCH)(v7 + 12);
    String2.Length = *(_WORD *)(v7 + 8);
    v8 = RtlCompareUnicodeString(&String1, &String2, 1u);
    if ( v8 >= 0 )
    {
      if ( !v8 )
        return 0LL;
      v4 = v5 + 1;
      break;
    }
    --v5;
  }
  while ( v2 >= v4 )
  {
    v9 = v2--;
    *(_QWORD *)(a1 + 8 * v9 + 8) = *(_QWORD *)(a1 + 8 * v9);
  }
  result = 1LL;
  *(_QWORD *)(a1 + 8LL * v4) = v6;
  return result;
}
