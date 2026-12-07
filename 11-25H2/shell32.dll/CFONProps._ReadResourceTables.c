/*
 * XREFs of ?_ReadResourceTables@CFONProps@@AEAAJPEAXK@Z
 * Callers:
 *     ?Load@CFONProps@@UEAAJPEBG@Z
 * Callees:
 *     ?_ReadResourceTableEntry@CFONProps@@AEAAJPEAXG@Z
 *     __security_check_cookie
 *     _ReadBytes
 *     _SetFilePointer
 *     memset_0
 */

int __fastcall CFONProps::_ReadResourceTables(CFONProps *this, void *a2, __int64 a3)
{
  int v5; // edi
  int result; // eax
  __int64 v7; // r8
  _WORD v8[8]; // [rsp+30h] [rbp-78h] BYREF
  _WORD v9[32]; // [rsp+40h] [rbp-68h] BYREF

  v5 = a3;
  result = SetFilePointer(a2, a3, a3, 0, 0LL);
  if ( result >= 0 )
  {
    memset_0(v9, 0, sizeof(v9));
    result = ReadBytes(a2, v9, 0x40u);
    if ( result >= 0 )
    {
      if ( v9[0] == 17742 )
      {
        result = SetFilePointer(a2, v5 + (unsigned int)v9[18], v7, 0, 0LL);
        if ( result >= 0 )
        {
          v8[0] = 0;
          result = ReadBytes(a2, v8, 2u);
          if ( result >= 0 )
          {
            do
            {
              result = CFONProps::_ReadResourceTableEntry(this, a2, v8[0]);
            }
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
