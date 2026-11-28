/*
 * XREFs of LoadStringA @ 0x18010A680
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x1800260E0 (BaseSetLastNTError.c)
 *     LoadStringBaseExW @ 0x180027640 (LoadStringBaseExW.c)
 */

int __stdcall LoadStringA(HINSTANCE hInstance, UINT uID, LPSTR lpBuffer, int cchBufferMax)
{
  int v6; // eax
  ULONG v7; // eax
  signed int v9; // ebx
  int v10; // eax
  PCWCH UnicodeString; // [rsp+30h] [rbp-18h] BYREF
  ULONG ResultSize; // [rsp+60h] [rbp+18h] BYREF

  UnicodeString = 0LL;
  ResultSize = 0;
  v6 = LoadStringBaseExW(hInstance, uID, &UnicodeString, 0, 0);
  if ( v6 )
  {
    v9 = cchBufferMax - 1;
    v10 = RtlUnicodeToMultiByteN(lpBuffer, v9, &ResultSize, UnicodeString, 2 * v6);
    if ( v10 < 0 )
    {
      BaseSetLastNTError(v10);
      v7 = 0;
      ResultSize = 0;
    }
    else
    {
      v7 = ResultSize;
      if ( (int)ResultSize >= v9 )
      {
        v7 = v9;
        ResultSize = v9;
      }
    }
  }
  else
  {
    v7 = ResultSize;
  }
  lpBuffer[v7] = 0;
  return ResultSize;
}
