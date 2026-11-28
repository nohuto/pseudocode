/*
 * XREFs of IsDBCSLeadByteEx @ 0x1800394A0
 * Callers:
 *     CharNextExA @ 0x18003A260 (CharNextExA.c)
 *     CharPrevExA @ 0x18010BA60 (CharPrevExA.c)
 * Callees:
 *     SetLastError_0 @ 0x18000DE68 (SetLastError_0.c)
 *     AllocCodePageHashTable @ 0x1800110B0 (AllocCodePageHashTable.c)
 *     LoadLibraryExW @ 0x180027360 (LoadLibraryExW.c)
 *     FreeLibrary @ 0x180027550 (FreeLibrary.c)
 *     SetErrorMode @ 0x180028B30 (SetErrorMode.c)
 *     GetProcAddress @ 0x180031220 (GetProcAddress.c)
 *     NlsValidateLocale @ 0x180038030 (NlsValidateLocale.c)
 *     GetMacCodePage @ 0x180039A80 (GetMacCodePage.c)
 *     GetCodePageDLLPathName @ 0x180127FD4 (GetCodePageDLLPathName.c)
 *     NlsIsDll @ 0x18012AED0 (NlsIsDll.c)
 *     __security_check_cookie @ 0x180198230 (__security_check_cookie.c)
 */

