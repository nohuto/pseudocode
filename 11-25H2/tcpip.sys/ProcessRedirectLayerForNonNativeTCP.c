/*
 * XREFs of ProcessRedirectLayerForNonNativeTCP
 * Callers:
 *     ProcessALEForTransportPacket
 * Callees:
 *     __security_check_cookie
 *     AleAcquireEndpointLockEx
 *     AleInspectConnectRequest
 *     AlepComputeRedirectRecordSignature
 *     AlepDestroyRedirectCallbackContext
 *     AleRedirectRecordDereference
 *     AleReleaseEndpointLock
 *     INETADDR_ISEQUAL
 *     INETADDR_SETSOCKADDR
 *     memmove
 *     memset
 *     TlShimFixupRedirectRecord
 *     TlShimInjectRedirectedPacket
 *     TlShimQueryNonTcpRedirectRecords
 *     WfpHashtableFind
 *     WfpPoolAllocNonPaged
 *     WfpPoolFree
 *     WfpReportStatus
 *     WfpReportSysErrorAsNtStatus
 *     WPP_SF_sd
 */

__int64 __fastcall ProcessRedirectLayerForNonNativeTCP(
        __int64 *a1,
        IPPROTO a2,
        __int16 a3,
        USHORT a4,
        __int16 a5,
        __int64 a6,
        _DWORD *a7,
        NET_BUFFER_LIST *a8,
        __int64 a9,
        __int64 a10)
{
  __int64 v14; // rdi
  unsigned __int64 v15; // rcx
  __int64 v16; // rbx
  SIZE_T v17; // r12
  __int64 v18; // rcx
  char *v19; // rsi
  volatile signed __int32 *v20; // r14
  WPP_TRACE_CONTROL_BLOCK *v21; // rcx
  unsigned int v22; // edi
  size_t v23; // r8
  unsigned int v24; // edi
  int v25; // eax
  NET_BUFFER_LIST *v26; // rcx
  IPPROTO v27; // r12d
  int v28; // edi
  int v29; // eax
  __int64 v30; // rdx
  __int64 v31; // rcx
  __int64 v32; // r8
  __int128 v34; // xmm0
  ULONG_PTR v35; // rbx
  PRTL_DYNAMIC_HASH_TABLE_ENTRY i; // rax
  __int64 v37; // r8
  SOCKADDR *v38; // rdx
  int v39; // eax
  __int64 v40; // rcx
  int v41; // eax
  __int64 v42; // rcx
  USHORT port[4]; // [rsp+20h] [rbp-E0h]
  char v44; // [rsp+60h] [rbp-A0h] BYREF
  IPPROTO v45; // [rsp+64h] [rbp-9Ch]
  __int64 v46; // [rsp+68h] [rbp-98h] BYREF
  char *Pool2; // [rsp+70h] [rbp-90h] BYREF
  NET_BUFFER_LIST *v48; // [rsp+78h] [rbp-88h]
  unsigned int Size; // [rsp+80h] [rbp-80h]
  int Size_4; // [rsp+84h] [rbp-7Ch]
  volatile signed __int32 *v51; // [rsp+88h] [rbp-78h] BYREF
  __int64 v52; // [rsp+90h] [rbp-70h]
  void *v53; // [rsp+98h] [rbp-68h]
  void *v54; // [rsp+A0h] [rbp-60h]
  __int64 v55; // [rsp+A8h] [rbp-58h] BYREF
  __int64 v56; // [rsp+B0h] [rbp-50h]
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+B8h] [rbp-48h] BYREF
  _RTL_DYNAMIC_HASH_TABLE_CONTEXT Context; // [rsp+D0h] [rbp-30h] BYREF
  __int16 b; // [rsp+F0h] [rbp-10h] BYREF
  __int16 b_2; // [rsp+F2h] [rbp-Eh]
  _DWORD b_4[31]; // [rsp+F4h] [rbp-Ch] BYREF
  SOCKADDR Src[8]; // [rsp+170h] [rbp+70h] BYREF

  v48 = a8;
  v45 = a2;
  v56 = a10;
  memset(Src, 0, sizeof(Src));
  memset(b_4, 0, sizeof(b_4));
  v55 = 0LL;
  v44 = 0;
  Pool2 = 0LL;
  v51 = 0LL;
  if ( a3 == 2 )
  {
    *(_DWORD *)&Src[0].sa_data[2] = ***(_DWORD ***)(a6 + 16);
    *(_QWORD *)&Src[0].sa_data[6] = 0LL;
    b_2 = a5;
    b_4[0] = *a7;
    Src[0].sa_family = 2;
    *(_WORD *)Src[0].sa_data = a4;
    b = 2;
  }
  else
  {
    INETADDR_SETSOCKADDR(0x17u, Src, **(const void ***)(a6 + 16), *(SCOPE_ID *)(a9 + 8), a4);
    v34 = *(_OWORD *)a7;
    b = 23;
    b_2 = a5;
    b_4[5] = *(_DWORD *)(a9 + 8);
    *(_OWORD *)&b_4[1] = v34;
  }
  v14 = *a1;
  v46 = 0LL;
  memset(&Context, 0, sizeof(Context));
  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( !*(_QWORD *)(v14 + 688) )
  {
LABEL_4:
    v15 = 0LL;
    if ( a3 != 2 )
    {
      v15 = 41LL;
    }
    TlShimQueryNonTcpRedirectRecords(v15, a9, &v51);
    v16 = 0LL;
    v17 = *(unsigned int *)(a9 + 24);
    Size_4 = ***(_DWORD ***)(a6 + 8);
    Size = *(_DWORD *)(a9 + 40);
    v54 = *(void **)(a9 + 32);
    v53 = *(void **)(a9 + 16);
    v52 = *a1;
    Pool2 = (char *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x148uLL, 'lcrA');
    v19 = Pool2;
    if ( !Pool2 )
    {
      v16 = WfpReportSysErrorAsNtStatus(v18, "ExAllocatePool2", -1073741801);
    }
    v20 = v51;
    if ( v16 )
    {
      v21 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        && WPP_GLOBAL_Control->Level >= 2u
        && (WPP_GLOBAL_Control->Flags[0] & 0x1000) != 0 )
      {
        *(_DWORD *)port = v16;
        WPP_SF_sd(
          WPP_GLOBAL_Control->Logger,
          0xFu,
          (__int64)&WPP_c15558396cc63da9014e9889efdb8f36_Traceguids,
          "WfpPoolAllocNonPaged",
          *(_QWORD *)port);
      }
      goto LABEL_42;
    }
    *(_QWORD *)Pool2 = v48;
    v22 = 16;
    v23 = 16LL;
    if ( Src[0].sa_family == 23 )
    {
      v23 = 28LL;
    }
    memmove(v19 + 8, Src, v23);
    if ( b == 23 )
    {
      v22 = 28;
    }
    memmove(v19 + 136, &b, v22);
    *((_QWORD *)v19 + 34) = v52;
    if ( (_DWORD)v17 )
    {
      v16 = WfpPoolAllocNonPaged(v17, 'lcrA', (_QWORD *)v19 + 35);
      if ( v16 )
      {
        goto LABEL_42;
      }
      memmove(*((void **)v19 + 35), v53, v17);
    }
    v24 = Size;
    if ( !Size )
    {
LABEL_18:
      v25 = Size_4;
      v26 = v48;
      *((_DWORD *)v19 + 72) = v17;
      v27 = v45;
      *((_DWORD *)v19 + 76) = v24;
      *((_DWORD *)v19 + 77) = v25;
      *((_DWORD *)v19 + 78) = v27;
      *((_QWORD *)v19 + 40) = v20;
      NetioReferenceNetBufferList((__int64)v26);
      goto LABEL_19;
    }
    v16 = WfpPoolAllocNonPaged(Size, 'lcrA', (_QWORD *)v19 + 37);
    if ( !v16 )
    {
      memmove(*((void **)v19 + 37), v54, Size);
      goto LABEL_18;
    }
