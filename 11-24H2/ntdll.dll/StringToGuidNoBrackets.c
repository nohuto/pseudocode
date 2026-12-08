/*
 * XREFs of StringToGuidNoBrackets
 * Callers:
 *     EtwpAddLogHeaderToLogFile
 * Callees:
 *     <none>
 */

__int64 __fastcall StringToGuidNoBrackets(unsigned __int16 *a1, GUID *a2)
{
  unsigned int v2; // r8d
  __int64 v4; // r11
  __int64 v5; // r9
  int v6; // eax
  int v7; // ecx
  int v8; // edx
  unsigned __int64 v9; // rcx
  unsigned __int8 v10; // al
  __int64 v12; // rax

  v2 = 0;
  if ( !a1 )
  {
    return 3221225485LL;
  }
  v4 = *((_QWORD *)a1 + 1);
  if ( !v4 )
  {
    return 3221225485LL;
  }
  v5 = -1LL;
  do
  {
    ++v5;
  }
  while ( *(_WORD *)(v4 + 2 * v5) );
  if ( (_DWORD)v5 != 36 || *a1 >> 1 < 0x24u )
  {
    return 3221225485LL;
  }
  *a2 = 0LL;
  while ( v2 < 0x24 )
  {
    if ( v2 <= 0x17 && (v6 = 8659200, _bittest(&v6, v2)) )
    {
      if ( *(_WORD *)(v4 + 2LL * v2) != 45 )
      {
        return 3221225485LL;
      }
    }
    else
    {
      v7 = *(unsigned __int16 *)(v4 + 2LL * v2);
      if ( (unsigned __int16)(v7 - 48) > 9u )
      {
        if ( (unsigned __int16)(v7 - 97) > 5u )
        {
          if ( (unsigned __int16)(v7 - 65) > 5u )
          {
            return 3221225485LL;
          }
          v8 = v7 - 55;
        }
        else
        {
          v8 = v7 - 87;
        }
      }
      else
      {
        v8 = v7 - 48;
      }
      if ( v2 < 8 )
      {
        a2->Data1 = v8 + 16 * a2->Data1;
      }
      else if ( v2 < 0xD )
      {
        a2->Data2 = v8 + 16 * a2->Data2;
      }
      else if ( v2 < 0x12 )
      {
        a2->Data3 = v8 + 16 * a2->Data3;
      }
      else
      {
        if ( v2 >= 0x17 )
        {
          v12 = ((v2 - 24) >> 1) + 2;
          v9 = (unsigned int)v12;
          v10 = a2->Data4[v12];
        }
        else
        {
          v9 = (unsigned __int64)(v2 - 19) >> 1;
          v10 = a2->Data4[v9];
        }
        a2->Data4[v9] = v8 + 16 * v10;
      }
    }
    ++v2;
  }
  return 0LL;
}
