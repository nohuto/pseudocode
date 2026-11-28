/*
 * XREFs of GetCPHashNode @ 0x1800285C0
 * Callers:
 *     SetupAnsiOemCodeHashNodes @ 0x180062EF8 (SetupAnsiOemCodeHashNodes.c)
 *     NlsGetACPFromLocale @ 0x18013CD80 (NlsGetACPFromLocale.c)
 * Callees:
 *     IsUnspecifiedLcid @ 0x180011BD8 (IsUnspecifiedLcid.c)
 *     FindLocaleHashNode @ 0x180012EE0 (FindLocaleHashNode.c)
 *     GetCurrentNlsCache @ 0x180023600 (GetCurrentNlsCache.c)
 *     LoadLibraryExW @ 0x180027360 (LoadLibraryExW.c)
 *     FreeLibrary @ 0x180027550 (FreeLibrary.c)
 *     SetErrorMode @ 0x180028B30 (SetErrorMode.c)
 *     GetProcAddress @ 0x180031220 (GetProcAddress.c)
 *     CheckSpecialLocales @ 0x180033CE0 (CheckSpecialLocales.c)
 *     MakeLocHashNode @ 0x180035204 (MakeLocHashNode.c)
 *     GetCodePageDLLPathName @ 0x180127FD4 (GetCodePageDLLPathName.c)
 *     NlsIsDll @ 0x18012AED0 (NlsIsDll.c)
 *     __security_check_cookie @ 0x180198230 (__security_check_cookie.c)
 */

