/*
 * XREFs of ?IsRootValidToWalk@DirectoryTreeWalker@Common@@CAJPEBGPEA_KPEA_N22@Z @ 0x180579054
 * Callers:
 *     ?InitializePath@DirectoryTreeWalker@Common@@AEAAJPEBG@Z @ 0x180578F04 (-InitializePath@DirectoryTreeWalker@Common@@AEAAJPEBG@Z.c)
 * Callees:
 *     ?RtlStringCchLengthW@@YAJPEBG_KPEA_K@Z @ 0x180153DB0 (-RtlStringCchLengthW@@YAJPEBG_KPEA_K@Z.c)
 */

__int64 __fastcall Common::DirectoryTreeWalker::IsRootValidToWalk(
        const unsigned __int16 *a1,
        unsigned __int64 *a2,
        bool *a3,
        bool *a4,
        bool *a5)
{
  bool v6; // bl
  _WORD *v9; // r11
  unsigned __int64 v10; // r10
  bool v11; // dl
  bool v12; // al
  unsigned __int64 v14[3]; // [rsp+20h] [rbp-18h] BYREF

  v6 = 0;
  v14[0] = 0LL;
  RtlStringCchLengthW(a1, (__int64)a2, v14);
  v10 = v14[0];
  if ( v14[0] < 4 || *v9 != 92 || v9[1] != 92 || v9[2] != 63 || (v11 = 1, v9[3] != 92) )
    v11 = 0;
  if ( v14[0] < 4 * (unsigned __int64)v11 + 1 || v9[4 * v11 + 1] != 58 )
  {
    v12 = 0;
    if ( v11 )
    {
      if ( v14[0] < 8 || v9[4] != 85 || v9[5] != 78 || v9[6] != 67 || v9[7] != 92 )
        return 87LL;
    }
    else if ( v14[0] < 2 || *v9 != 92 || v9[1] != 92 )
    {
      return 87LL;
    }
    v6 = 1;
    goto LABEL_21;
  }
  v12 = 1;
LABEL_21:
  *a4 = v12;
  *a2 = v10;
  *a3 = v11;
  *a5 = v6;
  return 0LL;
}
