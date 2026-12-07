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

__int64 __fastcall USBHwGetClockRatio(_QWORD *a1, _OWORD *a2, _QWORD *a3)
{
  __int64 v3; // r14
  KSPIN_LOCK *v4; // r15
  unsigned __int64 v6; // rsi
  _QWORD *QuadPart; // rbx
  KIRQL v8; // al
  KIRQL v9; // di
  int v10; // r12d
  LARGE_INTEGER v11; // rax
  unsigned __int64 v12; // rbx
  LARGE_INTEGER v13; // rax
  __int64 v14; // r13
  LARGE_INTEGER v15; // rbx
  KIRQL v16; // al
  __int64 v17; // rcx
  KIRQL v18; // r14
  __int64 v19; // rax
  int v20; // edi
  LARGE_INTEGER v21; // rbx
  __int64 v22; // rax
  LARGE_INTEGER v23; // rax
  unsigned __int64 v24; // r13
  unsigned __int64 v25; // rsi
  char v26; // dl
  char v27; // r8
  ULONG v28; // ebx
  __int64 v29; // rax
  unsigned __int64 v31; // r8
  unsigned __int64 v32; // r9
  __int128 v33; // xmm0
  LARGE_INTEGER v34; // rax
  __int128 v35; // xmm0
  unsigned __int64 v36; // rax
  __int64 v37; // rcx
  char v38; // dl
  char v39; // r8
  ULONG LowPart; // ebx
  LARGE_INTEGER v41; // rsi
  __int64 v42; // [rsp+20h] [rbp-79h]
  __int64 v43; // [rsp+28h] [rbp-71h]
  __int64 v44; // [rsp+38h] [rbp-61h]
  int v45; // [rsp+60h] [rbp-39h] BYREF
  LARGE_INTEGER v46; // [rsp+68h] [rbp-31h] BYREF
  LARGE_INTEGER v47; // [rsp+70h] [rbp-29h] BYREF
  ULONG v48; // [rsp+78h] [rbp-21h]
  unsigned __int64 v49; // [rsp+80h] [rbp-19h]
  LARGE_INTEGER v50; // [rsp+88h] [rbp-11h] BYREF
  unsigned __int64 v51; // [rsp+90h] [rbp-9h]
  __int64 v52; // [rsp+98h] [rbp-1h]
  __int64 v53; // [rsp+A0h] [rbp+7h]
  LARGE_INTEGER PerformanceFrequency; // [rsp+100h] [rbp+67h] BYREF
  _OWORD *v55; // [rsp+108h] [rbp+6Fh]
  LARGE_INTEGER v56; // [rsp+110h] [rbp+77h] BYREF
  ULONG v57; // [rsp+118h] [rbp+7Fh]

  v56.QuadPart = (LONGLONG)a3;
  v55 = a2;
  v4 = a1 + 14;
  v53 = a1[19];
  v3 = v53;
  v57 = 0;
  v6 = 0LL;
  PerformanceFrequency.LowPart = 0;
  v49 = 0LL;
  v47.QuadPart = 0LL;
  QuadPart = a3;
  *a3 = 0LL;
  *a2 = 0LL;
  v8 = KeAcquireSpinLockRaiseToDpc(a1 + 14);
  v9 = v8;
  *(_BYTE *)(v3 + 12) = 1;
  if ( !*(_DWORD *)(v3 + 24) )
  {
    KeReleaseSpinLock(v4, v8);
    v10 = UsbHwFrameCountTimestamp((__int64)a1, (ULONG *)&PerformanceFrequency, (unsigned __int64 *)&v47.QuadPart);
    v38 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
       && (WPP_GLOBAL_Control->Flags[0] & 4) != 0
       && WPP_GLOBAL_Control->Level >= 5u;
    v39 = *(ULONG **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED && WPP_GLOBAL_Control->AutoLogVerboseEnabled;
    LowPart = PerformanceFrequency.LowPart;
    v41 = v47;
    if ( v38 || v39 )
    {
      WPP_RECORDER_AND_TRACE_SF_did(
        WPP_GLOBAL_Control->Logger,
        v38,
        v39,
        WPP_GLOBAL_Control->AutoLogContext,
        v42,
        v43,
        0x2Fu,
        v44);
    }
    v9 = KeAcquireSpinLockRaiseToDpc(v4);
    if ( v10 >= 0 )
    {
      *(_DWORD *)(v3 + 24) = LowPart;
      *(LARGE_INTEGER *)(v3 + 32) = v41;
    }
    goto LABEL_24;
  }
  v10 = 0;
  if ( *(_DWORD *)(v3 + 40) )
  {
    goto LABEL_25;
  }
  PerformanceFrequency.QuadPart = 0LL;
  v11 = KeQueryPerformanceCounter(&PerformanceFrequency);
  v10 = -1073741275;
  v12 = (10000000LL * v11.LowPart
       + ((10000000 * HIDWORD(v11.QuadPart) % (unsigned __int64)PerformanceFrequency.QuadPart) << 32))
      / PerformanceFrequency.QuadPart
      + ((10000000 * HIDWORD(v11.QuadPart) / (unsigned __int64)PerformanceFrequency.QuadPart) << 32)
      - *(_QWORD *)(v3 + 32);
  KeReleaseSpinLock(v4, v9);
  if ( v12 <= 0x7A120 )
  {
    v28 = v57;
  }
  else
  {
    v47.QuadPart = 0LL;
    v13 = KeQueryPerformanceCounter(&v47);
    v14 = a1[2];
    v15 = v13;
    v52 = v14;
    v16 = KeAcquireSpinLockRaiseToDpc(v4);
    v17 = *(_QWORD *)(v14 + 16);
    v18 = v16;
    v45 = 0;
    v19 = *(_QWORD *)(*(_QWORD *)(v17 + 72) + 56LL);
    if ( !v19 )
    {
      v20 = -1073741637;
      goto LABEL_15;
    }
    v20 = (*(__int64 (__fastcall **)(_QWORD, int *))(v19 + 40))(*(_QWORD *)(v19 + 8), &v45);
    if ( v20 >= 0 )
    {
      LOBYTE(PerformanceFrequency.LowPart) = 0;
      v48 = 0;
      v51 = ((10000000 * HIDWORD(v15.QuadPart) / (unsigned __int64)v47.QuadPart) << 32)
          + (10000000LL * v15.LowPart + ((10000000 * HIDWORD(v15.QuadPart) % (unsigned __int64)v47.QuadPart) << 32))
          / v47.QuadPart;
      v47.LowPart = v45 + 1;
      while ( 1 )
      {
        if ( (_BYTE)v6 )
        {
LABEL_14:
          v6 = v49;
          goto LABEL_15;
        }
        v50.QuadPart = 0LL;
        v21 = KeQueryPerformanceCounter(&v50);
        v46.LowPart = 0;
        v22 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v14 + 16) + 72LL) + 56LL);
        if ( v22 )
        {
          v20 = (*(__int64 (__fastcall **)(_QWORD, LARGE_INTEGER *))(v22 + 40))(*(_QWORD *)(v22 + 8), &v46);
          if ( v20 >= 0 )
          {
            v48 = v46.LowPart;
          }
        }
        else
        {
          v20 = -1073741637;
        }
        v46.QuadPart = 0LL;
        v23 = KeQueryPerformanceCounter(&v46);
        v24 = (10000000LL * v23.LowPart + ((10000000 * HIDWORD(v23.QuadPart) % (unsigned __int64)v46.QuadPart) << 32))
            / v46.QuadPart;
        v46.QuadPart = 10000000 * HIDWORD(v23.QuadPart) / (unsigned __int64)v46.QuadPart;
        v25 = v24 + (v46.QuadPart << 32);
        KeReleaseSpinLock(v4, v18);
        if ( v48 == v45 )
        {
          break;
        }
        v20 = -1073741275;
        if ( v48 != v47.LowPart )
        {
          goto LABEL_28;
        }
        if ( v25 - v51 >= 0x2904 )
        {
          goto LABEL_28;
        }
        v31 = (10000000LL * v21.LowPart + ((10000000 * HIDWORD(v21.QuadPart) % (unsigned __int64)v50.QuadPart) << 32))
            / v50.QuadPart;
        v32 = 10000000 * HIDWORD(v21.QuadPart) / (unsigned __int64)v50.QuadPart;
        if ( v25 - (v31 + (v32 << 32)) >= 0x7D0 )
        {
          goto LABEL_28;
        }
        v20 = 0;
        v57 = v48;
        LOBYTE(v6) = 1;
        LOBYTE(PerformanceFrequency.LowPart) = 1;
        v49 = (v24 + v31 + ((v32 + v46.QuadPart) << 32)) >> 1;
LABEL_29:
        v18 = KeAcquireSpinLockRaiseToDpc(v4);
        if ( v20 < 0 )
        {
          goto LABEL_14;
        }
        v14 = v52;
      }
      if ( v25 - v51 > 0x5208 )
      {
        v20 = -1073741275;
        v18 = KeAcquireSpinLockRaiseToDpc(v4);
        goto LABEL_14;
      }
LABEL_28:
      LOBYTE(v6) = PerformanceFrequency.LowPart;
      goto LABEL_29;
    }
