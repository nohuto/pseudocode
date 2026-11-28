/*
 * XREFs of ProcessRedirectLayerForNonNativeTCP @ 0x140089C30
 * Callers:
 *     ProcessALEForTransportPacket @ 0x14005563C (ProcessALEForTransportPacket.c)
 * Callees:
 *     INETADDR_SETSOCKADDR @ 0x1400113C0 (INETADDR_SETSOCKADDR.c)
 *     WfpReportSysErrorAsNtStatus @ 0x14002BF10 (WfpReportSysErrorAsNtStatus.c)
 *     AleAcquireEndpointLockEx @ 0x14005A080 (AleAcquireEndpointLockEx.c)
 *     AleReleaseEndpointLock @ 0x14005A200 (AleReleaseEndpointLock.c)
 *     WPP_SF_sd @ 0x14005B00C (WPP_SF_sd.c)
 *     WfpPoolAllocNonPaged @ 0x14005C5A0 (WfpPoolAllocNonPaged.c)
 *     WfpReportStatus @ 0x1400701E0 (WfpReportStatus.c)
 *     AleInspectConnectRequest @ 0x14008939C (AleInspectConnectRequest.c)
 *     AlepDestroyRedirectCallbackContext @ 0x14008A230 (AlepDestroyRedirectCallbackContext.c)
 *     TlShimQueryNonTcpRedirectRecords @ 0x14008A29C (TlShimQueryNonTcpRedirectRecords.c)
 *     WfpPoolFree @ 0x14008A5F0 (WfpPoolFree.c)
 *     WfpHashtableFind @ 0x1400E4B00 (WfpHashtableFind.c)
 *     INETADDR_ISEQUAL @ 0x1400F7E14 (INETADDR_ISEQUAL.c)
 *     AleRedirectRecordDereference @ 0x140119B50 (AleRedirectRecordDereference.c)
 *     TlShimInjectRedirectedPacket @ 0x14011B358 (TlShimInjectRedirectedPacket.c)
 *     AlepComputeRedirectRecordSignature @ 0x14012A5B0 (AlepComputeRedirectRecordSignature.c)
 *     TlShimFixupRedirectRecord @ 0x140132904 (TlShimFixupRedirectRecord.c)
 *     __security_check_cookie @ 0x1401B6F90 (__security_check_cookie.c)
 *     memmove @ 0x1401B7300 (memmove.c)
 *     memset @ 0x1401B7600 (memset.c)
 */

