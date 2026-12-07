/*
 * XREFs of RtlpHashStringToAtom
 * Callers:
 *     RtlAddAtomToAtomTableEx
 *     RtlpFreeAllAtom
 * Callees:
 *     _wcsicmp
 *     ExfUnblockPushLock
 *     ExGetHandlePointer
 *     ExpBlockOnLockedHandleEntry
 *     ExpLookupHandleTableEntry
 *     KeLeaveCriticalRegionThread
 *     RtlpLookupOrCreateLowBox
 *     RtlUpcaseUnicodeChar
 */

__int64 __fastcall RtlpHashStringToAtom(
        __int64 a1,
        wchar_t *a2,
        char a3,
        __int64 *a4,
        _DWORD *a5,
        _QWORD *a6,
        __int64 *a7)
{
  __int64 j; // rsi
  wchar_t v12; // ax
  wchar_t *v13; // rbx
  unsigned int i; // edi
  int v15; // ecx
  __int64 v16; // rbx
  __int64 v17; // rdx
  __int64 v18; // rdi
  _QWORD *LowBox; // rax
  struct _KTHREAD *CurrentThread; // rax
  unsigned int v21; // r14d
  __int64 v22; // rdi
  __int64 *v23; // rbx
  __int64 v24; // r8
  unsigned __int64 HandlePointer; // rax
  __int64 v26; // rcx
  volatile __int64 *v27; // rcx
  signed __int32 v29[18]; // [rsp+0h] [rbp-48h] BYREF

  j = 0LL;
  if ( ((unsigned __int64)a2 & 0xFFFFFFFFFFFF0000uLL) != 0 )
  {
    v12 = *a2;
    v13 = a2;
    for ( i = 0; *v13; i += v15 )
    {
      ++v13;
      if ( v12 >= 0x61u )
      {
        if ( v12 > 0x7Au )
        {
          v12 = RtlUpcaseUnicodeChar(v12);
        }
        else
        {
          v12 -= 32;
        }
      }
      v15 = v12 + (v12 >> 1) + 2 * v12;
      v12 = *v13;
    }
    v16 = v13 - a2;
    if ( (unsigned int)v16 > 0xFF )
    {
      v18 = 0LL;
    }
    else
    {
      v17 = i % *(_DWORD *)(a1 + 28);
      v18 = *(_QWORD *)(a1 + 32 + 8 * v17);
      for ( j = a1 + 32 + 8LL * (unsigned int)v17; v18; v18 = *(_QWORD *)v18 )
      {
        if ( *(unsigned __int8 *)(v18 + 40) == (_DWORD)v16 && !wcsicmp((const wchar_t *)(v18 + 42), a2) )
        {
          break;
        }
        j = v18;
      }
    }
    if ( a4 )
    {
      *a4 = j;
    }
    if ( !v18 )
    {
      if ( a5 )
      {
        *a5 = 2 * v16;
      }
      goto LABEL_30;
    }
  }
  else
  {
    v18 = 0LL;
    if ( (unsigned __int16)a2 >= 0xC000u )
    {
      CurrentThread = KeGetCurrentThread();
      v21 = 4 * ((unsigned __int16)a2 & 0x3FFF);
      --CurrentThread->KernelApcDisable;
      v22 = *(_QWORD *)(a1 + 16);
      if ( (v21 & 0x3FC) != 0 && (v23 = (__int64 *)ExpLookupHandleTableEntry(*(unsigned int **)(a1 + 16), v21)) != 0LL )
      {
        do
        {
          while ( 1 )
          {
            _m_prefetchw(v23);
            v24 = *v23;
            if ( (*v23 & 1) != 0 )
            {
              break;
            }
            if ( !v24 )
            {
              goto LABEL_37;
            }
            ExpBlockOnLockedHandleEntry(v22, v23, v24);
          }
        }
        while ( v24 != _InterlockedCompareExchange64(v23, v24 - 1, v24) );
        HandlePointer = ExGetHandlePointer(v23);
        v26 = *(_QWORD *)(a1 + 16);
        v18 = HandlePointer;
        _InterlockedIncrement64(v23);
        v27 = (volatile __int64 *)(v26 + 48);
        _InterlockedOr(v29, 0);
        if ( *v27 )
        {
          ExfUnblockPushLock(v27, 0LL);
        }
        KeLeaveCriticalRegionThread((__int64)KeGetCurrentThread());
      }
      else
      {
LABEL_37:
        KeLeaveCriticalRegionThread((__int64)KeGetCurrentThread());
        v18 = 0LL;
      }
    }
    if ( a4 )
    {
      *a4 = 0LL;
    }
    if ( !v18 )
    {
      goto LABEL_30;
    }
  }
  if ( !a6 )
  {
LABEL_30:
    *a7 = v18;
    return 0LL;
  }
  LowBox = RtlpLookupOrCreateLowBox(a1, v18, a3);
  if ( LowBox )
  {
    *a6 = LowBox;
    goto LABEL_30;
  }
  return 3221225495LL;
}
