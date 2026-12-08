/*
 * XREFs of LdrpFindOrPrepareLoadingModule
 * Callers:
 *     LdrpLoadDllInternal
 * Callees:
 *     LdrpAllocateModuleEntry
 *     LdrpDestroyNode
 *     LdrpFindLoadedDllByName
 *     LdrpFreeUnicodeString
 *     LdrpIncrementModuleLoadCount
 *     LdrpLoadKnownDll
 *     LdrpLogEtwEvent
 *     LdrpLogInternal
 *     LdrpReleaseTlsEntry
 *     LdrpUnmapModule
 *     memmove
 *     RtlAcquireSRWLockExclusive
 *     RtlAcquireSRWLockShared
 *     RtlAllocateHeap
 *     RtlFreeHeap
 *     RtlGetCurrentServiceSessionId
 *     RtlReleaseActivationContext
 *     RtlReleaseSRWLockExclusive
 *     RtlReleaseSRWLockShared
 *     wcslen
 */

__int64 __fastcall LdrpFindOrPrepareLoadingModule(
        __int64 a1,
        __int64 a2,
        int a3,
        int a4,
        __int64 a5,
        __int64 *a6,
        __int64 a7)
{
  __int64 *v7; // r13
  int v8; // ebx
  int v9; // edi
  int v10; // esi
  __int64 v11; // r15
  UNICODE_STRING *v12; // rbp
  _BYTE *v13; // r14
  _BYTE *v14; // r12
  __int16 v15; // r9
  unsigned __int16 v16; // dx
  __int64 v17; // r8
  __int16 v18; // cx
  int v19; // r9d
  wchar_t *v20; // r10
  unsigned __int64 v21; // rax
  _QWORD **v22; // r15
  _QWORD *i; // r14
  _QWORD *v24; // rdi
  __int64 Length; // rax
  wchar_t *Buffer; // r10
  __int64 v27; // rsi
  wchar_t *v28; // r11
  unsigned __int64 v29; // r8
  unsigned __int64 v30; // r9
  __int64 v31; // rax
  int LoadedDllByName; // ebx
  char *v33; // rdx
  _DWORD *SharedData; // rcx
  _BYTE *v35; // rcx
  __int64 v36; // rdi
  __int64 v37; // rax
  HANDLE v39; // rcx
  ULONG v40; // edx
  UNICODE_STRING *Heap; // rax
  UNICODE_STRING *v42; // rbx
  char *ModuleEntry; // rax
  _DWORD *v44; // rcx
  __int64 v45; // rcx
  __int64 v46; // r8
  _QWORD *v47; // rdx
  char *v48; // rcx
  char v49; // r9
  size_t v50; // rax
  _QWORD *v51; // rsi
  _QWORD *v52; // rbp
  __int64 v53; // rdx
  _ACTIVATION_CONTEXT *v54; // rcx
  int v55; // [rsp+40h] [rbp-58h] BYREF
  __int128 v56; // [rsp+48h] [rbp-50h] BYREF

  v7 = a6;
  v8 = 0;
  v55 = 0;
  v9 = a4;
  v10 = a3;
  v11 = a2;
  v12 = (UNICODE_STRING *)a1;
  *a6 = 0LL;
  v56 = 0LL;
  if ( a4 == 9 )
  {
    DWORD1(v56) = 0;
    *((_QWORD *)&v56 + 1) = ModuleNamePlaceholderBuffer;
    v50 = 2 * wcslen(ModuleNamePlaceholderBuffer);
    v12 = (UNICODE_STRING *)&v56;
    v13 = (_BYTE *)(&SharedUserData + 900);
    if ( v50 >= 0xFFFE )
    {
      LOWORD(v50) = -4;
    }
    LOWORD(v56) = v50;
    WORD1(v56) = v50 + 2;
    v14 = (_BYTE *)(&SharedUserData + 901);
    goto LABEL_59;
  }
  v13 = (_BYTE *)(&SharedUserData + 900);
  v14 = (_BYTE *)(&SharedUserData + 901);
  if ( (a3 & 0x20) != 0 )
  {
    LoadedDllByName = LdrpFindLoadedDllByName(a1, 0LL, a3, a6, (__int64)&v55);
  }
  else
  {
    if ( (a3 & 0x200) == 0 )
    {
      goto LABEL_59;
    }
    v15 = *(_WORD *)a1;
    v16 = *(_WORD *)a1 >> 1;
    if ( v16 )
    {
      v17 = *(_QWORD *)(a1 + 8);
      do
      {
        v18 = *(_WORD *)(v17 + 2LL * v16 - 2);
        if ( v18 == 92 )
        {
          break;
        }
        if ( v18 == 47 )
        {
          break;
        }
        --v16;
      }
      while ( v16 );
    }
    v19 = (unsigned __int16)(v15 - 2 * v16) >> 1;
    v20 = &v12->Buffer[v16];
    if ( v19 )
    {
      do
      {
        v21 = *v20++;
        --v19;
        if ( (unsigned int)v21 >= 0x61 )
        {
          if ( (unsigned int)v21 > 0x7A )
          {
            if ( qword_1801D2038 && (unsigned __int16)v21 >= 0xC0u )
            {
              LOWORD(v21) = *(_WORD *)(qword_1801D2038
                                     + 2
                                     * ((v21 & 0xF)
                                      + *(unsigned __int16 *)(qword_1801D2038
                                                            + 2LL
                                                            * (((unsigned __int8)v21 >> 4)
                                                             + (unsigned int)*(unsigned __int16 *)(qword_1801D2038
                                                                                                 + 2 * (v21 >> 8))))))
                          + v21;
            }
          }
          else
          {
            LOWORD(v21) = v21 - 32;
          }
        }
        v8 = (unsigned __int16)v21 + 65599 * v8;
      }
      while ( v19 );
      v7 = a6;
    }
    if ( !v8 )
    {
      v8 = 0x80000000;
    }
    RtlAcquireSRWLockShared(&LdrpModuleDatatableLock);
    v22 = (_QWORD **)((char *)&LdrpHashTable + 16 * (v8 & 0x1F));
    for ( i = *v22; ; i = (_QWORD *)*i )
    {
      if ( i == v22 )
      {
        LoadedDllByName = -1073741515;
        goto LABEL_43;
      }
      v24 = i - 14;
      if ( v8 == *((_DWORD *)i + 38) && ((v10 & 8) == 0 || (v24[13] & 1) != 0) )
      {
        Length = v12->Length;
        if ( (_WORD)Length == *((_WORD *)v24 + 36) )
        {
          break;
        }
      }
LABEL_58:
      ;
    }
    Buffer = v12->Buffer;
    v27 = v24[10] - (_QWORD)Buffer;
    v28 = (wchar_t *)((char *)Buffer + Length);
    while ( Buffer < v28 )
    {
      v29 = *Buffer;
      v30 = *(wchar_t *)((char *)Buffer + v27);
      if ( (_WORD)v29 != (_WORD)v30 )
      {
        if ( (unsigned int)v29 >= 0x61 )
        {
          if ( (unsigned int)v29 > 0x7A )
          {
            if ( qword_1801D2038 && (unsigned __int16)v29 >= 0xC0u )
            {
              LOWORD(v29) = *(_WORD *)(qword_1801D2038
                                     + 2
                                     * ((v29 & 0xF)
                                      + *(unsigned __int16 *)(qword_1801D2038
                                                            + 2LL
                                                            * (((unsigned __int8)v29 >> 4)
                                                             + (unsigned int)*(unsigned __int16 *)(qword_1801D2038
                                                                                                 + 2 * (v29 >> 8))))))
                          + v29;
            }
          }
          else
          {
            LOWORD(v29) = v29 - 32;
          }
        }
        if ( (unsigned int)v30 >= 0x61 )
        {
          if ( (unsigned int)v30 > 0x7A )
          {
            if ( qword_1801D2038 )
            {
              if ( (unsigned __int16)v30 >= 0xC0u )
              {
                LOWORD(v30) = *(_WORD *)(qword_1801D2038
                                       + 2
                                       * ((v30 & 0xF)
                                        + *(unsigned __int16 *)(qword_1801D2038
                                                              + 2LL
                                                              * (((unsigned __int8)v30 >> 4)
                                                               + (unsigned int)*(unsigned __int16 *)(qword_1801D2038 + 2 * (v30 >> 8))))))
                            + v30;
              }
            }
          }
          else
          {
            LOWORD(v30) = v30 - 32;
          }
        }
        if ( (_WORD)v29 != (_WORD)v30 )
        {
          v10 = a3;
          goto LABEL_58;
        }
      }
      ++Buffer;
    }
    v31 = v24[19];
    if ( *(_DWORD *)(v31 + 24) != -1 && (*(_BYTE *)(*(_QWORD *)v31 - 56LL) & 0x20) == 0 )
    {
      _InterlockedIncrement((volatile signed __int32 *)v24 + 69);
    }
    v10 = a3;
    *v7 = (__int64)v24;
    LoadedDllByName = 0;
    v55 = *(_DWORD *)(v24[19] + 56LL);
LABEL_43:
    RtlReleaseSRWLockShared(&LdrpModuleDatatableLock);
    SharedData = NtCurrentPeb()->SharedData;
    if ( SharedData && *SharedData )
    {
      v13 = (_BYTE *)(&SharedUserData + 900);
      v35 = (char *)NtCurrentPeb()->SharedData + 554;
    }
    else
    {
      v13 = (_BYTE *)(&SharedUserData + 900);
      v35 = (_BYTE *)(&SharedUserData + 900);
    }
    if ( *v35 && (NtCurrentPeb()->TracingFlags & 4) != 0 )
    {
      v48 = RtlGetCurrentServiceSessionId()
          ? (char *)NtCurrentPeb()->SharedData + 555
          : (_BYTE *)(&SharedUserData + 901);
      if ( (*v48 & 0x20) != 0 )
      {
        v49 = 0;
        if ( LoadedDllByName < 0 )
        {
          v49 = 3;
        }
        LdrpLogEtwEvent(5280, 0LL, 0, v49, v12, 0LL);
      }
    }
    v9 = a4;
    v14 = (_BYTE *)(&SharedUserData + 901);
    v11 = a2;
  }
  if ( LoadedDllByName != -1073741515 )
  {
    if ( v55 >= 0 )
    {
      LdrpIncrementModuleLoadCount(*v7, v33);
    }
    else
    {
      LdrpLogInternal(
        (__int64)"minkernel\\ldr\\ldrmap.c",
        3390LL,
        "LdrpFindOrPrepareLoadingModule",
        0,
        "Found circular dependent DLL: \"%wZ\" that failed to load previously, ModuleState: %d\n",
        *v7 + 72,
        v55);
      v36 = *v7;
      LoadedDllByName = -1073741595;
      v37 = *(_QWORD *)(*v7 + 152);
      if ( *(_DWORD *)(v37 + 24) != -1
        && (*(_BYTE *)(*(_QWORD *)v37 - 56LL) & 0x20) == 0
        && _InterlockedExchangeAdd((volatile signed __int32 *)(v36 + 276), 0xFFFFFFFF) == 1 )
      {
        RtlAcquireSRWLockExclusive(&LdrpModuleDatatableLock);
        v46 = *(_QWORD *)(v36 + 160);
        if ( *(_QWORD *)(v46 + 8) != v36 + 160 || (v47 = *(_QWORD **)(v36 + 168), *v47 != v36 + 160) )
        {
          __fastfail(3u);
        }
        *v47 = v46;
        *(_QWORD *)(v46 + 8) = v47;
        v51 = *(_QWORD **)(v36 + 152);
        v52 = (_QWORD *)*v51;
        RtlReleaseSRWLockExclusive(&LdrpModuleDatatableLock);
        if ( *(_WORD *)(v36 + 110) )
        {
          LdrpReleaseTlsEntry((void *)v36, 0LL);
        }
        LdrpUnmapModule(v36, v53);
        v54 = *(_ACTIVATION_CONTEXT **)(v36 + 136);
        if ( (unsigned __int64)&v54[-1].InlineStorageMapEntries[31] + 7 <= 0xFFFFFFFFFFFFFFFDuLL )
        {
          RtlReleaseActivationContext(v54);
        }
        if ( *(_QWORD *)(v36 + 80) )
        {
          LdrpFreeUnicodeString(v36 + 72);
        }
        RtlFreeHeap(LdrpHeap, 0, (PVOID)v36);
        if ( v52 == v51 )
        {
          LdrpDestroyNode(v51);
        }
      }
      *v7 = 0LL;
    }
    return (unsigned int)LoadedDllByName;
  }
LABEL_59:
  v39 = LdrpHeap;
  v40 = NtdllBaseTag + 0x40000;
  *v7 = 0LL;
  Heap = (UNICODE_STRING *)RtlAllocateHeap(v39, v40 | 8, v12->Length + 210LL);
  v42 = Heap;
  if ( Heap )
  {
    Heap[2].Buffer = (wchar_t *)a7;
    *(_QWORD *)&Heap[3].Length = a5;
    *(_DWORD *)&Heap[2].Length = v10 | 0x8000;
    *(_QWORD *)&Heap[1].Length = v11;
    Heap[11].Buffer = (wchar_t *)-1LL;
    Heap->Buffer = &Heap[13].Length;
    Heap->Length = v12->Length;
    Heap->MaximumLength = v12->Length + 2;
    memmove(&Heap[13], v12->Buffer, v12->Length);
    v42->Buffer[(unsigned __int64)v12->Length >> 1] = 0;
    ModuleEntry = LdrpAllocateModuleEntry((__int64)v42);
    *v7 = (__int64)ModuleEntry;
    if ( ModuleEntry )
    {
      *((_DWORD *)ModuleEntry + 67) = v9;
      if ( v9 == 9 )
      {
        *(_DWORD *)(*v7 + 304) = 1;
      }
      v44 = NtCurrentPeb()->SharedData;
      if ( v44 && *v44 )
      {
        v13 = (char *)NtCurrentPeb()->SharedData + 554;
      }
      if ( *v13 && (NtCurrentPeb()->TracingFlags & 4) != 0 )
      {
        if ( RtlGetCurrentServiceSessionId() )
        {
          v14 = (char *)NtCurrentPeb()->SharedData + 555;
        }
        if ( (*v14 & 0x20) != 0 )
        {
          LdrpLogEtwEvent(5292, 0LL, 0, 0, v42, 0LL);
        }
      }
    }
    else
    {
      RtlFreeHeap(LdrpHeap, 0, v42);
    }
  }
  v45 = *v7;
  LoadedDllByName = 0;
  if ( !*v7 )
  {
    LoadedDllByName = -1073741801;
  }
  if ( v9 == 9 )
  {
    return (unsigned int)-1073741515;
  }
  else if ( v45 )
  {
    return (unsigned int)LdrpLoadKnownDll(*(UNICODE_STRING **)(v45 + 176));
  }
  return (unsigned int)LoadedDllByName;
}
