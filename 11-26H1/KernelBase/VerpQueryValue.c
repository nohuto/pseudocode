/*
 * XREFs of VerpQueryValue @ 0x1800125A0
 * Callers:
 *     VerQueryValueW @ 0x180012580 (VerQueryValueW.c)
 *     VerQueryValueA @ 0x180106E10 (VerQueryValueA.c)
 * Callees:
 *     SetLastError_0 @ 0x18000DE68 (SetLastError_0.c)
 *     FindLocaleHashNode @ 0x180012EE0 (FindLocaleHashNode.c)
 *     QueryRegDefaultSortingVersion @ 0x180020310 (QueryRegDefaultSortingVersion.c)
 *     QueryRegSortVersionDll @ 0x180020670 (QueryRegSortVersionDll.c)
 *     GetSortNode @ 0x180020C00 (GetSortNode.c)
 *     CheckSpecialLocales @ 0x180033CE0 (CheckSpecialLocales.c)
 *     MakeLocHashNode @ 0x180035204 (MakeLocHashNode.c)
 *     VerpQueryValue16 @ 0x18010C6DC (VerpQueryValue16.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1801A8010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall VerpQueryValue(unsigned __int16 *a1, const CHAR *a2, _QWORD *a3, _DWORD *a4, int a5)
{
  PWCH Buffer; // rbx
  unsigned __int16 *v7; // r15
  unsigned __int16 v8; // ax
  int v9; // r11d
  __int64 v10; // rdi
  __int64 v11; // r10
  _WORD *v12; // rcx
  unsigned __int64 v13; // rax
  int v14; // r8d
  int v15; // r9d
  unsigned int v16; // ecx
  unsigned int v17; // edx
  unsigned __int16 *v18; // r14
  __int64 v19; // r14
  unsigned int v21; // esi
  WCHAR *v22; // rbx
  PWCH v24; // rax
  int v25; // r12d
  __int64 v26; // r13
  unsigned int v27; // r8d
  __int64 v28; // rax
  unsigned __int64 v29; // rdx
  unsigned __int64 v30; // rcx
  _WORD *v31; // rax
  int v32; // r9d
  int v33; // r9d
  DWORD v34; // ebx
  int v35; // edx
  unsigned int v36; // ecx
  __int64 v37; // rax
  __int64 LocaleHashNode; // rsi
  __int64 v39; // rsi
  __int64 SortNode; // rax
  __int64 v41; // rcx
  int v42; // eax
  NTSTATUS v43; // eax
  unsigned int v44; // r9d
  unsigned int v45; // r8d
  int v46; // edx
  unsigned int v47; // eax
  unsigned int v48; // eax
  unsigned int v49; // ebx
  unsigned int v50; // eax
  unsigned int v51; // r8d
  int Length; // r14d
  PWCH v53; // [rsp+50h] [rbp-31h]
  _UNICODE_STRING UnicodeString; // [rsp+58h] [rbp-29h] BYREF
  _STRING DestinationString; // [rsp+68h] [rbp-19h] BYREF
  _QWORD v56[5]; // [rsp+78h] [rbp-9h] BYREF

  Buffer = (PWCH)a2;
  v7 = a1;
  DestinationString = 0LL;
  UnicodeString = 0LL;
  if ( a4 )
    *a4 = 0;
  v8 = a1[2];
  if ( v8 == 21334 )
    return VerpQueryValue16(a1);
  if ( v8 )
    return 0LL;
  v9 = a5;
  if ( a5 )
    goto LABEL_6;
  RtlInitAnsiString(&DestinationString, a2);
  v43 = RtlAnsiStringToUnicodeString(&UnicodeString, &DestinationString, 1u);
  if ( v43 < 0 )
  {
    SetLastError_0(v43);
    return 0LL;
  }
  Buffer = UnicodeString.Buffer;
  v9 = 0;
LABEL_6:
  if ( (unsigned __int16)(*a1 - 8) > 0x7FF8u )
  {
    v34 = 13;
    goto LABEL_50;
  }
  v10 = -1LL;
LABEL_8:
  while ( *Buffer == 92 )
    ++Buffer;
  v11 = *v7;
  if ( (unsigned int)v11 < 8 )
    goto LABEL_73;
  v12 = v7 + 3;
  if ( v7 == (unsigned __int16 *)-6LL )
    goto LABEL_73;
  v13 = (unsigned __int64)(v11 - 6) >> 1;
  if ( v13 > 0x7FFFFFFF )
    goto LABEL_73;
  if ( (unsigned __int64)(v11 - 6) >= 2 )
  {
    do
    {
      if ( !*v12 )
        break;
      ++v12;
      --v13;
    }
    while ( v13 );
  }
  v14 = v13 ? ((unsigned __int64)(v11 - 6) >> 1) - v13 : 0;
  if ( !v13 || (v15 = v7[1], v16 = (2 * v14 + 11) & 0xFFFFFFFC, v17 = *v7, v15 + v16 > (unsigned int)v11) )
  {
LABEL_73:
    v18 = 0LL;
  }
  else
  {
    if ( ((v15 + (v16 | 3)) & 0xFFFFFFFC) < (unsigned int)v11 )
      v17 = (v15 + (v16 | 3)) & 0xFFFFFFFC;
    v18 = (unsigned __int16 *)((char *)v7 + v17);
  }
  if ( !v18 )
  {
LABEL_49:
    v9 = a5;
    v34 = 1813;
LABEL_50:
    if ( !v9 )
      RtlFreeUnicodeString(&UnicodeString);
    SetLastError_0(v34);
    return 0LL;
  }
  if ( *Buffer )
  {
    v24 = Buffer;
    v53 = Buffer;
    do
    {
      if ( *Buffer == 92 )
        break;
      ++Buffer;
    }
    while ( *Buffer );
    v25 = (_DWORD)v7 + v11;
    v26 = Buffer - v24;
    while ( 1 )
    {
      v27 = v25 - (_DWORD)v18;
      if ( v25 - (int)v18 < 8 )
        goto LABEL_49;
      v28 = *v18;
      if ( (unsigned int)v28 < 8 )
        goto LABEL_49;
      if ( (unsigned int)v28 > v27 )
        goto LABEL_49;
      if ( v18 == (unsigned __int16 *)-6LL )
        goto LABEL_49;
      v29 = v28 - 6;
      v30 = (unsigned __int64)(v28 - 6) >> 1;
      if ( v30 > 0x7FFFFFFF )
        goto LABEL_49;
      v31 = v18 + 3;
      v32 = v30;
      if ( v29 >= 2 )
      {
        do
        {
          if ( !*v31 )
            break;
          ++v31;
          --v30;
        }
        while ( v30 );
      }
      v33 = v30 ? v32 - v30 : 0;
      if ( !v30 )
        goto LABEL_49;
      v35 = v18[1];
      v36 = (2 * v33 + 11) & 0xFFFFFFFC;
      if ( v35 + v36 > *v18 )
        goto LABEL_49;
      if ( ((v35 + (v36 | 3)) & 0xFFFFFFFC) < v27 )
        v27 = (v35 + (v36 | 3)) & 0xFFFFFFFC;
      if ( !(unsigned __int16 *)((char *)v18 + v27) )
        goto LABEL_49;
      v37 = CheckSpecialLocales(127LL);
      if ( !v37 )
      {
        LocaleHashNode = *((_QWORD *)P + 127);
        if ( LocaleHashNode )
        {
          while ( *(_DWORD *)LocaleHashNode != 127 )
          {
            LocaleHashNode = *(_QWORD *)(LocaleHashNode + 88);
            if ( !LocaleHashNode )
              goto LABEL_69;
          }
        }
        else
        {
LABEL_69:
          RtlAcquireSRWLockExclusive(&gTblPtrsLock);
          LocaleHashNode = FindLocaleHashNode(127LL);
          if ( !LocaleHashNode )
            LocaleHashNode = MakeLocHashNode(v41);
          RtlReleaseSRWLockExclusive(&gTblPtrsLock);
          if ( !LocaleHashNode )
          {
LABEL_62:
            SetLastError_0(0x57u);
            goto LABEL_63;
          }
        }
        v37 = *(_QWORD *)(LocaleHashNode + 104);
        if ( !v37 )
          goto LABEL_62;
      }
      v39 = *(_QWORD *)(v37 + 32);
      if ( !v39 )
        goto LABEL_62;
      if ( !g_definedDefaultSortVersion )
      {
        v56[0] = 32LL;
        memset(&v56[1], 0, 24);
        RtlAcquireSRWLockExclusive(&gTblPtrsLock);
        if ( !g_definedDefaultSortVersion )
        {
          if ( (unsigned int)QueryRegDefaultSortingVersion(v56) && (unsigned int)QueryRegSortVersionDll(v56, 0LL, 0LL) )
            v42 = HIDWORD(v56[0]);
          else
            v42 = 256;
          dword_1803AE2B4 = v42 | 0xFF;
          dword_1803AE2B8 = v42 | 0xFF;
          _InterlockedExchange(&g_definedDefaultSortVersion, 1);
        }
        RtlReleaseSRWLockExclusive(&gTblPtrsLock);
      }
      SortNode = GetSortNode(v39, &g_defaultSortVersion, 0LL);
      if ( !SortNode )
        goto LABEL_62;
      if ( (*(unsigned int (__fastcall **)(__int64, __int64, PWCH, _QWORD, unsigned __int16 *, int, _QWORD, _QWORD))(SortNode + 240))(
             SortNode,
             134217729LL,
             v53,
             (unsigned int)v26,
             v18 + 3,
             -1,
             0LL,
             0LL) == 2 )
      {
        v7 = v18;
        goto LABEL_8;
      }
LABEL_63:
      v18 = (unsigned __int16 *)((char *)v18 + ((*v18 + 3LL) & 0xFFFFFFFCLL));
    }
  }
  v19 = v7[1];
  while ( v7[v10++ + 4] != 0 )
    ;
  v21 = (2 * v10 + 11) & 0xFFFFFFFC;
  if ( !(_WORD)v19 || (v22 = (unsigned __int16 *)((char *)v7 + v21), v7[2]) && (unsigned int)v19 < 2 )
    v22 = &v7[v10 + 3];
  *a3 = v22;
  if ( !a5 )
  {
    RtlFreeUnicodeString(&UnicodeString);
    if ( v7[2] )
    {
      if ( (_WORD)v19 )
      {
        v44 = *a1 + 3;
        v45 = v44 & 0xFFFFFFFC;
        if ( *(_DWORD *)((char *)a1 + (v44 & 0xFFFFFFFC)) == 1479689542 )
        {
          v46 = 1;
        }
        else
        {
          v46 = 0;
          v45 = (v44 >> 1) & 0x7FFFFFFE;
        }
        v47 = 2 * v19;
        if ( 2 * v19 >= (unsigned __int64)(*v7 - v21) )
          v47 = *v7 - v21;
        v48 = v47 & 0xFFFFFFFE;
        UnicodeString.MaximumLength = v48;
        if ( v48 )
          UnicodeString.Length = v48 - 2;
        else
          UnicodeString.Length = 0;
        UnicodeString.Buffer = v22;
        v49 = (_DWORD)v22 - (_DWORD)a1;
        v50 = v49 + 4;
        if ( !v46 )
          v50 = v49 >> 1;
        v51 = v45 - v50;
        DestinationString.Buffer = (char *)a1 + (v44 & 0xFFFFFFFC) + v50;
        if ( v51 >= 0xFFFF )
          DestinationString.MaximumLength = -1;
        else
          DestinationString.MaximumLength = v51;
        if ( RtlUnicodeStringToAnsiString(&DestinationString, &UnicodeString, 0) < 0 )
        {
          SetLastError_0(0xDu);
          return 0LL;
        }
        Length = DestinationString.Length;
        *a3 = DestinationString.Buffer;
        LODWORD(v19) = Length + 1;
      }
    }
  }
  if ( a4 )
    *a4 = v19;
  SetLastError_0(0);
  return 1LL;
}
