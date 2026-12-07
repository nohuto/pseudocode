/*
 * XREFs of CmSelectQualifiedInstallLanguage
 * Callers:
 *     CmpGetSystemControlValues
 * Callees:
 *     __report_rangecheckfailure
 *     __security_check_cookie
 *     _wcsicmp
 *     CmpCopyCompressedName
 *     CmpFindSubKeyByNumber
 *     CmpFindValueByName
 *     CmpValueToData
 *     CmpWalkPath
 *     DownLevelLangIDToLanguageName
 *     DownLevelLanguageNameToLangID
 *     HvpGetCellFlat
 *     HvpGetCellPaged
 *     HvpReleaseCellFlat
 *     HvpReleaseCellPaged
 *     memmove
 *     memset_0
 *     RtlInitUnicodeString
 */

__int64 __fastcall CmSelectQualifiedInstallLanguage(__int64 a1, unsigned int a2, _DWORD *a3, int a4)
{
  char v7; // r12
  unsigned int v8; // edi
  unsigned int v9; // eax
  unsigned __int64 v10; // rax
  __int64 v11; // rsi
  unsigned int ValueByName; // eax
  unsigned int v13; // esi
  ULONG_PTR v14; // rax
  PVOID v15; // rax
  unsigned int v16; // eax
  unsigned __int64 v17; // rax
  bool v18; // si
  _DWORD *v19; // r13
  unsigned int v21; // r15d
  int v22; // r14d
  unsigned __int64 CellFlat; // rax
  __int64 v24; // r14
  unsigned int v25; // eax
  unsigned int v26; // r15d
  ULONG_PTR v27; // rax
  int v28; // eax
  unsigned int v29; // ecx
  unsigned int v30; // esi
  unsigned __int64 v31; // rax
  unsigned __int16 v32; // ax
  int v33; // esi
  char v34; // [rsp+30h] [rbp-D0h]
  char v35; // [rsp+31h] [rbp-CFh]
  int v36; // [rsp+34h] [rbp-CCh]
  unsigned int v37[2]; // [rsp+38h] [rbp-C8h] BYREF
  unsigned int v38[2]; // [rsp+40h] [rbp-C0h] BYREF
  unsigned int v39[2]; // [rsp+48h] [rbp-B8h] BYREF
  size_t Size; // [rsp+50h] [rbp-B0h] BYREF
  int v41; // [rsp+58h] [rbp-A8h]
  unsigned int v42[2]; // [rsp+60h] [rbp-A0h] BYREF
  ULONG_PTR BugCheckParameter4; // [rsp+68h] [rbp-98h] BYREF
  __int64 v44; // [rsp+70h] [rbp-90h] BYREF
  __int64 v45; // [rsp+78h] [rbp-88h] BYREF
  _DWORD *v46; // [rsp+80h] [rbp-80h]
  UNICODE_STRING DestinationString; // [rsp+88h] [rbp-78h] BYREF
  wchar_t Str2[88]; // [rsp+A0h] [rbp-60h] BYREF
  _BYTE v49[176]; // [rsp+150h] [rbp+50h] BYREF
  wchar_t Str1[88]; // [rsp+200h] [rbp+100h] BYREF

  v36 = a4;
  LODWORD(BugCheckParameter4) = 0;
  v39[1] = 0;
  v39[0] = -1;
  v37[0] = -1;
  v42[0] = -1;
  v38[0] = -1;
  v45 = 0xFFFFFFFFLL;
  v44 = 0xFFFFFFFFLL;
  v46 = a3;
  DestinationString = 0LL;
  v37[1] = 0;
  v7 = 0;
  v42[1] = 0;
  v38[1] = 0;
  v34 = 0;
  v35 = 0;
  v41 = 0;
  Size = 0LL;
  memset_0(v49, 0, 0xAAuLL);
  memset_0(Str2, 0, 0xAAuLL);
  memset_0(Str1, 0, 0xAAuLL);
  if ( !a3 )
  {
    return 1LL;
  }
  *a3 = 0;
  if ( a4 )
  {
    v8 = 70;
    if ( !(unsigned int)DownLevelLangIDToLanguageName(a4, (char *)Str1, 85, 0) )
    {
      v36 = 0;
    }
  }
  else
  {
    v8 = 38;
  }
  v9 = CmpWalkPath((ULONG_PTR)&CmControlHive, a2, L"MUI\\Settings");
  if ( v9 != -1 )
  {
    v10 = (byte_14100E65C & 1) != 0
        ? HvpGetCellFlat((ULONG_PTR)&CmControlHive, v9, v37)
        : HvpGetCellPaged((ULONG_PTR)&CmControlHive, v9, (__int64)v37);
    v11 = v10;
    if ( v10 )
    {
      RtlInitUnicodeString(&DestinationString, L"PreferredUILanguages");
      ValueByName = CmpFindValueByName((ULONG_PTR)&CmControlHive, v11, &DestinationString.Length);
      v13 = ValueByName;
      if ( ValueByName != -1 )
      {
        v14 = (byte_14100E65C & 1) != 0
            ? HvpGetCellFlat((ULONG_PTR)&CmControlHive, ValueByName, v39)
            : HvpGetCellPaged((ULONG_PTR)&CmControlHive, ValueByName, (__int64)v39);
        if ( v14 )
        {
          if ( *(_DWORD *)(v14 + 12) == 7 )
          {
            v15 = CmpValueToData((ULONG_PTR)&CmControlHive, v13, v14, (unsigned int *)&Size, &v44);
            if ( v15 )
            {
              if ( (unsigned int)Size < 0xA8 )
              {
                memmove(v49, v15, (unsigned int)Size);
                PsMachineUILanguageId = DownLevelLanguageNameToLangID(v49, 0);
              }
              if ( (byte_14100E65C & 1) != 0 )
              {
                HvpReleaseCellFlat((__int64)&CmControlHive, (__int64)&v44);
              }
              else
              {
                HvpReleaseCellPaged((__int64)&CmControlHive, (unsigned int *)&v44);
              }
            }
          }
          if ( (byte_14100E65C & 1) != 0 )
          {
            HvpReleaseCellFlat((__int64)&CmControlHive, (__int64)v39);
          }
          else
          {
            HvpReleaseCellPaged((__int64)&CmControlHive, v39);
          }
        }
      }
      if ( (byte_14100E65C & 1) != 0 )
      {
        HvpReleaseCellFlat((__int64)&CmControlHive, (__int64)v37);
      }
      else
      {
        HvpReleaseCellPaged((__int64)&CmControlHive, v37);
      }
    }
  }
  v16 = CmpWalkPath((ULONG_PTR)&CmControlHive, a2, L"MUI\\UILanguages");
  if ( v16 == -1 )
  {
    return v8;
  }
  v17 = (byte_14100E65C & 1) != 0
      ? HvpGetCellFlat((ULONG_PTR)&CmControlHive, v16, v42)
      : HvpGetCellPaged((ULONG_PTR)&CmControlHive, v16, (__int64)v42);
  v18 = 0;
  v19 = (_DWORD *)v17;
  if ( !v17 )
  {
    return v8;
  }
  v8 &= ~2u;
  v21 = 0;
LABEL_36:
  v22 = v36;
  while ( 1 )
  {
    CmpFindSubKeyByNumber((ULONG_PTR)&CmControlHive, v19, v21++, (int *)&BugCheckParameter4);
    v37[0] = v21;
    if ( (_DWORD)BugCheckParameter4 == -1 )
    {
      break;
    }
    if ( (byte_14100E65C & 1) != 0 )
    {
      CellFlat = HvpGetCellFlat((ULONG_PTR)&CmControlHive, (unsigned int)BugCheckParameter4, v38);
    }
    else
    {
      CellFlat = HvpGetCellPaged((ULONG_PTR)&CmControlHive, BugCheckParameter4, (__int64)v38);
    }
    v24 = CellFlat;
    if ( !CellFlat )
    {
      goto LABEL_36;
    }
    RtlInitUnicodeString(&DestinationString, L"Type");
    v25 = CmpFindValueByName((ULONG_PTR)&CmControlHive, v24, &DestinationString.Length);
    v26 = v25;
    if ( v25 == -1 )
    {
      goto LABEL_81;
    }
    v27 = (byte_14100E65C & 1) != 0
        ? HvpGetCellFlat((ULONG_PTR)&CmControlHive, v25, v39)
        : HvpGetCellPaged((ULONG_PTR)&CmControlHive, v25, (__int64)v39);
    if ( !v27 )
    {
      goto LABEL_81;
    }
    if ( *(_DWORD *)(v27 + 12) == 4 )
    {
      v28 = *(_DWORD *)CmpValueToData((ULONG_PTR)&CmControlHive, v26, v27, (unsigned int *)&Size, &v45);
      HIDWORD(Size) = v28;
      if ( (v28 & 3) != 0 )
      {
        v18 = (v28 & 0x10) != 0;
      }
      if ( (byte_14100E65C & 1) != 0 )
      {
        HvpReleaseCellFlat((__int64)&CmControlHive, (__int64)&v45);
      }
      else
      {
        HvpReleaseCellPaged((__int64)&CmControlHive, (unsigned int *)&v45);
      }
    }
    if ( (byte_14100E65C & 1) != 0 )
    {
      HvpReleaseCellFlat((__int64)&CmControlHive, (__int64)v39);
    }
    else
    {
      HvpReleaseCellPaged((__int64)&CmControlHive, v39);
    }
    if ( !v18 )
    {
LABEL_81:
      if ( (byte_14100E65C & 1) != 0 )
      {
        HvpReleaseCellFlat((__int64)&CmControlHive, (__int64)v38);
      }
      else
      {
        HvpReleaseCellPaged((__int64)&CmControlHive, v38);
      }
      v21 = v37[0];
      v22 = v36;
      goto LABEL_37;
    }
    v29 = *(unsigned __int16 *)(v24 + 72);
    if ( (*(_BYTE *)(v24 + 2) & 0x20) != 0 )
    {
      v30 = (unsigned __int16)(2 * v29);
      if ( v30 > 0xA8 )
      {
        goto LABEL_81;
      }
      CmpCopyCompressedName((unsigned __int64)Str2, v30, v24 + 76, v29);
    }
    else
    {
      v30 = *(unsigned __int16 *)(v24 + 72);
      if ( v29 > 0xA8 )
      {
        goto LABEL_81;
      }
      memmove(Str2, (const void *)(v24 + 76), *(unsigned __int16 *)(v24 + 72));
    }
    if ( (byte_14100E65C & 1) != 0 )
    {
      HvpReleaseCellFlat((__int64)&CmControlHive, (__int64)v38);
    }
    else
    {
      HvpReleaseCellPaged((__int64)&CmControlHive, v38);
    }
    v31 = v30 & 0xFFFFFFFE;
    if ( v31 >= 0xAA )
    {
      _report_rangecheckfailure();
    }
    *(wchar_t *)((char *)Str2 + v31) = 0;
    v32 = DownLevelLanguageNameToLangID(Str2, 0);
    v21 = v37[0];
    v22 = v36;
    v33 = v32;
    if ( v32 && v32 != 127 )
    {
      if ( v36 && !v35 && !wcsicmp(Str1, Str2) )
      {
        v35 = 1;
        v8 &= ~0x40u;
      }
      v21 = v37[0];
      if ( v34 )
      {
        if ( !v7 && (Size & 0x200000000LL) != 0 )
        {
          v7 = 1;
          v41 = v33;
        }
      }
      else if ( !v7 )
      {
        v41 = v33;
        if ( (Size & 0x200000000LL) != 0 )
        {
          v7 = 1;
        }
        else
        {
          v34 = 1;
        }
      }
    }
LABEL_37:
    v18 = 0;
  }
  if ( (byte_14100E65C & 1) != 0 )
  {
    HvpReleaseCellFlat((__int64)&CmControlHive, (__int64)v42);
  }
  else
  {
    HvpReleaseCellPaged((__int64)&CmControlHive, v42);
  }
  if ( v34 || v7 )
  {
    v8 &= ~4u;
  }
  if ( v35 )
  {
    *v46 = v22;
    return 0;
  }
  if ( v7 || v34 )
  {
    *v46 = v41;
    return 0;
  }
  return v8;
}
