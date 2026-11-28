/*
 * XREFs of ?IsRootValidToWalk@DirectoryTreeWalker@Common@@CAJPEBGPEA_KPEA_N22@Z @ 0x180153F60
 * Callers:
 *     ?InitializePath@DirectoryTreeWalker@Common@@AEAAJPEBG@Z @ 0x180153DF8 (-InitializePath@DirectoryTreeWalker@Common@@AEAAJPEBG@Z.c)
 * Callees:
 *     ?RtlStringCchLengthW@@YAJPEBG_KPEA_K@Z @ 0x1800BA9F0 (-RtlStringCchLengthW@@YAJPEBG_KPEA_K@Z.c)
 */

__int64 __fastcall Common::DirectoryTreeWalker::IsRootValidToWalk(
        const unsigned __int16 *a1,
        unsigned __int64 *a2,
        bool *a3,
        bool *a4,
        bool *a5)
{
  _WORD *v8; // r10
  bool v9; // r11
  unsigned __int64 v10; // rbx
  bool v11; // dl
  bool v12; // al
  unsigned __int64 v14[3]; // [rsp+20h] [rbp-18h] BYREF

  v14[0] = 0LL;
  RtlStringCchLengthW(a1, 0x8000LL, v14);
  v10 = v14[0];
  if ( v14[0] < 4 || *v8 != 92 || v8[1] != 92 || v8[2] != 63 || (v11 = 1, v8[3] != 92) )
    v11 = v9;
  if ( v14[0] < 4 * (unsigned __int64)v11 + 1 || v8[4 * v11 + 1] != 58 )
  {
    v12 = v9;
    if ( v11 )
    {
      if ( v14[0] < 8 || v8[4] != 85 || v8[5] != 78 || v8[6] != 67 || v8[7] != 92 )
        return 87LL;
    }
    else if ( v14[0] < 2 || *v8 != 92 || v8[1] != 92 )
    {
      return 87LL;
    }
    v9 = 1;
    goto LABEL_21;
  }
  v12 = 1;
LABEL_21:
  *a4 = v12;
  *a2 = v10;
  *a3 = v11;
  *a5 = v9;
  return 0LL;
}
