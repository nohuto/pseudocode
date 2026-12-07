/*
 * XREFs of LdrpSetAlternateResourceModuleHandle
 * Callers:
 *     LdrIsResItemExist
 *     LdrLoadAlternateResourceModuleEx
 *     LdrpGetRcConfig
 *     LdrpSearchResourceSection_U
 *     LdrResGetRCConfig
 *     LdrSetMUICacheType
 * Callees:
 *     LdrpSpecialCacheTypeHandle
 *     NtClose
 *     NtUnmapViewOfSection
 *     RtlAcquireSRWLockExclusive
 *     RtlAllocateHeap
 *     RtlImageNtHeaderEx
 *     RtlReAllocateHeap
 *     RtlReleaseSRWLockExclusive
 */

char __fastcall LdrpSetAlternateResourceModuleHandle(
        __int64 a1,
        _QWORD *a2,
        HANDLE *a3,
        __int64 a4,
        __int16 a5,
        int a6,
        int a7,
        __int64 a8)
{
  char v11; // di
  HANDLE v12; // r14
  unsigned int v13; // ebx
  __int16 v14; // r15
  unsigned int v15; // edx
  _QWORD *v16; // r8
  unsigned __int64 v17; // rax
  _QWORD *v18; // rcx
  __int64 v19; // r9
  unsigned __int64 v20; // rcx
  __int64 i; // rbx
  char *v22; // rcx
  _QWORD *v23; // rdi
  unsigned __int64 v24; // rcx
  unsigned int CheckSum; // edx
  PVOID v26; // r8
  char *v27; // rcx
  _QWORD *v28; // rsi
  __int64 v29; // rax
  _QWORD *v30; // rax
  _QWORD *Heap; // rax
  __int64 v32; // rbx
  PIMAGE_NT_HEADERS OutHeaders; // [rsp+60h] [rbp+8h] BYREF
  _QWORD *v35; // [rsp+68h] [rbp+10h]

  v35 = a2;
  if ( !a1 )
  {
    return 0;
  }
  v11 = a6;
  if ( (a6 & 0xFFFFFFCC) != 0 || (a6 & 3) == 3 || (a6 & 1) != 0 && !a2 )
  {
    return 0;
  }
  RtlAcquireSRWLockExclusive(&MuiCacheSWRLock);
  v12 = 0LL;
  v13 = 0;
  v14 = a5;
  v15 = AlternateResourceModuleCount;
  v16 = AlternateResourceModules;
  while ( 1 )
  {
    if ( v13 >= v15 )
    {
      goto LABEL_20;
    }
    v17 = (unsigned __int64)v13 << 6;
    v18 = (_QWORD *)((char *)v16 + v17);
    if ( *(_QWORD *)((char *)v16 + v17 + 8) != a1 )
    {
      if ( (v11 & 0x10) != 0 && gMUICacheType && (unsigned __int64)(v18[5] - 1LL) <= 0xFFFFFFFFFFFFFFFDuLL )
      {
        LdrpSpecialCacheTypeHandle((__int64)v18, 0);
        v15 = AlternateResourceModuleCount;
        v16 = AlternateResourceModules;
      }
      goto LABEL_9;
    }
    if ( (v11 & 2) != 0 && v18[2] )
    {
      goto LABEL_71;
    }
    if ( (v11 & 1) != 0 )
    {
      v19 = v18[4];
      if ( v19 )
      {
        if ( v14 && *(_WORD *)((char *)v16 + v17) == v14 )
        {
          break;
        }
      }
    }
LABEL_9:
    ++v13;
  }
  if ( *v35 == -1LL )
  {
LABEL_16:
    v20 = (unsigned __int64)v13 << 6;
    *v35 = *(_QWORD *)((char *)v16 + v20 + 32);
    if ( a3 )
    {
      *a3 = *(HANDLE *)((char *)v16 + v20 + 40);
    }
    goto LABEL_71;
  }
  if ( (v11 & 0x20) == 0 )
  {
    NtUnmapViewOfSection((HANDLE)0xFFFFFFFFFFFFFFFFLL, (PVOID)(*v35 & 0xFFFFFFFFFFFFFFFCuLL));
    if ( a3 )
    {
      NtClose(*a3);
    }
    v16 = AlternateResourceModules;
    goto LABEL_16;
  }
  if ( v19 == -1 )
  {
    v18[4] = 0LL;
  }
LABEL_20:
  if ( (v11 & 0x10) != 0 )
  {
    goto LABEL_71;
  }
  if ( v16 )
  {
    if ( v15 < AltResMemBlockCount )
    {
      goto LABEL_23;
    }
    Heap = RtlReAllocateHeap(
             NtCurrentPeb()->ProcessHeap,
             8u,
             AlternateResourceModules,
             (unsigned __int64)(unsigned int)(AltResMemBlockCount + 32) << 6);
    v16 = Heap;
    if ( !Heap )
    {
      goto LABEL_71;
    }
    AlternateResourceModules = Heap;
    AltResMemBlockCount += 32;
  }
  else
  {
    v30 = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, 0x800uLL);
    v16 = v30;
    if ( !v30 )
    {
      goto LABEL_71;
    }
    AlternateResourceModules = v30;
    AltResMemBlockCount = 32;
  }
  v15 = AlternateResourceModuleCount;
