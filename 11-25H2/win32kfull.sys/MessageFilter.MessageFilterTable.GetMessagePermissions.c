/*
 * XREFs of ?GetMessagePermissions@MessageFilterTable@MessageFilter@@QEBA?AUMessageFilterPermissions@2@I@Z
 * Callers:
 *     ?GetMessageFilterPermissions@tagPROCESSINFO@@QEBA?AUMessageFilterPermissions@MessageFilter@@I@Z
 *     ?GetWindowMessageFilterPermissions@tagPROCESSINFO@@QEBA?AUMessageFilterPermissions@MessageFilter@@PEAUtagWND@@I@Z
 * Callees:
 *     <none>
 */

bool *__fastcall MessageFilter::MessageFilterTable::GetMessagePermissions(__int64 a1, bool *a2, unsigned __int16 a3)
{
  unsigned __int8 v3; // r10
  __int64 v5; // rsi
  __int64 v6; // rbx
  int v7; // edi
  unsigned __int64 v8; // r11
  __int64 v9; // rdx

  v3 = 1 << (a3 & 7);
  v5 = (unsigned __int16)(a3 & 0x1FF) >> 3;
  v6 = -1LL << (*(_BYTE *)(a1 + 4) & 0x1F);
  v7 = *(_DWORD *)(a1 + 4) >> 5;
  v8 = ((unsigned __int64)a3 >> 9) & v6;
  if ( v7 )
  {
    v9 = *(_QWORD *)(a1 + 8)
       + 8LL
       * ((37
         * (BYTE6(v8)
          + 37
          * (BYTE5(v8)
           + 37
           * (BYTE4(v8) + 37 * (BYTE3(v8) + 37 * (BYTE2(v8) + 37 * (BYTE1(v8) + 37 * ((unsigned __int8)v8 + 11623883)))))))
         + HIBYTE(v8)) & (unsigned int)(v7 - 1));
    while ( 1 )
    {
      v9 = *(_QWORD *)v9;
      if ( (v9 & 1) != 0 )
      {
        break;
      }
      if ( v8 == (v6 & *(_QWORD *)(v9 + 8)) )
      {
        if ( !v9 )
        {
          break;
        }
        *a2 = (*(_BYTE *)(v5 + v9 + 16) & v3) == v3;
        a2[1] = (*(_BYTE *)(v5 + v9 + 80) & v3) == v3;
        return a2;
      }
    }
  }
  *(_WORD *)a2 = 0;
  return a2;
}
