/*
 * XREFs of AslpFileVerQueryBlock
 * Callers:
 *     AslpFileMakeStringVersionAttributes
 *     AslpFileQueryVersionString
 * Callees:
 *     AslFree
 *     AslLogCallPrintf
 *     AslpFileStringTokenize
 *     AslpFileVerBlockGetValueOffset
 *     AslStringDuplicate
 *     Feature_261863737__private_IsEnabledDeviceUsageNoInline
 */

__int64 __fastcall AslpFileVerQueryBlock(unsigned __int16 *a1, _WORD *a2, unsigned __int16 **a3, _QWORD *a4)
{
  unsigned __int16 *i; // rdi
  const char *v7; // r9
  __int64 v8; // r8
  unsigned int v9; // ebx
  int v10; // eax
  __int64 v11; // rdx
  _WORD *v12; // rcx
  char *v13; // rbx
  char *v14; // rsi
  __int16 v15; // bp
  const wchar_t *v16; // r14
  int v17; // r12d
  unsigned int v18; // ecx
  unsigned __int64 v19; // rbx
  unsigned __int64 v20; // rdx
  __int64 v21; // rdx
  __int64 v22; // rbx
  _WORD *v24[9]; // [rsp+30h] [rbp-48h] BYREF
  unsigned __int64 v25; // [rsp+80h] [rbp+8h] BYREF
  _WORD *v26; // [rsp+98h] [rbp+20h] BYREF

  i = a1;
  v26 = 0LL;
  v24[0] = 0LL;
  v25 = 0LL;
  *a4 = 0LL;
  if ( a1[2] )
  {
    v7 = "Version block invalid";
    v8 = 2914LL;
LABEL_3:
    v9 = -1073741811;
    AslLogCallPrintf(1LL, (__int64)"AslpFileVerQueryBlock", v8, (__int64)v7);
    goto LABEL_29;
  }
  v10 = AslStringDuplicate(&v26, a2);
  v9 = v10;
  if ( v10 < 0 )
  {
    AslLogCallPrintf(1LL, (__int64)"AslpFileVerQueryBlock", 2920LL, (__int64)"AslStringDuplicate failed [%x]", v10);
    goto LABEL_29;
  }
  if ( *i > 0x7FFFu )
  {
    v7 = "VersionBlock is too long";
    v8 = 2932LL;
    goto LABEL_3;
  }
  if ( *i < 8u )
  {
    v7 = "VersionBlock not long enough";
    v8 = 2937LL;
    goto LABEL_3;
  }
  v12 = v26;
  v13 = (char *)i + *i;
  v14 = v13 - 2;
  v15 = *((_WORD *)v13 - 1);
  *((_WORD *)v13 - 1) = 0;
  v16 = AslpFileStringTokenize(v12, v11, v24);
  if ( v16 )
  {
    v17 = (int)v13;
LABEL_12:
    v18 = v17 - (_DWORD)i;
    if ( (unsigned int)(v17 - (_DWORD)i) >= 8 )
    {
      v19 = *i;
      if ( (unsigned int)v19 <= v18 && (int)AslpFileVerBlockGetValueOffset(&v25, (__int64)i, v18) >= 0 )
      {
        v20 = v25 + ((i[1] + 3LL) & 0xFFFFFFFFFFFFFFFCuLL);
        v25 = v20;
        if ( v20 <= v19 )
        {
          v13 = (char *)i + v19;
          for ( i = (unsigned __int16 *)((char *)i + v20);
                i < (unsigned __int16 *)v13 && *i > 8u && *i <= (unsigned __int64)(v13 - (char *)i);
                i = (unsigned __int16 *)((char *)i + ((*i + 3LL) & 0xFFFFFFFFFFFFFFFCuLL)) )
          {
            if ( !_wcsicmp(v16, i + 3) )
            {
              v16 = AslpFileStringTokenize(0LL, v21, v24);
              if ( v16 )
              {
                goto LABEL_12;
              }
              goto LABEL_24;
            }
          }
        }
      }
    }
    v9 = -1073741275;
  }
  else
  {
LABEL_24:
    if ( (unsigned int)Feature_261863737__private_IsEnabledDeviceUsageNoInline() )
    {
      v22 = *i;
    }
    else
    {
      v22 = v13 - (char *)i;
    }
    *a4 = v22;
    v9 = 0;
    *a3 = i;
  }
  *(_WORD *)v14 = v15;
LABEL_29:
  AslFree(NtCurrentPeb()->ProcessHeap, v26);
  return v9;
}
