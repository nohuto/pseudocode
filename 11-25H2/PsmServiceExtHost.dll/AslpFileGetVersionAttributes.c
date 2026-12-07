/*
 * XREFs of AslpFileGetVersionAttributes
 * Callers:
 *     AslFileAllocAndGetAttributes
 * Callees:
 *     AslLogCallPrintf
 *     AslpFileGetVersionBlock
 *     AslpFileGetVersionBlockImageOnly
 *     AslpFileMakeBinVersionAttributes
 *     AslpFileMakeStringVersionAttributes
 */

__int64 __fastcall AslpFileGetVersionAttributes(__int64 a1, __int64 a2, __int64 a3)
{
  int VersionBlockImageOnly; // eax
  unsigned __int16 *v6; // rdx
  __int64 v7; // rcx
  unsigned __int16 *v8; // r11
  int StringVersionAttributes; // eax
  unsigned int v10; // ebx
  int v12; // [rsp+20h] [rbp-18h]
  __int64 v13; // [rsp+48h] [rbp+10h] BYREF
  unsigned __int16 *v14; // [rsp+50h] [rbp+18h] BYREF

  v13 = 0LL;
  v14 = 0LL;
  if ( *(_DWORD *)(a2 + 72) )
  {
    VersionBlockImageOnly = AslpFileGetVersionBlockImageOnly(&v13, &v14, a3, a2);
  }
  else
  {
    VersionBlockImageOnly = AslpFileGetVersionBlock(&v13, &v14, a2);
  }
  if ( VersionBlockImageOnly >= 0 )
  {
    v6 = v14;
  }
  else
  {
    if ( (unsigned int)(VersionBlockImageOnly + 1073741687) > 2 )
    {
      v12 = VersionBlockImageOnly;
      if ( *(_DWORD *)(a2 + 72) )
      {
        AslLogCallPrintf(
          3LL,
          (__int64)"AslpFileGetVersionAttributes",
          1622LL,
          (__int64)"AslpFileGetVersionBlockImageOnly failed [%x]",
          v12);
      }
      else
      {
        AslLogCallPrintf(
          3LL,
          (__int64)"AslpFileGetVersionAttributes",
          1625LL,
          (__int64)"AslpFileGetVersionBlock failed [%x]",
          v12);
      }
    }
    v6 = 0LL;
  }
  AslpFileMakeBinVersionAttributes(a1, v6);
  StringVersionAttributes = AslpFileMakeStringVersionAttributes(v7, v8);
  v10 = StringVersionAttributes;
  if ( StringVersionAttributes >= 0 )
  {
    return 0;
  }
  else
  {
    AslLogCallPrintf(
      1LL,
      (__int64)"AslpFileGetVersionAttributes",
      1649LL,
      (__int64)"AslpFileMakeStringVersionAttributes failed [%x]",
      StringVersionAttributes);
  }
  return v10;
}
