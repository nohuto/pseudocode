/*
 * XREFs of PnpSelectFirstConfiguration
 * Callers:
 *     PnpFindBestConfigurationWorker
 * Callees:
 *     IopAddRemoveReqDescs
 */

void __fastcall PnpSelectFirstConfiguration(__int64 a1, unsigned int a2, _QWORD *a3, int a4)
{
  __int64 v5; // rdi
  __int64 v7; // rbx
  _DWORD **v8; // rcx
  _DWORD *v9; // rdx
  __int64 i; // rcx
  __int64 v11; // r8

  if ( a2 )
  {
    v5 = a2;
    v7 = a1 + 32;
    do
    {
      v8 = (_DWORD **)(*(_QWORD *)v7 + 40LL);
      *(_QWORD *)(*(_QWORD *)v7 + 16LL) = v8;
      v9 = *v8;
      if ( a4 )
      {
        for ( i = 0LL; (unsigned int)i < v9[5]; i = (unsigned int)(i + 1) )
        {
          v11 = *(_QWORD *)&v9[2 * i + 6];
          if ( *(_BYTE *)(v11 + 8) )
          {
            if ( *v9 == 1 )
            {
              *(_DWORD *)(v11 + 84) |= 1u;
            }
          }
        }
      }
      IopAddRemoveReqDescs((__int64)(v9 + 6), v9[5], a3, 1);
      v7 += 64LL;
      --v5;
    }
    while ( v5 );
  }
}
