/*
 * XREFs of HidpGetSetReport @ 0x180009CA0
 * Callers:
 *     HidpIrpMajorDeviceControl @ 0x180007A30 (HidpIrpMajorDeviceControl.c)
 * Callees:
 *     IsTraceLoggedRecently @ 0x18000A7B4 (IsTraceLoggedRecently.c)
 *     TraceLoggingGetSetReportFailed @ 0x18000AA74 (TraceLoggingGetSetReportFailed.c)
 *     _tlgWriteTransfer_EtwWriteTransfer @ 0x18000AEE4 (_tlgWriteTransfer_EtwWriteTransfer.c)
 *     WPP_RECORDER_AND_TRACE_SF_qdqLDq @ 0x180012790 (WPP_RECORDER_AND_TRACE_SF_qdqLDq.c)
 *     WPP_RECORDER_AND_TRACE_SF_qdqL @ 0x1800155D8 (WPP_RECORDER_AND_TRACE_SF_qdqL.c)
 *     WPP_RECORDER_AND_TRACE_SF_qdqLd @ 0x18001A8FC (WPP_RECORDER_AND_TRACE_SF_qdqLd.c)
 *     TraceLoggingGetCollectionDescFailed @ 0x18001E794 (TraceLoggingGetCollectionDescFailed.c)
 *     WPP_RECORDER_AND_TRACE_SF_qdqLDqd @ 0x1800241AC (WPP_RECORDER_AND_TRACE_SF_qdqLDqd.c)
 *     WPP_RECORDER_AND_TRACE_SF_qdqdLd @ 0x180024330 (WPP_RECORDER_AND_TRACE_SF_qdqdLd.c)
 *     __security_check_cookie @ 0x180028000 (__security_check_cookie.c)
 *     HidpCallDriverSynchronous @ 0x18003E3A0 (HidpCallDriverSynchronous.c)
 */

