/*
 * XREFs of HidpWriteReport @ 0x180005500
 * Callers:
 *     HidpMajorHandler @ 0x180005EE0 (HidpMajorHandler.c)
 *     HidpIrpMajorDeviceControl @ 0x180007A30 (HidpIrpMajorDeviceControl.c)
 * Callees:
 *     WPP_RECORDER_AND_TRACE_SF_qdqqdL @ 0x1800041E0 (WPP_RECORDER_AND_TRACE_SF_qdqqdL.c)
 *     _tlgWriteTransfer_EtwWriteTransfer @ 0x18000AEE4 (_tlgWriteTransfer_EtwWriteTransfer.c)
 *     WPP_RECORDER_AND_TRACE_SF_qdqqdd @ 0x18000E8E8 (WPP_RECORDER_AND_TRACE_SF_qdqqdd.c)
 *     WPP_RECORDER_AND_TRACE_SF_qdqqd @ 0x18000EEA4 (WPP_RECORDER_AND_TRACE_SF_qdqqd.c)
 *     WPP_RECORDER_AND_TRACE_SF_qdqL @ 0x1800155D8 (WPP_RECORDER_AND_TRACE_SF_qdqL.c)
 *     WPP_RECORDER_AND_TRACE_SF_qqcd @ 0x1800175C4 (WPP_RECORDER_AND_TRACE_SF_qqcd.c)
 *     TraceLoggingGetCollectionDescFailed @ 0x18001E794 (TraceLoggingGetCollectionDescFailed.c)
 *     WPP_RECORDER_AND_TRACE_SF_qdqqdHDd @ 0x1800245EC (WPP_RECORDER_AND_TRACE_SF_qdqqdHDd.c)
 *     __security_check_cookie @ 0x180028000 (__security_check_cookie.c)
 *     _guard_dispatch_icall @ 0x1800280E0 (_guard_dispatch_icall.c)
 */

