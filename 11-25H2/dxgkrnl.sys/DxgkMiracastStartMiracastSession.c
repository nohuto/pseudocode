/*
 * XREFs of DxgkMiracastStartMiracastSession
 * Callers:
 *     DxgkNetDispStartMiracastDisplayDevice
 * Callees:
 *     ??2@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ??_GMIRACAST_CHUNK_LIST@@QEAAPEAXI@Z
 *     ?AcquireMiniportListMutex@@YAXXZ
 *     ?AllocateNewChunks@MIRACAST_CHUNK_LIST@@QEAAEK@Z
 *     ?DxgkWriteDiagEntry@@YAJPEAU_DXGK_DIAG_HEADER@@_K@Z
 *     ?ReleaseMiniportListMutex@@YAXXZ
 *     __security_check_cookie
 *     DpiEnableD3Requests
 *     DpiMiracastBroadcastDeviceStateChange
 *     DpiMiracastDdiMiracastCreateContext
 *     DpiMiracastDdiMiracastDestroyContext
 *     DpiMiracastEtwLogStartMiracastSessionStage
 *     DpiMiracastFindDisplayAdapterFdo
 *     DpiMiracastGetDeviceContextFromName
 *     DpiMiracastReleaseMiracastDeviceContext
 *     DpiMiracastSendAsyncUserModeRequest
 *     DpiMiracastSendSyncUserModeRequest
 *     DxgkMiracastQueryMiracastSupportInternal
 *     McTemplateK0pxzqq_EtwWriteTransfer
 *     McTemplateK0qqqz_EtwWriteTransfer
 *     McTemplateK0qqz_EtwWriteTransfer
 *     memmove
 *     memset
 *     TraceLoggingWriteMiracastSessionStart
 *     TraceLoggingWriteMiracastStartSessionEntry
 */

