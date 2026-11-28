/*
 * XREFs of ?GetNextIndex@CListViewHost@@UEAAJHW4tagLC_NEXT_INDEX_STATE@@KPEAH@Z @ 0x180474860
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall CListViewHost::GetNextIndex(__int64 a1, int a2, int a3, char a4, _DWORD *a5)
{
  LPARAM v5; // r9
  UINT v6; // edx
  WPARAM v7; // r8
  int v8; // r8d
  unsigned int v9; // eax
  int v10; // eax

  *a5 = -1;
  if ( a3 == 3 )
  {
    v5 = 0LL;
    v6 = 4162;
    v7 = 0LL;
  }
  else
  {
    v8 = a3 - 1;
    if ( v8 )
    {
      if ( v8 == 1 )
      {
        v9 = 1;
      }
      else
      {
        v9 = 64;
        if ( (a4 & 1) != 0 )
        {
          v9 = 96;
        }
        else if ( (a4 & 2) != 0 )
        {
          v9 = 80;
        }
      }
    }
    else
    {
      v9 = 2;
    }
    v7 = a2;
    v6 = 4108;
    v5 = v9;
  }
  v10 = SendMessageW(*(HWND *)(a1 + 800), v6, v7, v5);
  *a5 = v10;
  return v10 == -1;
}