__int64 __fastcall HidpWriteReport(
        __int64 *a1,
        __int64 a2,
        ULONG_PTR a3,
        _BYTE *a4,
        unsigned int a5,
        char a6,
        _BYTE *a7)
{
  ULONG_PTR v9; // rdi
  __int64 v10; // r12
  __int64 v11; // r14
  __int64 v12; // r13
  __int64 v13; // r9
  __int64 v14; // rbx
  unsigned int v15; // r11d
  unsigned int i; // edx
  __int64 v17; // r8
  char *v18; // r9
  _BYTE *v19; // rax
  unsigned int v20; // r10d
  char v21; // dl
  unsigned __int8 v22; // al
  unsigned __int8 v23; // cl
  char *v24; // rbx
  int v25; // r12d
  unsigned int j; // ecx
  char *v27; // rdx
  unsigned int v28; // ecx
  int v29; // ebx
  unsigned int v30; // esi
  __int64 Pool2; // rax
  int v32; // edx
  __int64 v33; // r8
  _BYTE *v34; // rcx
  int v35; // ebx
  __int64 v36; // rax
  __int64 v37; // r10
  __int64 v38; // rax
  char v39; // dl
  __int64 v40; // rcx
  unsigned __int8 *v41; // rax
  __int64 v42; // rsi
  __int64 v43; // rbx
  int v44; // edx
  unsigned int v45; // ebp
  int v46; // r8d
  __int64 v48; // rcx
  signed __int64 v49; // rax
  int BugCheckParameter4; // [rsp+20h] [rbp-128h]
  int v52; // [rsp+28h] [rbp-120h]
  int v53; // [rsp+30h] [rbp-118h]
  int v54; // [rsp+38h] [rbp-110h]
  __int16 v55; // [rsp+80h] [rbp-C8h] BYREF
  __int16 v56; // [rsp+84h] [rbp-C4h] BYREF
  __int64 v57; // [rsp+88h] [rbp-C0h]
  unsigned int v58; // [rsp+90h] [rbp-B8h]
  int v59; // [rsp+94h] [rbp-B4h] BYREF
  _BYTE *v60; // [rsp+98h] [rbp-B0h]
  _BYTE *v61; // [rsp+A0h] [rbp-A8h]
  char v62[32]; // [rsp+B0h] [rbp-98h] BYREF
  __int16 *v63; // [rsp+D0h] [rbp-78h]
  __int64 v64; // [rsp+D8h] [rbp-70h]
  __int16 *v65; // [rsp+E0h] [rbp-68h]
  __int64 v66; // [rsp+E8h] [rbp-60h]
  int *v67; // [rsp+F0h] [rbp-58h]
  __int64 v68; // [rsp+F8h] [rbp-50h]

  v57 = a2;
  v61 = a7;
  v9 = a3;
  *a7 = 0;
  v10 = a2;
  v11 = 0LL;
  if ( !a4 || !a5 )
    return (unsigned int)-1073741592;
  v12 = *(_QWORD *)(*(_QWORD *)(a3 + 184) + 48LL);
  if ( v12 )
  {
    v11 = *(_QWORD *)(v12 + 24);
    if ( !v11 )
    {
      v45 = -1073741727;
      LOBYTE(a2) = WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                && (HIDWORD(WPP_GLOBAL_Control->Timer) & 0x80u) != 0
                && BYTE1(WPP_GLOBAL_Control->Timer) >= 3u;
      if ( (_BYTE)a2 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        LOBYTE(a3) = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
        WPP_RECORDER_AND_TRACE_SF_qdqL(
          WPP_GLOBAL_Control->AttachedDevice,
          a2,
          a3,
          a1[84],
          3,
          8,
          91,
          (__int64)&WPP_cdd5026b79c63dfe3848cc6ee6b30910_Traceguids,
          *(_QWORD *)(*(_QWORD *)(v10 + 64) + 32LL),
          *(_DWORD *)(v10 + 8),
          *(_QWORD *)(v10 + 48),
          97);
      }
      return v45;
    }
    _InterlockedIncrement((volatile signed __int32 *)(v11 + 168));
  }
  v13 = a1[20];
  v14 = 0LL;
  v15 = *(_DWORD *)(a2 + 8);
  if ( v13 )
  {
    for ( i = 0; i < *((_DWORD *)a1 + 42); ++i )
    {
      v17 = v13 + 40LL * i;
      if ( *(unsigned __int8 *)(v17 + 4) == v15 )
      {
        v14 = v13 + 40LL * i;
        if ( !v17 )
          break;
        goto LABEL_11;
      }
    }
  }
  TraceLoggingGetCollectionDescFailed(a1, v15);
LABEL_11:
  if ( v14 )
  {
    if ( *(_WORD *)(v14 + 22) )
    {
      v18 = (char *)a1[22];
      v19 = a4 + 1;
      v20 = a5 - 1;
      v21 = *v18;
      if ( *v18 )
      {
        v19 = a4;
        v20 = a5;
      }
      v60 = v19;
      v22 = *a4;
      v23 = 0;
      v58 = v20;
      if ( v21 )
        v23 = v22;
      v24 = 0LL;
      v25 = v23;
      if ( v18 )
      {
        LODWORD(v17) = *((_DWORD *)a1 + 46);
        for ( j = 0; j < (unsigned int)v17; ++j )
        {
          v27 = &v18[8 * j];
          if ( (unsigned __int8)*v27 == v25 )
          {
            v24 = &v18[8 * j];
            if ( !v27 )
              break;
            goto LABEL_24;
          }
        }
      }
      v48 = MEMORY[0xFFFFF78000000014];
      v49 = _InterlockedCompareExchange64(a1 + 256, 0LL, 0LL);
      LODWORD(v27) = v49;
      if ( !v49 || (LODWORD(v27) = 711573504, v48 - v49 > 864000000000LL) )
      {
        _InterlockedExchange64(a1 + 256, v48);
        if ( (unsigned int)dword_1800310E8 > 5 )
        {
          LODWORD(v27) = 0;
          if ( (qword_1800310F8 & 0x400000000000LL) != 0 && (qword_180031100 & 0x400000000000LL) == qword_180031100 )
          {
            v55 = *((_WORD *)a1 + 54);
            v64 = 2LL;
            v63 = &v55;
            v56 = *((_WORD *)a1 + 55);
            v65 = &v56;
            v67 = &v59;
            v66 = 2LL;
            v59 = v25;
            v68 = 4LL;
            tlgWriteTransfer_EtwWriteTransfer(&dword_1800310E8, &unk_18002CD97, 0LL, 0LL, 5, v62);
            v20 = v58;
          }
        }
      }
LABEL_24:
      if ( v24 )
      {
        if ( v12 && (unsigned __int8)v24[1] != *(_DWORD *)v11 )
        {
          v45 = -1073741808;
          LOBYTE(v27) = WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                     && (HIDWORD(WPP_GLOBAL_Control->Timer) & 0x80u) != 0
                     && BYTE1(WPP_GLOBAL_Control->Timer) >= 3u;
          if ( (_BYTE)v27 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            LOBYTE(v17) = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
            WPP_RECORDER_AND_TRACE_SF_qdqqdd(WPP_GLOBAL_Control->AttachedDevice, (_DWORD)v27, v17, a1[84], 3, 8, 94);
          }
        }
        else
        {
          v28 = *((unsigned __int16 *)v24 + 2);
          if ( (_WORD)v28 && (v29 = *((unsigned __int16 *)v24 + 2), v20 >= v28) )
          {
            v30 = 24;
            if ( !a6 )
              v30 = 16;
            Pool2 = ExAllocatePool2(64LL, v30, 1130654024LL);
            if ( Pool2 )
            {
              v34 = v60;
              *(_DWORD *)(Pool2 + 8) = v29;
              v35 = 721507;
              *(_QWORD *)Pool2 = v34;
              *(_BYTE *)(Pool2 + 12) = v25;
              if ( !a6 )
                v35 = 720911;
              *(_QWORD *)(v9 + 112) = Pool2;
              if ( a6 )
              {
                *(_DWORD *)(Pool2 + 16) |= 1u;
                *(_DWORD *)(Pool2 + 20) = 0;
              }
              v36 = *(_QWORD *)(v9 + 184);
              v37 = v57;
              *(_BYTE *)(v36 - 72) = 15;
              *(_DWORD *)(v36 - 48) = v35;
              *(_DWORD *)(v36 - 56) = v30;
              v38 = *(_QWORD *)(v9 + 184);
              *(_QWORD *)(v38 - 16) = HidpInterruptWriteComplete;
              *(_QWORD *)(v38 - 8) = v37;
              *(_BYTE *)(v38 - 69) = -32;
              if ( v12 && *(_QWORD *)(v11 + 136) )
              {
                IoIncrementKeepAliveCount(*(_QWORD *)(v11 + 96));
                _InterlockedIncrement((volatile signed __int32 *)(v11 + 144));
              }
              v39 = WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                 && (HIDWORD(WPP_GLOBAL_Control->Timer) & 0x80u) != 0
                 && BYTE1(WPP_GLOBAL_Control->Timer) >= 4u;
              LOBYTE(v33) = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
              if ( v39 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
                WPP_RECORDER_AND_TRACE_SF_qdqqdL(
                  (__int64)WPP_GLOBAL_Control->AttachedDevice,
                  v39,
                  v33,
                  a1[84],
                  BugCheckParameter4,
                  v52,
                  v53,
                  v54);
              v40 = *a1;
              if ( (char)--*(_BYTE *)(v9 + 67) <= 0 )
                KeBugCheckEx(0x35u, v9, 0LL, 0LL, 0LL);
              v41 = (unsigned __int8 *)(*(_QWORD *)(v9 + 184) - 72LL);
              *(_QWORD *)(v9 + 184) = v41;
              v42 = *v41;
              *((_QWORD *)v41 + 5) = v40;
              v43 = *(_QWORD *)(v40 + 64);
              v45 = (*(__int64 (__fastcall **)(__int64, ULONG_PTR, __int64))(*(_QWORD *)(v43 + 40) + 8 * v42 + 32))(
                      v40,
                      v9,
                      v33);
              if ( *(_BYTE *)(v43 + 24) )
                v43 = *(_QWORD *)(v43 + 96);
              LOBYTE(v44) = WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                         && (HIDWORD(WPP_GLOBAL_Control->Timer) & 8) != 0
                         && BYTE1(WPP_GLOBAL_Control->Timer) >= 5u;
              LOBYTE(v46) = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
                         && LOWORD(WPP_GLOBAL_Control->DeviceType);
              if ( (_BYTE)v44 || (_BYTE)v46 )
                WPP_RECORDER_AND_TRACE_SF_qqcd(
                  WPP_GLOBAL_Control->AttachedDevice,
                  v44,
                  v46,
                  *(_QWORD *)(v43 + 704),
                  5,
                  4,
                  10,
                  (__int64)&WPP_9834132812f33fe57ca8746cbc56cab1_Traceguids,
                  *(_QWORD *)(v43 + 32),
                  v9,
                  v42,
                  v45);
              *v61 = 1;
            }
            else
            {
              v45 = -1073741670;
              LOBYTE(v32) = WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                         && (HIDWORD(WPP_GLOBAL_Control->Timer) & 0x80u) != 0
                         && BYTE1(WPP_GLOBAL_Control->Timer) >= 2u;
              if ( (_BYTE)v32 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
              {
                LOBYTE(v33) = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
                WPP_RECORDER_AND_TRACE_SF_qdqqd(
                  WPP_GLOBAL_Control->AttachedDevice,
                  v32,
                  v33,
                  a1[84],
                  2,
                  8,
                  96,
                  (__int64)&WPP_cdd5026b79c63dfe3848cc6ee6b30910_Traceguids,
                  *(_QWORD *)(*(_QWORD *)(v57 + 64) + 32LL),
                  *(_DWORD *)(v57 + 8),
                  *(_QWORD *)(v57 + 48),
                  v9,
                  154);
              }
            }
          }
          else
          {
            v45 = -1073741811;
            LOBYTE(v27) = WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                       && (HIDWORD(WPP_GLOBAL_Control->Timer) & 0x80u) != 0
                       && BYTE1(WPP_GLOBAL_Control->Timer) >= 3u;
            if ( (_BYTE)v27 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            {
              LOBYTE(v17) = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
              WPP_RECORDER_AND_TRACE_SF_qdqqdHDd(
                WPP_GLOBAL_Control->AttachedDevice,
                (_DWORD)v27,
                v17,
                a1[84],
                BugCheckParameter4,
                v52);
            }
          }
        }
      }
      else
      {
        v45 = -1073741811;
        LOBYTE(v27) = WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                   && (HIDWORD(WPP_GLOBAL_Control->Timer) & 0x80u) != 0
                   && BYTE1(WPP_GLOBAL_Control->Timer) >= 3u;
        if ( (_BYTE)v27 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          LOBYTE(v17) = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
          WPP_RECORDER_AND_TRACE_SF_qdqqdd(WPP_GLOBAL_Control->AttachedDevice, (_DWORD)v27, v17, a1[84], 3, 8, 93);
        }
      }
    }
    else
    {
      v45 = -1073741808;
      LOBYTE(i) = WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
               && (HIDWORD(WPP_GLOBAL_Control->Timer) & 0x80u) != 0
               && BYTE1(WPP_GLOBAL_Control->Timer) >= 3u;
      if ( (_BYTE)i || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        LOBYTE(v17) = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
        WPP_RECORDER_AND_TRACE_SF_qdqL(
          WPP_GLOBAL_Control->AttachedDevice,
          i,
          v17,
          a1[84],
          3,
          8,
          92,
          (__int64)&WPP_cdd5026b79c63dfe3848cc6ee6b30910_Traceguids,
          *(_QWORD *)(*(_QWORD *)(v10 + 64) + 32LL),
          *(_DWORD *)(v10 + 8),
          *(_QWORD *)(v10 + 48),
          16);
      }
    }
  }
  else
  {
    return (unsigned int)-1073741667;
  }
  return v45;
}