__int64 __fastcall ProcessRedirectLayerForNonNativeTCP(
        __int64 *a1,
        int a2,
        __int16 a3,
        __int16 a4,
        __int16 a5,
        __int64 a6,
        _DWORD *a7,
        __int64 a8,
        __int64 a9,
        __int64 a10)
{
  __int64 v14; // rdi
  __int64 v15; // rcx
  __int64 v16; // rbx
  size_t v17; // r12
  __int64 v18; // rcx
  __int64 v19; // rsi
  __int64 v20; // r14
  PDEVICE_OBJECT v21; // rcx
  unsigned int v22; // edi
  size_t v23; // r8
  unsigned int v24; // edi
  int v25; // eax
  __int64 v26; // rcx
  int v27; // r12d
  int v28; // edi
  int v29; // eax
  __int64 v30; // rcx
  __int128 v32; // xmm0
  __int64 v33; // rbx
  PRTL_DYNAMIC_HASH_TABLE_ENTRY i; // rax
  __int64 v35; // r8
  _QWORD *v36; // rdx
  int v37; // eax
  __int64 v38; // rcx
  int v39; // eax
  __int64 v40; // rcx
  __int64 v41; // [rsp+20h] [rbp-E0h]
  char v42; // [rsp+60h] [rbp-A0h] BYREF
  int v43; // [rsp+64h] [rbp-9Ch]
  __int64 v44; // [rsp+68h] [rbp-98h] BYREF
  __int64 *Pool2; // [rsp+70h] [rbp-90h] BYREF
  __int64 v46; // [rsp+78h] [rbp-88h]
  unsigned int Size; // [rsp+80h] [rbp-80h]
  int Size_4; // [rsp+84h] [rbp-7Ch]
  __int64 v49; // [rsp+88h] [rbp-78h] BYREF
  __int64 v50; // [rsp+90h] [rbp-70h]
  void *v51; // [rsp+98h] [rbp-68h]
  void *v52; // [rsp+A0h] [rbp-60h]
  __int64 v53; // [rsp+A8h] [rbp-58h] BYREF
  __int64 v54; // [rsp+B0h] [rbp-50h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+B8h] [rbp-48h] BYREF
  _RTL_DYNAMIC_HASH_TABLE_CONTEXT Context; // [rsp+D0h] [rbp-30h] BYREF
  __int16 v57; // [rsp+F0h] [rbp-10h] BYREF
  __int16 v58; // [rsp+F2h] [rbp-Eh]
  _DWORD v59[31]; // [rsp+F4h] [rbp-Ch] BYREF
  _QWORD Src[16]; // [rsp+170h] [rbp+70h] BYREF

  v46 = a8;
  v43 = a2;
  v54 = a10;
  memset(Src, 0, sizeof(Src));
  memset(v59, 0, sizeof(v59));
  v53 = 0LL;
  v42 = 0;
  Pool2 = 0LL;
  v49 = 0LL;
  if ( a3 == 2 )
  {
    HIDWORD(Src[0]) = ***(_DWORD ***)(a6 + 16);
    Src[1] = 0LL;
    v58 = a5;
    v59[0] = *a7;
    LOWORD(Src[0]) = 2;
    WORD1(Src[0]) = a4;
    v57 = 2;
  }
  else
  {
    INETADDR_SETSOCKADDR(23, (__int64)Src, **(__int128 ***)(a6 + 16), *(_DWORD *)(a9 + 8), a4);
    v32 = *(_OWORD *)a7;
    v57 = 23;
    v58 = a5;
    v59[5] = *(_DWORD *)(a9 + 8);
    *(_OWORD *)&v59[1] = v32;
  }
  v14 = *a1;
  v44 = 0LL;
  memset(&Context, 0, sizeof(Context));
  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( !*(_QWORD *)(v14 + 688) )
  {
LABEL_4:
    v15 = 0LL;
    if ( a3 != 2 )
      v15 = 41LL;
    TlShimQueryNonTcpRedirectRecords(v15, a9, &v49);
    v16 = 0LL;
    v17 = *(unsigned int *)(a9 + 24);
    Size_4 = ***(_DWORD ***)(a6 + 8);
    Size = *(_DWORD *)(a9 + 40);
    v52 = *(void **)(a9 + 32);
    v51 = *(void **)(a9 + 16);
    v50 = *a1;
    Pool2 = (__int64 *)ExAllocatePool2(64LL, 328LL, 1818456641LL);
    v19 = (__int64)Pool2;
    if ( !Pool2 )
      v16 = WfpReportSysErrorAsNtStatus(v18, (int)"ExAllocatePool2", -1073741801);
    v20 = v49;
    if ( v16 )
    {
      v21 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x1000) != 0 )
      {
        LODWORD(v41) = v16;
        WPP_SF_sd(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          0xFu,
          (__int64)&WPP_c15558396cc63da9014e9889efdb8f36_Traceguids,
          "WfpPoolAllocNonPaged",
          v41);
      }
      goto LABEL_42;
    }
    *Pool2 = v46;
    v22 = 16;
    v23 = 16LL;
    if ( LOWORD(Src[0]) == 23 )
      v23 = 28LL;
    memmove((void *)(v19 + 8), Src, v23);
    if ( v57 == 23 )
      v22 = 28;
    memmove((void *)(v19 + 136), &v57, v22);
    *(_QWORD *)(v19 + 272) = v50;
    if ( (_DWORD)v17 )
    {
      v16 = WfpPoolAllocNonPaged(v17, 0x6C637241u, (__int64 *)(v19 + 280));
      if ( v16 )
        goto LABEL_42;
      memmove(*(void **)(v19 + 280), v51, v17);
    }
    v24 = Size;
    if ( !Size )
    {
LABEL_18:
      v25 = Size_4;
      v26 = v46;
      *(_DWORD *)(v19 + 288) = v17;
      v27 = v43;
      *(_DWORD *)(v19 + 304) = v24;
      *(_DWORD *)(v19 + 308) = v25;
      *(_DWORD *)(v19 + 312) = v27;
      *(_QWORD *)(v19 + 320) = v20;
      NetioReferenceNetBufferList(v26);
      goto LABEL_19;
    }
    v16 = WfpPoolAllocNonPaged(Size, 0x6C637241u, (__int64 *)(v19 + 296));
    if ( !v16 )
    {
      memmove(*(void **)(v19 + 296), v52, Size);
      goto LABEL_18;
    }
