/*
 * XREFs of SdbpCheckApplicationTypeAttributes
 * Callers:
 *     SdbpCheckBackupApplicationAttributes
 *     SdbpCheckPackageAttributes
 * Callees:
 *     AslLogCallPrintf
 *     AslStringPatternMatchExW
 *     SdbFindFirstTag
 *     SdbGetStringTagPtr
 *     SdbGetTagFromTagID
 *     SdbpCheckFromStringVersion
 *     SdbpCheckFromVersion
 *     SdbpCheckUptoStringVersion
 *     SdbpCheckUptoVersion
 *     SdbpCheckVersion
 *     SdbReadDWORDTag
 *     SdbReadQWORDTag
 *     ULongLongMult
 */

__int64 __fastcall SdbpCheckApplicationTypeAttributes(int *a1, _RTL_RUN_ONCE *a2, unsigned int a3, _QWORD *a4)
{
  unsigned int v4; // ebx
  int v9; // ebp
  unsigned __int64 i; // r14
  unsigned int FirstTag; // r11d
  ULONGLONG v12; // rax
  ULONGLONG v13; // rdi
  ULONGLONG j; // r10
  ULONGLONG v15; // rcx
  unsigned int v16; // ecx
  unsigned int v17; // ecx
  unsigned int v18; // ecx
  unsigned int v19; // ecx
  unsigned int v20; // ecx
  unsigned int v21; // ecx
  unsigned int v22; // ecx
  unsigned int v23; // ecx
  bool v24; // zf
  WCHAR *StringTagPtr; // rax
  int v26; // eax
  unsigned __int64 QWORDTag; // rax
  unsigned __int64 v28; // rax
  unsigned __int64 v29; // rax
  int DWORDTag; // ecx
  unsigned int v31; // ecx
  unsigned int v32; // ecx
  unsigned int v33; // ecx
  unsigned int v34; // ecx
  unsigned int v35; // ecx
  unsigned int v36; // ecx
  unsigned __int16 *v37; // rax
  unsigned __int16 *v38; // rax
  ULONGLONG pullResult; // [rsp+50h] [rbp+8h] BYREF

  v4 = 0;
  *a1 = 0;
  v9 = 1;
  for ( i = 0LL; i < 0x40; i += 4LL )
  {
    FirstTag = SdbFindFirstTag((__int64)a2, a3, *(_WORD *)((char *)&unk_1800E28B0 + i));
    if ( !FirstTag )
    {
      continue;
    }
    v12 = a4[2];
    v13 = 0LL;
    for ( j = 0LL; j < v12; v13 = 0LL )
    {
      v13 = 0LL;
      if ( j < v12 )
      {
        v15 = a4[1];
        pullResult = 0LL;
        if ( ULongLongMult(v15, j, &pullResult) < 0 || (v13 = a4[5] + pullResult, v13 < a4[5]) )
        {
          v13 = 0LL;
        }
      }
      if ( *(_WORD *)v13 == *(_WORD *)((char *)&unk_1800E28B0 + i + 2) )
      {
        break;
      }
      v12 = a4[2];
      ++j;
    }
    if ( !v13 )
    {
      if ( *(_WORD *)((char *)&unk_1800E28B0 + i) == 24577 )
      {
        continue;
      }
      if ( (unsigned __int16)SdbGetTagFromTagID((__int64)a2, a3) != 28768 )
      {
        AslLogCallPrintf(
          1LL,
          (__int64)"SdbpCheckApplicationTypeAttributes",
          5501LL,
          (__int64)"Failed to find Attribute to use for sdb tag");
        return v4;
      }
LABEL_30:
      v9 = 0;
      continue;
    }
    v16 = *(unsigned __int16 *)((char *)&unk_1800E28B0 + i);
    if ( v16 > 0x6011 )
    {
      v31 = v16 - 24617;
      if ( !v31 )
      {
        goto LABEL_26;
      }
      v32 = v31 - 1;
      if ( !v32 )
      {
        goto LABEL_26;
      }
      v33 = v32 - 1;
      if ( !v33 )
      {
        goto LABEL_26;
      }
      v34 = v33 - 23;
      if ( !v34 )
      {
        goto LABEL_26;
      }
      v35 = v34 - 2;
      if ( v35 )
      {
        v36 = v35 - 2;
        if ( v36 )
        {
          v24 = v36 == 2;
LABEL_25:
          if ( !v24 )
          {
            return v4;
          }
LABEL_26:
          StringTagPtr = (WCHAR *)SdbGetStringTagPtr(a2, FirstTag);
          if ( !StringTagPtr )
          {
            return v4;
          }
          v26 = AslStringPatternMatchExW(StringTagPtr, *(WCHAR **)(v13 + 8));
          goto LABEL_28;
        }
        v37 = (unsigned __int16 *)SdbGetStringTagPtr(a2, FirstTag);
        if ( !v37 )
        {
          return v4;
        }
        v26 = SdbpCheckFromStringVersion(v37, *(unsigned __int16 **)(v13 + 8));
      }
      else
      {
        v38 = (unsigned __int16 *)SdbGetStringTagPtr(a2, FirstTag);
        if ( !v38 )
        {
          return v4;
        }
        v26 = SdbpCheckUptoStringVersion(v38, *(unsigned __int16 **)(v13 + 8));
      }
    }
    else
    {
      if ( v16 == 24593 )
      {
        goto LABEL_26;
      }
      v17 = v16 - 16453;
      if ( v17 )
      {
        v18 = v17 - 4047;
        if ( v18 )
        {
          v19 = v18 - 1;
          if ( !v19 )
          {
            goto LABEL_34;
          }
          v20 = v19 - 1;
          if ( !v20 )
          {
            goto LABEL_32;
          }
          v21 = v20 - 1;
          if ( v21 )
          {
            v22 = v21 - 1;
            if ( v22 )
            {
              v23 = v22 - 1;
              if ( v23 )
              {
                v24 = v23 == 4072;
                goto LABEL_25;
              }
LABEL_32:
              QWORDTag = SdbReadQWORDTag((__int64)a2, FirstTag, -1LL);
              if ( QWORDTag == -1LL )
              {
                return v4;
              }
              v26 = SdbpCheckUptoVersion(QWORDTag, *(_QWORD *)(v13 + 8));
              goto LABEL_28;
            }
LABEL_34:
            v28 = SdbReadQWORDTag((__int64)a2, FirstTag, -1LL);
            if ( v28 == -1LL )
            {
              return v4;
            }
            v26 = SdbpCheckFromVersion(v28, *(_QWORD *)(v13 + 8));
            goto LABEL_28;
          }
        }
        v29 = SdbReadQWORDTag((__int64)a2, FirstTag, -1LL);
        if ( v29 == -1LL )
        {
          return v4;
        }
        v26 = SdbpCheckVersion(v29, *(_QWORD *)(v13 + 8));
      }
      else
      {
        DWORDTag = SdbReadDWORDTag((__int64)a2, FirstTag, 0xFFFFFFFF);
        if ( DWORDTag == -1 )
        {
          return v4;
        }
        v26 = DWORDTag == *(_DWORD *)(v13 + 8);
      }
    }
LABEL_28:
    if ( v9 )
    {
      v9 = 1;
      if ( v26 )
      {
        continue;
      }
    }
    goto LABEL_30;
  }
  *a1 = v9;
  return 1;
}
