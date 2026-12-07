/*
 * XREFs of VidSchiSelectContext
 * Callers:
 *     VidSchiCleanupPacket_PriorityTable
 * Callees:
 *     ?VidSchiSelectContextFromThisPriority@@YAPEAU_VIDSCH_CONTEXT@@PEAU_VIDSCH_NODE@@K_N@Z
 *     ?VidSchiUpdateNodeYieldStatus@@YAXPEAU_VIDSCH_NODE@@@Z
 *     VidSchiProfilePerformanceTick
 *     VidSchiStartNodeYield
 */

struct _VIDSCH_CONTEXT *__fastcall VidSchiSelectContext(__int64 a1, int a2)
{
  struct _VIDSCH_CONTEXT *v4; // rdi
  __int64 v5; // rax
  ULONG64 SetBits; // rax
  __int64 *v8; // rbp
  __int64 v9; // rbp
  __int64 v10; // rcx
  __int64 v11; // rdx
  CCHAR v12; // al
  CCHAR MostSignificantBit; // al
  CCHAR v14; // al
  LARGE_INTEGER v15; // r14
  unsigned int v16; // edx
  __int64 v17; // rcx
  int v18; // r9d
  LARGE_INTEGER v19; // r14
  unsigned int v20; // edx
  __int64 v21; // rcx
  int v22; // r9d
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+40h] [rbp-68h] BYREF
  __int64 v24; // [rsp+58h] [rbp-50h] BYREF
  __int128 v25; // [rsp+60h] [rbp-48h]
  __int64 v26; // [rsp+70h] [rbp-38h]
  LARGE_INTEGER PerformanceFrequency; // [rsp+B0h] [rbp+8h] BYREF
  char v28; // [rsp+B8h] [rbp+10h] BYREF
  LARGE_INTEGER v29; // [rsp+C0h] [rbp+18h] BYREF

  v4 = 0LL;
  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( !a2 )
  {
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(a1 + 1984), &LockHandle);
  }
  if ( *(_DWORD *)(a1 + 776) )
  {
    v5 = *(_QWORD *)(a1 + 264);
    if ( v5 && (*(_DWORD *)(v5 + 192) & 1) != 0 )
    {
      v4 = *(struct _VIDSCH_CONTEXT **)(a1 + 264);
    }
    else
    {
      RtlCopyBitMapEx(a1 + 496, a1 + 592, 0LL);
      RtlIntersectBitMapsEx(a1 + 592);
      if ( (unsigned __int8)RtlAreBitsClearEx(a1 + 592, 0LL, *(_QWORD *)(a1 + 592)) )
      {
        RtlCopyBitMapEx(a1 + 496, a1 + 592, 0LL);
      }
      SetBits = RtlFindSetBitsEx((PRTL_BITMAP_EX)(a1 + 592), 1uLL, (unsigned int)(*(_DWORD *)(a1 + 768) + 1));
      if ( SetBits != -1LL )
      {
        v8 = *(__int64 **)(a1 + 688);
        if ( (unsigned int)SetBits < *(_DWORD *)(a1 + 760) )
        {
          v8 += (unsigned int)SetBits;
        }
        v9 = *v8;
        *(_DWORD *)(a1 + 768) = SetBits;
        if ( v9 )
        {
          if ( *(_DWORD *)(v9 + 1900) )
          {
            v10 = *(_QWORD *)(v9 + 24);
            v28 = 0;
            v26 = 0LL;
            v24 = v9;
            v25 = 0LL;
            DpSynchronizeExecution(
              *(_QWORD *)(v10 + 24),
              (__int64)VidSchiUpdateNodeRunningTimeAtISR,
              (__int64)&v24,
              *(unsigned int *)(v10 + 32),
              (__int64)&v28);
          }
          v11 = *(unsigned int *)(v9 + 1896);
          if ( *(_BYTE *)(v9 + 2152)
            && (v11 & 0xC0000000) == 0
            && (v11 & (0xFFFFFFFFuLL >> (31 - *(_BYTE *)(*(_QWORD *)(v9 + 24) + 216LL)))) != 0 )
          {
            MostSignificantBit = RtlFindMostSignificantBit(v11 & (0xFFFFFFFFuLL >> (31
                                                                                  - *(_BYTE *)(*(_QWORD *)(v9 + 24)
                                                                                             + 216LL))));
            v4 = VidSchiSelectContextFromThisPriority((struct _VIDSCH_NODE *)v9, MostSignificantBit, 1);
            if ( v4 )
            {
              VidSchiUpdateNodeYieldStatus((struct _VIDSCH_NODE *)v9);
            }
            else
            {
              v14 = RtlFindMostSignificantBit(*(unsigned int *)(v9 + 1896));
              v4 = VidSchiSelectContextFromThisPriority((struct _VIDSCH_NODE *)v9, v14, 0);
              if ( !*(_QWORD *)(v9 + 2128) )
              {
                PerformanceFrequency.QuadPart = 0LL;
                v15 = KeQueryPerformanceCounter(&PerformanceFrequency);
                v16 = *(_DWORD *)(*((_QWORD *)v4 + 13) + 504LL);
                v17 = 0LL;
                if ( v16 <= *(_DWORD *)(a1 + 40) )
                {
                  v17 = v16;
                }
                v18 = *(_DWORD *)(*(_QWORD *)(a1 + 8 * v17 + 3432) + 83104LL);
                if ( !v18 )
                {
                  WdLogSingleEntry1(3LL, (unsigned int)v17);
                  v18 = 16;
                  WdLogGlobalForLineNumber = 18841;
                }
                VidSchiStartNodeYield(v9, v15.QuadPart, PerformanceFrequency.QuadPart, v18);
              }
              VidSchiProfilePerformanceTick(20LL, a1, v9, 0LL, (__int64)v4, 0LL, 0LL, 1LL);
            }
          }
          else
          {
            v12 = RtlFindMostSignificantBit(*(unsigned int *)(v9 + 1896));
            v4 = VidSchiSelectContextFromThisPriority((struct _VIDSCH_NODE *)v9, v12, 0);
            if ( (*(_DWORD *)(a1 + 2792) & 8) != 0 && *(_BYTE *)(v9 + 2152) && !*(_QWORD *)(v9 + 2128) )
            {
              v29.QuadPart = 0LL;
              v19 = KeQueryPerformanceCounter(&v29);
              v20 = *(_DWORD *)(*((_QWORD *)v4 + 13) + 504LL);
              v21 = 0LL;
              if ( v20 <= *(_DWORD *)(a1 + 40) )
              {
                v21 = v20;
              }
              v22 = *(_DWORD *)(*(_QWORD *)(a1 + 8 * v21 + 3432) + 83104LL);
              if ( !v22 )
              {
                WdLogSingleEntry1(3LL, (unsigned int)v21);
                v22 = 16;
                WdLogGlobalForLineNumber = 18841;
              }
              VidSchiStartNodeYield(v9, v19.QuadPart, v29.QuadPart, v22);
            }
            VidSchiProfilePerformanceTick(20LL, a1, v9, 0LL, (__int64)v4, 0LL, 0LL, 0LL);
          }
        }
      }
    }
  }
  VidSchiProfilePerformanceTick(2LL, a1, 0LL, 0LL, (__int64)v4, 0LL, 0LL, 0LL);
  if ( !a2 )
  {
    KeReleaseInStackQueuedSpinLock(&LockHandle);
  }
  return v4;
}