__int64 __fastcall GetCPHashNode(ULONG a1, _QWORD *a2)
{
  ULONG v3; // ebx
  char *v4; // r8
  __int64 v5; // r15
  __int64 v6; // rax
  __int64 v8; // rcx
  __int64 CurrentLocale; // rdi
  _QWORD *v10; // rax
  __int64 LocaleHashNode; // rbp
  PVOID Heap; // rdi
  NTSTATUS NlsSectionPtr; // edi
  HMODULE Library; // r12
  DWORD (__stdcall *NlsDllCodePageTranslation)(DWORD, DWORD, LPSTR, int, LPWSTR, int, LPCPINFO); // rbp
  unsigned __int16 *v16; // r13
  _QWORD *v17; // rax
  _QWORD *v18; // rdx
  __int64 v19; // r8
  __int64 v20; // rax
  __int64 v21; // rcx
  __int64 v22; // rdx
  __int64 v23; // rcx
  UINT v24; // edi
  __int64 v25; // r8
  unsigned __int16 *v26; // rcx
  unsigned __int16 v27; // r8
  __int64 v28; // rax
  __int64 v29; // r9
  unsigned __int16 *v30; // rax
  PVOID SectionPointer; // [rsp+30h] [rbp-458h] BYREF
  ULONG SectionSize[2]; // [rsp+38h] [rbp-450h] BYREF
  WCHAR LibFileName[512]; // [rsp+40h] [rbp-448h] BYREF

  v3 = a1;
  if ( a1 != 65001 )
  {
    SectionPointer = 0LL;
    *(_QWORD *)SectionSize = 0LL;
    if ( a1 == 51949 )
    {
      v3 = 20949;
      goto LABEL_5;
    }
    if ( a1 == 38598 )
    {
      v3 = 28598;
      goto LABEL_5;
    }
    if ( a1 != 3 )
    {
LABEL_5:
      if ( v3 == gAnsiCodePage )
      {
        *a2 = gpACPHashN;
        return 0LL;
      }
      if ( v3 == gOemCodePage )
      {
        *a2 = gpOEMCPHashN;
        return 0LL;
      }
      v4 = (char *)TblPtrs;
      if ( !TblPtrs )
      {
        if ( BasepIsSecureProcess )
          return 14LL;
        RtlAcquireSRWLockExclusive(&gTblPtrsLock);
        Heap = TblPtrs;
        if ( !TblPtrs )
        {
          Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, 0x628uLL);
          TblPtrs = Heap;
        }
        RtlReleaseSRWLockExclusive(&gTblPtrsLock);
        if ( !Heap )
          return 14LL;
        v4 = (char *)TblPtrs;
        if ( !TblPtrs )
          return 14LL;
      }
      v5 = 8LL * (v3 % 0xC5);
      v6 = *(_QWORD *)&v4[v5];
      *a2 = v6;
      if ( v6 )
      {
        while ( *(_DWORD *)v6 != v3 )
        {
          v6 = *(_QWORD *)(v6 + 72);
          *a2 = v6;
          if ( !v6 )
            goto LABEL_11;
        }
        return 0LL;
      }
LABEL_11:
      RtlAcquireSRWLockExclusive(&gTblPtrsLock);
      v8 = *(_QWORD *)((char *)TblPtrs + v5);
      *a2 = v8;
      if ( v8 )
      {
        while ( *(_DWORD *)v8 != v3 )
        {
          v8 = *(_QWORD *)(v8 + 72);
          *a2 = v8;
          if ( !v8 )
            goto LABEL_31;
        }
        goto LABEL_13;
      }
LABEL_31:
      if ( v3 - 50000 <= 0x270F )
      {
        LibFileName[0] = 0;
        if ( (unsigned int)GetCodePageDLLPathName(v3, LibFileName) || !(unsigned int)NlsIsDll(LibFileName) )
        {
          NlsSectionPtr = -1073741515;
          goto LABEL_33;
        }
        v24 = SetErrorMode(0x8003u);
        SetErrorMode(v24 | 0x8003);
        Library = LoadLibraryExW(LibFileName, 0LL, 0);
        SetErrorMode(v24);
        if ( !Library )
        {
          NlsSectionPtr = -1073741515;
          goto LABEL_33;
        }
        NlsDllCodePageTranslation = (DWORD (__stdcall *)(DWORD, DWORD, LPSTR, int, LPWSTR, int, LPCPINFO))GetProcAddress(Library, "NlsDllCodePageTranslation");
        if ( !NlsDllCodePageTranslation )
        {
          FreeLibrary(Library);
          NlsSectionPtr = -1073741511;
          goto LABEL_33;
        }
        NlsSectionPtr = 0;
      }
      else
      {
        NlsSectionPtr = NtGetNlsSectionPtr(0xBu, v3, 0LL, &SectionPointer, SectionSize);
        if ( NlsSectionPtr < 0 )
        {
LABEL_33:
          RtlReleaseSRWLockExclusive(&gTblPtrsLock);
          return (unsigned int)NlsSectionPtr;
        }
        Library = 0LL;
        NlsDllCodePageTranslation = 0LL;
      }
      v16 = (unsigned __int16 *)SectionPointer;
      v17 = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, 0x50uLL);
      v18 = v17;
      if ( v17 )
      {
        *(_DWORD *)v17 = v3;
        if ( NlsDllCodePageTranslation )
        {
          v17[1] = NlsDllCodePageTranslation;
          v17[8] = Library;
        }
        else if ( v3 <= 0x4AF || v3 - 1202 <= 0x2A2D || v3 - 12002 <= 0xBB7D )
        {
          v25 = *v16;
          v26 = &v16[v25];
          v27 = *v26 + v25;
          v17[2] = v16 + 1;
          v17[3] = v26 + 1;
          if ( v26[257] )
          {
            v29 = 515LL;
            v17[4] = v26 + 258;
            v28 = 514LL;
          }
          else
          {
            v28 = 258LL;
            v29 = 259LL;
          }
          v30 = &v26[v28];
          v18[5] = v30;
          if ( *v30 )
            v18[6] = &v26[v29];
          v18[7] = &v16[v27 + 1];
        }
        else
        {
          v17[2] = 0LL;
          v17[1] = 0LL;
        }
        *a2 = v18;
        v19 = *(_QWORD *)((char *)TblPtrs + v5);
        v20 = v19;
        if ( v19 )
        {
          while ( *(_DWORD *)v20 != *(_DWORD *)v18 )
          {
            v20 = *(_QWORD *)(v20 + 72);
            if ( !v20 )
              goto LABEL_47;
          }
        }
        else
        {
LABEL_47:
          v18[9] = v19;
          *(_QWORD *)((char *)TblPtrs + v5) = v18;
        }
LABEL_13:
        RtlReleaseSRWLockExclusive(&gTblPtrsLock);
        return 0LL;
      }
      goto LABEL_33;
    }
    CurrentLocale = NtCurrentTeb()->CurrentLocale;
    v10 = (_QWORD *)CheckSpecialLocales(CurrentLocale);
    if ( v10 )
    {
LABEL_22:
      v3 = *(unsigned __int16 *)(v10[5] + 110LL);
      goto LABEL_5;
    }
    LocaleHashNode = *((_QWORD *)P
                     + (CurrentLocale & 0x7F ^ (((unsigned int)CurrentLocale ^ ((unsigned int)CurrentLocale >> 7)) >> 7) & 0x7F));
    if ( LocaleHashNode )
    {
      while ( *(_DWORD *)LocaleHashNode != (_DWORD)CurrentLocale )
      {
        LocaleHashNode = *(_QWORD *)(LocaleHashNode + 88);
        if ( !LocaleHashNode )
          goto LABEL_50;
      }
    }
    else
    {
LABEL_50:
      RtlAcquireSRWLockExclusive(&gTblPtrsLock);
      LocaleHashNode = FindLocaleHashNode(CurrentLocale);
      if ( !LocaleHashNode )
        LocaleHashNode = MakeLocHashNode(v21);
      RtlReleaseSRWLockExclusive(&gTblPtrsLock);
      if ( !LocaleHashNode )
      {
LABEL_53:
        if ( IsUnspecifiedLcid(CurrentLocale) )
        {
          v10 = GetCurrentNlsCache(v23, v22)[2];
          if ( v10 )
            goto LABEL_22;
        }
        goto LABEL_5;
      }
    }
    v10 = *(_QWORD **)(LocaleHashNode + 104);
    if ( v10 )
      goto LABEL_22;
    goto LABEL_53;
  }
  *a2 = 0LL;
  return 0LL;
}
