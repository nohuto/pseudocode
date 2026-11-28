/*
 * XREFs of HidpProcessInterruptReport @ 0x180011750
 * Callers:
 *     HidpDistributeInterruptReport @ 0x180011260 (HidpDistributeInterruptReport.c)
 * Callees:
 *     WPP_RECORDER_AND_TRACE_SF_qqd @ 0x18000ADC4 (WPP_RECORDER_AND_TRACE_SF_qqd.c)
 *     _tlgWriteTransfer_EtwWriteTransfer @ 0x18000AEE4 (_tlgWriteTransfer_EtwWriteTransfer.c)
 *     TraceLoggingGetCollectionDescFailed @ 0x18001E794 (TraceLoggingGetCollectionDescFailed.c)
 *     MicrosoftTelemetryAssertTriggeredArgsMsgKM @ 0x18001E884 (MicrosoftTelemetryAssertTriggeredArgsMsgKM.c)
 *     WPP_RECORDER_AND_TRACE_SF_qdLd @ 0x1800219E4 (WPP_RECORDER_AND_TRACE_SF_qdLd.c)
 *     TraceLoggingGetClassCollectionFailed @ 0x180023364 (TraceLoggingGetClassCollectionFailed.c)
 *     __security_check_cookie @ 0x180028000 (__security_check_cookie.c)
 *     memmove @ 0x180028140 (memmove.c)
 */

__int64 __fastcall HidpProcessInterruptReport(__int64 a1, __int64 a2, void *a3, unsigned int a4, _QWORD *a5)
{
  size_t v7; // r14
  KIRQL v9; // al
  _QWORD *v10; // r13
  _QWORD **v11; // rdx
  _QWORD *v12; // rdi
  _QWORD *v13; // rbp
  _QWORD *v14; // rcx
  _QWORD *v15; // rax
  __int64 Pool2; // rax
  int v17; // edx
  int v18; // r8d
  _QWORD *v19; // rsi
  _QWORD *v20; // rax
  __int64 v21; // rcx
  _QWORD *v22; // rcx
  int v23; // r15d
  __int64 v25; // rcx
  __int64 v26; // rsi
  PVOID v27; // r13
  unsigned int v28; // r12d
  __int64 v29; // r14
  int v30; // r10d
  __int64 v31; // r9
  __int64 v32; // rbx
  unsigned int i; // ecx
  unsigned __int8 *v34; // rdx
  __int64 v35; // r9
  __int64 v36; // rsi
  unsigned int j; // edx
  char *v38; // r8
  int v39; // r10d
  char *v40; // rbx
  unsigned int k; // edx
  char *v42; // rax
  unsigned int v43; // ebx
  PDEVICE_OBJECT v44; // rcx
  char v45; // dl
  char v46; // r8
  _QWORD *v47; // rbx
  __int64 v48; // rcx
  signed __int64 v49; // rax
  __int16 v51; // ax
  PDEVICE_OBJECT v52; // rcx
  char v53; // dl
  KIRQL v54; // [rsp+60h] [rbp-E8h]
  _WORD v55[2]; // [rsp+64h] [rbp-E4h] BYREF
  __int16 v56; // [rsp+68h] [rbp-E0h] BYREF
  int v57; // [rsp+6Ch] [rbp-DCh] BYREF
  _QWORD *v58; // [rsp+70h] [rbp-D8h]
  void *Src; // [rsp+78h] [rbp-D0h]
  __int64 v60; // [rsp+80h] [rbp-C8h]
  PKSPIN_LOCK SpinLock; // [rsp+88h] [rbp-C0h]
  _QWORD *v62; // [rsp+90h] [rbp-B8h]
  _EVENT_DATA_DESCRIPTOR v63; // [rsp+A0h] [rbp-A8h] BYREF
  _WORD *v64; // [rsp+C0h] [rbp-88h]
  __int64 v65; // [rsp+C8h] [rbp-80h]
  __int16 *v66; // [rsp+D0h] [rbp-78h]
  __int64 v67; // [rsp+D8h] [rbp-70h]
  int *v68; // [rsp+E0h] [rbp-68h]
  __int64 v69; // [rsp+E8h] [rbp-60h]

  v62 = a5;
  v60 = a1;
  v7 = a4;
  Src = a3;
  SpinLock = (PKSPIN_LOCK)(a2 + 72);
  v9 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a2 + 72));
  v10 = *(_QWORD **)(a2 + 8);
  v11 = (_QWORD **)(a2 + 24);
  v54 = v9;
  v12 = 0LL;
  v58 = v10;