__int64 __fastcall DxgkMiracastStartMiracastSession(unsigned __int16 *a1, _KEVENT *a2, int *a3)
{
  __int64 v3; // rbx
  int v5; // r14d
  __int64 v6; // rsi
  _DWORD *v7; // r12
  __int128 v8; // xmm0
  int v9; // r15d
  __int64 DeviceContextFromName; // rdi
  int v11; // ebx
  __int64 v12; // r8
  __int64 v13; // r9
  __int64 v14; // r8
  __int64 v15; // rax
  __int64 v16; // rsi
  __int64 v17; // rax
  unsigned int v18; // r13d
  _DWORD *Pool2; // rax
  int DisplayAdapterFdo; // eax
  int v21; // r13d
  unsigned __int16 *v22; // rax
  void *v23; // rdx
  __int64 v24; // rcx
  __int64 v25; // r8
  unsigned int v26; // eax
  int v27; // eax
  int v28; // edx
  int v29; // edx
  int v30; // r9d
  int v31; // eax
  int v32; // eax
  int v33; // r10d
  int v34; // edx
  int v35; // edx
  unsigned int v36; // edx
  _DWORD *v37; // r13
  int Context; // eax
  __int64 v39; // r8
  int v40; // eax
  unsigned int v41; // ebx
  _DWORD *v42; // rax
  int v43; // ecx
  _DWORD *v44; // rax
  int v45; // ecx
  _DWORD *v46; // rax
  int v47; // ecx
  _DWORD *v48; // rax
  _DWORD *v49; // rdx
  int v50; // ecx
  MIRACAST_CHUNK_LIST *v51; // rcx
  _QWORD *v52; // rax
  MIRACAST_CHUNK_LIST *v53; // rax
  MIRACAST_CHUNK_LIST *v54; // rcx
  _QWORD *v55; // r13
  int v56; // eax
  _KEVENT *v57; // rsi
  int v58; // ecx
  __int128 v59; // xmm0
  unsigned __int16 *v60; // rax
  __int64 v61; // rdx
  int v62; // eax
  __int64 v63; // rdx
  __int64 v64; // r8
  char v65; // r10
  MIRACAST_CHUNK_LIST *v66; // rcx
  MIRACAST_CHUNK_LIST *v67; // rcx
  MIRACAST_CHUNK_LIST *v68; // rcx
  MIRACAST_CHUNK_LIST *v69; // rcx
  MIRACAST_CHUNK_LIST *v70; // rcx
  MIRACAST_CHUNK_LIST *v71; // rcx
  __int64 v72; // rcx
  __int64 v73; // r8
  int v74; // eax
  PRKEVENT v75; // rdi
  ULONG RemlockSize[2]; // [rsp+20h] [rbp-E0h]
  int v78[2]; // [rsp+30h] [rbp-D0h]
  char v79; // [rsp+60h] [rbp-A0h]
  char v80; // [rsp+61h] [rbp-9Fh]
  char v81; // [rsp+62h] [rbp-9Eh] BYREF
  char DeviceObject; // [rsp+63h] [rbp-9Dh] BYREF
  char v83; // [rsp+64h] [rbp-9Ch]
  char v84; // [rsp+65h] [rbp-9Bh]
  int v85; // [rsp+68h] [rbp-98h]
  unsigned int v86; // [rsp+6Ch] [rbp-94h]
  __int64 v87; // [rsp+70h] [rbp-90h] BYREF
  void *Src; // [rsp+78h] [rbp-88h]
  unsigned __int16 *v89; // [rsp+80h] [rbp-80h]
  PRKEVENT Event; // [rsp+88h] [rbp-78h]
  int *v91; // [rsp+90h] [rbp-70h]
  _BYTE v92[20]; // [rsp+98h] [rbp-68h] BYREF
  __int128 v93; // [rsp+B0h] [rbp-50h] BYREF
  __int64 (__fastcall *v94)(_QWORD *, struct DXGK_MIRACAST_CHUNK_INFO *, void *, int); // [rsp+C0h] [rbp-40h]
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+C8h] [rbp-38h] BYREF
  __int128 v96; // [rsp+E0h] [rbp-20h]
  _IO_STATUS_BLOCK v97; // [rsp+F0h] [rbp-10h] BYREF
  _DWORD v98[2]; // [rsp+100h] [rbp+0h] BYREF
  __int64 v99; // [rsp+108h] [rbp+8h]
  __int128 v100; // [rsp+110h] [rbp+10h]
  __int64 v101; // [rsp+120h] [rbp+20h]
  __int64 v102; // [rsp+128h] [rbp+28h]
  int v103; // [rsp+130h] [rbp+30h]
  int v104; // [rsp+134h] [rbp+34h]
  int v105; // [rsp+138h] [rbp+38h]
  int v106; // [rsp+13Ch] [rbp+3Ch]

  LOWORD(v3) = 0;
  v89 = a1;
  v91 = a3;
  v94 = 0LL;
  v5 = 2;
  Event = a2;
  memset(v92, 0, sizeof(v92));
  v6 = 0LL;
  memset(&LockHandle, 0, sizeof(LockHandle));
  v87 = 0LL;
  v7 = 0LL;
  v8 = *(_OWORD *)(a1 + 268);
  v81 = 0;
  v9 = 0;
  LOBYTE(v85) = 0;
  v96 = v8;
  v79 = 0;
  v93 = 0LL;
  v83 = 0;
  v80 = 0;
  v84 = 0;
  DeviceObject = 0;
  Src = a1 + 268;
  TraceLoggingWriteMiracastStartSessionEntry();
  DeviceContextFromName = DpiMiracastGetDeviceContextFromName(a1 + 2);
  if ( !DeviceContextFromName )
  {
    v11 = -1073741275;
    v9 = 2;
    v5 = -2147483642;
    WdLogSingleEntry1(2LL, -2147483642LL);
    WdLogGlobalForLineNumber = 5951;
    goto LABEL_146;
  }
  if ( (int)DxgkMiracastQueryMiracastSupportInternal((__int64)v92) >= 0 && !v92[8] )
  {
    v97 = 0LL;
    v11 = DpiMiracastSendSyncUserModeRequest(DeviceContextFromName, 0x230810u, v12, v13, 0LL, 0, &v97);
    if ( v11 < 0 )
    {
      AcquireMiniportListMutex();
      v9 = 17;
      v5 = -2147483647;
      goto LABEL_114;
    }
    LOWORD(v3) = 0;
  }
  AcquireMiniportListMutex();
  *(_DWORD *)(DeviceContextFromName + 788) = *((_DWORD *)a1 + 131);
  v15 = *(_QWORD *)(DeviceContextFromName + 336);
  if ( v15 )
  {
    v16 = -1LL;
    do
    {
      ++v16;
    }
    while ( *(_WORD *)(v15 + 2 * v16) );
  }
  else
  {
    LOWORD(v16) = 0;
  }
  v17 = *(_QWORD *)(DeviceContextFromName + 344);
  if ( v17 )
  {
    v3 = -1LL;
    do
    {
      ++v3;
    }
    while ( *(_WORD *)(v17 + 2 * v3) );
  }
  v86 = (unsigned __int16)v16;
  v18 = 2 * ((unsigned __int16)v16 + (unsigned __int16)v3) + 68;
  Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, v18, 'trpD');
  v7 = Pool2;
  if ( Pool2 )
  {
    memset(Pool2, 0, v18);
    v7[1] = v18;
    v7[10] = 0;
    *((_QWORD *)v7 + 4) = 0LL;
    *v7 = 19;
    *((_QWORD *)v7 + 1) = 0LL;
    *((_OWORD *)v7 + 1) = 0LL;
    *((_WORD *)v7 + 30) = v16;
    *((_WORD *)v7 + 31) = v3;
    if ( (_WORD)v16 )
    {
      memmove(v7 + 16, *(const void **)(DeviceContextFromName + 336), 2LL * (unsigned __int16)v16);
    }
    if ( (_WORD)v3 )
    {
      memmove((char *)v7 + 2 * v86 + 66, *(const void **)(DeviceContextFromName + 344), 2LL * (unsigned __int16)v3);
    }
  }
  DisplayAdapterFdo = DpiMiracastFindDisplayAdapterFdo(*(_DEVICE_OBJECT **)(DeviceContextFromName + 184), &v87, &v81);
  v6 = v87;
  LOBYTE(v21) = 0;
  if ( DisplayAdapterFdo < 0 || !v87 )
  {
    v5 = -2147483647;
    v11 = -1073741637;
    v9 = 4;
    WdLogSingleEntry1(2LL, -2147483647LL);
    WdLogGlobalForLineNumber = 6061;
    goto LABEL_113;
  }
  v85 = 1;
  if ( *(_QWORD *)(v87 + 3368) )
  {
    v9 = 6;
    v11 = -1073741637;
    v5 = -2147483647;
    WdLogSingleEntry1(2LL, -2147483647LL);
    WdLogGlobalForLineNumber = 6081;
    goto LABEL_114;
  }
  IoAcquireRemoveLockEx((PIO_REMOVE_LOCK)(v87 + 64), (PVOID)DeviceContextFromName, File, 1u, 0x20u);
  ExEnterCriticalRegionAndAcquireFastMutexUnsafe(DeviceContextFromName + 32);
  *(_QWORD *)(DeviceContextFromName + 88) = KeGetCurrentThread();
  v79 = 1;
  if ( *(_DWORD *)(DeviceContextFromName + 408) )
  {
    v11 = -1073741661;
    v5 = -2147483647;
    v9 = 6;
    WdLogSingleEntry2(2LL, DeviceContextFromName, -2147483647LL);
    WdLogGlobalForLineNumber = 6119;
LABEL_27:
    v6 = v87;
    goto LABEL_114;
  }
  if ( !*(_QWORD *)(DeviceContextFromName + 400) )
  {
    v11 = -1073741275;
    v5 = -2147483642;
    v9 = 2;
    WdLogSingleEntry1(4LL, DeviceContextFromName);
    WdLogGlobalForLineNumber = 6141;
    goto LABEL_27;
  }
  *(_QWORD *)(DeviceContextFromName + 632) = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
  *(_DWORD *)(DeviceContextFromName + 660) = *(_DWORD *)(DeviceContextFromName + 656);
  *(_DWORD *)(DeviceContextFromName + 656) = 0;
  *(_BYTE *)(DeviceContextFromName + 590) = 0;
  *(_DWORD *)(DeviceContextFromName + 652) = 0;
  *(_DWORD *)(DeviceContextFromName + 664) = 0;
  *(_DWORD *)(DeviceContextFromName + 672) = dword_14016D388;
  v22 = v89;
  *(_QWORD *)(DeviceContextFromName + 676) = 0LL;
  *(_DWORD *)(DeviceContextFromName + 648) = 0;
  *(_BYTE *)(DeviceContextFromName + 591) = 0;
  *(_QWORD *)(DeviceContextFromName + 684) = 0LL;
  *(_QWORD *)(DeviceContextFromName + 692) = 0LL;
  *(_QWORD *)(DeviceContextFromName + 780) = 0LL;
  LODWORD(v22) = *((_DWORD *)v22 + 131);
  *(_DWORD *)(DeviceContextFromName + 700) = -1;
  *(_DWORD *)(DeviceContextFromName + 788) = (_DWORD)v22;
  *(_DWORD *)(DeviceContextFromName + 704) = 0;
  v80 = 1;
  memset((void *)(DeviceContextFromName + 708), 0, 0x42uLL);
  v23 = Src;
  *(_DWORD *)(DeviceContextFromName + 776) = 256;
  memmove((void *)(DeviceContextFromName + 112), v23, 0x10uLL);
  v26 = *(_DWORD *)(DeviceContextFromName + 440) + 1;
  *(_DWORD *)(DeviceContextFromName + 440) = v26;
  if ( v26 >= 0xFFFFFFFE )
  {
    *(_DWORD *)(DeviceContextFromName + 440) = 0;
  }
  v6 = v87;
  if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x2000000000LL) != 0 )
  {
    v78[0] = *(_DWORD *)(DeviceContextFromName + 656);
    McTemplateK0pxzqq_EtwWriteTransfer(
      v24,
      &EventMiracastStartMiracastSession,
      v25,
      *(_QWORD *)(v87 + 48),
      *(_QWORD *)(DeviceContextFromName + 96),
      *(_QWORD *)(DeviceContextFromName + 152),
      *(_QWORD *)v78,
      *(_DWORD *)(DeviceContextFromName + 664));
  }
  *(_DWORD *)(DeviceContextFromName + 192) = *(_DWORD *)(v6 + 1124);
  *(_DWORD *)(DeviceContextFromName + 196) = *(_DWORD *)(v6 + 1128);
  v27 = *(_DWORD *)(v6 + 1120);
  if ( v27 == 1 )
  {
    v24 = (unsigned __int16)*(_DWORD *)(v6 + 1128);
    v28 = v24 | (*(_DWORD *)(v6 + 1124) << 16);
  }
  else if ( v27 == 2 )
  {
    v24 = (unsigned int)*(char *)(v6 + 1128);
    if ( ((unsigned __int8)(*(_BYTE *)(v6 + 1128) - 48) <= 9u
       || (unsigned __int8)((*(_BYTE *)(v6 + 1128) | 0x20) - 97) <= 5u)
      && ((v29 = *(char *)(v6 + 1129), (unsigned __int8)(*(_BYTE *)(v6 + 1129) - 48) <= 9u)
       || (unsigned __int8)((v29 | 0x20) - 97) <= 5u)
      && ((v25 = (unsigned int)*(char *)(v6 + 1130), (unsigned __int8)(*(_BYTE *)(v6 + 1130) - 48) <= 9u)
       || (unsigned __int8)((*(_BYTE *)(v6 + 1130) | 0x20) - 97) <= 5u)
      && ((v30 = *(char *)(v6 + 1131), (unsigned __int8)(*(_BYTE *)(v6 + 1131) - 48) <= 9u)
       || (unsigned __int8)((v30 | 0x20) - 97) <= 5u) )
    {
      if ( (unsigned __int8)(*(_BYTE *)(v6 + 1128) - 48) > 9u )
      {
        v32 = (*(_BYTE *)(v6 + 1128) - 7) & 0xF;
      }
      else
      {
        v32 = v24 - 48;
      }
      if ( (unsigned __int8)(v29 - 48) > 9u )
      {
        v33 = ((_BYTE)v29 - 7) & 0xF;
      }
      else
      {
        v33 = v29 - 48;
      }
      v34 = *(char *)(v6 + 1130);
      LOBYTE(v25) = *(_BYTE *)(v6 + 1130) - 48;
      if ( (unsigned __int8)v25 > 9u )
      {
        v35 = ((_BYTE)v34 - 7) & 0xF;
      }
      else
      {
        v35 = v34 - 48;
      }
      if ( (unsigned __int8)(v30 - 48) > 9u )
      {
        v24 = ((_BYTE)v30 - 7) & 0xF;
      }
      else
      {
        v24 = (unsigned int)(v30 - 48);
      }
      v31 = v24 | (16 * (v35 | (16 * (v33 | (16 * v32)))));
    }
    else
    {
      v31 = *(unsigned __int16 *)(v6 + 1130);
    }
    LOBYTE(v24) = *(_BYTE *)(v6 + 1124);
    if ( (_BYTE)v24 == 32 || (_BYTE)v24 == 95 )
    {
      LOBYTE(v24) = *(_BYTE *)(v6 + 1125);
      if ( (_BYTE)v24 == 32 || (_BYTE)v24 == 95 )
      {
        v36 = *(_DWORD *)(v6 + 1124) & 0xFFFF0000;
      }
      else
      {
        v36 = (*(_DWORD *)(v6 + 1124) & 0xFFFFFF00) << 8;
      }
    }
    else
    {
      v36 = *(_DWORD *)(v6 + 1124) << 16;
    }
    v28 = v31 | v36;
  }
  else
  {
    v28 = 0;
  }
  *(_DWORD *)(DeviceContextFromName + 200) = v28;
  if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x4000000000LL) != 0 )
  {
    McTemplateK0qqz_EtwWriteTransfer(
      v24,
      &EventMiracastPerfTrackStartMiracastSession,
      v25,
      *(_DWORD *)(DeviceContextFromName + 440),
      v28,
      *(const wchar_t **)(DeviceContextFromName + 352));
  }
  *(_BYTE *)(DeviceContextFromName + 589) = 0;
  *((_QWORD *)&v93 + 1) = DpiMiracastCbSendUserModeMessage;
  v37 = (_DWORD *)(DeviceContextFromName + 456);
  *(_QWORD *)&v93 = DeviceContextFromName;
  v94 = DpiMiracastCbReportChunkInfo;
  Context = DpiMiracastDdiMiracastCreateContext(
              v6,
              (__int64)&v93,
              (__int64 *)(DeviceContextFromName + 448),
              (_DWORD *)(DeviceContextFromName + 456));
  v11 = Context;
  if ( Context < 0 )
  {
    WdLogSingleEntry1(2LL, Context);
    *v37 = -1;
    v21 = v85;
    WdLogGlobalForLineNumber = 6353;
    *(_QWORD *)(DeviceContextFromName + 448) = 0LL;
    v85 = v21;
    LOBYTE(v9) = v11 != -1073740024;
    v9 += 7;
    v5 = -(v11 != -1073740024) - 2147483646;
LABEL_113:
    v80 = v21;
    v79 = v21;
    goto LABEL_114;
  }
  DpiMiracastEtwLogStartMiracastSessionStage(DeviceContextFromName, 0, v39);
  v40 = *(_DWORD *)(v6 + 3360);
  v41 = v85;
  v83 = v85;
  if ( *v37 != v40 )
  {
    v5 = -2147483647;
    v11 = -1073741811;
    v9 = 9;
    WdLogSingleEntry1(2LL, -2147483647LL);
    WdLogGlobalForLineNumber = 6373;
    goto LABEL_114;
  }
  *(_DWORD *)(DeviceContextFromName + 420) = PsGetCurrentProcessSessionId();
  *(_BYTE *)(DeviceContextFromName + 588) = 0;
  *(_QWORD *)(DeviceContextFromName + 496) = 0LL;
  *(_WORD *)(v6 + 3384) = 0;
  *(_DWORD *)(v6 + 3388) = 0;
  v42 = operator new(0x18uLL, 0x4B677844u, POOL_FLAG_NON_PAGED);
  if ( v42 )
  {
    v43 = *(_DWORD *)(v6 + 3352);
    v42[4] = 0;
    v42[5] = v43;
    *((_QWORD *)v42 + 1) = v42;
    *(_QWORD *)v42 = v42;
  }
  else
  {
    v42 = 0LL;
  }
  *(_QWORD *)(DeviceContextFromName + 488) = v42;
  v44 = operator new(0x18uLL, 0x4B677844u, POOL_FLAG_NON_PAGED);
  if ( v44 )
  {
    v45 = *(_DWORD *)(v6 + 3352);
    v44[4] = 0;
    v44[5] = v45;
    *((_QWORD *)v44 + 1) = v44;
    *(_QWORD *)v44 = v44;
  }
  else
  {
    v44 = 0LL;
  }
  *(_QWORD *)(v6 + 3392) = v44;
  v46 = operator new(0x18uLL, 0x4B677844u, POOL_FLAG_NON_PAGED);
  if ( v46 )
  {
    v47 = *(_DWORD *)(v6 + 3352);
    v46[4] = 0;
    v46[5] = v47;
    *((_QWORD *)v46 + 1) = v46;
    *(_QWORD *)v46 = v46;
  }
  else
  {
    v46 = 0LL;
  }
  *(_QWORD *)(v6 + 3400) = v46;
  v48 = operator new(0x18uLL, 0x4B677844u, POOL_FLAG_NON_PAGED);
  v49 = v48;
  if ( v48 )
  {
    v50 = *(_DWORD *)(v6 + 3352);
    v48[4] = 0;
    v48[5] = v50;
    *((_QWORD *)v48 + 1) = v48;
    *(_QWORD *)v48 = v48;
  }
  else
  {
    v49 = 0LL;
  }
  *(_QWORD *)(v6 + 3408) = v49;
  if ( !*(_QWORD *)(DeviceContextFromName + 488)
    || (v51 = *(MIRACAST_CHUNK_LIST **)(v6 + 3392)) == 0LL
    || !*(_QWORD *)(v6 + 3400)
    || !v49 )
  {
    v11 = -1073741801;
    v5 = -2147483647;
    v9 = 10;
    WdLogSingleEntry1(6LL, -2147483647LL);
    WdLogGlobalForLineNumber = 6413;
    goto LABEL_114;
  }
  if ( !MIRACAST_CHUNK_LIST::AllocateNewChunks(v51, 0x14u) )
  {
    v11 = -1073741801;
    v5 = -2147483647;
    v9 = 11;
    WdLogSingleEntry1(6LL, -2147483647LL);
    WdLogGlobalForLineNumber = 6426;
    goto LABEL_114;
  }
  *(_DWORD *)(v6 + 3388) = 20;
  v52 = operator new(0x18uLL, 0x4B677844u, POOL_FLAG_NON_PAGED);
  if ( v52 )
  {
    v52[2] = 0LL;
    v52[1] = v52;
    *v52 = v52;
  }
  else
  {
    v52 = 0LL;
  }
  *(_QWORD *)(DeviceContextFromName + 504) = v52;
  v53 = (MIRACAST_CHUNK_LIST *)operator new(0x18uLL, 0x4B677844u, POOL_FLAG_NON_PAGED);
  v54 = v53;
  if ( v53 )
  {
    *((_QWORD *)v53 + 2) = 0LL;
    *((_QWORD *)v53 + 1) = v53;
    *(_QWORD *)v53 = v53;
  }
  else
  {
    v54 = 0LL;
  }
  *(_QWORD *)(DeviceContextFromName + 512) = v54;
  if ( !*(_QWORD *)(DeviceContextFromName + 504) || !v54 )
  {
    v11 = -1073741801;
    v5 = -2147483647;
    v9 = 10;
    WdLogSingleEntry1(6LL, -2147483647LL);
    WdLogGlobalForLineNumber = 6450;
    goto LABEL_114;
  }
  if ( !MIRACAST_CHUNK_LIST::AllocateNewChunks(v54, 0x14u) )
  {
    v11 = -1073741801;
    v5 = -2147483647;
    v9 = 11;
    WdLogSingleEntry1(6LL, -2147483647LL);
    WdLogGlobalForLineNumber = 6463;
    goto LABEL_114;
  }
  KeAcquireInStackQueuedSpinLock(&SpinLock, &LockHandle);
  *(_QWORD *)(DeviceContextFromName + 432) = *(_QWORD *)(v6 + 24);
  *(_QWORD *)(v6 + 3368) = DeviceContextFromName;
  *(_QWORD *)(v6 + 3376) = *(_QWORD *)(DeviceContextFromName + 96);
  *(_QWORD *)(DeviceContextFromName + 376) = *(_QWORD *)(v6 + 4968);
  *(_QWORD *)(DeviceContextFromName + 384) = *(_QWORD *)(v6 + 4976);
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  v84 = v41;
  v89 = (unsigned __int16 *)(v6 + 5000);
  v86 = *(unsigned __int16 *)(v6 + 5000) + 72;
  Src = (void *)v86;
  v55 = ExAllocatePool2(POOL_FLAG_PAGED, v86, 'trpD');
  if ( !v55 )
  {
    v5 = -2147483647;
    v9 = 12;
    v11 = -1073741801;
    WdLogSingleEntry1(6LL, -2147483647LL);
    WdLogGlobalForLineNumber = 6514;
    goto LABEL_114;
  }
  _InterlockedAdd((volatile signed __int32 *)(DeviceContextFromName + 24), v41);
  _InterlockedXor((volatile signed __int32 *)(DeviceContextFromName + 28), DeviceContextFromName);
  v56 = *(_DWORD *)(DeviceContextFromName + 408);
  v57 = Event;
  *(_QWORD *)(DeviceContextFromName + 472) = Event;
  *(_DWORD *)(DeviceContextFromName + 412) = v56;
  *(_DWORD *)(DeviceContextFromName + 408) = v41;
  dword_14016D370 += v41;
  KeClearEvent(*(PRKEVENT *)(DeviceContextFromName + 464));
  if ( v57 )
  {
    KeClearEvent(v57);
  }
  memset(v55, 0, (size_t)Src);
  v58 = *(_DWORD *)(DeviceContextFromName + 440);
  v6 = v87;
  v59 = *(_OWORD *)(DeviceContextFromName + 112);
  *(_QWORD *)((char *)v55 + 12) = *(_QWORD *)(DeviceContextFromName + 96);
  *((_DWORD *)v55 + 2) = v58;
  *v55 = DeviceContextFromName;
  *(_QWORD *)((char *)v55 + 20) = *(_QWORD *)(v6 + 2696);
  *(_QWORD *)((char *)v55 + 28) = *(_QWORD *)&v92[12];
  *((_DWORD *)v55 + 10) = dword_14016D374;
  *((_BYTE *)v55 + 44) = v81;
  v60 = v89;
  *((_DWORD *)v55 + 9) = v58;
  *((_OWORD *)v55 + 3) = v59;
  memmove(v55 + 8, *(const void **)(v6 + 5008), *v60);
  RemlockSize[0] = v86 - 12;
  v62 = DpiMiracastSendAsyncUserModeRequest(
          (_QWORD *)DeviceContextFromName,
          v61,
          2295812LL,
          (char *)v55 + 12,
          *(size_t *)RemlockSize,
          0LL,
          0,
          (__int64)DpiMiracastStartSessionRequestCallback,
          (__int64)v55,
          (PDEVICE_OBJECT)&DeviceObject,
          (_IRP **)(DeviceContextFromName + 424));
  v11 = v62;
  if ( v62 < 0 )
  {
    v5 = -2147483647;
    v9 = 13;
    WdLogSingleEntry1(2LL, v62);
    *(_DWORD *)(DeviceContextFromName + 408) = *(_DWORD *)(DeviceContextFromName + 412);
    --dword_14016D370;
    WdLogGlobalForLineNumber = 6595;
    if ( !DeviceObject )
    {
      ExFreePoolWithTag(v55, 0);
      DpiMiracastReleaseMiracastDeviceContext((int *)DeviceContextFromName, DeviceContextFromName);
    }
LABEL_114:
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x4000000000LL) != 0 )
    {
      McTemplateK0qqqz_EtwWriteTransfer(
        *(unsigned int *)(DeviceContextFromName + 200),
        &EventMiracastStartMiracastSessionFail,
        v14,
        v9,
        v11,
        *(_DWORD *)(DeviceContextFromName + 200),
        *(const wchar_t **)(DeviceContextFromName + 352));
    }
    v65 = v79;
    v81 = v79;
    DeviceObject = v85;
    v86 = v11;
    if ( v80 && v5 < 0 )
    {
      *(_DWORD *)(DeviceContextFromName + 416) = v5;
      *(_DWORD *)(DeviceContextFromName + 784) = v9;
      if ( v83 )
      {
        DpiMiracastDdiMiracastDestroyContext(v6, *(_QWORD *)(DeviceContextFromName + 448), v14);
        *(_DWORD *)(DeviceContextFromName + 456) = -1;
        *(_QWORD *)(DeviceContextFromName + 448) = 0LL;
      }
      if ( v84 )
      {
        *(_QWORD *)(DeviceContextFromName + 472) = 0LL;
        KeAcquireInStackQueuedSpinLock(&SpinLock, &LockHandle);
        *(_QWORD *)(DeviceContextFromName + 432) = 0LL;
        *(_QWORD *)(v6 + 3368) = 0LL;
        *(_QWORD *)(v6 + 3376) = 0LL;
        *(_QWORD *)(DeviceContextFromName + 376) = 0LL;
        *(_QWORD *)(DeviceContextFromName + 384) = 0LL;
        KeReleaseInStackQueuedSpinLock(&LockHandle);
        KeFlushQueuedDpcs();
      }
      v66 = *(MIRACAST_CHUNK_LIST **)(DeviceContextFromName + 488);
      if ( v66 )
      {
        MIRACAST_CHUNK_LIST::`scalar deleting destructor'(v66);
        *(_QWORD *)(DeviceContextFromName + 488) = 0LL;
      }
      v67 = *(MIRACAST_CHUNK_LIST **)(v6 + 3392);
      if ( v67 )
      {
        MIRACAST_CHUNK_LIST::`scalar deleting destructor'(v67);
        *(_QWORD *)(v6 + 3392) = 0LL;
      }
      v68 = *(MIRACAST_CHUNK_LIST **)(v6 + 3400);
      if ( v68 )
      {
        MIRACAST_CHUNK_LIST::`scalar deleting destructor'(v68);
        *(_QWORD *)(v6 + 3400) = 0LL;
      }
      v69 = *(MIRACAST_CHUNK_LIST **)(v6 + 3408);
      if ( v69 )
      {
        MIRACAST_CHUNK_LIST::`scalar deleting destructor'(v69);
        *(_QWORD *)(v6 + 3408) = 0LL;
      }
      v70 = *(MIRACAST_CHUNK_LIST **)(DeviceContextFromName + 504);
      if ( v70 )
      {
        MIRACAST_CHUNK_LIST::`scalar deleting destructor'(v70);
        *(_QWORD *)(DeviceContextFromName + 504) = 0LL;
      }
      v71 = *(MIRACAST_CHUNK_LIST **)(DeviceContextFromName + 512);
      if ( v71 )
      {
        MIRACAST_CHUNK_LIST::`scalar deleting destructor'(v71);
        *(_QWORD *)(DeviceContextFromName + 512) = 0LL;
      }
      KeSetEvent(*(PRKEVENT *)(DeviceContextFromName + 464), 0, 0);
      if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x4000000000LL) != 0 )
      {
        McTemplateK0qqz_EtwWriteTransfer(
          v72,
          &EventMiracastPerfTrackStartMiracastSessionFailed,
          v73,
          *(_DWORD *)(DeviceContextFromName + 440),
          *(_DWORD *)(DeviceContextFromName + 200),
          *(const wchar_t **)(DeviceContextFromName + 352));
      }
      TraceLoggingWriteMiracastSessionStart(DeviceContextFromName);
      LOBYTE(v74) = DeviceObject;
      v11 = v86;
      v65 = v81;
      v85 = v74;
    }
    if ( !v65 )
    {
      goto LABEL_140;
    }
    goto LABEL_138;
  }
  *(_DWORD *)(DeviceContextFromName + 416) = 2;
  DpiMiracastBroadcastDeviceStateChange(DeviceContextFromName, v63, v64);
