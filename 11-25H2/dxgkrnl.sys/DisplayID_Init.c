/*
 * XREFs of ?DisplayID_Init@@YA?AW4DISPLAYID_VALIDATION_RESULT@@PEAUDisplayIDObj@@PEBXI_N@Z
 * Callers:
 *     ?DisplayID_Initialize@@YAXPEAUDisplayIDObj@@PEBXI@Z
 * Callees:
 *     ?IsValidSection@DisplayID_Section_Parser@@QEBA_NXZ
 *     Feature_MonDescParserParsingFixes__private_IsEnabledDeviceUsageNoInline
 */

__int64 __fastcall DisplayID_Init(__int64 a1, unsigned __int64 a2, unsigned int a3)
{
  unsigned __int64 v3; // rdi
  __int64 v4; // rbx
  unsigned __int64 v6; // rsi
  int v7; // r14d
  unsigned __int64 v8; // rbp
  unsigned int v9; // r11d
  int v10; // r11d
  _QWORD v11[3]; // [rsp+20h] [rbp-18h] BYREF

  v3 = a2;
  v4 = a1;
  if ( !a1 )
  {
    return 7LL;
  }
  *(_DWORD *)(a1 + 12) = 0;
  *(_DWORD *)(a1 + 20) = 0;
  *(_QWORD *)a1 = a2;
  *(_DWORD *)(a1 + 8) = a3;
  *(_BYTE *)(a1 + 16) = 0;
  *(_BYTE *)(a1 + 24) = 0;
  if ( !a2 || !a3 )
  {
    return 6LL;
  }
  v6 = a2 + a3;
  v7 = 0;
  if ( a2 + 3 < v6 )
  {
    while ( 1 )
    {
      v11[0] = v3;
      v8 = v3;
      v11[1] = v6 - v3;
      v9 = (unsigned int)Feature_MonDescParserParsingFixes__private_IsEnabledDeviceUsageNoInline(a1, a2)
         ? *(unsigned __int8 *)(v3 + 1) + 5
         : (unsigned __int8)(*(_BYTE *)(v3 + 1) + 5);
      v3 += v9;
      if ( v3 > v6 )
      {
        break;
      }
      if ( !DisplayID_Section_Parser::IsValidSection((DisplayID_Section_Parser *)v11) )
      {
        return 8LL;
      }
      a1 = *(unsigned int *)(v4 + 20);
      if ( (_DWORD)a1 )
      {
        LOBYTE(a2) = *(_BYTE *)(v4 + 24);
        if ( (*(_BYTE *)(v8 + 2) & 0xF) != 0 && (*(_BYTE *)(v8 + 2) & 0xF) != (_BYTE)a2 )
        {
          return 9LL;
        }
      }
      else
      {
        v7 = *(unsigned __int8 *)(v8 + 3);
        *(_DWORD *)(v4 + 12) = v10;
        *(_BYTE *)(v4 + 24) = *(_BYTE *)(v8 + 2) & 0xF;
      }
      *(_DWORD *)(v4 + 20) = a1 + 1;
      if ( v3 + 3 >= v6 )
      {
        if ( (_DWORD)a1 != v7 )
        {
          return 10LL;
        }
        *(_BYTE *)(v4 + 16) = 1;
        return 0LL;
      }
    }
  }
  return 10LL;
}
