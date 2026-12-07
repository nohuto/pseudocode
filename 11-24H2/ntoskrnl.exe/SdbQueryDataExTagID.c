/*
 * XREFs of SdbQueryDataExTagID
 * Callers:
 *     SdbQueryDataEx
 * Callees:
 *     AslAlloc
 *     AslFree
 *     AslLogCallPrintf
 *     memmove
 *     RtlStringCchCopyNW
 *     RtlStringCchCopyW
 *     SdbFindFirstTag
 *     SdbGetStringTagPtr
 *     SdbGetTagDataSize
 *     SdbpFindFirstNamedTagHelper
 *     SdbpGetMappedTagData
 *     SdbReadDWORDTag
 *     SdbReadQWORDTag
 *     wcschr
 */

__int64 __fastcall SdbQueryDataExTagID(
        _RTL_RUN_ONCE *a1,
        unsigned int a2,
        __int64 a3,
        int *a4,
        void *a5,
        unsigned int *a6,
        unsigned int *a7)
{
  unsigned int *v7; // r13
  const wchar_t *v8; // rbx
  __int64 *StringTagPtr; // r14
  unsigned int v12; // ebx
  __int64 v13; // r12
  __int64 v14; // rax
  size_t v15; // rsi
  wchar_t *v16; // rax
  wchar_t *v17; // rdi
  wchar_t *v18; // rax
  __int64 v19; // rcx
  size_t v20; // rdi
  __int64 v21; // r11
  unsigned int FirstNamedTagHelper; // eax
  int DWORDTag; // edi
  unsigned int FirstTag; // eax
  unsigned int TagDataSize; // esi
  __int16 v26; // r8
  unsigned int v27; // ebx
  const char *v28; // r9
  __int64 v29; // r8
  wchar_t *Str1; // [rsp+20h] [rbp-58h]
  __int64 v32; // [rsp+28h] [rbp-50h]
  wchar_t *pszDest; // [rsp+30h] [rbp-48h]
  __int64 QWORDTag; // [rsp+38h] [rbp-40h] BYREF
  int v35; // [rsp+90h] [rbp+18h] BYREF
  int v36; // [rsp+94h] [rbp+1Ch]
  int *v37; // [rsp+98h] [rbp+20h]

  v37 = a4;
  v36 = HIDWORD(a3);
  v7 = a6;
  v8 = L"Policy";
  StringTagPtr = 0LL;
  v35 = 0;
  QWORDTag = 0LL;
  if ( !a5 && !a6 )
  {
    AslLogCallPrintf(
      1LL,
      (__int64)"SdbQueryDataExTagID",
      7134LL,
      (__int64)"One of lpBuffer or lpcbBufferSize should not be null");
    return 87;
  }
  v13 = -1LL;
  v14 = -1LL;
  do
  {
    ++v14;
  }
  while ( aPolicy[v14] );
  v15 = (int)v14 + 1;
  v16 = (wchar_t *)AslAlloc((__int64)a1, 2 * v15);
  pszDest = v16;
  if ( !v16 )
  {
    AslLogCallPrintf(
      1LL,
      (__int64)"SdbQueryDataExTagID",
      7146LL,
      (__int64)"Cannot allocate temporary buffer for parsing the name \"%ws\"",
      L"Policy");
    return 8;
  }
  v17 = v16;
  while ( 1 )
  {
    v18 = wcschr(v8, 0x5Cu);
    if ( v18 )
    {
      v20 = v18 - v8;
      if ( RtlStringCchCopyNW(pszDest, v15, v8, v20) < 0 )
      {
LABEL_61:
        v12 = 122;
        goto LABEL_62;
      }
      pszDest[v20] = 0;
      v8 = (const wchar_t *)(v21 + 2);
      v17 = pszDest;
    }
    else
    {
      if ( RtlStringCchCopyW(v17, v15, v8) < 0 )
      {
        goto LABEL_61;
      }
      v8 = 0LL;
    }
    FirstNamedTagHelper = SdbpFindFirstNamedTagHelper(a1, a2, 28687, 24577, v17, 0);
    a2 = FirstNamedTagHelper;
    if ( !v8 || !*v8 )
    {
      break;
    }
    if ( !FirstNamedTagHelper )
    {
      goto LABEL_19;
    }
  }
  if ( !FirstNamedTagHelper )
  {
LABEL_19:
    v12 = 1168;
    goto LABEL_62;
  }
  DWORDTag = 0;
  FirstTag = SdbFindFirstTag((__int64)a1, FirstNamedTagHelper, 16408);
  if ( !FirstTag )
  {
    AslLogCallPrintf(
      1LL,
      (__int64)"SdbQueryDataExTagID",
      7195LL,
      (__int64)"The entry 0x%x does not have valuetype information",
      a2);
    TagDataSize = 0;
    v12 = 0;
    goto LABEL_55;
  }
  DWORDTag = SdbReadDWORDTag((__int64)a1, FirstTag, 0);
  TagDataSize = 0;
  switch ( DWORDTag )
  {
    case 0:
      goto LABEL_37;
    case 1:
      v26 = 24606;
      break;
    case 3:
      v26 = -28667;
      break;
    case 4:
      v26 = 16409;
      break;
    case 11:
      v26 = 20487;
      break;
    default:
      AslLogCallPrintf(
        1LL,
        (__int64)"SdbQueryDataExTagID",
        7232LL,
        (__int64)"The entry 0x%x contains bad valuetype information 0x%x",
        a2,
        DWORDTag);
      v12 = 1358;
      goto LABEL_62;
  }
  v27 = SdbFindFirstTag((__int64)a1, a2, v26);
  if ( !v27 )
  {
    if ( DWORDTag != 1 )
    {
      AslLogCallPrintf(1LL, (__int64)"SdbQueryDataExTagID", 7295LL, (__int64)"The entry 0x%x contains no value", a2);
      goto LABEL_19;
    }
    TagDataSize = 2;
    StringTagPtr = (__int64 *)&cchOriginalDestLength;
    goto LABEL_43;
  }
  if ( DWORDTag == 1 )
  {
    StringTagPtr = (__int64 *)SdbGetStringTagPtr(a1, v27);
    if ( !StringTagPtr )
    {
      v28 = "The entry 0x%x contains bad string value 0x%x";
      v29 = 7254LL;
      goto LABEL_48;
    }
    do
    {
      ++v13;
    }
    while ( *((_WORD *)StringTagPtr + v13) );
    TagDataSize = 2 * v13 + 2;
LABEL_37:
    v12 = 0;
    if ( TagDataSize )
    {
      goto LABEL_38;
    }
    goto LABEL_55;
  }
  if ( DWORDTag == 3 )
  {
    TagDataSize = SdbGetTagDataSize((__int64)a1, v27);
    StringTagPtr = (__int64 *)SdbpGetMappedTagData((__int64)a1, v27);
    if ( !StringTagPtr )
    {
      v28 = "The entry 0x%x contains bad binary value 0x%x";
      v29 = 7268LL;
LABEL_48:
      LODWORD(v32) = v27;
      LODWORD(Str1) = a2;
      AslLogCallPrintf(1LL, (__int64)"SdbQueryDataExTagID", v29, (__int64)v28, Str1, v32);
      goto LABEL_19;
    }
    goto LABEL_37;
  }
  if ( DWORDTag != 4 )
  {
    QWORDTag = SdbReadQWORDTag((__int64)a1, v27, 0LL);
    StringTagPtr = &QWORDTag;
    TagDataSize = 8;
    goto LABEL_37;
  }
  v35 = SdbReadDWORDTag((__int64)a1, v27, 0);
  StringTagPtr = (__int64 *)&v35;
  TagDataSize = 4;
LABEL_43:
  v12 = 0;
LABEL_38:
  v19 = (__int64)a5;
  if ( a5 && v7 && *v7 >= TagDataSize )
  {
    memmove(a5, StringTagPtr, *v7);
    goto LABEL_56;
  }
  v12 = 122;
LABEL_55:
  if ( v7 )
  {
LABEL_56:
    *v7 = TagDataSize;
  }
  if ( v37 )
  {
    *v37 = DWORDTag;
  }
  if ( a7 )
  {
    *a7 = a2;
  }
LABEL_62:
  AslFree(v19, pszDest);
  return v12;
}
