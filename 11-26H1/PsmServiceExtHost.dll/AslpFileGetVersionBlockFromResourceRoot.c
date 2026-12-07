/*
 * XREFs of AslpFileGetVersionBlockFromResourceRoot
 * Callers:
 *     AslpFileGetVersionBlockImageOnly
 * Callees:
 *     AslLogCallPrintf
 *     AslpFileGetImageNtHeader
 *     AslpImageRvaToVa
 *     AslpMemoryCheckBounds
 *     Feature_261863737__private_IsEnabledDeviceUsageNoInline
 */

__int64 __fastcall AslpFileGetVersionBlockFromResourceRoot(_QWORD *a1, _QWORD *a2, __int64 a3, __int64 a4)
{
  unsigned __int64 v4; // rbx
  unsigned __int64 v5; // rdi
  unsigned __int64 v7; // rsi
  unsigned __int64 v11; // r11
  unsigned __int64 v12; // rcx
  __int64 v13; // r11
  int v14; // eax
  __int64 v15; // rcx
  unsigned __int64 v16; // r8
  unsigned __int64 v17; // r9
  __int64 v18; // r8
  unsigned __int64 v20; // r8
  unsigned __int64 v21; // r9
  int v22; // eax
  __int64 v23; // rdx
  __int64 v24; // rcx
  unsigned __int64 v25; // r8
  unsigned __int64 v26; // r9
  unsigned __int64 v27; // r11
  unsigned int *v28; // r14
  int ImageNtHeader; // ebx
  unsigned __int64 v30; // rcx
  unsigned __int16 *v31; // rbx
  unsigned __int64 v32; // rcx
  unsigned __int64 v33; // r8
  unsigned __int64 v34; // r9
  unsigned __int64 v35; // [rsp+70h] [rbp+18h] BYREF

  v4 = *(unsigned __int16 *)(a3 + 14);
  v5 = *(_QWORD *)(a4 + 32);
  v7 = *(_QWORD *)(a4 + 40);
  v35 = 0LL;
  v11 = 0LL;
  v12 = a3 + 16 + 8LL * *(unsigned __int16 *)(a3 + 12);
  if ( v4 )
  {
    while ( AslpMemoryCheckBounds(v12, 8uLL, v5, v7) )
    {
      if ( *(_WORD *)v12 == 16 )
      {
        goto LABEL_6;
      }
      v12 += 8LL;
      v11 = v13 + 1;
      if ( v11 >= v4 )
      {
        goto LABEL_5;
      }
    }
    v18 = 2212LL;
    goto LABEL_10;
  }
LABEL_5:
  if ( v11 == v4 )
  {
    return 3221225609LL;
  }
LABEL_6:
  v14 = *(_DWORD *)(v12 + 4);
  if ( v14 >= 0 )
  {
    goto LABEL_23;
  }
  if ( !AslpMemoryCheckBounds((v14 & 0x7FFFFFFF) + a3, 0x10uLL, v5, v7) )
  {
    AslLogCallPrintf(
      1LL,
      (__int64)"AslpFileGetVersionBlockFromResourceRoot",
      2239LL,
      (__int64)"Found resource directory out of image bounds");
    return 3221226030LL;
  }
  if ( !*(_WORD *)(v15 + 14) && !*(_WORD *)(v15 + 12) )
  {
    return 3221225609LL;
  }
  if ( !AslpMemoryCheckBounds(v15 + 16, 8uLL, v16, v17) )
  {
    v18 = 2249LL;
LABEL_10:
    AslLogCallPrintf(
      1LL,
      (__int64)"AslpFileGetVersionBlockFromResourceRoot",
      v18,
      (__int64)"Found resource directory entry out of image bounds");
    return 3221226030LL;
  }
  v22 = *(_DWORD *)(v12 + 4);
  if ( v22 < 0 )
  {
    if ( !AslpMemoryCheckBounds((v22 & 0x7FFFFFFF) + a3, 0x10uLL, v20, v21) )
    {
      AslLogCallPrintf(
        1LL,
        (__int64)"AslpFileGetVersionBlockFromResourceRoot",
        2260LL,
        (__int64)"Found resource directory out of image bounds");
      return 3221226030LL;
    }
    if ( *(_WORD *)(v24 + 14) || *(_WORD *)(v24 + 12) )
    {
      if ( !AslpMemoryCheckBounds(v23 + v24, v27, v25, v26) )
      {
        v18 = 2270LL;
        goto LABEL_10;
      }
      goto LABEL_23;
    }
    return 3221225609LL;
  }
LABEL_23:
  v28 = (unsigned int *)(a3 + *(unsigned int *)(v12 + 4));
  if ( !AslpMemoryCheckBounds((unsigned __int64)v28, 0x10uLL, v5, v7) )
  {
    AslLogCallPrintf(
      1LL,
      (__int64)"AslpFileGetVersionBlockFromResourceRoot",
      2284LL,
      (__int64)"Found resource data entry out of image bounds");
    return 3221226030LL;
  }
  ImageNtHeader = AslpFileGetImageNtHeader(&v35, a4);
  if ( ImageNtHeader < 0 )
  {
    goto LABEL_36;
  }
  if ( !AslpMemoryCheckBounds(v35, 8uLL, v5, v7) )
  {
    ImageNtHeader = -1073741266;
LABEL_36:
    AslLogCallPrintf(
      1LL,
      (__int64)"AslpFileGetVersionBlockFromResourceRoot",
      2294LL,
      (__int64)"AslpFileGetImageNtHeader failed to get image headers or headers are out of bounds [%x]",
      ImageNtHeader);
    return (unsigned int)ImageNtHeader;
  }
  v31 = (unsigned __int16 *)AslpImageRvaToVa(v30, a4, *v28);
  if ( !AslpMemoryCheckBounds((unsigned __int64)v31, 0x26uLL, v5, v7) )
  {
    AslLogCallPrintf(
      1LL,
      (__int64)"AslpFileGetVersionBlockFromResourceRoot",
      2300LL,
      (__int64)"Found version block root but it was out of image bounds");
    return 3221226030LL;
  }
  if ( (unsigned int)Feature_261863737__private_IsEnabledDeviceUsageNoInline() )
  {
    if ( !AslpMemoryCheckBounds((unsigned __int64)v31, 0x26uLL, (unsigned __int64)v31, v28[1]) )
    {
      AslLogCallPrintf(
        1LL,
        (__int64)"AslpFileGetVersionBlockFromResourceRoot",
        2306LL,
        (__int64)"Found version block root but it was out of resource bounds");
      return 3221226030LL;
    }
    if ( !AslpMemoryCheckBounds(v32, *v31, v33, v34) )
    {
      AslLogCallPrintf(
        1LL,
        (__int64)"AslpFileGetVersionBlockFromResourceRoot",
        2311LL,
        (__int64)"Found version block with invalid total length");
      return 3221226030LL;
    }
  }
  *a1 = v31;
  *a2 = *v31;
  return 0LL;
}
