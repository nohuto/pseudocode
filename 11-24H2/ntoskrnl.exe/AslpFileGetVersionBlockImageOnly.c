/*
 * XREFs of AslpFileGetVersionBlockImageOnly
 * Callers:
 *     AslpFileGetVersionAttributes
 * Callees:
 *     AslAlloc
 *     AslFileMappingEnsure
 *     AslFree
 *     AslLogCallPrintf
 *     AslpFileGetImageResourceDirectoryRoot
 *     AslpFileGetVersionBlockFromResourceRoot
 *     AslpMemoryCheckBounds
 *     memmove
 */

__int64 __fastcall AslpFileGetVersionBlockImageOnly(_QWORD *a1, unsigned __int16 **a2, __int64 a3, __int64 a4)
{
  __int64 v7; // rcx
  unsigned __int16 v8; // ax
  unsigned __int16 *v9; // rcx
  unsigned __int16 *v10; // rdx
  unsigned int v11; // ebx
  int v12; // eax
  __int64 v13; // rdx
  int ImageResourceDirectoryRoot; // eax
  const char *v15; // r9
  __int64 v16; // r8
  int VersionBlockFromResourceRoot; // eax
  unsigned __int64 v18; // r14
  SIZE_T v19; // rdx
  __int64 v20; // rcx
  unsigned __int16 *v21; // rax
  unsigned __int16 *v22; // rsi
  unsigned __int16 *v23; // rcx
  size_t Size[7]; // [rsp+40h] [rbp-38h] BYREF
  void *Src; // [rsp+90h] [rbp+18h] BYREF
  __int64 v28; // [rsp+98h] [rbp+20h] BYREF

  v28 = 0LL;
  Src = 0LL;
  Size[0] = 0LL;
  v7 = *(_QWORD *)(a4 + 72);
  if ( v7 )
  {
    v8 = *(_WORD *)(v7 + 2);
    v9 = (unsigned __int16 *)(v7 + 40);
    v10 = 0LL;
    if ( v8 >= 0x34u )
    {
      v10 = v9;
    }
    *a2 = v10;
    *a1 = *(_QWORD *)(a4 + 72);
    return 0;
  }
  v12 = AslFileMappingEnsure(a4);
  v11 = v12;
  if ( v12 < 0 )
  {
    AslLogCallPrintf(
      1LL,
      (__int64)"AslpFileGetVersionBlockImageOnly",
      2460LL,
      (__int64)"AslFileMappingEnsure failed [%x]",
      v12);
    return v11;
  }
  if ( *(_DWORD *)(a4 + 64) != 6 )
  {
    return (unsigned int)-1073741687;
  }
  ImageResourceDirectoryRoot = AslpFileGetImageResourceDirectoryRoot((unsigned __int64 *)&v28, v13, a4);
  v11 = ImageResourceDirectoryRoot;
  if ( ImageResourceDirectoryRoot < 0 )
  {
    if ( (unsigned int)(ImageResourceDirectoryRoot + 1073741687) <= 2 )
    {
      return v11;
    }
    v15 = "AslpFileGetImageResourceDirectoryRoot failed to get resource directory root [%x]";
    v16 = 2487LL;
LABEL_12:
    AslLogCallPrintf(1LL, (__int64)"AslpFileGetVersionBlockImageOnly", v16, (__int64)v15, v11);
    return v11;
  }
  VersionBlockFromResourceRoot = AslpFileGetVersionBlockFromResourceRoot(&Src, Size, v28, a4);
  v11 = VersionBlockFromResourceRoot;
  if ( VersionBlockFromResourceRoot < 0 )
  {
    if ( (unsigned int)(VersionBlockFromResourceRoot + 1073741687) <= 2 )
    {
      return v11;
    }
    v15 = "AslpFileGetVersionBlockFromResourceRoot failed to get version block from resource directory [%x]";
    v16 = 2495LL;
    goto LABEL_12;
  }
  v18 = Size[0];
  if ( !Size[0] )
  {
    return (unsigned int)-1073741687;
  }
  if ( !Src )
  {
    AslLogCallPrintf(
      1LL,
      (__int64)"AslpFileGetVersionBlockImageOnly",
      2507LL,
      (__int64)"AslpFileGetVersionBlockFromResourceRoot returned null version block with status [%x]",
      VersionBlockFromResourceRoot);
    return (unsigned int)-1073741687;
  }
  if ( Size[0] > 0x7FFF )
  {
    AslLogCallPrintf(
      1LL,
      (__int64)"AslpFileGetVersionBlockImageOnly",
      2513LL,
      (__int64)"AslpFileGetVersionBlockFromResourceRoot returned version block size that is too large");
    return (unsigned int)-1073741687;
  }
  if ( !AslpMemoryCheckBounds((unsigned __int64)Src, Size[0], *(_QWORD *)(a4 + 32), *(_QWORD *)(a4 + 40)) )
  {
    AslLogCallPrintf(1LL, (__int64)"AslpFileGetVersionBlockImageOnly", 2522LL, (__int64)"Version block out of range");
    return (unsigned int)-1073741687;
  }
  v21 = (unsigned __int16 *)AslAlloc(v20, v19);
  v22 = v21;
  if ( v21 )
  {
    memmove(v21, Src, v18);
    if ( v18 < *v22 )
    {
      *v22 = v18;
    }
    v23 = v22 + 20;
    if ( v22[1] < 0x34u )
    {
      v23 = 0LL;
    }
    *a2 = v23;
    *a1 = v22;
    *(_QWORD *)(a4 + 72) = v22;
    return 0;
  }
  else
  {
    return (unsigned int)-1073741801;
  }
}
