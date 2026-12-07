/*
 * XREFs of AslpFileVerQueryBlock
 * Callers:
 *     AslpFileMakeStringVersionAttributes
 *     AslpFileQueryVersionString
 * Callees:
 *     _wcsicmp
 *     AslFree
 *     AslLogCallPrintf
 *     AslpFileStringTokenize
 *     AslpFileVerBlockGetValueOffset
 *     AslStringDuplicate
 */

__int64 __fastcall AslpFileVerQueryBlock(unsigned __int16 *a1, const wchar_t *a2, unsigned __int16 **a3, _QWORD *a4)
{
  unsigned __int16 *i; // rdi
  int v7; // eax
  __int64 v8; // rdx
  unsigned int v9; // ebx
  __int64 v10; // rax
  wchar_t *v11; // rcx
  char *v12; // rbx
  __int16 v13; // bp
  const wchar_t *v14; // rax
  __int64 v15; // rcx
  const wchar_t *v16; // r14
  unsigned __int64 v17; // rax
  unsigned __int64 v18; // rdx
  unsigned __int16 *v19; // rsi
  unsigned __int64 v20; // rax
  __int64 v21; // rdx
  const char *v23; // r9
  __int64 v24; // r8
  __int64 v25; // rax
  _WORD *v26[9]; // [rsp+30h] [rbp-48h] BYREF
  unsigned __int64 v27; // [rsp+80h] [rbp+8h] BYREF
  wchar_t *v28; // [rsp+98h] [rbp+20h] BYREF

  i = a1;
  v28 = 0LL;
  v26[0] = 0LL;
  v27 = 0LL;
  *a4 = 0LL;
  if ( a1[2] )
  {
    v23 = "Version block invalid";
    v24 = 2959LL;
LABEL_21:
    v9 = -1073741811;
    AslLogCallPrintf(1LL, (__int64)"AslpFileVerQueryBlock", v24, (__int64)v23);
    goto LABEL_18;
  }
  v7 = AslStringDuplicate(&v28, a2);
  v9 = v7;
  if ( v7 < 0 )
  {
    AslLogCallPrintf(1LL, (__int64)"AslpFileVerQueryBlock", 2965LL, (__int64)"AslStringDuplicate failed [%x]", v7);
    goto LABEL_18;
  }
  v10 = *i;
  if ( (unsigned __int16)v10 > 0x7FFFu )
  {
    v23 = "VersionBlock is too long";
    v24 = 2977LL;
    goto LABEL_21;
  }
  if ( (unsigned __int16)v10 < 8u )
  {
    v23 = "VersionBlock not long enough";
    v24 = 2982LL;
    goto LABEL_21;
  }
  v11 = v28;
  v12 = (char *)i + v10;
  v13 = *(unsigned __int16 *)((char *)i + v10 - 2);
  *(unsigned __int16 *)((char *)i + v10 - 2) = 0;
  v14 = AslpFileStringTokenize(v11, v8, v26);
LABEL_6:
  v16 = v14;
  if ( v14 )
  {
    v15 = (unsigned int)((_DWORD)v12 - (_DWORD)i);
    if ( (unsigned int)v15 >= 8
      && *i <= (unsigned int)v15
      && (int)AslpFileVerBlockGetValueOffset(&v27, (__int64)i, (unsigned int)v15) >= 0 )
    {
      v17 = *i;
      v18 = v27 + ((i[1] + 3LL) & 0xFFFFFFFFFFFFFFFCuLL);
      v27 = v18;
      if ( v18 <= v17 )
      {
        v19 = (unsigned __int16 *)((char *)i + v17);
        for ( i = (unsigned __int16 *)((char *)i + v18);
              i < v19;
              i = (unsigned __int16 *)((char *)i + ((*i + 3LL) & 0xFFFFFFFFFFFFFFFCuLL)) )
        {
          v20 = *i;
          v15 = 8LL;
          if ( (unsigned __int16)v20 <= 8u )
          {
            break;
          }
          v15 = (char *)v19 - (char *)i;
          if ( v20 > (char *)v19 - (char *)i )
          {
            break;
          }
          if ( !wcsicmp(v16, i + 3) )
          {
            v14 = AslpFileStringTokenize(0LL, v21, v26);
            goto LABEL_6;
          }
        }
      }
    }
    *((_WORD *)v12 - 1) = v13;
    v9 = -1073741275;
  }
  else
  {
    v25 = *i;
    *((_WORD *)v12 - 1) = v13;
    v9 = 0;
    *a4 = v25;
    *a3 = i;
  }
LABEL_18:
  AslFree(v15, v28);
  return v9;
}
