/*
 * XREFs of AslpFileQueryExportName
 * Callers:
 *     AslpFileGetExportName
 * Callees:
 *     AslLogCallPrintf
 *     AslpFileGetImageNtHeader
 *     AslpImageRvaToVa
 *     AslpMemorySpanCheckBounds
 *     RtlStringCchCopyA
 */

__int64 __fastcall AslpFileQueryExportName(_BYTE *a1, __int64 a2)
{
  int ImageNtHeader; // eax
  unsigned int v5; // ebx
  const char *v6; // r9
  __int64 v7; // r8
  unsigned __int64 v8; // rsi
  unsigned int *v9; // r8
  __int64 v10; // rbx
  unsigned __int64 v11; // r15
  unsigned __int64 v12; // rbx
  unsigned __int64 v14; // [rsp+38h] [rbp-60h] BYREF
  __int64 v15; // [rsp+40h] [rbp-58h]
  unsigned __int64 v16; // [rsp+48h] [rbp-50h] BYREF
  __int64 v17; // [rsp+50h] [rbp-48h]
  unsigned __int64 v18; // [rsp+58h] [rbp-40h] BYREF
  __int64 v19; // [rsp+60h] [rbp-38h]
  unsigned __int64 v20; // [rsp+68h] [rbp-30h] BYREF
  __int64 v21; // [rsp+70h] [rbp-28h]
  unsigned __int64 v22; // [rsp+A0h] [rbp+8h] BYREF

  v22 = 0LL;
  if ( a2 && *(_QWORD *)(a2 + 32) )
  {
    v14 = *(_QWORD *)(a2 + 32);
    v15 = *(_QWORD *)(a2 + 40);
  }
  else
  {
    v14 = 0LL;
    v15 = 0LL;
  }
  v16 = 0LL;
  v17 = 0LL;
  v18 = 0LL;
  v19 = 0LL;
  v20 = 0LL;
  v21 = 0LL;
  *a1 = 0;
  ImageNtHeader = AslpFileGetImageNtHeader(&v22, a2);
  v5 = ImageNtHeader;
  if ( ImageNtHeader >= 0 )
  {
    v8 = v22;
    v16 = v22;
    v17 = 264LL;
    if ( AslpMemorySpanCheckBounds(&v16, &v14) )
    {
      if ( *(_WORD *)(v8 + 24) == 267 )
      {
        v9 = (unsigned int *)(v8 + 120);
      }
      else
      {
        if ( *(_WORD *)(v8 + 24) != 523 )
        {
          AslLogCallPrintf(
            2LL,
            (__int64)"AslpFileQueryExportName",
            4510LL,
            (__int64)"Unknown image optional header magic value %x",
            *(unsigned __int16 *)(v8 + 24));
          return (unsigned int)-1073741637;
        }
        v9 = (unsigned int *)(v8 + 136);
      }
      v10 = v9[1];
      v11 = AslpImageRvaToVa(v8, a2, *v9);
      v18 = v11;
      v19 = v10;
      if ( AslpMemorySpanCheckBounds(&v18, &v14) )
      {
        v12 = AslpImageRvaToVa(v8, a2, *(_DWORD *)(v11 + 12));
        v20 = v12;
        v21 = 256LL;
        if ( !AslpMemorySpanCheckBounds(&v20, &v14) )
        {
          v5 = -1073741701;
          AslLogCallPrintf(
            2LL,
            (__int64)"AslpFileQueryExportName",
            4558LL,
            (__int64)"Export name pointer out of bounds or invalid image format");
          return v5;
        }
        ImageNtHeader = RtlStringCchCopyA(a1, 256LL, v12);
        v5 = ImageNtHeader;
        if ( ImageNtHeader >= 0 )
        {
          return 0;
        }
        v6 = "RtlStringCchCopyA failed [%x]";
        v7 = 4584LL;
        goto LABEL_7;
      }
      if ( !v10 && !v11 )
      {
        return (unsigned int)-1073741275;
      }
      AslLogCallPrintf(
        2LL,
        (__int64)"AslpFileQueryExportName",
        4532LL,
        (__int64)"Export directory invalid or invalid image format");
    }
    else
    {
      AslLogCallPrintf(1LL, (__int64)"AslpFileQueryExportName", 4478LL, (__int64)"Image too small to be a valid PE");
    }
    return (unsigned int)-1073741701;
  }
  v6 = "AslpFileGetImageNtHeader failed [%x]";
  v7 = 4467LL;
LABEL_7:
  AslLogCallPrintf(1LL, (__int64)"AslpFileQueryExportName", v7, (__int64)v6, ImageNtHeader);
  return v5;
}
