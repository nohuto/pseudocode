/*
 * XREFs of KiUpdateVpBackingThreadPriorityFromTopLevel
 * Callers:
 *     KeSetThreadSchedulerAssist
 *     KiUpdateVpBackingThreadPriorityDpcRoutine
 *     KiUpdateVpBackingThreadPriorityOnPriorityQuery
 * Callees:
 *     EtwTraceXSchedulerPriorityUpdate
 *     KeBugCheckEx
 *     KiAcquireThreadStateLockForWrite
 *     KiComputeThreadPriority
 *     KiPrcbArrayForIsolationWidth
 *     KiReadGuestSchedulerAssistPriority
 *     KiReleaseThreadStateLock
 *     KiSetPriorityThread
 *     KiUpdateThreadQosGroupingSummaries
 */

void __fastcall KiUpdateVpBackingThreadPriorityFromTopLevel(ULONG_PTR BugCheckParameter1, __int64 *a2, char a3)
{
  bool v4; // zf
  int v7; // eax
  int v8; // r8d
  int v9; // r13d
  char v10; // dl
  char v11; // al
  char v12; // al
  int v13; // r14d
  int v14; // eax
  int v15; // esi
  int v16; // edi
  _DWORD *v17; // rcx
  unsigned __int8 v18; // al
  __int64 v19; // rdi
  unsigned __int64 v20; // rcx
  int v21; // edx
  struct _KPRCB **v22; // r15
  __int64 v23; // r12
  struct _KPRCB *v24; // rcx
  int v25; // edx
  struct _KPRCB **v26; // r15
  __int64 v27; // r12
  struct _KPRCB *v28; // rcx
  __int64 v29; // [rsp+30h] [rbp-50h] BYREF
  struct _KPRCB **v30; // [rsp+38h] [rbp-48h] BYREF
  struct _KPRCB **v31; // [rsp+40h] [rbp-40h] BYREF
  volatile __int64 *v32; // [rsp+48h] [rbp-38h] BYREF
  __int64 v33; // [rsp+50h] [rbp-30h] BYREF
  __int64 v34; // [rsp+58h] [rbp-28h] BYREF
  __int64 v35; // [rsp+60h] [rbp-20h] BYREF
  __int64 v36; // [rsp+68h] [rbp-18h] BYREF
  __int128 v37; // [rsp+70h] [rbp-10h] BYREF
  unsigned int v38; // [rsp+C0h] [rbp+40h] BYREF
  unsigned int v39; // [rsp+D8h] [rbp+58h] BYREF

  v4 = (*(_DWORD *)(BugCheckParameter1 + 120) & 0x400000) == 0;
  v34 = 0LL;
  v29 = 0LL;
  v32 = 0LL;
  if ( !v4 )
  {
    _InterlockedOr(*(volatile signed __int32 **)(BugCheckParameter1 + 968), 0x100000u);
  }
  v7 = KiReadGuestSchedulerAssistPriority(BugCheckParameter1, &v34);
  v8 = *(_DWORD *)(BugCheckParameter1 + 1024);
  v9 = v7;
  if ( v7 != v8 )
  {
    v10 = *(_BYTE *)((char)v7 + BugCheckParameter1 + 824);
    if ( v10 == -1 )
    {
      KeBugCheckEx(0x157u, BugCheckParameter1, (char)v7, 1uLL, 0LL);
    }
    *(_BYTE *)((char)v7 + BugCheckParameter1 + 824) = v10 + 1;
    *(_DWORD *)(BugCheckParameter1 + 856) |= 1 << v7;
    if ( v8 != 32 )
    {
      v11 = *(_BYTE *)((char)v8 + BugCheckParameter1 + 824);
      if ( !v11 )
      {
        KeBugCheckEx(0x157u, BugCheckParameter1, (char)v8, 2uLL, 0LL);
      }
      v12 = v11 - 1;
      *(_BYTE *)((char)v8 + BugCheckParameter1 + 824) = v12;
      if ( !v12 )
      {
        *(_DWORD *)(BugCheckParameter1 + 856) ^= 1 << v8;
      }
    }
    *(_DWORD *)(BugCheckParameter1 + 1024) = v9;
  }
  v13 = *(char *)(BugCheckParameter1 + 195);
  if ( !a3 )
  {
    *(_BYTE *)(BugCheckParameter1 + 870) = 0;
    *(_WORD *)(BugCheckParameter1 + 518) &= 0xF00Fu;
  }
  v14 = KiComputeThreadPriority((struct _KTHREAD *)BugCheckParameter1, 0, 0);
  v15 = v14;
  if ( v14 != v13 )
  {
    KiSetPriorityThread(BugCheckParameter1, a2, v14);
  }
  v16 = *(unsigned __int8 *)(BugCheckParameter1 + 1122);
  if ( *(_BYTE *)(BugCheckParameter1 + 1122) )
  {
    v17 = *(_DWORD **)(BugCheckParameter1 + 968);
    if ( v17 )
    {
      if ( v17[7] || v17[8] || (v17[5] & 0x4000) != 0 || (*v17 & 0x200000) != 0 )
      {
        v16 = 0;
      }
    }
  }
  if ( v16 != *(unsigned __int8 *)(BugCheckParameter1 + 516) )
  {
    v33 = 0LL;
    v37 = 0LL;
    v18 = KiAcquireThreadStateLockForWrite(
            (struct _KTHREAD *)BugCheckParameter1,
            &v29,
            (unsigned __int64 *)&v33,
            &v32,
            (volatile signed __int64 **)&v37);
    *(_BYTE *)(BugCheckParameter1 + 516) = v16;
    v19 = v29;
    v20 = (unsigned int)v18 - 2;
    if ( v18 == 2 )
    {
      if ( !*(_QWORD *)(v29 + 16) )
      {
        v25 = (*(_DWORD *)(BugCheckParameter1 + 120) >> 1) & 1;
        v36 = v29;
        v31 = 0LL;
        v39 = 0;
        KiPrcbArrayForIsolationWidth((__int64)&v36, v25, &v31, &v39);
        if ( v39 )
        {
          v26 = v31;
          v27 = v39;
          do
          {
            v28 = *v26;
            (*v26)->PriorityState[64].AllFields ^= (*(_BYTE *)(BugCheckParameter1 + 516) ^ (*v26)->PriorityState[64].AllFields) & 7;
            KiUpdateThreadQosGroupingSummaries(v28);
            ++v26;
            --v27;
          }
          while ( v27 );
        }
      }
    }
    else if ( v18 == 3 )
    {
      v21 = (*(_DWORD *)(BugCheckParameter1 + 120) >> 1) & 1;
      v35 = v29;
      v30 = 0LL;
      v38 = 0;
      KiPrcbArrayForIsolationWidth((__int64)&v35, v21, &v30, &v38);
      if ( v38 )
      {
        v22 = v30;
        v23 = v38;
        do
        {
          v24 = *v22;
          (*v22)->PriorityState[64].AllFields ^= (*(_BYTE *)(BugCheckParameter1 + 516) ^ (*v22)->PriorityState[64].AllFields) & 7;
          KiUpdateThreadQosGroupingSummaries(v24);
          ++v22;
          --v23;
        }
        while ( v23 );
      }
    }
    KiReleaseThreadStateLock(v20, v19, &v33, v32, (volatile signed __int64 **)&v37);
  }
  if ( (*(_DWORD *)(BugCheckParameter1 + 120) & 0x400000) != 0 )
  {
    _InterlockedAnd(*(volatile signed __int32 **)(BugCheckParameter1 + 968), 0xFFEFFFFF);
  }
  if ( v13 != v15 && (BYTE4(xmmword_140FC7B10) & 0x20) != 0 )
  {
    EtwTraceXSchedulerPriorityUpdate(BugCheckParameter1, v13, v9, v15, (char *)&v34);
  }
}
