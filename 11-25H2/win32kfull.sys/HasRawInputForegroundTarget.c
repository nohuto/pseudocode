/*
 * XREFs of HasRawInputForegroundTarget
 * Callers:
 *     ?HandleRawInput@@YA?AW4RAW_INPUT_PROCESSING_RESULT@@PEAXPEAU_KEYBOARD_INPUT_DATA@@PEBURAW_INPUT_SUPPLEMENTAL_INFO@@@Z
 *     ?xxxDoHotKeyStuff@@YA_NE_NKPEAUtagINPUT_MESSAGE_SOURCE@@@Z
 * Callees:
 *     HasHidTable
 */

__int64 __fastcall HasRawInputForegroundTarget(_QWORD *a1, __int64 a2)
{
  unsigned int v2; // ebp
  __int64 v4; // rbx
  __int64 v5; // rdx
  __int64 v6; // rdx
  __int64 v7; // rax
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // rcx
  __int64 v11; // rsi
  __int64 v12; // rsi
  __int64 v13; // rcx
  __int64 v14; // rax

  v2 = 0;
  a1[2] = 0LL;
  *a1 = 0LL;
  a1[1] = 0LL;
  v4 = *(_QWORD *)(W32GetUserSessionState(a1, a2) + 20064);
  if ( v4 )
  {
    if ( (*(_DWORD *)(v4 + 500) & 0x2000000) != 0 )
    {
      v5 = *(_QWORD *)(v4 + 144);
      if ( v5 )
      {
        v6 = *(_QWORD *)(v5 + 16);
        if ( v6 )
        {
          v7 = *(_QWORD *)(v6 + 1376);
          if ( (v7 & 0x40000) != 0 && (v7 & 0x80000) == 0 && (v7 & 0x100000) == 0 )
          {
            v8 = *(_QWORD *)(v6 + 1688);
            if ( v8 )
            {
              v9 = *(_QWORD *)(v4 + 136);
              if ( v9 )
              {
                v10 = *(_QWORD *)(v9 + 16);
                if ( v10 )
                {
                  if ( (*(_DWORD *)(v10 + 1376) & 0x200000) != 0 && v10 == *(_QWORD *)(v8 + 16) )
                  {
                    a1[1] = v10;
                    v2 = 1;
                    a1[2] = v8;
LABEL_22:
                    *a1 = v4;
                    return v2;
                  }
                }
              }
            }
          }
        }
      }
    }
    v11 = *(_QWORD *)(v4 + 144);
    if ( v11 )
    {
      v12 = *(_QWORD *)(v11 + 16);
    }
    else
    {
      v12 = *(_QWORD *)(v4 + 120);
    }
    if ( (unsigned int)HasHidTable(v12) )
    {
      v13 = *(_QWORD *)(*(_QWORD *)(v12 + 464) + 824LL);
      if ( (*(_DWORD *)(v13 + 100) & 0x10) != 0 )
      {
        v14 = *(_QWORD *)(v13 + 72);
        v2 = 1;
        a1[1] = v12;
        a1[2] = v14;
        if ( !v14 )
        {
          a1[2] = *(_QWORD *)(v4 + 136);
          goto LABEL_22;
        }
        *a1 = *(_QWORD *)(*(_QWORD *)(v14 + 16) + 472LL);
      }
    }
  }
  return v2;
}
