/*
 * XREFs of USBHwGetClockRatio
 * Callers:
 *     USBCaptureBytePosition
 *     USBType1RenderBytePosition
 * Callees:
 *     _guard_dispatch_icall
 *     UsbHwFrameCountTimestamp
 *     WPP_RECORDER_AND_TRACE_SF_did
 */

__int64 __fastcall USBHwGetClockRatio(LARGE_INTEGER a1, _OWORD *a2, _QWORD *a3)
{
  __int64 v3; // r13
  KSPIN_LOCK *v4; // r14
  int v5; // esi
  __int64 QuadPart; // rbx
  unsigned __int64 v7; // r12
  int v8; // r15d
  KIRQL v9; // al
  KIRQL v10; // di
  LARGE_INTEGER v11; // rax
  unsigned __int64 v12; // rbx
  char v13; // r13
  LARGE_INTEGER v14; // rax
  __int64 v15; // rbx
  KIRQL v16; // al
  __int64 v17; // rcx
  KIRQL v18; // si
  __int64 v19; // rcx
  int v20; // edi
  LARGE_INTEGER v21; // rax
  unsigned __int64 v22; // r12
  __int64 v23; // rcx
  LARGE_INTEGER v24; // rax
  unsigned __int64 v25; // rbx
  char v26; // dl
  char v27; // r8
  __int64 v28; // rax
  __int128 v30; // xmm0
  LARGE_INTEGER v31; // rax
  __int128 v32; // xmm0
  unsigned __int64 v33; // rax
  __int64 v34; // rcx
  char v35; // dl
  char v36; // r8
  ULONG v37; // ebx
  LARGE_INTEGER v38; // rsi
  __int64 v39; // [rsp+20h] [rbp-79h]
  __int64 v40; // [rsp+28h] [rbp-71h]
  __int64 v41; // [rsp+38h] [rbp-61h]
  ULONG v42; // [rsp+60h] [rbp-39h] BYREF
  LARGE_INTEGER PerformanceFrequency; // [rsp+68h] [rbp-31h] BYREF
  int v44; // [rsp+70h] [rbp-29h] BYREF
  int v45; // [rsp+74h] [rbp-25h]
  unsigned __int64 v46; // [rsp+78h] [rbp-21h]
  LARGE_INTEGER v47; // [rsp+80h] [rbp-19h] BYREF
  LARGE_INTEGER v48; // [rsp+88h] [rbp-11h] BYREF
  LARGE_INTEGER v49; // [rsp+90h] [rbp-9h] BYREF
  unsigned __int64 v50; // [rsp+98h] [rbp-1h]
  __int64 v51; // [rsp+A0h] [rbp+7h]
  __int64 v52; // [rsp+A8h] [rbp+Fh]
  LARGE_INTEGER v53; // [rsp+100h] [rbp+67h] BYREF
  _OWORD *v54; // [rsp+108h] [rbp+6Fh]
  _QWORD *v55; // [rsp+110h] [rbp+77h]
  int v56; // [rsp+118h] [rbp+7Fh]

  v55 = a3;
  v54 = a2;
  v53 = a1;
  v4 = (KSPIN_LOCK *)(a1.QuadPart + 112);
  v5 = 0;
  v52 = *(_QWORD *)(a1.QuadPart + 152);
  v3 = v52;
  QuadPart = a1.QuadPart;
  v56 = 0;
  v7 = 0LL;
  v42 = 0;
  v46 = 0LL;
  PerformanceFrequency.QuadPart = 0LL;
  v8 = 0;
  *a3 = 0LL;
  *a2 = 0LL;
  v9 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1.QuadPart + 112));
  v10 = v9;
  *(_BYTE *)(v3 + 12) = 1;
  if ( !*(_DWORD *)(v3 + 24) )
  {
    KeReleaseSpinLock(v4, v9);
    v8 = UsbHwFrameCountTimestamp(QuadPart, &v42, (unsigned __int64 *)&PerformanceFrequency.QuadPart);
    v35 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
       && (WPP_GLOBAL_Control->Flags[0] & 4) != 0
       && WPP_GLOBAL_Control->Level >= 5u;
    v36 = *(ULONG **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED && WPP_GLOBAL_Control->AutoLogVerboseEnabled;
    v37 = v42;
    v38 = PerformanceFrequency;
    if ( v35 || v36 )
    {
      WPP_RECORDER_AND_TRACE_SF_did(
        WPP_GLOBAL_Control->Logger,
        v35,
        v36,
        WPP_GLOBAL_Control->AutoLogContext,
        v39,
        v40,
        0x2Fu,
        v41);
    }
    v10 = KeAcquireSpinLockRaiseToDpc(v4);
    if ( v8 >= 0 )
    {
      *(_DWORD *)(v3 + 24) = v37;
      *(LARGE_INTEGER *)(v3 + 32) = v38;
    }
    goto LABEL_24;
  }
  if ( *(_DWORD *)(v3 + 40) )
  {
    goto LABEL_25;
  }
  PerformanceFrequency.QuadPart = 0LL;
  v11 = KeQueryPerformanceCounter(&PerformanceFrequency);
  v8 = -1073741275;
  v12 = ((10000000 * HIDWORD(v11.QuadPart) / (unsigned __int64)PerformanceFrequency.QuadPart) << 32)
      + (10000000LL * v11.LowPart
       + ((10000000 * HIDWORD(v11.QuadPart) % (unsigned __int64)PerformanceFrequency.QuadPart) << 32))
      / PerformanceFrequency.QuadPart
      - *(_QWORD *)(v3 + 32);
  KeReleaseSpinLock(v4, v10);
  if ( v12 > 0x7A120 )
  {
    v45 = 0;
    v13 = 0;
    v47.QuadPart = 0LL;
    v14 = KeQueryPerformanceCounter(&v47);
    v51 = *(_QWORD *)(v53.QuadPart + 16);
    v15 = v51;
    v50 = ((10000000 * HIDWORD(v14.QuadPart) / (unsigned __int64)v47.QuadPart) << 32)
        + (10000000LL * v14.LowPart + ((10000000 * HIDWORD(v14.QuadPart) % (unsigned __int64)v47.QuadPart) << 32))
        / v47.QuadPart;
    v16 = KeAcquireSpinLockRaiseToDpc(v4);
    v17 = *(_QWORD *)(v15 + 16);
    v18 = v16;
    v42 = 0;
    v19 = *(_QWORD *)(*(_QWORD *)(v17 + 72) + 56LL);
    if ( v19 )
    {
      v20 = (*(__int64 (__fastcall **)(_QWORD, ULONG *))(v19 + 40))(*(_QWORD *)(v19 + 8), &v42);
      if ( v20 >= 0 )
      {
        PerformanceFrequency.LowPart = v42;
        while ( !v13 )
        {
          v48.QuadPart = 0LL;
          v21 = KeQueryPerformanceCounter(&v48);
          v44 = 0;
          v22 = ((10000000 * HIDWORD(v21.QuadPart) / (unsigned __int64)v48.QuadPart) << 32)
              + (10000000LL * v21.LowPart + ((10000000 * HIDWORD(v21.QuadPart) % (unsigned __int64)v48.QuadPart) << 32))
              / v48.QuadPart;
          v23 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v15 + 16) + 72LL) + 56LL);
          if ( v23 )
          {
            v20 = (*(__int64 (__fastcall **)(_QWORD, int *))(v23 + 40))(*(_QWORD *)(v23 + 8), &v44);
            if ( v20 >= 0 )
            {
              v45 = v44;
            }
          }
          else
          {
            v20 = -1073741637;
          }
          v49.QuadPart = 0LL;
          v24 = KeQueryPerformanceCounter(&v49);
          v25 = ((10000000 * HIDWORD(v24.QuadPart) / (unsigned __int64)v49.QuadPart) << 32)
              + (10000000LL * v24.LowPart + ((10000000 * HIDWORD(v24.QuadPart) % (unsigned __int64)v49.QuadPart) << 32))
              / v49.QuadPart;
          KeReleaseSpinLock(v4, v18);
          if ( v45 == PerformanceFrequency.LowPart )
          {
            if ( v25 - v50 > 0x5208 )
            {
              v20 = -1073741275;
              v18 = KeAcquireSpinLockRaiseToDpc(v4);
              break;
            }
          }
          else
          {
            v20 = -1073741275;
            if ( v45 == PerformanceFrequency.LowPart + 1 && v25 - v50 < 0x2904 && v25 - v22 < 0x7D0 )
            {
              v20 = 0;
              v56 = v45;
              v13 = 1;
              v46 = (v25 + v22) >> 1;
            }
          }
          v18 = KeAcquireSpinLockRaiseToDpc(v4);
          if ( v20 < 0 )
          {
            break;
          }
          v15 = v51;
        }
        v7 = v46;
      }
    }
    else
    {
      v20 = -1073741637;
    }
    KeReleaseSpinLock(v4, v18);
    v8 = v20;
    v26 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
       && (WPP_GLOBAL_Control->Flags[0] & 4) != 0
       && WPP_GLOBAL_Control->Level >= 5u;
    v27 = *(ULONG **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED && WPP_GLOBAL_Control->AutoLogVerboseEnabled;
    if ( v26 || v27 )
    {
      v5 = v56;
      WPP_RECORDER_AND_TRACE_SF_did(
        WPP_GLOBAL_Control->Logger,
        v26,
        v27,
        WPP_GLOBAL_Control->AutoLogContext,
        v39,
        v40,
        0x30u,
        v41);
    }
    else
    {
      v5 = v56;
    }
    v3 = v52;
  }
  v10 = KeAcquireSpinLockRaiseToDpc(v4);
  if ( v8 < 0
    || v5 == *(_DWORD *)(v3 + 24)
    || (v33 = (v7 - *(_QWORD *)(v3 + 32)) / (unsigned int)(v5 - *(_DWORD *)(v3 + 24)), v33 - 9500 > 0x3E8) )
  {
LABEL_24:
    QuadPart = v53.QuadPart;
    goto LABEL_25;
  }
  v34 = *(_QWORD *)(v3 + 16);
  QuadPart = v53.QuadPart;
  *(_DWORD *)(v3 + 40) = v5;
  *(_QWORD *)(v3 + 48) = v7;
  if ( v34 )
  {
    v33 = (v34 + v33) >> 1;
  }
  *(_QWORD *)(v3 + 16) = v33;
