/*
 * XREFs of ?s_Write@CUADBLog@@KAJPEAXKPEAUNRWINFO@@@Z @ 0x180048E80
 * Callers:
 *     ?IncCount@CUADBLog@@QEAAJPEBGW4_tagCOUNTTYPE@@@Z @ 0x1800489A0 (-IncCount@CUADBLog@@QEAAJPEBGW4_tagCOUNTTYPE@@@Z.c)
 *     ?_SaveSession@CUADBLog@@IEAAJXZ @ 0x180048C60 (-_SaveSession@CUADBLog@@IEAAJXZ.c)
 *     ?SaveTo@CUACount@@QEAAJHPEBUFNNRW3@@PEAUNRWINFO@@@Z @ 0x180048E04 (-SaveTo@CUACount@@QEAAJHPEBUFNNRW3@@PEAUNRWINFO@@@Z.c)
 *     ?AddUserTime@CUADBLog@@QEAAJPEBGKPEAH@Z @ 0x18004903C (-AddUserTime@CUADBLog@@QEAAJPEBGKPEAH@Z.c)
 *     ?s_Delete@CUADBLog@@KAJPEAXKPEAUNRWINFO@@@Z @ 0x180511D70 (-s_Delete@CUADBLog@@KAJPEAXKPEAUNRWINFO@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     _alloca_probe @ 0x1805E6F30 (_alloca_probe.c)
 */

__int64 __fastcall CUADBLog::s_Write(const BYTE *a1, DWORD a2, LPCWCH *a3)
{
  LPCWCH v3; // r14
  __int64 v7; // rbx
  __int64 v8; // rdi
  __int64 v9; // rbp
  int v10; // eax
  __int64 v11; // rcx
  unsigned __int16 *v12; // r10
  WCHAR *v13; // r9
  int v14; // r8d
  int v15; // ecx
  int v16; // ecx
  bool v17; // sf
  int v18; // ecx
  __int16 v19; // ax
  int v20; // ecx
  int v21; // ecx
  __int16 v22; // ax
  void *v24; // rcx
  WCHAR ValueName[2088]; // [rsp+30h] [rbp-1098h] BYREF

  v3 = *a3;
  v7 = 0LL;
  v8 = (__int64)(*a3 + 44);
  v9 = 2LL;
  do
  {
    v10 = CompareStringOrdinal(a3[1], -1, (LPCWCH)(v8 + 16), -1, 0);
    v11 = v8;
    if ( v10 != 2 )
      v11 = v7;
    v8 += 552LL;
    v7 = v11;
    --v9;
  }
  while ( v9 );
  if ( v11 )
  {
    v24 = *(void **)(v11 + 8);
    if ( v24 )
    {
      LocalFree(v24);
      *(_QWORD *)(v7 + 8) = 0LL;
      *(_DWORD *)v7 = 0;
      *(_WORD *)(v7 + 16) = 0;
      *(_QWORD *)(v7 + 536) = 0LL;
    }
  }
  v12 = (unsigned __int16 *)a3[1];
  v13 = ValueName;
  v14 = 2083;
  ValueName[2083] = 0;
  LOWORD(v15) = -1;
  do
  {
    --v14;
    if ( !(_WORD)v15 )
      break;
    v15 = *v12++;
    if ( (unsigned __int16)(v15 - 97) <= 0x19u )
    {
      v20 = v15 - 84;
      v17 = v20 % -26 < 0;
      v21 = v20 % -26;
      v22 = v21 + 26;
      if ( !v17 )
        v22 = v21;
      LOWORD(v15) = v22 + 97;
    }
    else if ( (unsigned __int16)(v15 - 65) <= 0x19u )
    {
      v16 = v15 - 52;
      v17 = v16 % -26 < 0;
      v18 = v16 % -26;
      v19 = v18 + 26;
      if ( !v17 )
        v19 = v18;
      LOWORD(v15) = v19 + 65;
    }
    *v13++ = v15;
  }
  while ( v14 );
  return RegSetValueExW(*((HKEY *)v3 + 151), ValueName, 0, 3u, a1, a2) != 0 ? 0x80004005 : 0;
}
