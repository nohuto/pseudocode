/*
 * XREFs of BuildCalEraFromReg @ 0x18010BAFC
 * Callers:
 *     InitJapaneseEraStruct @ 0x180115A70 (InitJapaneseEraStruct.c)
 * Callees:
 *     StringCchCopyW @ 0x180083250 (StringCchCopyW.c)
 *     StringCchCopyNW @ 0x180087420 (StringCchCopyNW.c)
 *     StringCchCatW @ 0x180089690 (StringCchCatW.c)
 *     ConvertDecimalToWord @ 0x180125998 (ConvertDecimalToWord.c)
 *     EraBubbleSort @ 0x180140E2C (EraBubbleSort.c)
 *     FreeCalendarEraMem @ 0x180140EBC (FreeCalendarEraMem.c)
 *     IndexEras @ 0x180140FEC (IndexEras.c)
 *     __security_check_cookie @ 0x180198230 (__security_check_cookie.c)
 */

_WORD *BuildCalEraFromReg()
{
  unsigned __int64 v0; // rbp
  __int64 v1; // r14
  _WORD *v2; // rbx
  _WORD *v3; // rsi
  bool v4; // cc
  int v5; // r13d
  __int64 v6; // rdx
  ULONG v7; // edi
  void *v8; // rcx
  void *v9; // rcx
  NTSTATUS v11; // eax
  _WORD *Heap; // rax
  ULONG v13; // eax
  __int64 v14; // r12
  __int64 v15; // r15
  NTSTATUS v16; // eax
  _WORD *v17; // rsi
  unsigned int v18; // r8d
  _WORD *v19; // rdi
  unsigned __int64 v20; // rdx
  _WORD *v21; // r13
  unsigned int v22; // ecx
  __int16 v23; // ax
  PVOID v24; // rax
  PVOID v25; // rax
  PVOID v26; // rax
  PVOID v27; // rax
  __int64 v28; // rsi
  PVOID v29; // rax
  __int16 v30; // dx
  const wchar_t *v31; // r8
  __int64 v32; // r9
  _WORD *v33; // r8
  ULONG i; // edx
  _WORD v35[2]; // [rsp+50h] [rbp+0h] BYREF

  v0 = (unsigned __int64)v35 & 0xFFFFFFFFFFFFFFE0uLL;
  LODWORD(v1) = 0;
  *(_QWORD *)(v0 + 32) = 0LL;
  v2 = 0LL;
  *(_QWORD *)(v0 + 48) = 0LL;
  v3 = 0LL;
  *(_DWORD *)(v0 + 24) = 0;
  *(_WORD *)(v0 + 8) = 0;
  v4 = (unsigned __int16)word_1803AFC6E >= 3u;
  *(_WORD *)v0 = 0;
  *(_WORD *)(v0 + 4) = 0;
  if ( v4 && qword_1803AFC98 && (v6 = qword_1803AFC98 + 2 * (unsigned int)(unsigned __int16)word_1803AFC72) != 0 )
  {
    v5 = *(unsigned __int16 *)(qword_1803B3EB8 + 2LL * *(unsigned int *)(v6 + 20));
    *(_DWORD *)(((unsigned __int64)v35 & 0xFFFFFFFFFFFFFFE0uLL) + 0x28) = v5;
  }
  else
  {
    LOWORD(v5) = 0;
    *(_DWORD *)(((unsigned __int64)v35 & 0xFFFFFFFFFFFFFFE0uLL) + 0x28) = 0;
  }
  *(_OWORD *)(((unsigned __int64)v35 & 0xFFFFFFFFFFFFFFE0uLL) + 0x68) = 0LL;
  *(_OWORD *)(((unsigned __int64)v35 & 0xFFFFFFFFFFFFFFE0uLL) + 0x74) = 0LL;
  *(_OWORD *)(((unsigned __int64)v35 & 0xFFFFFFFFFFFFFFE0uLL) + 0xA0) = 0LL;
  *(_OWORD *)(((unsigned __int64)v35 & 0xFFFFFFFFFFFFFFE0uLL) + 0x58) = 0LL;
  *(_OWORD *)(((unsigned __int64)v35 & 0xFFFFFFFFFFFFFFE0uLL) + 0xB0) = 0LL;
  if ( StringCchCopyW((STRSAFE_LPWSTR)(v0 + 736), 0x200uLL, L"\\Registry\\Machine\\System\\CurrentControlSet\\Control") < 0
    || StringCchCatW((STRSAFE_LPWSTR)(v0 + 736), 0x200uLL, L"\\Nls\\Calendars\\Japanese") < 0 )
  {
    goto LABEL_13;
  }
  RtlInitUnicodeString((PUNICODE_STRING)(v0 + 176), (PCWSTR)(v0 + 736));
  *(_DWORD *)(((unsigned __int64)v35 & 0xFFFFFFFFFFFFFFE0uLL) + 0x58) = 48;
  *(_QWORD *)(((unsigned __int64)v35 & 0xFFFFFFFFFFFFFFE0uLL) + 0x68) = ((unsigned __int64)v35 & 0xFFFFFFFFFFFFFFE0uLL)
                                                                      + 176;
  *(_QWORD *)(((unsigned __int64)v35 & 0xFFFFFFFFFFFFFFE0uLL) + 0x60) = 0LL;
  *(_DWORD *)(((unsigned __int64)v35 & 0xFFFFFFFFFFFFFFE0uLL) + 0x70) = 64;
  *(_OWORD *)(((unsigned __int64)v35 & 0xFFFFFFFFFFFFFFE0uLL) + 0x78) = 0LL;
  if ( NtOpenKey((PHANDLE)(v0 + 48), 0x20019u, (POBJECT_ATTRIBUTES)(v0 + 88)) < 0 )
  {
    *(_QWORD *)(((unsigned __int64)v35 & 0xFFFFFFFFFFFFFFE0uLL) + 0x30) = 0LL;
LABEL_13:
    v7 = 6;
    goto LABEL_14;
  }
  RtlInitUnicodeString((PUNICODE_STRING)(v0 + 160), L"InitialEraYear");
  if ( NtQueryValueKey(
         *(HANDLE *)(((unsigned __int64)v35 & 0xFFFFFFFFFFFFFFE0uLL) + 0x30),
         (PUNICODE_STRING)(v0 + 160),
         KeyValueFullInformation,
         (PVOID)(v0 + 192),
         0x214u,
         (PULONG)(v0 + 24)) >= 0 )
  {
    v32 = *(unsigned int *)(((unsigned __int64)v35 & 0xFFFFFFFFFFFFFFE0uLL) + 0xC8);
    v33 = (_WORD *)(v32 + v0 + 192);
    if ( (*(_DWORD *)(((unsigned __int64)v35 & 0xFFFFFFFFFFFFFFE0uLL) + 0xCC) >> 1)
       - (v33[(*(_DWORD *)(((unsigned __int64)v35 & 0xFFFFFFFFFFFFFFE0uLL) + 0xCC) >> 1) - 1] == 0) == 2
      && *v33 == 49
      && *(_WORD *)(v0 + 194 + v32) == 24180 )
    {
      gPreferNumericInitialJapaneseEra = 1;
    }
  }
  *(_OWORD *)(((unsigned __int64)v35 & 0xFFFFFFFFFFFFFFE0uLL) + 0x68) = 0LL;
  *(_OWORD *)(((unsigned __int64)v35 & 0xFFFFFFFFFFFFFFE0uLL) + 0x74) = 0LL;
  *(_OWORD *)(((unsigned __int64)v35 & 0xFFFFFFFFFFFFFFE0uLL) + 0x58) = 0LL;
  *(_OWORD *)(((unsigned __int64)v35 & 0xFFFFFFFFFFFFFFE0uLL) + 0xB0) = 0LL;
  if ( StringCchCopyW((STRSAFE_LPWSTR)(v0 + 736), 0x200uLL, L"\\Registry\\Machine\\System\\CurrentControlSet\\Control") < 0
    || StringCchCatW((STRSAFE_LPWSTR)(v0 + 736), 0x200uLL, L"\\Nls\\Calendars\\Japanese\\Eras") < 0 )
  {
    goto LABEL_13;
  }
  RtlInitUnicodeString((PUNICODE_STRING)(v0 + 176), (PCWSTR)(v0 + 736));
  *(_DWORD *)(((unsigned __int64)v35 & 0xFFFFFFFFFFFFFFE0uLL) + 0x58) = 48;
  *(_QWORD *)(((unsigned __int64)v35 & 0xFFFFFFFFFFFFFFE0uLL) + 0x68) = ((unsigned __int64)v35 & 0xFFFFFFFFFFFFFFE0uLL)
                                                                      + 176;
  *(_QWORD *)(((unsigned __int64)v35 & 0xFFFFFFFFFFFFFFE0uLL) + 0x60) = 0LL;
  *(_DWORD *)(((unsigned __int64)v35 & 0xFFFFFFFFFFFFFFE0uLL) + 0x70) = 64;
  *(_OWORD *)(((unsigned __int64)v35 & 0xFFFFFFFFFFFFFFE0uLL) + 0x78) = 0LL;
  if ( NtOpenKey((PHANDLE)(v0 + 32), 0x20019u, (POBJECT_ATTRIBUTES)(v0 + 88)) < 0 )
  {
    *(_QWORD *)(((unsigned __int64)v35 & 0xFFFFFFFFFFFFFFE0uLL) + 0x20) = 0LL;
    goto LABEL_13;
  }
  for ( i = 0; ; i = (unsigned int)v3 )
  {
    v11 = NtEnumerateValueKey(
            *(HANDLE *)(((unsigned __int64)v35 & 0xFFFFFFFFFFFFFFE0uLL) + 0x20),
            i,
            KeyValueFullInformation,
            (PVOID)(v0 + 192),
            0x214u,
            (PULONG)(v0 + 24));
    if ( v11 < 0 )
      break;
    LODWORD(v3) = (_DWORD)v3 + 1;
  }
  if ( v11 != -2147483622 )
  {
    v7 = 1009;
    goto LABEL_60;
  }
  v7 = 0;
  if ( (unsigned int)v3 < (unsigned __int16)v5 )
  {
LABEL_60:
    v3 = v2;
    goto LABEL_14;
  }
  Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, 8LL * (unsigned int)((_DWORD)v3 + 1));
  *(_QWORD *)(((unsigned __int64)v35 & 0xFFFFFFFFFFFFFFE0uLL) + 0x88) = Heap;
  v2 = Heap;
  if ( Heap )
  {
    v13 = 0;
    *(_QWORD *)(((unsigned __int64)v35 & 0xFFFFFFFFFFFFFFE0uLL) + 0x40) = 0LL;
    *(_QWORD *)(((unsigned __int64)v35 & 0xFFFFFFFFFFFFFFE0uLL) + 0x50) = 0LL;
    LODWORD(v14) = 0;
    LODWORD(v15) = 0;
    *(_QWORD *)(((unsigned __int64)v35 & 0xFFFFFFFFFFFFFFE0uLL) + 0x48) = 0LL;
    *(_QWORD *)(((unsigned __int64)v35 & 0xFFFFFFFFFFFFFFE0uLL) + 0x10) = v2;
    while ( 1 )
    {
      *(_DWORD *)(((unsigned __int64)v35 & 0xFFFFFFFFFFFFFFE0uLL) + 0x2C) = v13;
      v16 = NtEnumerateValueKey(
              *(HANDLE *)(((unsigned __int64)v35 & 0xFFFFFFFFFFFFFFE0uLL) + 0x20),
              v13,
              KeyValueFullInformation,
              (PVOID)(v0 + 192),
              0x214u,
              (PULONG)(v0 + 24));
      if ( v16 < 0 )
        break;
      v17 = (_WORD *)(*(unsigned int *)(((unsigned __int64)v35 & 0xFFFFFFFFFFFFFFE0uLL) + 0xC8)
                    + ((unsigned __int64)v35 & 0xFFFFFFFFFFFFFFE0uLL)
                    + 192);
      if ( (*(_DWORD *)(((unsigned __int64)v35 & 0xFFFFFFFFFFFFFFE0uLL) + 0xD0) >> 1)
         - (*(_WORD *)(((unsigned __int64)v35 & 0xFFFFFFFFFFFFFFE0uLL)
                     + 0xD4
                     + 2LL
                     * (unsigned int)((*(_DWORD *)(((unsigned __int64)v35 & 0xFFFFFFFFFFFFFFE0uLL) + 0xD0) >> 1) - 1)) == 0) == 10 )
      {
        v18 = (*(_DWORD *)(((unsigned __int64)v35 & 0xFFFFFFFFFFFFFFE0uLL) + 0xCC) >> 1)
            - (*(_WORD *)(*(unsigned int *)(((unsigned __int64)v35 & 0xFFFFFFFFFFFFFFE0uLL) + 0xC8)
                        + ((unsigned __int64)v35 & 0xFFFFFFFFFFFFFFE0uLL)
                        + 0xC0
                        + 2LL
                        * (unsigned int)((*(_DWORD *)(((unsigned __int64)v35 & 0xFFFFFFFFFFFFFFE0uLL) + 0xCC) >> 1) - 1)) == 0);
        if ( v18 >= 7 && *(_DWORD *)(((unsigned __int64)v35 & 0xFFFFFFFFFFFFFFE0uLL) + 0xC4) == 1 )
        {
          v19 = *(_WORD **)(((unsigned __int64)v35 & 0xFFFFFFFFFFFFFFE0uLL) + 0x40);
          v20 = *(unsigned int *)(((unsigned __int64)v35 & 0xFFFFFFFFFFFFFFE0uLL) + 0xC8)
              + ((unsigned __int64)v35 & 0xFFFFFFFFFFFFFFE0uLL)
              + 192;
          v21 = *(_WORD **)(((unsigned __int64)v35 & 0xFFFFFFFFFFFFFFE0uLL) + 0x48);
          v22 = 0;
          *(_QWORD *)(((unsigned __int64)v35 & 0xFFFFFFFFFFFFFFE0uLL) + 0x98) = v17;
          do
          {
            if ( *v17 == 95 )
            {
              ++v22;
              *v17 = 0;
              switch ( v22 )
              {
                case 1u:
                  v19 = v17 + 1;
                  v14 = (__int64)((__int64)v17 - v20) >> 1;
                  break;
                case 2u:
                  v21 = v17 + 1;
                  v15 = v17 - v19;
                  break;
                case 3u:
                  *(_QWORD *)(((unsigned __int64)v35 & 0xFFFFFFFFFFFFFFE0uLL) + 0x50) = v17 + 1;
                  v1 = v17 - v21;
                  break;
              }
            }
            ++v17;
            --v18;
          }
          while ( v18 );
          v2 = *(_WORD **)(((unsigned __int64)v35 & 0xFFFFFFFFFFFFFFE0uLL) + 0x88);
          *(_QWORD *)(((unsigned __int64)v35 & 0xFFFFFFFFFFFFFFE0uLL) + 0x48) = v21;
          v5 = *(_DWORD *)(((unsigned __int64)v35 & 0xFFFFFFFFFFFFFFE0uLL) + 0x28);
          *(_QWORD *)(((unsigned __int64)v35 & 0xFFFFFFFFFFFFFFE0uLL) + 0x40) = v19;
          v7 = 0;
          if ( v22 >= 3 )
          {
            if ( (unsigned int)ConvertDecimalToWord(v0 + 212, 4LL, v0 + 8) )
            {
              if ( (unsigned int)ConvertDecimalToWord(v0 + 222, 2LL, (unsigned __int64)v35 & 0xFFFFFFFFFFFFFFE0uLL) )
              {
                if ( (unsigned int)ConvertDecimalToWord(v0 + 228, 2LL, v0 + 4) )
                {
                  v23 = *(_WORD *)(((unsigned __int64)v35 & 0xFFFFFFFFFFFFFFE0uLL) + 8);
                  *(_WORD *)(((unsigned __int64)v35 & 0xFFFFFFFFFFFFFFE0uLL) + 0x1C) = v23;
                  *(_WORD *)(((unsigned __int64)v35 & 0xFFFFFFFFFFFFFFE0uLL) + 0xB0) = v23;
                  *(_WORD *)(((unsigned __int64)v35 & 0xFFFFFFFFFFFFFFE0uLL) + 0xB2) = *(_WORD *)((unsigned __int64)v35 & 0xFFFFFFFFFFFFFFE0uLL);
                  *(_WORD *)(((unsigned __int64)v35 & 0xFFFFFFFFFFFFFFE0uLL) + 0xB4) = *(_WORD *)(((unsigned __int64)v35 & 0xFFFFFFFFFFFFFFE0uLL)
                                                                                                + 4);
                  *(_QWORD *)(((unsigned __int64)v35 & 0xFFFFFFFFFFFFFFE0uLL) + 0x90) = 0LL;
                  *(_DWORD *)(((unsigned __int64)v35 & 0xFFFFFFFFFFFFFFE0uLL) + 0xBC) = 0;
                  *(_DWORD *)(((unsigned __int64)v35 & 0xFFFFFFFFFFFFFFE0uLL) + 0xB6) = 0;
                  *(_WORD *)(((unsigned __int64)v35 & 0xFFFFFFFFFFFFFFE0uLL) + 0xBA) = 0;
                  if ( RtlTimeFieldsToTime((PTIME_FIELDS)(v0 + 176), (PLARGE_INTEGER)(v0 + 144)) )
                  {
                    ++*v2;
                    v24 = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, 0x30uLL);
                    *(_QWORD *)&v2[4 * (unsigned __int16)*v2] = v24;
                    if ( !v24 )
                      goto LABEL_62;
                    v25 = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, 2LL * (unsigned int)(v14 + 2));
                    *(_QWORD *)(*(_QWORD *)&v2[4 * (unsigned __int16)*v2] + 16LL) = v25;
                    if ( !v25
                      || (v26 = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, 2LL * (unsigned int)(v15 + 2)),
                          (*(_QWORD *)(*(_QWORD *)&v2[4 * (unsigned __int16)*v2] + 24LL) = v26) == 0LL)
                      || (v27 = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, 2LL * (unsigned int)(v1 + 2)),
                          (*(_QWORD *)(*(_QWORD *)&v2[4 * (unsigned __int16)*v2] + 32LL) = v27) == 0LL)
                      || (v28 = ((__int64)v17 - *(_QWORD *)(((unsigned __int64)v35 & 0xFFFFFFFFFFFFFFE0uLL) + 0x50)) >> 1,
                          v29 = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, 2LL * (unsigned int)(v28 + 2)),
                          (*(_QWORD *)(*(_QWORD *)&v2[4 * (unsigned __int16)*v2] + 40LL) = v29) == 0LL) )
                    {
LABEL_62:
                      v7 = 8;
                      goto LABEL_60;
                    }
                    v30 = *(_WORD *)(((unsigned __int64)v35 & 0xFFFFFFFFFFFFFFE0uLL) + 0x1C);
                    v31 = *(const wchar_t **)(((unsigned __int64)v35 & 0xFFFFFFFFFFFFFFE0uLL) + 0x98);
                    **(_WORD **)&v2[4 * (unsigned __int16)*v2] = 7;
                    *(_WORD *)(*(_QWORD *)&v2[4 * (unsigned __int16)*v2] + 4LL) = v30;
                    *(_WORD *)(*(_QWORD *)&v2[4 * (unsigned __int16)*v2] + 6LL) = *(_WORD *)v0;
                    *(_WORD *)(*(_QWORD *)&v2[4 * (unsigned __int16)*v2] + 8LL) = *(_WORD *)(((unsigned __int64)v35 & 0xFFFFFFFFFFFFFFE0uLL)
                                                                                           + 4);
                    *(_WORD *)(*(_QWORD *)&v2[4 * (unsigned __int16)*v2] + 10LL) = v30 - 1;
                    *(_WORD *)(*(_QWORD *)&v2[4 * (unsigned __int16)*v2] + 12LL) = 1;
                    **(_WORD **)(*(_QWORD *)&v2[4 * (unsigned __int16)*v2] + 16LL) = v14;
                    **(_WORD **)(*(_QWORD *)&v2[4 * (unsigned __int16)*v2] + 24LL) = v15;
                    **(_WORD **)(*(_QWORD *)&v2[4 * (unsigned __int16)*v2] + 32LL) = v1;
                    **(_WORD **)(*(_QWORD *)&v2[4 * (unsigned __int16)*v2] + 40LL) = v28;
                    StringCchCopyNW(
                      (STRSAFE_LPWSTR)(*(_QWORD *)(*(_QWORD *)&v2[4 * (unsigned __int16)*v2] + 16LL) + 2LL),
                      (unsigned int)(v14 + 1),
                      v31,
                      (unsigned int)(v14 + 1));
                    StringCchCopyNW(
                      (STRSAFE_LPWSTR)(*(_QWORD *)(*(_QWORD *)&v2[4 * (unsigned __int16)*v2] + 24LL) + 2LL),
                      (unsigned int)(v15 + 1),
                      *(STRSAFE_PCNZWCH *)(((unsigned __int64)v35 & 0xFFFFFFFFFFFFFFE0uLL) + 0x40),
                      (unsigned int)(v15 + 1));
                    StringCchCopyNW(
                      (STRSAFE_LPWSTR)(*(_QWORD *)(*(_QWORD *)&v2[4 * (unsigned __int16)*v2] + 32LL) + 2LL),
                      (unsigned int)(v1 + 1),
                      *(STRSAFE_PCNZWCH *)(((unsigned __int64)v35 & 0xFFFFFFFFFFFFFFE0uLL) + 0x48),
                      (unsigned int)(v1 + 1));
                    StringCchCopyNW(
                      (STRSAFE_LPWSTR)(*(_QWORD *)(*(_QWORD *)&v2[4 * (unsigned __int16)*v2] + 40LL) + 2LL),
                      (unsigned int)(v28 + 1),
                      *(STRSAFE_PCNZWCH *)(((unsigned __int64)v35 & 0xFFFFFFFFFFFFFFE0uLL) + 0x50),
                      (unsigned int)(v28 + 1));
                  }
                }
              }
            }
          }
        }
      }
      v13 = *(_DWORD *)(((unsigned __int64)v35 & 0xFFFFFFFFFFFFFFE0uLL) + 0x2C) + 1;
    }
    if ( v16 == -2147483622 )
    {
      EraBubbleSort(v2);
      IndexEras();
    }
    else
    {
      v7 = 1009;
    }
    v3 = *(_WORD **)(((unsigned __int64)v35 & 0xFFFFFFFFFFFFFFE0uLL) + 0x10);
  }
  else
  {
    v7 = 8;
    v3 = 0LL;
  }
LABEL_14:
  v8 = *(void **)(((unsigned __int64)v35 & 0xFFFFFFFFFFFFFFE0uLL) + 0x20);
  if ( v8 )
    NtClose(v8);
  v9 = *(void **)(((unsigned __int64)v35 & 0xFFFFFFFFFFFFFFE0uLL) + 0x30);
  if ( v9 )
    NtClose(v9);
  if ( v7 || v2 && *v3 < (unsigned __int16)v5 )
  {
    FreeCalendarEraMem(v2);
    v2 = 0LL;
  }
  RtlSetLastWin32Error(v7);
  return v2;
}
