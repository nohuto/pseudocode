/*
 * XREFs of PspCopyUserAttributes
 * Callers:
 *     PspCopyAndFixupParameters
 * Callees:
 *     RtlCopyToUser
 *     RtlWriteULong64ToUser
 */

__int64 __fastcall PspCopyUserAttributes(_QWORD *a1, __int64 a2, _DWORD *a3)
{
  unsigned int v5; // eax
  __int64 v6; // r8
  char *v7; // rsi
  unsigned int v8; // edx
  __int64 v9; // rcx
  __int64 v10; // rax

  v5 = a3[148];
  v6 = 4LL * v5;
  v7 = (char *)&a1[v6 + 1];
  v8 = 0;
  if ( v5 )
  {
    do
    {
      if ( (a3[8 * v8 + 140] & 0x40000) == 0 )
      {
        v9 = 8 * (v8 + 18LL);
        v10 = *(_QWORD *)&a3[v9];
        if ( v10 )
        {
          *(_QWORD *)&a3[v9] = v7 - (char *)a3 - 600 + v10;
        }
      }
      ++v8;
    }
    while ( v8 < a3[148] );
  }
  RtlCopyToUser(a1 + 1, a3 + 140, v6 * 8);
  RtlCopyToUser(v7, a3 + 150, (unsigned int)a3[149]);
  RtlWriteULong64ToUser(a1, v7 - (char *)a1);
  return 0LL;
}
