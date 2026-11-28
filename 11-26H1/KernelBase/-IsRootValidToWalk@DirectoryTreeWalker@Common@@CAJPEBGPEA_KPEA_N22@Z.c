/*
 * XREFs of ?IsRootValidToWalk@DirectoryTreeWalker@Common@@CAJPEBGPEA_KPEA_N22@Z @ 0x18015AB84
 * Callers:
 *     ?InitializePath@DirectoryTreeWalker@Common@@AEAAJPEBG@Z @ 0x18015AA14 (-InitializePath@DirectoryTreeWalker@Common@@AEAAJPEBG@Z.c)
 * Callees:
 *     ?RtlStringCchLengthW@@YAJPEBG_KPEA_K@Z @ 0x1800BD110 (-RtlStringCchLengthW@@YAJPEBG_KPEA_K@Z.c)
 */

__int64 __fastcall Common::DirectoryTreeWalker::IsRootValidToWalk(
        const unsigned __int16 *a1,
        unsigned __int64 *a2,
        bool *a3,
        bool *a4,
        bool *a5)
{
  char *v7; // r9
  _WORD *v8; // r10
  unsigned __int64 v9; // r11
  bool v10; // cl
  bool v11; // r8
  __int64 v12; // rdx
  unsigned __int64 v13; // rax
  char v14; // al
  unsigned __int64 v16[3]; // [rsp+20h] [rbp-18h] BYREF

  v16[0] = 0LL;
  RtlStringCchLengthW(a1, 0x8000LL, v16);
  v9 = v16[0];
  if ( v16[0] >= 4 && *v8 == 92 && v8[1] == 92 && v8[2] == 63 && v8[3] == 92 )
  {
    v10 = 1;
    v11 = 1;
    v12 = 1LL;
    v13 = 5LL;
  }
  else
  {
    v11 = 0;
    v12 = 0LL;
    v10 = 1;
    v13 = 1LL;
  }
  if ( v16[0] < v13 || v8[4 * v12 + 1] != 58 )
  {
    if ( v11 )
    {
      if ( v16[0] < 8 || v8[4] != 85 || v8[5] != 78 || v8[6] != 67 || v8[7] != 92 )
        return 87LL;
    }
    else if ( v16[0] < 2 || *v8 != 92 || v8[1] != 92 )
    {
      return 87LL;
    }
    v14 = 0;
    goto LABEL_22;
  }
  v14 = 1;
  v10 = 0;
LABEL_22:
  *v7 = v14;
  *a2 = v9;
  *a3 = v11;
  *a5 = v10;
  return 0LL;
}
