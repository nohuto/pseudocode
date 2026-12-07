/*
 * XREFs of AslpFileGetImageResourceDirectoryRoot
 * Callers:
 *     AslpFileGetVersionBlockImageOnly
 * Callees:
 *     AslLogCallPrintf
 *     AslpFileGetImageNtHeader
 *     AslpImageRvaToVa
 *     AslpMemoryCheckBounds
 */

__int64 __fastcall AslpFileGetImageResourceDirectoryRoot(unsigned __int64 *a1, __int64 a2, __int64 a3)
{
  unsigned __int64 v6; // rsi
  unsigned __int64 v7; // rbp
  int ImageNtHeader; // ebx
  unsigned __int64 v9; // r8
  unsigned __int64 v10; // r9
  __int64 v11; // r11
  unsigned __int64 v12; // rcx
  __int16 v13; // ax
  __int64 v14; // r11
  __int64 v15; // r8
  unsigned int v16; // eax
  unsigned int *v17; // rbx
  unsigned __int64 v18; // rcx
  unsigned __int64 v19; // [rsp+58h] [rbp+10h] BYREF

  v19 = 0LL;
  if ( *(_DWORD *)(a3 + 64) != 6 )
  {
    AslLogCallPrintf(1LL, (__int64)"AslpFileGetImageResourceDirectoryRoot", 2086LL, (__int64)"File is not a PE image");
    return 3221225659LL;
  }
  v6 = *(_QWORD *)(a3 + 32);
  v7 = *(_QWORD *)(a3 + 40);
  ImageNtHeader = AslpFileGetImageNtHeader(&v19, a3);
  if ( ImageNtHeader < 0 )
  {
    goto LABEL_26;
  }
  if ( !AslpMemoryCheckBounds(v19, 8uLL, v6, v7) )
  {
    ImageNtHeader = -1073741266;
LABEL_26:
    AslLogCallPrintf(
      1LL,
      (__int64)"AslpFileGetImageResourceDirectoryRoot",
      2099LL,
      (__int64)"AslpFileGetImageNtHeader failed to get image headers or headers are out of bounds [%x]",
      ImageNtHeader);
    return (unsigned int)ImageNtHeader;
  }
  v12 = v11 + 24;
  v13 = *(_WORD *)(v11 + 24);
  if ( v13 != 267 )
  {
    if ( v13 == 523 && *(_WORD *)(v11 + 20) >= 0x70u )
    {
      if ( !AslpMemoryCheckBounds(v12, 0xF0uLL, v9, v10) )
      {
        v15 = 2133LL;
        goto LABEL_9;
      }
      v16 = *(_DWORD *)(v14 + 132);
      v17 = (unsigned int *)(v14 + 152);
      goto LABEL_16;
    }
    return 3221225595LL;
  }
  if ( *(_WORD *)(v11 + 20) < 0x60u )
  {
    return 3221225595LL;
  }
  if ( !AslpMemoryCheckBounds(v12, 0xE0uLL, v9, v10) )
  {
    v15 = 2117LL;
LABEL_9:
    AslLogCallPrintf(
      1LL,
      (__int64)"AslpFileGetImageResourceDirectoryRoot",
      v15,
      (__int64)"Image PE optional header outside image");
    return 3221226030LL;
  }
  v16 = *(_DWORD *)(v14 + 116);
  v17 = (unsigned int *)(v14 + 136);
LABEL_16:
  if ( v16 <= 2 || v17[1] < 0x10 || !*v17 )
  {
    return 3221225609LL;
  }
  v18 = AslpImageRvaToVa(v14, a3 + 8, *v17);
  if ( !v18 || !AslpMemoryCheckBounds(v18, v17[1], v6, v7) )
  {
    return v18 != 0 ? -1073741266 : -1073741687;
  }
  *a1 = v18;
  return 0LL;
}
