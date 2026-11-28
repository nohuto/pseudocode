/*
 * XREFs of ?StringIsGUIDWorker@@YA_NPEBG@Z @ 0x180005FDC
 * Callers:
 *     PathCchSkipRoot @ 0x180006B40 (PathCchSkipRoot.c)
 *     PathCchRemoveFileSpec @ 0x180006E00 (PathCchRemoveFileSpec.c)
 *     PathCchStripToRoot @ 0x180007660 (PathCchStripToRoot.c)
 *     ?PathIsVolumeGUIDWorker@@YA_NPEBG@Z @ 0x18000A220 (-PathIsVolumeGUIDWorker@@YA_NPEBG@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180199420 (__security_check_cookie.c)
 */

char __fastcall StringIsGUIDWorker(char *a1)
{
  _WORD *v2; // rcx
  unsigned int v3; // edx
  signed __int64 v4; // r8
  unsigned __int64 v5; // rax
  __int64 v6; // r9
  _OWORD v8[4]; // [rsp+0h] [rbp-68h] BYREF
  __int64 v9; // [rsp+40h] [rbp-28h]
  int v10; // [rsp+48h] [rbp-20h]
  wchar_t v11; // [rsp+4Ch] [rbp-1Ch]

  v2 = v8;
  v3 = 0;
  v8[0] = *(_OWORD *)L"{00000000-0000-0000-0000-000000000000}";
  v10 = *(_DWORD *)L"0}";
  v8[2] = *(_OWORD *)L"000-0000-000000000000}";
  v8[1] = *(_OWORD *)L"0-0000-0000-0000-000000000000}";
  v11 = a00000000000000[38];
  v9 = *(_QWORD *)L"00000}";
  v4 = a1 - (char *)v8;
  v8[3] = *(_OWORD *)L"-000000000000}";
  while ( v3 < 0x26 )
  {
    v5 = *(unsigned __int16 *)((char *)v2 + v4);
    if ( (_WORD)v5 != *v2 )
    {
      if ( *v2 != 48 )
        return 0;
      LOWORD(v5) = v5 - 48;
      if ( (unsigned __int16)v5 > 0x36u )
        return 0;
      v6 = 0x7E0000007E03FFLL;
      if ( !_bittest64(&v6, v5) )
        return 0;
    }
    ++v3;
    ++v2;
  }
  return 1;
}
