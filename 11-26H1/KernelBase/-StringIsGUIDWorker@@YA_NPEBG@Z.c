/*
 * XREFs of ?StringIsGUIDWorker@@YA_NPEBG@Z @ 0x18002BA10
 * Callers:
 *     PathCchStripToRoot @ 0x18002C0E0 (PathCchStripToRoot.c)
 *     PathCchSkipRoot @ 0x18002E590 (PathCchSkipRoot.c)
 *     PathCchRemoveFileSpec @ 0x18002E850 (PathCchRemoveFileSpec.c)
 *     ?PathIsVolumeGUIDWorker@@YA_NPEBG@Z @ 0x18002EBE0 (-PathIsVolumeGUIDWorker@@YA_NPEBG@Z.c)
 * Callees:
 *     <none>
 */

char __fastcall StringIsGUIDWorker(const unsigned __int16 *a1)
{
  signed int v2; // edx
  unsigned __int64 v3; // rcx
  __int64 v4; // rax
  _OWORD v6[3]; // [rsp+0h] [rbp-58h]
  _OWORD v7[2]; // [rsp+30h] [rbp-28h]

  v2 = 0;
  v6[0] = *(_OWORD *)L"{00000000-0000-0000-0000-000000000000}";
  v6[2] = *(_OWORD *)L"000-0000-000000000000}";
  v6[1] = *(_OWORD *)L"0-0000-0000-0000-000000000000}";
  v7[0] = *(_OWORD *)L"-000000000000}";
  *(_OWORD *)((char *)v7 + 14) = *(_OWORD *)L"000000}";
  while ( (unsigned int)v2 < 0x26 )
  {
    v3 = a1[v2];
    if ( (_WORD)v3 != *((_WORD *)v6 + v2) )
    {
      if ( *((_WORD *)v6 + v2) != 48 )
        return 0;
      LOWORD(v3) = v3 - 48;
      if ( (unsigned __int16)v3 > 0x36u )
        return 0;
      v4 = 0x7E0000007E03FFLL;
      if ( !_bittest64(&v4, v3) )
        return 0;
    }
    ++v2;
  }
  return 1;
}