LABEL_138:
  *(_QWORD *)(DeviceContextFromName + 88) = 0LL;
  ExReleaseFastMutexUnsafeAndLeaveCriticalRegion(DeviceContextFromName + 32);
  if ( v5 < 0 )
  {
    IoReleaseRemoveLockEx((PIO_REMOVE_LOCK)(v6 + 64), (PVOID)DeviceContextFromName, 0x20u);
  }
LABEL_140:
  if ( (_BYTE)v85 )
  {
    if ( *(_BYTE *)(v6 + 484) )
    {
      DpiEnableD3Requests(*(_QWORD *)(v6 + 24));
    }
    ExReleaseResourceLite(*(PERESOURCE *)(v6 + 168));
    KeLeaveCriticalRegion();
    IoReleaseRemoveLockEx((PIO_REMOVE_LOCK)(v6 + 64), (PVOID)v6, 0x20u);
  }
  if ( v5 >= 0 )
  {
    ReleaseMiniportListMutex();
    goto LABEL_149;
  }
  DpiMiracastReleaseMiracastDeviceContext((int *)DeviceContextFromName, DeviceContextFromName);
  ReleaseMiniportListMutex();
LABEL_146:
  v75 = Event;
  if ( Event )
  {
    KeSetEvent(Event, 0, 0);
    ObfDereferenceObject(v75);
  }
LABEL_149:
  *v91 = v11;
  if ( v7 )
  {
    v7[12] = v11;
    v7[13] = v5;
    v7[14] = v9;
    DxgkWriteDiagEntry((struct _DXGK_DIAG_HEADER *)v7, 0x200000000LL);
    ExFreePoolWithTag(v7, 0);
  }
  else
  {
    v102 = 0LL;
    v98[0] = 6;
    v98[1] = 64;
    v99 = 0LL;
    v100 = 0LL;
    v101 = 0LL;
    v103 = 69;
    v104 = v11;
    v105 = v5;
    v106 = v9;
    DxgkWriteDiagEntry((struct _DXGK_DIAG_HEADER *)v98, 0x200000000LL);
  }
  return (unsigned int)v5;
}