LABEL_42:
    if ( v19 )
    {
      if ( *(_QWORD *)(v19 + 296) )
        WfpPoolFree(v19 + 296);
      if ( *(_QWORD *)(v19 + 280) )
        WfpPoolFree(v19 + 280);
      WfpPoolFree(&Pool2);
      v19 = (__int64)Pool2;
    }
    v27 = v43;
LABEL_19:
    v28 = v16;
    if ( (int)v16 < 0 )
    {
      WfpReportStatus(v16, (int)"AlepCreateRedirectCallbackContext", 3040);
    }
    else if ( !(_DWORD)v16 )
    {
      v20 = 0LL;
      v29 = AleInspectConnectRequest(
              *a1,
              *(_QWORD *)(v19 + 320),
              (__int64)TlShimInspectConnectRequestComplete,
              0LL,
              v19,
              v27,
              v54,
              (char *)Src,
              (char *)&v57,
              &v53,
              &v42,
              (__int64)&v44);
      v28 = v29;
      if ( v29 == 259 )
      {
        v19 = 0LL;
      }
      else if ( v29 )
      {
        WfpReportSysErrorAsNtStatus(v30, (int)"AleInspectConnectRequest", v29);
      }
      else if ( v42 )
      {
        TlShimFixupRedirectRecord(*a1, v44, v19 + 320);
        v39 = TlShimInjectRedirectedPacket(
                &v57,
                Src,
                v44,
                v46,
                *a1,
                *(_QWORD *)(a9 + 16),
                *(_DWORD *)(a9 + 24),
                *(_QWORD *)(a9 + 32),
                *(_DWORD *)(a9 + 40),
                ***(_DWORD ***)(a6 + 8),
                v27);
        v28 = v39;
        if ( !v39 )
        {
          v44 = 0LL;
          v28 = 259;
LABEL_26:
          if ( v19 )
            AlepDestroyRedirectCallbackContext(v19);
          if ( v20 )
            AleRedirectRecordDereference(v20);
          if ( v28 < 0 )
            WfpReportStatus(v28, (int)"ProcessRedirectLayerForNonNativeTCP", 3877);
          return (unsigned int)v28;
        }
        WfpReportSysErrorAsNtStatus(v40, (int)"AlepInjectRedirectedPacket", v39);
      }
LABEL_24:
      if ( v44 )
        AleRedirectRecordDereference(v44);
      goto LABEL_26;
    }
    WfpReportSysErrorAsNtStatus((__int64)v21, (int)"AlepCreateRedirectCallbackContext", v16);
    goto LABEL_24;
  }
  v33 = AlepComputeRedirectRecordSignature(&v57);
  AleAcquireEndpointLockEx((PKSPIN_LOCK)v14, &LockHandle, (__int64)"AleHasRedirectRecordForFlow");
  for ( i = (PRTL_DYNAMIC_HASH_TABLE_ENTRY)WfpHashtableFind(*(_QWORD *)(v14 + 688), v33, &Context);
        ;
        i = RtlGetNextEntryHashTable(*(PRTL_DYNAMIC_HASH_TABLE *)(v14 + 688), &Context) )
  {
    if ( !i )
    {
      AleReleaseEndpointLock(v14, &LockHandle);
      goto LABEL_4;
    }
    if ( (unsigned __int8)INETADDR_ISEQUAL(&i[2].Linkage.Blink, &v57) )
      break;
  }
  _InterlockedIncrement((volatile signed __int32 *)(v35 + 496));
  v44 = v35;
  AleReleaseEndpointLock(v14, &LockHandle);
  v36 = (_QWORD *)(v44 + 336);
  if ( !*(_DWORD *)(v44 + 328) )
    v36 = Src;
  v37 = TlShimInjectRedirectedPacket(
          v44 + 200,
          v36,
          v44,
          v46,
          *a1,
          *(_QWORD *)(a9 + 16),
          *(_DWORD *)(a9 + 24),
          *(_QWORD *)(a9 + 32),
          *(_DWORD *)(a9 + 40),
          ***(_DWORD ***)(a6 + 8),
          a2);
  v28 = v37;
  if ( v37 )
  {
    WfpReportSysErrorAsNtStatus(v38, (int)"AlepInjectRedirectedPacket", v37);
    v19 = (__int64)Pool2;
    v20 = v49;
    goto LABEL_24;
  }
  v44 = 0LL;
  return 259LL;
}
