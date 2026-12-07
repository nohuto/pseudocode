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

__int64 __fastcall AslpFileQueryExportName(NTSTRSAFE_PSTR pszDest, __int64 a2)
{
  int ImageNtHeader; // eax
  unsigned int v5; // ebx
  const char *v6; // r9
  __int64 v7; // r8
  __int64 v8; // rdi
  __int16 v9; // ax
  unsigned int *v10; // rbx
  unsigned int *v11; // r15
  __int64 v12; // r12
  unsigned __int64 v13; // rbx
  __int64 v14; // rsi
  const char *v15; // rbx
  unsigned int *v17; // [rsp+40h] [rbp-58h] BYREF
  __int64 v18; // [rsp+48h] [rbp-50h]
  unsigned __int64 v19; // [rsp+50h] [rbp-48h] BYREF
  __int64 v20; // [rsp+58h] [rbp-40h]
  unsigned __int64 v21[2]; // [rsp+60h] [rbp-38h] BYREF
  const char *v22; // [rsp+70h] [rbp-28h] BYREF
  __int64 v23; // [rsp+78h] [rbp-20h]
  __int64 v24; // [rsp+A0h] [rbp+8h] BYREF

  v24 = 0LL;
  v21[0] = *(_QWORD *)(a2 + 32);
  v21[1] = *(_QWORD *)(a2 + 40);
  v17 = 0LL;
  v18 = 0LL;
  v19 = 0LL;
  v20 = 0LL;
  v22 = 0LL;
  v23 = 0LL;
  *pszDest = 0;
  ImageNtHeader = AslpFileGetImageNtHeader(&v24, a2);
  v5 = ImageNtHeader;
  if ( ImageNtHeader >= 0 )
  {
    v18 = 8LL;
    v8 = v24;
    v9 = *(_WORD *)(v24 + 24);
    if ( v9 == 267 )
    {
      v10 = (unsigned int *)(v24 + 120);
    }
    else
    {
      if ( v9 != 523 )
      {
        return (unsigned int)-1073741637;
      }
      v10 = (unsigned int *)(v24 + 136);
    }
    v17 = v10;
    v11 = v10;
    if ( AslpMemorySpanCheckBounds((unsigned __int64 *)&v17, v21) )
    {
      v12 = a2 + 8;
      v13 = AslpImageRvaToVa(v8, a2 + 8, *v10);
      v19 = v13;
      v14 = v11[1];
      v20 = v14;
      if ( AslpMemorySpanCheckBounds(&v19, v21) )
      {
        v15 = (const char *)AslpImageRvaToVa(v8, v12, *(_DWORD *)(v13 + 12));
        v22 = v15;
        v23 = 256LL;
        if ( !AslpMemorySpanCheckBounds((unsigned __int64 *)&v22, v21) )
        {
          v5 = -1073741701;
          AslLogCallPrintf(
            2LL,
            (__int64)"AslpFileQueryExportName",
            4385LL,
            (__int64)"Export name pointer out of bounds or invalid image format");
          return v5;
        }
        ImageNtHeader = RtlStringCchCopyA(pszDest, 0x100uLL, v15);
        v5 = ImageNtHeader;
        if ( ImageNtHeader >= 0 )
        {
          return 0;
        }
        v6 = "RtlStringCchCopyA failed [%x]";
        v7 = 4391LL;
        goto LABEL_3;
      }
      if ( !v14 && !v13 )
      {
        return (unsigned int)-1073741275;
      }
      AslLogCallPrintf(
        2LL,
        (__int64)"AslpFileQueryExportName",
        4371LL,
        (__int64)"Export directory invalid or invalid image format");
    }
    return (unsigned int)-1073741701;
  }
  v6 = "AslpFileGetImageNtHeader failed [%x]";
  v7 = 4345LL;
LABEL_3:
  AslLogCallPrintf(1LL, (__int64)"AslpFileQueryExportName", v7, (__int64)v6, ImageNtHeader);
  return v5;
}
