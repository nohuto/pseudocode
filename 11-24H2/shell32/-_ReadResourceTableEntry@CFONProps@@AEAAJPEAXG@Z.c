/*
 * XREFs of ?_ReadResourceTableEntry@CFONProps@@AEAAJPEAXG@Z @ 0x1803F5F30
 * Callers:
 *     ?_ReadResourceTables@CFONProps@@AEAAJPEAXK@Z @ 0x1803F60C8 (-_ReadResourceTables@CFONProps@@AEAAJPEAXK@Z.c)
 * Callees:
 *     ResultFromLastError @ 0x180223E78 (ResultFromLastError.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     _ReadBytes @ 0x1803F5D20 (_ReadBytes.c)
 *     ?_ReadFontDirEntry@CFONProps@@AEAAJPEAXKK@Z @ 0x1803F5D8C (-_ReadFontDirEntry@CFONProps@@AEAAJPEAXKK@Z.c)
 *     _SetFilePointer @ 0x1803F61C0 (_SetFilePointer.c)
 */

int __fastcall CFONProps::_ReadResourceTableEntry(CFONProps *this, void *a2, char a3)
{
  int result; // eax
  int v7; // r8d
  unsigned int v8; // ebx
  unsigned int v9; // edi
  __int16 v10; // r15
  int v11; // eax
  int v12; // esi
  int v13; // r8d
  int v14; // [rsp+30h] [rbp-30h] BYREF
  unsigned __int16 v15; // [rsp+34h] [rbp-2Ch] BYREF
  _WORD v16[2]; // [rsp+38h] [rbp-28h] BYREF
  int v17; // [rsp+3Ch] [rbp-24h] BYREF
  __int64 v18; // [rsp+40h] [rbp-20h] BYREF
  int v19; // [rsp+48h] [rbp-18h]

  v16[0] = 0;
  result = ReadBytes(a2, v16, 2u);
  if ( result >= 0 )
  {
    v15 = 0;
    v17 = 0;
    if ( v16[0] )
    {
      result = ReadBytes(a2, &v15, 2u);
      if ( result >= 0 )
      {
        if ( v15 )
        {
          result = ReadBytes(a2, &v17, 4u);
          if ( result >= 0 )
          {
            v8 = 0;
            v9 = 0;
            v10 = 0;
            if ( v15 )
            {
              while ( result >= 0 )
              {
                v18 = 0LL;
                v19 = 0;
                result = ReadBytes(a2, &v18, 0xCu);
                if ( result >= 0 && !v10 )
                {
                  v8 = (unsigned __int16)v18 << a3;
                  v9 = WORD1(v18) << a3;
                }
                if ( (unsigned __int16)++v10 >= v15 )
                {
                  if ( result < 0 )
                    return result;
                  goto LABEL_14;
                }
              }
            }
            else
            {
LABEL_14:
              if ( v16[0] == 0x8007 )
              {
                v14 = 0;
                v11 = SetFilePointer((_DWORD)a2, 0, v7, 1, (__int64)&v14);
                v12 = v14;
                if ( v11 < 0 )
                  v12 = 0;
                result = ResultFromLastError();
                if ( result >= 0 )
                {
                  result = CFONProps::_ReadFontDirEntry(this, a2, v8, v9);
                  if ( result >= 0 )
                    return SetFilePointer((_DWORD)a2, v12, v13, 0, 0LL);
                }
              }
            }
          }
        }
        else
        {
          return -2147467259;
        }
      }
    }
    else
    {
      return 1;
    }
  }
  return result;
}