LABEL_25:
  v28 = *(_QWORD *)(v3 + 16);
  if ( v28 )
  {
    if ( *(_DWORD *)(v3 + 24) )
    {
      v30 = *(_OWORD *)(v3 + 24);
      *v55 = v28;
      *v54 = v30;
      if ( *(_QWORD *)(v3 + 48) )
      {
        v53.QuadPart = 0LL;
        v31 = KeQueryPerformanceCounter(&v53);
        if ( ((10000000 * HIDWORD(v31.QuadPart) / (unsigned __int64)v53.QuadPart) << 32)
           + (10000000LL * v31.LowPart + ((10000000 * HIDWORD(v31.QuadPart) % (unsigned __int64)v53.QuadPart) << 32))
           / v53.QuadPart
           - *(_QWORD *)(v3 + 48) > 0xF4240 )
        {
          v32 = *(_OWORD *)(v3 + 40);
          *(_DWORD *)(v3 + 40) = 0;
          *(_QWORD *)(v3 + 48) = 0LL;
          *(_OWORD *)(v3 + 24) = v32;
        }
      }
    }
  }
  *(_BYTE *)(v3 + 12) = 0;
  KeReleaseSpinLock((PKSPIN_LOCK)(QuadPart + 112), v10);
  return (unsigned int)v8;
}
