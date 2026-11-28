/*
 * XREFs of ?_AddOrderedKeys@CRegistryVerbArray@@AEAAXPEAUHKEY__@@0PEBG@Z @ 0x180081C8C
 * Callers:
 *     ?AddKeys@CRegistryVerbArray@@QEAAIPEAUHKEY__@@PEBG@Z @ 0x180080D10 (-AddKeys@CRegistryVerbArray@@QEAAIPEAUHKEY__@@PEBG@Z.c)
 * Callees:
 *     ?_AppendItem@CRegistryVerbArray@@AEAAHPEAUHKEY__@@PEAUREGISTRY_VERB_ITEM@@@Z @ 0x180081E64 (-_AppendItem@CRegistryVerbArray@@AEAAHPEAUHKEY__@@PEAUREGISTRY_VERB_ITEM@@@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     memset_0 @ 0x18023785C (memset_0.c)
 */

void __fastcall CRegistryVerbArray::_AddOrderedKeys(CRegistryVerbArray *this, HKEY hKey, HKEY a3, char *a4)
{
  WCHAR *v8; // rbx
  WCHAR v9; // ax
  unsigned __int64 v10; // r8
  WCHAR *v11; // rdi
  __int64 v12; // rdx
  signed __int64 v13; // rbx
  _WORD *v14; // rcx
  __int16 v15; // ax
  _WORD *v16; // rax
  __int64 v17; // rdx
  signed __int64 v18; // rdi
  WCHAR *v19; // rcx
  WCHAR v20; // ax
  WCHAR *v21; // rax
  LONG cbData[4]; // [rsp+20h] [rbp-E0h] BYREF
  _BYTE v23[16]; // [rsp+30h] [rbp-D0h] BYREF
  _WORD v24[88]; // [rsp+40h] [rbp-C0h] BYREF
  WCHAR Data[320]; // [rsp+F0h] [rbp-10h] BYREF

  memset_0(v23, 0, 0xC0uLL);
  cbData[0] = 640;
  Data[0] = 0;
  RegQueryValueW(hKey, 0LL, Data, cbData);
  if ( Data[0] )
  {
    *((_DWORD *)this + 8) = 2;
  }
  else if ( a4 )
  {
    v17 = 320LL;
    v18 = a4 - (char *)Data;
    v19 = Data;
    do
    {
      if ( v17 == -2147483326 )
        break;
      v20 = *(WCHAR *)((char *)v19 + v18);
      if ( !v20 )
        break;
      *v19++ = v20;
      --v17;
    }
    while ( v17 );
    v21 = v19 - 1;
    if ( v17 )
      v21 = v19;
    *v21 = 0;
  }
  v8 = Data;
  do
  {
    v9 = *v8;
    if ( !*v8 )
      break;
    while ( v9 == 32 || v9 == 44 )
      v9 = *++v8;
    if ( v9 )
    {
      v10 = StrCSpnW(v8, L" ,");
      v11 = &v8[v10];
      if ( v10 > 0x7FFFFFFE )
      {
        v24[0] = 0;
      }
      else
      {
        v12 = 64LL;
        v13 = (char *)v8 - (char *)v24;
        v14 = v24;
        do
        {
          if ( !(v10 + v12 - 64) )
            break;
          v15 = *(_WORD *)((char *)v14 + v13);
          if ( !v15 )
            break;
          *v14++ = v15;
          --v12;
        }
        while ( v12 );
        v16 = v14 - 1;
        if ( v12 )
          v16 = v14;
        *v16 = 0;
      }
      if ( CRegistryVerbArray::_AppendItem(this, a3, (struct REGISTRY_VERB_ITEM *)v23) )
        *((_DWORD *)this + 8) = 1;
      v8 = v11;
    }
  }
  while ( v8 );
}