LABEL_42:
    if ( v19 )
    {
      if ( *((_QWORD *)v19 + 37) )
      {
        WfpPoolFree((void **)v19 + 37);
      }
      if ( *((_QWORD *)v19 + 35) )
      {
        WfpPoolFree((void **)v19 + 35);
      }
      WfpPoolFree((void **)&Pool2);
      v19 = Pool2;
    }
    v27 = v45;
LABEL_19:
    v28 = v16;
    if ( (int)v16 < 0 )
    {
      WfpReportStatus(v16, "AlepCreateRedirectCallbackContext", 3040LL);
    }
    else if ( !(_DWORD)v16 )
    {
      v20 = 0LL;
      v29 = AleInspectConnectRequest(
              *a1,
              *((_QWORD *)v19 + 40),
              (__int64)TlShimInspectConnectRequestComplete,
              0LL,
              (__int64)v19,
              v27,
              v56,
              Src,
              (char *)&b,
              &v55,
              &v44,
              (__int64)&v46);
      v28 = v29;
      if ( v29 == 259 )
      {
        v19 = 0LL;
      }
      else if ( v29 )
      {
        WfpReportSysErrorAsNtStatus(v31, "AleInspectConnectRequest", v29);
      }
      else if ( v44 )
      {
        TlShimFixupRedirectRecord(*a1, (_QWORD *)v46, (__int64 *)v19 + 40);
        v41 = TlShimInjectRedirectedPacket(
                &b,
                Src,
                v46,
                v48,
                *a1,
                *(void **)(a9 + 16),
                *(_DWORD *)(a9 + 24),
                *(void **)(a9 + 32),
                *(_DWORD *)(a9 + 40),
                (COMPARTMENT_ID)***(_DWORD ***)(a6 + 8),
                v27);
        v28 = v41;
        if ( !v41 )
        {
          v46 = 0LL;
          v28 = 259;
LABEL_26:
          if ( v19 )
          {
            AlepDestroyRedirectCallbackContext((void **)v19);
          }
          if ( v20 )
          {
            AleRedirectRecordDereference(v20, v30, v32);
          }
          if ( v28 < 0 )
          {
            WfpReportStatus(v28, "ProcessRedirectLayerForNonNativeTCP", 3877LL);
          }
          return (unsigned int)v28;
        }
        WfpReportSysErrorAsNtStatus(v42, "AlepInjectRedirectedPacket", v41);
      }
LABEL_24:
      if ( v46 )
      {
        AleRedirectRecordDereference((volatile signed __int32 *)v46, v30, v32);
      }
      goto LABEL_26;
    }
    WfpReportSysErrorAsNtStatus((__int64)v21, "AlepCreateRedirectCallbackContext", v16);
    goto LABEL_24;
  }
  v35 = AlepComputeRedirectRecordSignature(&b);
  AleAcquireEndpointLockEx((PKSPIN_LOCK)v14, &LockHandle, (__int64)"AleHasRedirectRecordForFlow");
  for ( i = WfpHashtableFind(*(_RTL_DYNAMIC_HASH_TABLE **)(v14 + 688), v35, &Context);
        ;
        i = RtlGetNextEntryHashTable(*(PRTL_DYNAMIC_HASH_TABLE *)(v14 + 688), &Context) )
  {
    if ( !i )
    {
      AleReleaseEndpointLock(v14, &LockHandle);
      goto LABEL_4;
    }
    if ( INETADDR_ISEQUAL((const SOCKADDR *)&i[2].Linkage.Blink, (const SOCKADDR *)&b) )
    {
      break;
    }
  }
  _InterlockedIncrement((volatile signed __int32 *)(v37 + 496));
  v46 = v37;
  AleReleaseEndpointLock(v14, &LockHandle);
  v38 = (SOCKADDR *)(v46 + 336);
  if ( !*(_DWORD *)(v46 + 328) )
  {
    v38 = Src;
  }
  v39 = TlShimInjectRedirectedPacket(
          (_WORD *)(v46 + 200),
          v38,
          v46,
          v48,
          *a1,
          *(void **)(a9 + 16),
          *(_DWORD *)(a9 + 24),
          *(void **)(a9 + 32),
          *(_DWORD *)(a9 + 40),
          (COMPARTMENT_ID)***(_DWORD ***)(a6 + 8),
          a2);
  v28 = v39;
  if ( v39 )
  {
    WfpReportSysErrorAsNtStatus(v40, "AlepInjectRedirectedPacket", v39);
    v19 = Pool2;
    v20 = v51;
    goto LABEL_24;
  }
  v46 = 0LL;
  return 259LL;
}
