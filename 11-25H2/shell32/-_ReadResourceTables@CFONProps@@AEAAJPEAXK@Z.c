/*
 * XREFs of ?_ReadResourceTables@CFONProps@@AEAAJPEAXK@Z @ 0x1803FE4E8
 * Callers:
 *     ?Load@CFONProps@@UEAAJPEBG@Z @ 0x1803FDA50 (-Load@CFONProps@@UEAAJPEBG@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     memset_0 @ 0x180234148 (memset_0.c)
 *     _ReadBytes @ 0x1803FE140 (_ReadBytes.c)
 *     ?_ReadResourceTableEntry@CFONProps@@AEAAJPEAXG@Z @ 0x1803FE350 (-_ReadResourceTableEntry@CFONProps@@AEAAJPEAXG@Z.c)
 *     _SetFilePointer @ 0x1803FE5E0 (_SetFilePointer.c)
 */

int __fastcall CFONProps::_ReadResourceTables(CFONProps *this, void *a2, int a3)
{
  int result; // eax
  int v7; // r8d
  _WORD v8[8]; // [rsp+30h] [rbp-78h] BYREF
  _WORD v9[32]; // [rsp+40h] [rbp-68h] BYREF

  result = SetFilePointer((_DWORD)a2, a3, a3, 0, 0LL);
  if ( result >= 0 )
  {
    memset_0(v9, 0, sizeof(v9));
    result = ReadBytes(a2, v9, 0x40u);
    if ( result >= 0 )
    {
      if ( v9[0] == 17742 )
      {
        result = SetFilePointer((_DWORD)a2, a3 + (unsigned int)v9[18], v7, 0, 0LL);
        if ( result >= 0 )
        {
          v8[0] = 0;
          result = ReadBytes(a2, v8, 2u);
          if ( result >= 0 )
          {
            do
              result = CFONProps::_ReadResourceTableEntry(this, a2, v8[0]);
            while ( !result );
          }
        }
      }
      else
      {
        return -2147467259;
      }
    }
  }
  return result;
}