LABEL_15:
    KeReleaseSpinLock(v4, v18);
    v10 = v20;
    v26 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
       && (WPP_GLOBAL_Control->Flags[0] & 4) != 0
       && WPP_GLOBAL_Control->Level >= 5u;
    v27 = *(ULONG **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED && WPP_GLOBAL_Control->AutoLogVerboseEnabled;
    if ( v26 || v27 )
    {
      v28 = v57;
      WPP_RECORDER_AND_TRACE_SF_did(
        WPP_GLOBAL_Control->Logger,
        v26,
        v27,
        WPP_GLOBAL_Control->AutoLogContext,
        v42,
        v43,
        0x30u,
        v44);
    }
    else
    {
      v28 = v57;
    }
    v3 = v53;
  }
  v9 = KeAcquireSpinLockRaiseToDpc(v4);
  if ( v10 < 0
    || v28 == *(_DWORD *)(v3 + 24)
    || (v36 = (v6 - *(_QWORD *)(v3 + 32)) / (v28 - *(_DWORD *)(v3 + 24)), v36 - 9500 > 0x3E8) )
  {
LABEL_24:
    QuadPart = (_QWORD *)v56.QuadPart;
    goto LABEL_25;
  }
  v37 = *(_QWORD *)(v3 + 16);
  *(_DWORD *)(v3 + 40) = v28;
  QuadPart = (_QWORD *)v56.QuadPart;
  *(_QWORD *)(v3 + 48) = v6;
  if ( v37 )
  {
    v36 = (v37 + v36) >> 1;
  }
  *(_QWORD *)(v3 + 16) = v36;
LABEL_25:
  v29 = *(_QWORD *)(v3 + 16);
  if ( v29 )
  {
    if ( *(_DWORD *)(v3 + 24) )
    {
      v33 = *(_OWORD *)(v3 + 24);
      *QuadPart = v29;
      *v55 = v33;
      if ( *(_QWORD *)(v3 + 48) )
      {
        v56.QuadPart = 0LL;
        v34 = KeQueryPerformanceCounter(&v56);
        if ( ((10000000 * HIDWORD(v34.QuadPart) / (unsigned __int64)v56.QuadPart) << 32)
           + (10000000LL * v34.LowPart + ((10000000 * HIDWORD(v34.QuadPart) % (unsigned __int64)v56.QuadPart) << 32))
           / v56.QuadPart
           - *(_QWORD *)(v3 + 48) > 0xF4240 )
        {
          v35 = *(_OWORD *)(v3 + 40);
          *(_DWORD *)(v3 + 40) = 0;
          *(_QWORD *)(v3 + 48) = 0LL;
          *(_OWORD *)(v3 + 24) = v35;
        }
      }
    }
  }
  *(_BYTE *)(v3 + 12) = 0;
  KeReleaseSpinLock(v4, v9);
  return (unsigned int)v10;
}
