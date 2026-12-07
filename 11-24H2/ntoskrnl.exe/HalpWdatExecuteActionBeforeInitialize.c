/*
 * XREFs of HalpWdatExecuteActionBeforeInitialize
 * Callers:
 *     HalpWdatDiscover
 * Callees:
 *     memset_0
 *     WdInstrDestroyInstruction
 *     WdInstrExecuteInstruction
 *     WdInstrInitializeInstruction
 */

__int64 __fastcall HalpWdatExecuteActionBeforeInitialize(char a1, __int64 a2, unsigned int *a3, __int64 a4, __int64 a5)
{
  unsigned int v8; // ebx
  __int64 i; // rsi
  int v10; // eax
  int v11; // eax
  __int16 *v12; // rdi
  __int64 v13; // rsi
  int v14; // eax
  int v15; // eax
  _BYTE v17[64]; // [rsp+40h] [rbp-48h] BYREF

  memset_0(v17, 0, sizeof(v17));
  v8 = 0;
  if ( a4 )
  {
    for ( i = 0LL; (unsigned int)i < *(_DWORD *)(a4 + 64); i = (unsigned int)(i + 1) )
    {
      if ( *(_BYTE *)(a4 + 24 * i + 68) == a1 )
      {
        v10 = WdInstrInitializeInstruction(
                v17,
                a1,
                *(_BYTE *)(a4 + 24 * i + 69),
                a4 + 72 + 24 * i,
                *(_DWORD *)(a4 + 24 * i + 84),
                *(_DWORD *)(a4 + 24 * i + 88),
                0);
        if ( v10 < 0 )
        {
          v8 = v10;
        }
        else
        {
          v11 = WdInstrExecuteInstruction((__int64)v17, 0LL, a3);
          if ( v11 < 0 )
          {
            v8 = v11;
          }
          WdInstrDestroyInstruction(v17);
        }
      }
    }
  }
  else if ( a5 )
  {
    v12 = &word_140025CE2;
    v13 = 15LL;
    do
    {
      if ( *((_BYTE *)v12 - 2) == a1 )
      {
        v14 = WdInstrInitializeInstruction(
                v17,
                a1,
                *((_BYTE *)v12 - 1),
                a5 + (*(_BYTE *)v12 != 0 ? 48LL : 36LL),
                *(_DWORD *)(v12 + 1),
                *(_DWORD *)(v12 + 3),
                1);
        if ( v14 < 0 )
        {
          v8 = v14;
        }
        else
        {
          v15 = WdInstrExecuteInstruction((__int64)v17, 0LL, a3);
          if ( v15 < 0 )
          {
            v8 = v15;
          }
          WdInstrDestroyInstruction(v17);
        }
      }
      v12 += 6;
      --v13;
    }
    while ( v13 );
  }
  return v8;
}