LABEL_2:
  v13 = 0LL;
  do
  {
    v14 = *v11;
    if ( *v11 == v11 )
      break;
    if ( (_QWORD **)v14[1] != v11 )
      goto LABEL_79;
    v15 = (_QWORD *)*v14;
    if ( *(_QWORD **)(*v14 + 8LL) != v14 )
      goto LABEL_79;
    *v11 = v15;
    v13 = v14 - 21;
    v15[1] = v11;
    if ( !_InterlockedExchange64(v14 - 8, 0LL) )
    {
      v14[1] = v14;
      *v14 = v14;
      goto LABEL_2;
    }
    _InterlockedDecrement((volatile signed __int32 *)(a1 + 16));
  }
  while ( v14 == (_QWORD *)168 );
  if ( v13 )
  {
    v25 = v13[1];
    v26 = v13[23];
    if ( v25 )
    {
      if ( (*(_BYTE *)(v25 + 10) & 5) != 0 )
        v27 = *(PVOID *)(v25 + 24);
      else
        v27 = MmMapLockedPagesSpecifyCache((PMDL)v25, 0, MmCached, 0LL, 0, 0x40000010u);
      if ( v27 )
      {
        v23 = -1073741668;
        v28 = *(_DWORD *)(v26 + 8);
        v29 = *(_QWORD *)(a2 + 8);
        v30 = *(unsigned __int8 *)Src;
        _InterlockedIncrement((volatile signed __int32 *)(a2 + 164));
        v31 = *(_QWORD *)(v29 + 176);
        v32 = 0LL;
        if ( v31 )
        {
          for ( i = 0; i < *(_DWORD *)(v29 + 184); ++i )
          {
            v34 = (unsigned __int8 *)(v31 + 8LL * i);
            if ( *v34 == v30 )
            {
              v32 = v31 + 8LL * i;
              if ( !v34 )
                break;
              goto LABEL_29;
            }
          }
        }
        v48 = MEMORY[0xFFFFF78000000014];
        v49 = _InterlockedCompareExchange64((volatile signed __int64 *)(v29 + 2048), 0LL, 0LL);
        if ( !v49 || v48 - v49 > 864000000000LL )
        {
          _InterlockedExchange64((volatile __int64 *)(v29 + 2048), v48);
          if ( (unsigned int)dword_1800310E8 > 5
            && (qword_1800310F8 & 0x400000000000LL) != 0
            && (qword_180031100 & 0x400000000000LL) == qword_180031100 )
          {
            v65 = 2LL;
            if ( v29 )
            {
              v55[0] = *(_WORD *)(v29 + 108);
              v64 = v55;
              v51 = *(_WORD *)(v29 + 110);
            }
            else
            {
              v55[0] = 0;
              v64 = v55;
              v51 = 0;
            }
            v56 = v51;
            v67 = 2LL;
            v66 = &v56;
            v57 = v30;
            v68 = &v57;
            v69 = 4LL;
            tlgWriteTransfer_EtwWriteTransfer((__int64)&dword_1800310E8, byte_18002CD97, 0LL, 0LL, 5u, &v63);
          }
        }
LABEL_29:
        if ( v32 )
        {
          v35 = *(_QWORD *)(v29 + 160);
          v36 = 0LL;
          if ( v35 )
          {
            for ( j = 0; j < *(_DWORD *)(v29 + 168); ++j )
            {
              if ( *(unsigned __int8 *)(v35 + 40LL * j + 4) == *(unsigned __int8 *)(v32 + 1) )
              {
                v36 = v35 + 40LL * j;
                if ( !v36 )
                  break;
                goto LABEL_35;
              }
            }
          }
          TraceLoggingGetCollectionDescFailed(v29, *(unsigned __int8 *)(v32 + 1));
LABEL_35:
          v38 = *(char **)(v29 + 152);
          v39 = *(unsigned __int8 *)(v32 + 1);
          v40 = 0LL;
          if ( v38 && v38 != MmBadPointer )
          {
            for ( k = 0; k < *(_DWORD *)(v29 + 168); ++k )
            {
              v42 = &v38[424 * k];
              if ( *(_DWORD *)v42 == v39 )
              {
                v40 = &v38[424 * k];
                if ( !v42 )
                  break;
                goto LABEL_41;
              }
            }
          }
          TraceLoggingGetClassCollectionFailed(v29);
LABEL_41:
          if ( v36 && v40 )
          {
            v43 = *(unsigned __int16 *)(v36 + 20);
            if ( v28 < v43 )
            {
              v23 = -1073741306;
            }
            else
            {
              memmove(v27, Src, *(unsigned __int16 *)(v36 + 20));
              v23 = 0;
            }
            v28 = v43;
          }
        }
        v13[7] = v28;
        *((_DWORD *)v13 + 12) = v23;
        v44 = WPP_GLOBAL_Control;
        v45 = WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
           && (HIDWORD(WPP_GLOBAL_Control->Timer) & 0x10) != 0
           && BYTE1(WPP_GLOBAL_Control->Timer) >= 5u;
        v46 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
           && LOWORD(WPP_GLOBAL_Control->DeviceType);
        if ( v45 || v46 )
        {
          v47 = v58;
          WPP_RECORDER_AND_TRACE_SF_qqd(
            (__int64)WPP_GLOBAL_Control->AttachedDevice,
            v45,
            v46,
            v58[86],
            5u,
            5u,
            0x13u,
            (__int64)&WPP_f72e70bcc4f5351e70de720bbf88be1c_Traceguids,
            *v58,
            v13,
            v23);
        }
        else
        {
          v47 = v58;
        }
        if ( *(_DWORD *)(v60 + 12) == 2 && v23 < 0 )
          MicrosoftTelemetryAssertTriggeredArgsMsgKM(
            v44,
            v28,
            *((unsigned __int16 *)v47 + 55) | (*((unsigned __int16 *)v47 + 54) << 16),
            "Keyboard report dropped due to failed buffer copy.");
        goto LABEL_18;
      }
      v10 = v58;
    }
    v23 = -1073741592;
    *((_DWORD *)v13 + 12) = -1073741592;
    v52 = WPP_GLOBAL_Control;
    v53 = WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
       && (HIDWORD(WPP_GLOBAL_Control->Timer) & 0x10) != 0
       && BYTE1(WPP_GLOBAL_Control->Timer) >= 2u;
    if ( v53 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      WPP_RECORDER_AND_TRACE_SF_qqd(
        (__int64)WPP_GLOBAL_Control->AttachedDevice,
        v53,
        WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
        v10[86],
        2u,
        5u,
        0x14u,
        (__int64)&WPP_f72e70bcc4f5351e70de720bbf88be1c_Traceguids,
        *v10,
        v13,
        -1073741592);
    if ( *(_DWORD *)(a1 + 12) == 2 )
      MicrosoftTelemetryAssertTriggeredArgsMsgKM(
        v52,
        (unsigned int)v7,
        *((unsigned __int16 *)v10 + 55) | (*((unsigned __int16 *)v10 + 54) << 16),
        "Keyboard report dropped due to invalid MdlAddress in read IRP.");
    goto LABEL_18;
  }
  Pool2 = ExAllocatePool2(64LL, (unsigned int)(v7 + 20), 1130654024LL);
  v19 = (_QWORD *)Pool2;
  if ( Pool2 )
  {
    *(_DWORD *)(Pool2 + 16) = v7;
    memmove((void *)(Pool2 + 20), a3, v7);
    if ( *(_DWORD *)(a2 + 88) >= *(_DWORD *)(a2 + 92) )
    {
      v12 = *(_QWORD **)(a2 + 40);
      v20 = (_QWORD *)(a2 + 40);
      if ( v12[1] != a2 + 40 )
        goto LABEL_79;
      v21 = *v12;
      if ( *(_QWORD **)(*v12 + 8LL) != v12 )
        goto LABEL_79;
      *v20 = v21;
      *(_QWORD *)(v21 + 8) = v20;
      --*(_DWORD *)(a2 + 88);
    }
    v22 = *(_QWORD **)(a2 + 48);
    if ( *v22 == a2 + 40 )
    {
      *v19 = a2 + 40;
      v19[1] = v22;
      *v22 = v19;
      *(_QWORD *)(a2 + 48) = v19;
      ++*(_DWORD *)(a2 + 88);
      if ( v12 )
        ExFreePoolWithTag(v12, 0);
      v23 = 259;
      goto LABEL_18;
    }
LABEL_79:
    __fastfail(3u);
  }
  v23 = -1073741670;
  LOBYTE(v17) = WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
             && (HIDWORD(WPP_GLOBAL_Control->Timer) & 0x10) != 0
             && BYTE1(WPP_GLOBAL_Control->Timer) >= 3u;
  if ( (_BYTE)v17 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LOBYTE(v18) = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    WPP_RECORDER_AND_TRACE_SF_qdLd(WPP_GLOBAL_Control->AttachedDevice, v17, v18, v10[86]);
  }
LABEL_18:
  KeReleaseSpinLock(SpinLock, v54);
  *v62 = v13;
  return (unsigned int)v23;
}
