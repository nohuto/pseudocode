/*
 * XREFs of USBType1RenderBytePosition
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall
 *     USBHwGetClockRatio
 *     WPP_RECORDER_AND_TRACE_SF_di
 *     WPP_RECORDER_AND_TRACE_SF_id
 *     WPP_RECORDER_AND_TRACE_SF_ii
 */

__int64 __fastcall USBType1RenderBytePosition(__int64 a1, LARGE_INTEGER *a2)
{
  char v2; // r13
  LARGE_INTEGER v4; // r12
  __int64 v5; // rsi
  __int64 v6; // rbp
  __int64 v7; // rdi
  KIRQL v8; // al
  KIRQL v9; // r15
  KIRQL v10; // al
  __int64 v11; // rax
  __int64 v12; // rax
  int v13; // ebp
  char v14; // r8
  __int64 *i; // rcx
  __int64 v16; // r8
  int v17; // r9d
  unsigned __int64 v18; // rdi
  __int64 v19; // rdi
  LARGE_INTEGER v20; // rax
  unsigned int v21; // r13d
  unsigned __int64 v22; // r9
  unsigned __int64 v23; // rax
  char v24; // dl
  char v25; // r8
  char v26; // dl
  char v27; // r8
  LARGE_INTEGER v28; // rcx
  LARGE_INTEGER v29; // rax
  ULONG LowPart; // r13d
  __int64 v32; // rax
  __int64 v33; // rdx
  __int64 v34; // [rsp+20h] [rbp-78h]
  __int64 v35; // [rsp+28h] [rbp-70h]
  __int64 v36; // [rsp+30h] [rbp-68h]
  __int64 v37; // [rsp+38h] [rbp-60h]
  __int128 v38; // [rsp+50h] [rbp-48h] BYREF
  LARGE_INTEGER v39; // [rsp+A0h] [rbp+8h] BYREF
  LARGE_INTEGER PerformanceFrequency; // [rsp+B0h] [rbp+18h] BYREF

  v2 = 0;
  v39.QuadPart = 0LL;
  v4.QuadPart = 0LL;
  v38 = 0LL;
  if ( !a1 || !a2 )
  {
    return 3221225485LL;
  }
  v5 = *(_QWORD *)(a1 + 16);
  if ( !v5 )
  {
    return 3221225860LL;
  }
  v6 = *(_QWORD *)(v5 + 16);
  if ( !v6 )
  {
    return 3221225860LL;
  }
  v7 = *(_QWORD *)(v5 + 152);
  if ( !v7 )
  {
    return 3221225860LL;
  }
  a2[2].QuadPart = 0LL;
  v8 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v5 + 112));
  v9 = v8;
  if ( !*(_BYTE *)(v7 + 12) )
  {
    KeReleaseSpinLock((PKSPIN_LOCK)(v5 + 112), v8);
    USBHwGetClockRatio((_QWORD *)v5, &v38, &v39);
    v10 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v5 + 112));
    v4 = v39;
    v9 = v10;
  }
  a2[1] = KeQueryPerformanceCounter(a2);
  if ( *(_BYTE *)(v5 + 45) )
  {
    v11 = *(_QWORD *)(v6 + 16);
    v39.LowPart = 0;
    v12 = *(_QWORD *)(*(_QWORD *)(v11 + 72) + 56LL);
    if ( v12 )
    {
      v13 = (*(__int64 (__fastcall **)(_QWORD, LARGE_INTEGER *))(v12 + 40))(*(_QWORD *)(v12 + 8), &v39);
      if ( v13 >= 0 )
      {
        PerformanceFrequency.QuadPart = 0LL;
        KeQueryPerformanceCounter(&PerformanceFrequency);
        if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          && (WPP_GLOBAL_Control->Flags[0] & 4) != 0
          && WPP_GLOBAL_Control->Level >= 5u )
        {
          v2 = 1;
        }
        v14 = *(ULONG **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED
           && WPP_GLOBAL_Control->AutoLogVerboseEnabled;
        if ( v2 || v14 )
        {
          WPP_RECORDER_AND_TRACE_SF_di(
            WPP_GLOBAL_Control->Logger,
            v2,
            v14,
            WPP_GLOBAL_Control->AutoLogContext,
            v34,
            v35,
            v36,
            v37);
        }
        for ( i = *(__int64 **)(v5 + 64); i != (__int64 *)(v5 + 64); i = (__int64 *)*i )
        {
          v16 = i[3];
          v17 = *(_DWORD *)(v16 + 128);
          if ( v17 )
          {
            LowPart = v39.LowPart;
            v32 = v39.LowPart - v17;
            if ( (unsigned int)v32 < *(_DWORD *)(v16 + 132) )
            {
              v18 = 0LL;
              a2[2].QuadPart += *(unsigned int *)(v16 + 12 * v32 + 140);
              if ( v4.QuadPart )
              {
                v19 = *(_QWORD *)(v5 + 152);
                v39.QuadPart = 0LL;
                v20 = KeQueryPerformanceCounter(&v39);
                v21 = LowPart - v38;
                v22 = (10000000LL * v20.LowPart
                     + ((10000000 * HIDWORD(v20.QuadPart) % (unsigned __int64)v39.QuadPart) << 32))
                    / v39.QuadPart
                    + ((10000000 * HIDWORD(v20.QuadPart) / (unsigned __int64)v39.QuadPart) << 32);
                v23 = v22;
                if ( v22 >= *((_QWORD *)&v38 + 1) + v4.QuadPart * (unsigned __int64)v21 )
                {
                  v23 = *((_QWORD *)&v38 + 1) + v4.QuadPart * v21;
                }
                v18 = (v22 - v23) * (unsigned int)(*(_DWORD *)(v5 + 104) * *(_DWORD *)(v19 + 8)) / (1000 * v4.QuadPart);
                v24 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
                   && (WPP_GLOBAL_Control->Flags[0] & 4) != 0
                   && WPP_GLOBAL_Control->Level >= 5u;
                v25 = *(ULONG **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED
                   && WPP_GLOBAL_Control->AutoLogVerboseEnabled;
                if ( v24 || v25 )
                {
                  WPP_RECORDER_AND_TRACE_SF_ii(
                    WPP_GLOBAL_Control->Logger,
                    v24,
                    v25,
                    WPP_GLOBAL_Control->AutoLogContext,
                    v34,
                    v35,
                    0xAu,
                    (GUID *)&WPP_d50b514fff9f3ec30a4931eddddb714b_Traceguids);
                }
              }
              a2[2].QuadPart += v18;
              v26 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
                 && (WPP_GLOBAL_Control->Flags[0] & 4) != 0
                 && WPP_GLOBAL_Control->Level >= 5u;
              v27 = *(ULONG **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED
                 && WPP_GLOBAL_Control->AutoLogVerboseEnabled;
              if ( v26 || v27 )
              {
                WPP_RECORDER_AND_TRACE_SF_id(
                  WPP_GLOBAL_Control->Logger,
                  v26,
                  v27,
                  WPP_GLOBAL_Control->AutoLogContext,
                  v34,
                  v35,
                  v36,
                  v37);
              }
              break;
            }
            if ( (unsigned int)v32 < 0x7FFFFFFF )
            {
              a2[2].QuadPart += *((unsigned int *)i + 9);
            }
          }
        }
        a2[2].QuadPart += *(_QWORD *)(v5 + 88);
        v28 = a2[2];
        v29 = *(LARGE_INTEGER *)(v5 + 80);
        if ( v28.QuadPart > (unsigned __int64)v29.QuadPart
          || (v29 = *(LARGE_INTEGER *)(v5 + 96), v28.QuadPart < (unsigned __int64)v29.QuadPart) )
        {
          a2[2] = v29;
        }
      }
    }
    else
    {
      v13 = -1073741637;
    }
  }
  else
  {
    v33 = 88LL;
    v13 = 0;
    if ( *(_QWORD *)(v5 + 88) <= *(_QWORD *)(v5 + 96) )
    {
      v33 = 96LL;
    }
    a2[2] = *(LARGE_INTEGER *)(v33 + v5);
  }
  a2[4] = KeQueryPerformanceCounter(0LL);
  *(LARGE_INTEGER *)(v5 + 96) = a2[2];
  KeReleaseSpinLock((PKSPIN_LOCK)(v5 + 112), v9);
  return (unsigned int)v13;
}