LABEL_23:
  for ( i = 0LL; (unsigned int)i < v15; i = (unsigned int)(i + 1) )
  {
    v22 = (char *)&v16[8 * (unsigned __int64)(unsigned int)i];
    if ( *((_QWORD *)v22 + 1) == a1 )
    {
      if ( (v11 & 2) != 0 && !*((_QWORD *)v22 + 2) )
      {
        *((_QWORD *)v22 + 2) = a4;
        *((_DWORD *)v22 + 14) = a7;
        goto LABEL_71;
      }
      if ( (v11 & 1) != 0 && !*((_QWORD *)v22 + 4) && (*(_WORD *)v22 == v14 || !*(_WORD *)v22) )
      {
        v23 = v35;
        *((_QWORD *)v22 + 4) = *v35;
        if ( a3 )
        {
          v12 = *a3;
        }
        v16[8 * (unsigned __int64)(unsigned int)i + 5] = v12;
        LOWORD(v16[8 * (unsigned __int64)(unsigned int)i]) = v14;
        LODWORD(v16[8 * (unsigned __int64)(unsigned int)i + 7]) = a7;
        v16[8 * (unsigned __int64)(unsigned int)i + 6] = a8;
        if ( gMUICacheType )
        {
          if ( (int)LdrpSpecialCacheTypeHandle((__int64)&v16[8 * (unsigned __int64)(unsigned int)i], 1) >= 0
            && (gMUICacheType & 2) != 0 )
          {
            v24 = (unsigned __int64)(unsigned int)i << 6;
            if ( *(_DWORD *)((char *)AlternateResourceModules + v24 + 56) == -1073741799 )
            {
              *v23 = *(_QWORD *)((char *)AlternateResourceModules + v24 + 32);
            }
          }
        }
        goto LABEL_71;
      }
    }
  }
  OutHeaders = 0LL;
  RtlImageNtHeaderEx(1u, (PVOID)(a1 & 0xFFFFFFFFFFFFFFFCuLL), 0LL, &OutHeaders);
  if ( OutHeaders )
  {
    CheckSum = OutHeaders->OptionalHeader.CheckSum;
    v26 = AlternateResourceModules;
    v27 = (char *)AlternateResourceModules + 64 * (unsigned __int64)(unsigned int)AlternateResourceModuleCount;
    *((_QWORD *)v27 + 1) = a1;
    *((_QWORD *)v27 + 2) = a4;
    if ( (v11 & 1) != 0 )
    {
      v28 = v35;
      if ( v35 )
      {
        v29 = *v35;
      }
      else
      {
        v29 = 0LL;
      }
      *((_QWORD *)v27 + 4) = v29;
      if ( a3 )
      {
        v12 = *a3;
      }
      *((_QWORD *)v27 + 5) = v12;
      *((_QWORD *)v27 + 6) = a8;
    }
    else
    {
      *((_QWORD *)v27 + 4) = 0LL;
      *((_QWORD *)v27 + 5) = 0LL;
      *((_QWORD *)v27 + 6) = 0LL;
      v28 = v35;
    }
    *(_WORD *)v27 = v14;
    *((_DWORD *)v27 + 6) = CheckSum;
    *((_DWORD *)v27 + 14) = a7;
    if ( gMUICacheType )
    {
      if ( (v11 & 1) != 0 )
      {
        v32 = i << 6;
        if ( (int)LdrpSpecialCacheTypeHandle((__int64)v26 + v32, 1) >= 0
          && (gMUICacheType & 2) != 0
          && *(_DWORD *)((char *)AlternateResourceModules + v32 + 56) == -1073741799 )
        {
          *v28 = *(_QWORD *)((char *)AlternateResourceModules + v32 + 32);
        }
      }
    }
    ++AlternateResourceModuleCount;
  }
LABEL_71:
  RtlReleaseSRWLockExclusive(&MuiCacheSWRLock);
  return 1;
}