BOOL __stdcall IsDBCSLeadByteEx(UINT CodePage, BYTE TestChar)
{
  __int64 v2; // rsi
  __int64 v3; // r14
  UINT v4; // ebx
  _BOOL8 v5; // rax
  UINT MacCodePage; // eax
  ULONG v7; // ebp
  char *v8; // rsi
  __int64 v9; // r15
  NTSTATUS NlsSectionPtr; // edi
  LCID *v11; // rax
  LCID *v12; // rax
  DWORD (__stdcall *NlsDllCodePageTranslation)(DWORD, DWORD, LPSTR, int, LPWSTR, int, LPCPINFO); // r12
  unsigned __int16 *v14; // r13
  _QWORD *Heap; // rax
  _QWORD *v16; // rdx
  __int64 v17; // rdx
  __int64 v18; // rax
  __int64 v19; // rdx
  UINT v20; // edi
  HMODULE v21; // r13
  __int64 v22; // r8
  unsigned __int16 *v23; // rcx
  unsigned __int16 v24; // r8
  __int64 v25; // rax
  __int64 v26; // r9
  unsigned __int16 *v27; // rax
  HMODULE Library; // [rsp+30h] [rbp-458h] BYREF
  PVOID SectionPointer; // [rsp+38h] [rbp-450h] BYREF
  ULONG SectionSize[4]; // [rsp+40h] [rbp-448h] BYREF
  WCHAR LibFileName[512]; // [rsp+50h] [rbp-438h] BYREF

  v2 = 0LL;
  v3 = TestChar;
  v4 = CodePage;
  if ( CodePage >= 0xEA60 )
    goto LABEL_8;
  if ( CodePage != 12001 )
  {
    switch ( CodePage )
    {
      case 0x4B0u:
        goto LABEL_9;
      case 0x4B1u:
LABEL_10:
        if ( v4 == 1201 )
          goto LABEL_4;
        goto LABEL_11;
      case 0x2EE0u:
LABEL_11:
        if ( v4 != 12000 )
          goto LABEL_3;
LABEL_4:
        SetLastError_0(0x57u);
        goto LABEL_5;
      case 3u:
        if ( gAnsiCodePage == 65001 )
        {
          v4 = 65001;
          goto LABEL_7;
        }
        LODWORD(Library) = NtCurrentTeb()->CurrentLocale;
        v12 = NlsValidateLocale((LCID *)&Library, 0LL);
        if ( !v12 )
        {
LABEL_17:
          if ( v4 != gAnsiCodePage )
          {
            if ( v4 == 65001 )
              goto LABEL_8;
            if ( v4 == 1 )
            {
              v4 = gOemCodePage;
              v2 = gpOEMCPHashN;
              goto LABEL_8;
            }
            if ( v4 == gOemCodePage )
            {
              v2 = gpOEMCPHashN;
              goto LABEL_8;
            }
            if ( v4 == 42 )
              goto LABEL_8;
            if ( v4 == 2 )
            {
              MacCodePage = GetMacCodePage();
              v2 = gpMACCPHashN;
              v4 = MacCodePage;
              goto LABEL_8;
            }
            SectionPointer = 0LL;
            *(_QWORD *)SectionSize = 0LL;
            if ( v4 == 51949 )
            {
              v7 = 20949;
            }
            else if ( v4 == 38598 )
            {
              v7 = 28598;
            }
            else
            {
              v7 = v4;
              if ( v4 == 3 )
              {
                LODWORD(Library) = NtCurrentTeb()->CurrentLocale;
                v11 = NlsValidateLocale((LCID *)&Library, 0LL);
                if ( v11 )
                  v7 = *(unsigned __int16 *)(*((_QWORD *)v11 + 5) + 110LL);
              }
            }
            if ( v7 == gAnsiCodePage )
            {
              v2 = gpACPHashN;
              goto LABEL_8;
            }
            if ( v7 == gOemCodePage )
            {
              v2 = gpOEMCPHashN;
              goto LABEL_8;
            }
            v8 = (char *)TblPtrs;
            if ( !TblPtrs && (!AllocCodePageHashTable() || (v8 = (char *)TblPtrs) == 0LL) )
            {
LABEL_41:
              v2 = 0LL;
              goto LABEL_8;
            }
            v9 = 8LL * (v7 % 0xC5);
            v2 = *(_QWORD *)&v8[v9];
            if ( !v2 )
            {
LABEL_31:
              RtlAcquireSRWLockExclusive(&gTblPtrsLock);
              v2 = *(_QWORD *)((char *)TblPtrs + v9);
              if ( v2 )
              {
                while ( *(_DWORD *)v2 != v7 )
                {
                  v2 = *(_QWORD *)(v2 + 72);
                  if ( !v2 )
                    goto LABEL_38;
                }
                goto LABEL_33;
              }
LABEL_38:
              if ( v7 - 50000 <= 0x270F )
              {
                LibFileName[0] = 0;
                if ( (unsigned int)GetCodePageDLLPathName(v7, LibFileName) || !(unsigned int)NlsIsDll(LibFileName) )
                {
                  NlsSectionPtr = -1073741515;
                  goto LABEL_40;
                }
                v20 = SetErrorMode(0x8003u);
                SetErrorMode(v20 | 0x8003);
                Library = LoadLibraryExW(LibFileName, 0LL, 0);
                v21 = Library;
                SetErrorMode(v20);
                if ( !v21 )
                {
                  NlsSectionPtr = -1073741515;
                  goto LABEL_40;
                }
                NlsDllCodePageTranslation = (DWORD (__stdcall *)(DWORD, DWORD, LPSTR, int, LPWSTR, int, LPCPINFO))GetProcAddress(v21, "NlsDllCodePageTranslation");
                if ( !NlsDllCodePageTranslation )
                {
                  FreeLibrary(v21);
                  NlsSectionPtr = -1073741511;
                  goto LABEL_40;
                }
                NlsSectionPtr = 0;
              }
              else
              {
                NlsSectionPtr = NtGetNlsSectionPtr(0xBu, v7, 0LL, &SectionPointer, SectionSize);
                if ( NlsSectionPtr < 0 )
                  goto LABEL_40;
                Library = 0LL;
                NlsDllCodePageTranslation = 0LL;
              }
              v14 = (unsigned __int16 *)SectionPointer;
              Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, 0x50uLL);
              v16 = Heap;
              if ( Heap )
              {
                *(_DWORD *)Heap = v7;
                if ( NlsDllCodePageTranslation )
                {
                  Heap[1] = NlsDllCodePageTranslation;
                  Heap[8] = Library;
                }
                else if ( v7 <= 0x4AF || v7 - 1202 <= 0x2A2D || v7 - 12002 <= 0xBB7D )
                {
                  v22 = *v14;
                  v23 = &v14[v22];
                  v24 = *v23 + v22;
                  Heap[2] = v14 + 1;
                  Heap[3] = v23 + 1;
                  if ( v23[257] )
                  {
                    v26 = 515LL;
                    Heap[4] = v23 + 258;
                    v25 = 514LL;
                  }
                  else
                  {
                    v25 = 258LL;
                    v26 = 259LL;
                  }
                  v27 = &v23[v25];
                  v16[5] = v27;
                  if ( *v27 )
                    v16[6] = &v23[v26];
                  v16[7] = &v14[v24 + 1];
                }
                else
                {
                  Heap[2] = 0LL;
                  Heap[1] = 0LL;
                }
                v2 = (__int64)v16;
                v17 = *(_QWORD *)((char *)TblPtrs + v9);
                v18 = v17;
                if ( v17 )
                {
                  while ( *(_DWORD *)v18 != v7 )
                  {
                    v18 = *(_QWORD *)(v18 + 72);
                    if ( !v18 )
                      goto LABEL_68;
                  }
                }
                else
                {
LABEL_68:
                  *(_QWORD *)(v2 + 72) = v17;
                  *(_QWORD *)((char *)TblPtrs + v9) = v2;
                }
LABEL_33:
                RtlReleaseSRWLockExclusive(&gTblPtrsLock);
                goto LABEL_8;
              }
LABEL_40:
              RtlReleaseSRWLockExclusive(&gTblPtrsLock);
              if ( !NlsSectionPtr )
                goto LABEL_8;
              goto LABEL_41;
            }
            while ( *(_DWORD *)v2 != v7 )
            {
              v2 = *(_QWORD *)(v2 + 72);
              if ( !v2 )
                goto LABEL_31;
            }
LABEL_8:
            if ( v4 >= 0xEA60 )
            {
              if ( v4 - 65000 <= 1 )
                goto LABEL_5;
              goto LABEL_4;
            }
LABEL_9:
            if ( v4 == 1200 )
              goto LABEL_4;
            goto LABEL_10;
          }
LABEL_7:
          v2 = gpACPHashN;
          goto LABEL_8;
        }
        if ( *(unsigned __int16 *)(*((_QWORD *)v12 + 5) + 110LL) <= 3u )
        {
          v4 = 65001;
          goto LABEL_17;
        }
        v4 = *(unsigned __int16 *)(*((_QWORD *)v12 + 5) + 110LL);
        break;
    }
    if ( !v4 )
    {
      v4 = gAnsiCodePage;
      v2 = gpACPHashN;
      goto LABEL_8;
    }
    goto LABEL_17;
  }
LABEL_3:
  if ( v4 == 12001 || !v2 )
    goto LABEL_4;
  v19 = *(_QWORD *)(v2 + 48);
  if ( v19 )
    return *(_WORD *)(v19 + 2 * v3) != 0;
LABEL_5:
  LODWORD(v5) = 0;
  return v5;
}
