/*
 * XREFs of EtwpParsePoolTagFilter
 * Callers:
 *     EtwStartAutoLogger
 * Callees:
 *     <none>
 */

__int64 __fastcall EtwpParsePoolTagFilter(UNICODE_STRING *a1, __int64 a2)
{
  wchar_t *Buffer; // r10
  int v3; // r9d
  int v4; // r8d
  __int16 v5; // r11
  int v6; // eax
  wchar_t v7; // cx
  bool v8; // zf
  __int64 v9; // rcx
  __int64 v10; // rcx
  int v12; // [rsp+8h] [rbp+8h]

  Buffer = a1->Buffer;
  v12 = 0;
  v3 = 1;
  v4 = 0;
  v5 = 0;
  v6 = 0;
  while ( 1 )
  {
    v7 = *Buffer;
    if ( !*Buffer )
    {
      break;
    }
    if ( v3 == 1 )
    {
      v8 = v7 == 42;
      v9 = v5;
      if ( v8 )
      {
        v3 = 2;
      }
      ++v5;
      *((_BYTE *)&v12 + v9) = *(_BYTE *)Buffer;
      v6 = v12;
      if ( v5 == 4 )
      {
        v3 = 2;
      }
    }
    else
    {
      if ( v7 != 59 || (unsigned __int16)v4 >= 4u )
      {
        return 0LL;
      }
      v10 = (unsigned __int16)v4;
      v5 = 0;
      LOWORD(v4) = v4 + 1;
      v12 = 0;
      v3 = 1;
      *(_DWORD *)(a2 + 4 * v10) = v6;
      v6 = 0;
    }
    ++Buffer;
  }
  if ( v3 == 2 && (unsigned __int16)v4 < 4u )
  {
    *(_DWORD *)(a2 + 4LL * (unsigned __int16)v4) = v6;
    return (unsigned int)(v4 + 1);
  }
  return 0LL;
}
