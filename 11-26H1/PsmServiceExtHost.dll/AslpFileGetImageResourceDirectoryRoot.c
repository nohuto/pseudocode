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

__int64 __fastcall AslpFileGetImageResourceDirectoryRoot(unsigned __int64 *a1, unsigned __int64 a2, __int64 a3)
{
  bool v3; // zf
  unsigned __int64 v7; // rsi
  unsigned __int64 v8; // rbp
  int ImageNtHeader; // ebx
  unsigned __int64 v10; // r8
  unsigned __int64 v11; // r9
  __int64 v12; // r11
  _WORD *v13; // rcx
  unsigned __int64 v14; // r11
  __int64 v15; // r8
  unsigned int v16; // eax
  unsigned int *v17; // rbx
  unsigned __int64 v18; // rcx
  unsigned __int64 v19; // [rsp+58h] [rbp+10h] BYREF

  v19 = a2;
  v3 = *(_DWORD *)(a3 + 56) == 6;
  v19 = 0LL;
  if ( !v3 )
  {
    AslLogCallPrintf(1LL, (__int64)"AslpFileGetImageResourceDirectoryRoot", 2039LL, (__int64)"File is not a PE image");
    return 3221225659LL;
  }
  v7 = *(_QWORD *)(a3 + 32);
  v8 = *(_QWORD *)(a3 + 40);
  ImageNtHeader = AslpFileGetImageNtHeader(&v19, a3);
  if ( ImageNtHeader < 0 )
  {
    goto LABEL_26;
  }
  if ( !AslpMemoryCheckBounds(v19, 8uLL, v7, v8) )
  {
    ImageNtHeader = -1073741266;
LABEL_26:
    AslLogCallPrintf(
      1LL,
      (__int64)"AslpFileGetImageResourceDirectoryRoot",
      2052LL,
      (__int64)"AslpFileGetImageNtHeader failed to get image headers or headers are out of bounds [%x]",
      ImageNtHeader);
    return (unsigned int)ImageNtHeader;
  }
  v13 = (_WORD *)(v12 + 24);
  if ( *(_WORD *)(v12 + 24) != 267 )
  {
    if ( *v13 == 523 && *(_WORD *)(v12 + 20) >= 0x70u )
    {
      if ( !AslpMemoryCheckBounds((unsigned __int64)v13, 0xF0uLL, v10, v11) )
      {
        v15 = 2086LL;
        goto LABEL_9;
      }
      v16 = *(_DWORD *)(v14 + 132);
      v17 = (unsigned int *)(v14 + 152);
      goto LABEL_16;
    }
    return 3221225595LL;
  }
  if ( *(_WORD *)(v12 + 20) < 0x60u )
  {
    return 3221225595LL;
  }
  if ( !AslpMemoryCheckBounds((unsigned __int64)v13, 0xE0uLL, v10, v11) )
  {
    v15 = 2070LL;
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
  v18 = AslpImageRvaToVa(v14, a3, *v17);
  if ( !v18 || !AslpMemoryCheckBounds(v18, v17[1], v7, v8) )
  {
    return v18 != 0 ? -1073741266 : -1073741687;
  }
  *a1 = v18;
  return 0LL;
}
