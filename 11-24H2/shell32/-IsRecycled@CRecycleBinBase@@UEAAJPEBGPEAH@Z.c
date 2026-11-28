/*
 * XREFs of ?IsRecycled@CRecycleBinBase@@UEAAJPEBGPEAH@Z @ 0x180044190
 * Callers:
 *     ?IsRecycled@CRecycleBinManager@@UEAAJPEBGPEAH@Z @ 0x180043DD0 (-IsRecycled@CRecycleBinManager@@UEAAJPEBGPEAH@Z.c)
 * Callees:
 *     ?_ValidateRecycleBin@CRecycleBinBase@@IEAAJXZ @ 0x18004426C (-_ValidateRecycleBin@CRecycleBinBase@@IEAAJXZ.c)
 */

__int64 __fastcall CRecycleBinBase::IsRecycled(LPCWSTR *this, const unsigned __int16 *a2, int *a3)
{
  int v6; // ebx
  int v7; // esi
  __int64 v8; // r15
  int v9; // eax
  const WCHAR *v10; // rbp

  v6 = CRecycleBinBase::_ValidateRecycleBin((CRecycleBinBase *)this);
  if ( v6 >= 0 )
  {
    v7 = 0;
    v6 = 1;
    v8 = PathCommonPrefixW(this[6], a2, 0LL);
    if ( (_DWORD)v8 == lstrlenW(this[6]) )
    {
      v9 = v8 + 1;
      if ( a2[v8] != 92 )
        v9 = v8;
      v6 = 0;
      v10 = &a2[v9];
      if ( PathIsFileSpecW(v10) )
      {
        if ( (PathComparePaths(v10, L"desktop.ini") & 2) != 0 )
          v6 = 1;
        else
          v7 = 1;
      }
    }
    if ( a3 )
      *a3 = v7;
  }
  return (unsigned int)v6;
}
