/*
 * XREFs of HasRawInputForegroundTarget
 * Callers:
 *     ?HandleRawInput@@YA?AW4RAW_INPUT_PROCESSING_RESULT@@PEAXPEAU_KEYBOARD_INPUT_DATA@@PEBURAW_INPUT_SUPPLEMENTAL_INFO@@@Z
 *     ?xxxDoHotKeyStuff@@YA_NE_NKPEAUtagINPUT_MESSAGE_SOURCE@@@Z
 * Callees:
 *     HasHidTable
 */

__int64 __fastcall HasRawInputForegroundTarget(_QWORD *a1)
{
  unsigned int v1; // ebp
  __int64 v3; // rbx
  __int64 v4; // rdx
  __int64 v5; // rdx
  __int64 v6; // rax
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // rcx
  __int64 v10; // rsi
  __int64 v11; // rsi
  __int64 v12; // rcx
  __int64 v13; // rax

  v1 = 0;
  a1[2] = 0LL;
  *a1 = 0LL;
  a1[1] = 0LL;
  v3 = *(_QWORD *)(W32GetUserSessionState(a1) + 20064);
  if ( v3 )
  {
    if ( (*(_DWORD *)(v3 + 500) & 0x2000000) != 0 )
    {
      v4 = *(_QWORD *)(v3 + 144);
      if ( v4 )
      {
        v5 = *(_QWORD *)(v4 + 16);
        if ( v5 )
        {
          v6 = *(_QWORD *)(v5 + 1376);
          if ( (v6 & 0x40000) != 0 && (v6 & 0x80000) == 0 && (v6 & 0x100000) == 0 )
          {
            v7 = *(_QWORD *)(v5 + 1688);
            if ( v7 )
            {
              v8 = *(_QWORD *)(v3 + 136);
              if ( v8 )
              {
                v9 = *(_QWORD *)(v8 + 16);
                if ( v9 )
                {
                  if ( (*(_DWORD *)(v9 + 1376) & 0x200000) != 0 && v9 == *(_QWORD *)(v7 + 16) )
                  {
                    a1[1] = v9;
                    v1 = 1;
                    a1[2] = v7;
LABEL_22:
                    *a1 = v3;
                    return v1;
                  }
                }
              }
            }
          }
        }
      }
    }
    v10 = *(_QWORD *)(v3 + 144);
    if ( v10 )
    {
      v11 = *(_QWORD *)(v10 + 16);
    }
    else
    {
      v11 = *(_QWORD *)(v3 + 120);
    }
    if ( (unsigned int)HasHidTable(v11) )
    {
      v12 = *(_QWORD *)(*(_QWORD *)(v11 + 464) + 824LL);
      if ( (*(_DWORD *)(v12 + 100) & 0x10) != 0 )
      {
        v13 = *(_QWORD *)(v12 + 72);
        v1 = 1;
        a1[1] = v11;
        a1[2] = v13;
        if ( !v13 )
        {
          a1[2] = *(_QWORD *)(v3 + 136);
          goto LABEL_22;
        }
        *a1 = *(_QWORD *)(*(_QWORD *)(v13 + 16) + 472LL);
      }
    }
  }
  return v1;
}