__int64 __fastcall HidpGetSetReport(__int64 a1, _QWORD *a2, unsigned int a3, _BYTE *a4)
{
  __int64 v5; // rdi
  int v8; // edx
  int v9; // r8d
  __int64 v10; // rsi
  __int64 v11; // rax
  unsigned int *v12; // r15
  __int64 v13; // r9
  _WORD *v14; // rbx
  unsigned int v15; // r11d
  __int64 i; // rdx
  __int64 v17; // r8
  __int16 v18; // bp
  volatile signed __int32 *v19; // rcx
  unsigned int v20; // esi
  unsigned __int8 *v21; // rbx
  unsigned __int8 *v22; // r8
  unsigned __int8 v23; // al
  unsigned __int8 *v24; // rdx
  unsigned __int8 v25; // cl
  unsigned __int8 *v26; // rbp
  int v27; // r14d
  __int64 j; // rax
  unsigned int v29; // ebx
  __int64 v31; // rcx
  unsigned int v32; // eax
  const char *v33; // r9
  __int64 v34; // r8
  __int64 v35; // rcx
  __int64 Pool2; // rax
  int v37; // edx
  __int64 v38; // r8
  void *v39; // r12
  __int64 v41; // rcx
  unsigned int v42; // eax
  char v43; // r10
  __int64 v44; // rcx
  __int64 v45; // rbx
  __int64 v46; // rdx
  _QWORD *v47; // rbp
  int v48; // eax
  int v49; // edx
  int v50; // r8d
  ULONG BugCheckOnFailure; // [rsp+20h] [rbp-138h]
  int Priority; // [rsp+28h] [rbp-130h]
  int v53; // [rsp+30h] [rbp-128h]
  int v54; // [rsp+38h] [rbp-120h]
  __int16 v56; // [rsp+84h] [rbp-D4h] BYREF
  __int16 v57; // [rsp+88h] [rbp-D0h] BYREF
  __int64 v58; // [rsp+90h] [rbp-C8h]
  int v59; // [rsp+98h] [rbp-C0h] BYREF
  _QWORD *v60; // [rsp+A0h] [rbp-B8h]
  _BYTE *v61; // [rsp+A8h] [rbp-B0h]
  char v62[32]; // [rsp+B0h] [rbp-A8h] BYREF
  __int16 *v63; // [rsp+D0h] [rbp-88h]
  __int64 v64; // [rsp+D8h] [rbp-80h]
  __int16 *v65; // [rsp+E0h] [rbp-78h]
  __int64 v66; // [rsp+E8h] [rbp-70h]
  int *v67; // [rsp+F0h] [rbp-68h]
  __int64 v68; // [rsp+F8h] [rbp-60h]

  v5 = *(_QWORD *)(a1 + 96) + 32LL;
  v61 = a4;
  v60 = a2;
  v58 = a1;
  *a4 = 0;
  if ( !KeGetCurrentIrql() )
  {
    v10 = a2[23];
    v11 = *(_QWORD *)(v10 + 48);
    if ( !v11 || (v12 = *(unsigned int **)(v11 + 24)) == 0LL )
    {
      v29 = -1073741727;
      LOBYTE(v8) = WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                && (HIDWORD(WPP_GLOBAL_Control->Timer) & 0x80u) != 0
                && BYTE1(WPP_GLOBAL_Control->Timer) >= 2u;
      if ( (_BYTE)v8 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        LOBYTE(v9) = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
        WPP_RECORDER_AND_TRACE_SF_qdqL(
          WPP_GLOBAL_Control->AttachedDevice,
          v8,
          v9,
          *(_QWORD *)(v5 + 672),
          2,
          8,
          16,
          (__int64)&WPP_cdd5026b79c63dfe3848cc6ee6b30910_Traceguids,
          *(_QWORD *)(*(_QWORD *)(a1 + 96) + 32LL),
          *(_DWORD *)(a1 + 40),
          *(_QWORD *)(a1 + 80),
          97);
      }
      v33 = "FsContext NULL";
      v34 = 0LL;
      goto LABEL_57;
    }
    v13 = *(_QWORD *)(v5 + 160);
    v14 = 0LL;
    v15 = *v12;
    if ( v13 )
    {
      for ( i = 0LL; (unsigned int)i < *(_DWORD *)(v5 + 168); i = (unsigned int)(i + 1) )
      {
        v17 = v13 + 40 * i;
        if ( *(unsigned __int8 *)(v17 + 4) == v15 )
        {
          v14 = (_WORD *)(v13 + 40 * i);
          if ( !v17 )
            break;
          goto LABEL_9;
        }
      }
    }
    TraceLoggingGetCollectionDescFailed(v5, v15);
LABEL_9:
    if ( !v14 )
      return (unsigned int)-1073741667;
    switch ( a3 )
    {
      case 0xB0191u:
        v18 = v14[12];
        v19 = (volatile signed __int32 *)(v12 + 45);
LABEL_12:
        v20 = *(_DWORD *)(v10 + 16);
        v21 = (unsigned __int8 *)a2[3];
        break;
      case 0xB0192u:
        v18 = v14[12];
        v21 = 0LL;
        v31 = a2[1];
        if ( v31 )
        {
          if ( (*(_BYTE *)(v31 + 10) & 5) != 0 )
            v21 = *(unsigned __int8 **)(v31 + 24);
          else
            v21 = (unsigned __int8 *)MmMapLockedPagesSpecifyCache((PMDL)v31, 0, MmCached, 0LL, 0, 0x40000010u);
        }
        v20 = *(_DWORD *)(v10 + 8);
        v19 = (volatile signed __int32 *)(v12 + 44);
        break;
      case 0xB0195u:
        v18 = v14[11];
        v19 = (volatile signed __int32 *)(v12 + 42);
        goto LABEL_12;
      case 0xB01A2u:
        v18 = v14[10];
        v21 = 0LL;
        v35 = a2[1];
        if ( v35 )
        {
          if ( (*(_BYTE *)(v35 + 10) & 5) != 0 )
            v21 = *(unsigned __int8 **)(v35 + 24);
          else
            v21 = (unsigned __int8 *)MmMapLockedPagesSpecifyCache((PMDL)v35, 0, MmCached, 0LL, 0, 0x40000010u);
        }
        v20 = *(_DWORD *)(v10 + 8);
        v19 = (volatile signed __int32 *)(v12 + 41);
        break;
      case 0xB01A6u:
        v18 = v14[11];
        v21 = 0LL;
        v41 = a2[1];
        if ( v41 )
        {
          if ( (*(_BYTE *)(v41 + 10) & 5) != 0 )
            v21 = *(unsigned __int8 **)(v41 + 24);
          else
            v21 = (unsigned __int8 *)MmMapLockedPagesSpecifyCache((PMDL)v41, 0, MmCached, 0LL, 0, 0x40000010u);
        }
        v20 = *(_DWORD *)(v10 + 8);
        v19 = (volatile signed __int32 *)(v12 + 43);
        break;
      default:
        goto LABEL_35;
    }
    _InterlockedIncrement(v19);
    if ( v18 )
    {
      if ( !v21 || !v20 )
      {
        TraceLoggingGetSetReportFailed(v5, a3, *v12, "Report length zero");
        return (unsigned int)-1073741592;
      }
      v22 = *(unsigned __int8 **)(v5 + 176);
      v23 = *v21;
      v24 = (unsigned __int8 *)*v22;
      if ( !(_BYTE)v24 )
      {
        ++v21;
        --v20;
      }
      v25 = 0;
      if ( (_BYTE)v24 )
        v25 = v23;
      v26 = 0LL;
      v27 = v25;
      if ( v22 )
      {
        v13 = *(unsigned int *)(v5 + 184);
        for ( j = 0LL; (unsigned int)j < (unsigned int)v13; j = (unsigned int)(j + 1) )
        {
          v24 = &v22[8 * j];
          if ( *v24 == v25 )
          {
            v26 = &v22[8 * j];
            if ( v24 )
              goto LABEL_28;
            break;
          }
        }
      }
      if ( !(unsigned __int8)IsTraceLoggedRecently(v5, v24, v22, v13) && (unsigned int)dword_1800310E8 > 5 )
      {
        LODWORD(v24) = 0;
        if ( (qword_1800310F8 & 0x400000000000LL) != 0 && (qword_180031100 & 0x400000000000LL) == qword_180031100 )
        {
          v56 = *(_WORD *)(v5 + 108);
          v64 = 2LL;
          v63 = &v56;
          v57 = *(_WORD *)(v5 + 110);
          v65 = &v57;
          v67 = &v59;
          v66 = 2LL;
          v59 = v27;
          v68 = 4LL;
          tlgWriteTransfer_EtwWriteTransfer(&dword_1800310E8, &unk_18002CD97, 0LL, 0LL, 5, v62);
        }
      }
LABEL_28:
      if ( !v26 )
        return (unsigned int)-1073741811;
      if ( v26[1] != *v12 )
      {
        v29 = -1073741808;
        LOBYTE(v24) = WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                   && (HIDWORD(WPP_GLOBAL_Control->Timer) & 0x80u) != 0
                   && BYTE1(WPP_GLOBAL_Control->Timer) >= 3u;
        if ( (_BYTE)v24 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          LOBYTE(v22) = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
          WPP_RECORDER_AND_TRACE_SF_qdqLd(
            WPP_GLOBAL_Control->AttachedDevice,
            (_DWORD)v24,
            (_DWORD)v22,
            *(_QWORD *)(v5 + 672),
            3,
            8,
            18,
            (__int64)&WPP_cdd5026b79c63dfe3848cc6ee6b30910_Traceguids,
            *(_QWORD *)(*(_QWORD *)(v58 + 96) + 32LL),
            *(_DWORD *)(v58 + 40),
            *(_QWORD *)(v58 + 80),
            v27,
            16);
        }
        v34 = *v12;
        v33 = "Mismatch collection number";
        goto LABEL_57;
      }
      switch ( a3 )
      {
        case 0xB0191u:
          v32 = *((unsigned __int16 *)v26 + 3);
          if ( !(_WORD)v32 || v20 < v32 )
          {
LABEL_48:
            v29 = -1073741811;
            LOBYTE(v24) = WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                       && (HIDWORD(WPP_GLOBAL_Control->Timer) & 0x80u) != 0
                       && BYTE1(WPP_GLOBAL_Control->Timer) >= 3u;
            if ( (_BYTE)v24 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            {
              LOBYTE(v22) = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
              WPP_RECORDER_AND_TRACE_SF_qdqdLd(
                WPP_GLOBAL_Control->AttachedDevice,
                (_DWORD)v24,
                (_DWORD)v22,
                *(_QWORD *)(v5 + 672),
                BugCheckOnFailure,
                Priority);
            }
            v34 = *v12;
            v33 = "Buffer size invalid";
LABEL_57:
            TraceLoggingGetSetReportFailed(v5, a3, v34, v33);
            return v29;
          }
          goto LABEL_67;
        case 0xB0192u:
          v42 = *((unsigned __int16 *)v26 + 3);
          break;
        case 0xB0195u:
          v32 = *((unsigned __int16 *)v26 + 2);
          if ( !(_WORD)v32 || v20 < v32 )
            goto LABEL_48;
LABEL_67:
          v20 = v32;
          goto LABEL_68;
        case 0xB01A2u:
          v42 = *((unsigned __int16 *)v26 + 1);
          break;
        default:
          v42 = *((unsigned __int16 *)v26 + 2);
          break;
      }
      if ( !(_WORD)v42 || v20 < v42 )
        goto LABEL_48;
LABEL_68:
      Pool2 = ExAllocatePool2(64LL, 16LL, 1130654024LL);
      v39 = (void *)Pool2;
      if ( !Pool2 )
        return (unsigned int)-1073741670;
      v43 = a3;
      *(_DWORD *)(Pool2 + 8) = v20;
      *(_QWORD *)Pool2 = v21;
      *(_BYTE *)(Pool2 + 12) = v27;
      v44 = a2[23];
      a2[14] = Pool2;
      *(_BYTE *)(v44 - 72) = 15;
      *(_DWORD *)(v44 - 48) = a3;
      if ( a3 != 721297 )
      {
        if ( a3 == 721298 )
          goto LABEL_127;
        if ( a3 != 721301 )
        {
          if ( a3 != 721314 && a3 != 721318 )
          {
            LOBYTE(v37) = WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                       && (HIDWORD(WPP_GLOBAL_Control->Timer) & 0x80u) != 0
                       && BYTE1(WPP_GLOBAL_Control->Timer) >= 2u;
            if ( (_BYTE)v37 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            {
              v45 = v58;
              LOBYTE(v38) = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
              WPP_RECORDER_AND_TRACE_SF_qdqL(
                WPP_GLOBAL_Control->AttachedDevice,
                v37,
                v38,
                *(_QWORD *)(v5 + 672),
                2,
                8,
                20,
                (__int64)&WPP_cdd5026b79c63dfe3848cc6ee6b30910_Traceguids,
                *(_QWORD *)(*(_QWORD *)(v58 + 96) + 32LL),
                *(_DWORD *)(v58 + 40),
                *(_QWORD *)(v58 + 80),
                a3);
              v43 = a3;
LABEL_130:
              v46 = *((_QWORD *)v12 + 17);
              if ( v46 )
              {
                IoIncrementKeepAliveCount(*((_QWORD *)v12 + 12));
                _InterlockedIncrement((volatile signed __int32 *)v12 + 36);
                v43 = a3;
              }
              LOBYTE(v46) = WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                         && (HIDWORD(WPP_GLOBAL_Control->Timer) & 0x80u) != 0
                         && BYTE1(WPP_GLOBAL_Control->Timer) >= 4u;
              LOBYTE(v38) = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
              if ( (_BYTE)v46 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
              {
                v47 = v60;
                WPP_RECORDER_AND_TRACE_SF_qdqLDq(
                  WPP_GLOBAL_Control->AttachedDevice,
                  v46,
                  v38,
                  *(_QWORD *)(v5 + 672),
                  BugCheckOnFailure,
                  Priority,
                  v53,
                  v54,
                  *(_QWORD *)(*(_QWORD *)(v45 + 96) + 32LL),
                  *(_DWORD *)(v45 + 40),
                  *(_QWORD *)(v45 + 80),
                  v43,
                  v27,
                  (char)v60);
              }
              else
              {
                v47 = v60;
              }
              v48 = HidpCallDriverSynchronous(*(_QWORD *)v5, v47, v38);
              v29 = v48;
              if ( v48 < 0 )
              {
                LOBYTE(v49) = WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                           && (HIDWORD(WPP_GLOBAL_Control->Timer) & 0x80u) != 0
                           && BYTE1(WPP_GLOBAL_Control->Timer) >= 3u;
                if ( (_BYTE)v49 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
                {
                  LOBYTE(v50) = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
                  WPP_RECORDER_AND_TRACE_SF_qdqLDqd(
                    WPP_GLOBAL_Control->AttachedDevice,
                    v49,
                    v50,
                    *(_QWORD *)(v5 + 672),
                    BugCheckOnFailure,
                    Priority,
                    v53,
                    v54,
                    *(_QWORD *)(*(_QWORD *)(v58 + 96) + 32LL),
                    *(_DWORD *)(v58 + 40),
                    *(_QWORD *)(v58 + 80),
                    a3,
                    v27,
                    (char)v47,
                    v48);
                }
              }
              if ( *((_QWORD *)v12 + 17) )
              {
                IoDecrementKeepAliveCount(*((_QWORD *)v12 + 12));
                _InterlockedDecrement((volatile signed __int32 *)v12 + 36);
              }
              ExFreePoolWithTag(v39, 0);
              *v61 = 0;
              return v29;
            }
LABEL_129:
            v45 = v58;
            goto LABEL_130;
          }
LABEL_127:
          *(_DWORD *)(v44 - 64) = 16;
          goto LABEL_129;
        }
      }
      *(_DWORD *)(v44 - 56) = 16;
      goto LABEL_129;
    }
LABEL_35:
    v29 = -1073741808;
    LOBYTE(i) = WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
             && (HIDWORD(WPP_GLOBAL_Control->Timer) & 0x80u) != 0
             && BYTE1(WPP_GLOBAL_Control->Timer) >= 3u;
    if ( (_BYTE)i || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v17) = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      WPP_RECORDER_AND_TRACE_SF_qdqLd(
        WPP_GLOBAL_Control->AttachedDevice,
        i,
        v17,
        *(_QWORD *)(v5 + 672),
        3,
        8,
        17,
        (__int64)&WPP_cdd5026b79c63dfe3848cc6ee6b30910_Traceguids,
        *(_QWORD *)(*(_QWORD *)(a1 + 96) + 32LL),
        *(_DWORD *)(a1 + 40),
        *(_QWORD *)(a1 + 80),
        a3,
        16);
    }
    v34 = *v12;
    v33 = "Report length zero";
    goto LABEL_57;
  }
  v29 = -1073741808;
  LOBYTE(v8) = WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            && (HIDWORD(WPP_GLOBAL_Control->Timer) & 0x80u) != 0
            && BYTE1(WPP_GLOBAL_Control->Timer) >= 2u;
  if ( (_BYTE)v8 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LOBYTE(v9) = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    WPP_RECORDER_AND_TRACE_SF_qdqL(
      WPP_GLOBAL_Control->AttachedDevice,
      v8,
      v9,
      *(_QWORD *)(v5 + 672),
      2,
      8,
      15,
      (__int64)&WPP_cdd5026b79c63dfe3848cc6ee6b30910_Traceguids,
      *(_QWORD *)(*(_QWORD *)(a1 + 96) + 32LL),
      *(_DWORD *)(a1 + 40),
      *(_QWORD *)(a1 + 80),
      16);
  }
  return v29;
}
