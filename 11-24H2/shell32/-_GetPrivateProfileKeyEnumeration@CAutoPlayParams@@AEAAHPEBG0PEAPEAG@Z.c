/*
 * XREFs of ?_GetPrivateProfileKeyEnumeration@CAutoPlayParams@@AEAAHPEBG0PEAPEAG@Z @ 0x1802FD7B4
 * Callers:
 *     ?_ParseIntent@CAutoPlayParams@@AEAAXPEBG0@Z @ 0x1802FE324 (-_ParseIntent@CAutoPlayParams@@AEAAXPEBG0@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CAutoPlayParams::_GetPrivateProfileKeyEnumeration(
        CAutoPlayParams *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        unsigned __int16 **a4)
{
  unsigned int v4; // ebx
  DWORD v8; // edi
  DWORD v9; // r15d
  int v10; // ebp
  WCHAR *v11; // rax
  unsigned __int16 *v12; // rsi
  DWORD PrivateProfileSectionW; // ecx
  unsigned int v14; // ecx
  int v15; // eax

  v4 = 0;
  *a4 = 0LL;
  v8 = 512;
  do
  {
    v9 = v8;
    v10 = 0;
    v11 = (WCHAR *)LocalAlloc(0x40u, 2LL * v8);
    v12 = v11;
    if ( !v11 )
      break;
    PrivateProfileSectionW = GetPrivateProfileSectionW(a2, v11, v8, a3);
    if ( PrivateProfileSectionW )
    {
      if ( PrivateProfileSectionW == v8 - 2 )
      {
        v14 = 2 * v8;
        v15 = 2 * v8;
        if ( 2 * v8 <= v8 )
          v15 = v8;
        v8 = v15;
        LOBYTE(v10) = v14 > v9;
      }
      else
      {
        *a4 = v12;
        v12 = 0LL;
      }
    }
    LocalFree(v12);
  }
  while ( v10 );
  LOBYTE(v4) = *a4 != 0LL;
  return v4;
}
