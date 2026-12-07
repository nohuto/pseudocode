/*
 * XREFs of RtlIsRangeAvailable
 * Callers:
 *     <none>
 * Callees:
 *     RtlpIsRangeAvailable
 */

__int64 __fastcall RtlIsRangeAvailable(
        __int64 a1,
        unsigned __int64 a2,
        unsigned __int64 a3,
        char a4,
        unsigned __int8 a5,
        __int64 a6,
        __int64 a7,
        char *a8)
{
  int v8; // eax
  __int64 v9; // rax
  __int64 v10; // rcx
  __int64 v12; // rax
  __int64 v13; // [rsp+50h] [rbp-28h] BYREF
  __int64 v14; // [rsp+58h] [rbp-20h]
  __int64 v15; // [rsp+60h] [rbp-18h]
  int v16; // [rsp+68h] [rbp-10h]
  int v17; // [rsp+6Ch] [rbp-Ch]

  v8 = *(_DWORD *)(a1 + 24);
  v17 = 0;
  v16 = v8;
  v9 = *(_QWORD *)a1;
  v13 = a1;
  if ( v9 == a1 )
  {
    *a8 = 1;
  }
  else
  {
    v10 = v9 - 40;
    if ( (*(_BYTE *)(v9 - 40 + 34) & 1) != 0 )
    {
      v12 = v10 + 16;
      v10 = *(_QWORD *)(v10 + 16) - 40LL;
      v14 = v12;
    }
    else
    {
      v14 = 0LL;
    }
    v15 = v10;
    *a8 = RtlpIsRangeAvailable(&v13, a2, a3, a5, a4 & 1, a4 & 2, 1, a6, a7);
  }
  return 0LL;
}
