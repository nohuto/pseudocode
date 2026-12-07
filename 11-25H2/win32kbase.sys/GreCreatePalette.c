/*
 * XREFs of GreCreatePalette
 * Callers:
 *     <none>
 * Callees:
 *     ??1PALMEMOBJ@@QEAA@XZ
 *     ?bCreatePalette@PALMEMOBJ@@QEAAHKKPEBKKKKKH@Z
 */

__int64 __fastcall GreCreatePalette(__int64 a1)
{
  __int64 v1; // rbx
  __int64 v2; // r8
  __int64 v3; // rdx
  __int64 v4; // r8
  __int64 v5; // r9
  struct OBJECT *v7; // [rsp+50h] [rbp-18h] BYREF
  int v8; // [rsp+58h] [rbp-10h]

  v1 = 0LL;
  if ( *(_WORD *)a1 == 768 )
  {
    v2 = *(unsigned __int16 *)(a1 + 2);
    if ( *(_WORD *)(a1 + 2) )
    {
      v8 = 0;
      v7 = 0LL;
      if ( (unsigned int)PALMEMOBJ::bCreatePalette(&v7, 1LL, v2, (const unsigned int *)(a1 + 4), 0, 0, 0, 0x500u, 0) )
      {
        v8 = 1;
        v1 = *(_QWORD *)v7;
      }
      PALMEMOBJ::~PALMEMOBJ((PALMEMOBJ *)&v7, v3, v4, v5);
    }
  }
  return v1;
}
