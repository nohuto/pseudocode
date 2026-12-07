/*
 * XREFs of ?DrvCreatePathModalityFromAllPaths@@YAJPEAPEAUD3DKMT_GETPATHSMODALITY@@I0@Z
 * Callers:
 *     DrvSetDisplayConfig
 * Callees:
 *     ?AllocPathsModality@@YAPEAUD3DKMT_GETPATHSMODALITY@@G@Z
 *     GetPathsModality
 */

__int64 __fastcall DrvCreatePathModalityFromAllPaths(
        struct D3DKMT_GETPATHSMODALITY **a1,
        unsigned int a2,
        struct D3DKMT_GETPATHSMODALITY **a3)
{
  struct D3DKMT_GETPATHSMODALITY **v3; // r12
  unsigned int v6; // ebp
  __int64 v7; // rsi
  int PathsModality; // eax
  unsigned int v9; // ebx
  __int64 result; // rax
  int v11; // eax
  unsigned int v12; // r15d
  unsigned int v13; // ebx
  __int64 v14; // rdx
  struct D3DKMT_GETPATHSMODALITY *v15; // rax
  char *v16; // rax
  struct D3DKMT_GETPATHSMODALITY *v17; // rcx
  _OWORD *v18; // r8
  _OWORD *v19; // rax
  __int128 v20; // xmm1

  v3 = a3;
  v6 = 0;
  v7 = 2LL;
  if ( a2 < 2 )
  {
    PathsModality = GetPathsModality((__int64)a1, (char **)a3, a2 != 0 ? 8 : 1, 0);
    v9 = PathsModality;
    if ( PathsModality < 0 )
    {
      WdLogSingleEntry2(2LL, PathsModality, 26878LL);
      WdLogGlobalForLineNumber = 26878;
    }
    return v9;
  }
  if ( !*a1 )
  {
    if ( a2 != 2 )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 26889;
    }
    v11 = GetPathsModality((__int64)a1, (char **)a1, 16LL, 0);
    v12 = v11;
    if ( v11 < 0 )
    {
      WdLogSingleEntry2(2LL, v11, 26898LL);
      result = v12;
      WdLogGlobalForLineNumber = 26898;
      return result;
    }
    if ( !*a1 )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 26903;
    }
  }
  v13 = a2 - 1;
  if ( !v13 )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 26905;
  }
  v14 = 0LL;
  while ( v13 )
  {
    v6 = 0;
    a3 = (struct D3DKMT_GETPATHSMODALITY **)*((unsigned __int16 *)*a1 + 10);
    if ( *((_WORD *)*a1 + 10) )
    {
      do
      {
        if ( _bittest64((const signed __int64 *)*a1 + 37 * v6 + 7, 0x38u) )
        {
          if ( (_DWORD)v14 != 1 && !--v13 )
          {
            break;
          }
        }
        ++v6;
      }
      while ( v6 < (unsigned int)a3 );
    }
    v14 = (unsigned int)(v14 + 1);
    if ( (unsigned int)v14 >= 2 )
    {
      if ( v13 )
      {
        return 2147483674LL;
      }
      break;
    }
  }
  v15 = AllocPathsModality(1u, v14, (__int64)a3);
  *v3 = v15;
  if ( !v15 )
  {
    v9 = -1073741670;
    WdLogSingleEntry1(6LL, -1073741670LL);
    WdLogGlobalForLineNumber = 26977;
    return v9;
  }
  *((_WORD *)v15 + 10) = 1;
  *((_DWORD *)*v3 + 8) = 8;
  v16 = (char *)*a1;
  v17 = *v3;
  *(_OWORD *)v17 = *(_OWORD *)*a1;
  *((_DWORD *)v17 + 4) = *((_DWORD *)v16 + 4);
  v18 = (_OWORD *)((char *)*v3 + 56);
  v19 = (_OWORD *)((char *)*a1 + 296 * v6 + 56);
  do
  {
    *v18 = *v19;
    v18[1] = v19[1];
    v18[2] = v19[2];
    v18[3] = v19[3];
    v18[4] = v19[4];
    v18[5] = v19[5];
    v18[6] = v19[6];
    v18 += 8;
    v20 = v19[7];
    v19 += 8;
    *(v18 - 1) = v20;
    --v7;
  }
  while ( v7 );
  *v18 = *v19;
  v18[1] = v19[1];
  *((_QWORD *)v18 + 4) = *((_QWORD *)v19 + 4);
  *((_QWORD *)*v3 + 38) = 0LL;
  return 0LL;
}
