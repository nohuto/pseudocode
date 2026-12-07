/*
 * XREFs of NdisCoCreateVc
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall
 *     WPP_RECORDER_SF_
 *     WPP_RECORDER_SF_qL
 */

NDIS_STATUS __stdcall NdisCoCreateVc(
        NDIS_HANDLE NdisBindingHandle,
        NDIS_HANDLE NdisAfHandle,
        NDIS_HANDLE ProtocolVcContext,
        PNDIS_HANDLE NdisVcHandle)
{
  char v7; // r12
  _QWORD *v8; // r15
  NDIS_STATUS v9; // ebp
  _DWORD *v10; // rbx
  int v11; // r13d
  PVOID Pool2; // rax
  KSPIN_LOCK *v13; // rax
  KSPIN_LOCK *v14; // rdi
  LARGE_INTEGER *v15; // r9
  LARGE_INTEGER v16; // rcx
  __int64 v17; // rax
  _QWORD *QuadPart; // rcx
  void (__fastcall *v19)(void *, struct _NDIS_PACKET **, unsigned int); // r12
  __int64 v20; // rax
  __int64 v21; // rcx
  __int64 v22; // rdx
  _QWORD *v23; // rcx
  __int64 v24; // rax
  KSPIN_LOCK v25; // rax
  KSPIN_LOCK v26; // rdx
  __int64 v27; // rax
  KSPIN_LOCK v28; // rax
  KSPIN_LOCK v29; // rdx
  NDIS_HANDLE *v30; // r12
  NDIS_HANDLE *v31; // r13
  __int64 (__fastcall **v32)(_QWORD, _QWORD, _QWORD); // rax
  _DWORD *v33; // r8
  NDIS_STATUS v34; // eax
  __int64 v35; // rax
  KSPIN_LOCK v36; // rax
  KSPIN_LOCK v37; // rdx
  __int64 v38; // rcx
  KSPIN_LOCK *v39; // r8
  __int64 v40; // rax
  void (__fastcall *v41)(_QWORD); // rax
  KSPIN_LOCK v42; // rax
  __int64 v43; // rax
  KSPIN_LOCK v44; // rcx
  KSPIN_LOCK v45; // rax
  __int64 v46; // rax
  unsigned __int8 v47; // dl
  bool v48; // cf
  void (__fastcall *v49)(void *, struct _NET_BUFFER_LIST *, unsigned int, unsigned int); // rax
  void (__fastcall *v50)(void *, struct _NDIS_PACKET **, unsigned int); // rcx
  void (*v51)(int, void *, struct _NDIS_PACKET *); // rdx
  void (*v52)(void *, struct _NET_BUFFER_LIST *, unsigned int); // r8
  void (__fastcall *v53)(void *, struct _NET_BUFFER_LIST *, unsigned int); // r9
  KIRQL NewIrql; // [rsp+40h] [rbp-58h]
  int v56; // [rsp+44h] [rbp-54h]
  LARGE_INTEGER *v57; // [rsp+48h] [rbp-50h]
  char Increment; // [rsp+A0h] [rbp+8h]
  char v59; // [rsp+A8h] [rbp+10h]

  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0x13u,
      0xAu,
      (LPGUID)&WPP_de7b4475eb543019aeb186df8ee4bca2_Traceguids);
  }
  v57 = (LARGE_INTEGER *)*((_QWORD *)NdisBindingHandle + 2);
  if ( NdisAfHandle && (*((_DWORD *)NdisAfHandle + 2) & 1) != 0 )
  {
    v7 = 1;
    v59 = 1;
  }
  else
  {
    v7 = 0;
    v59 = 0;
    if ( !NdisAfHandle )
    {
LABEL_8:
      Increment = 0;
      goto LABEL_9;
    }
  }
  Increment = 1;
  if ( NdisBindingHandle != *((NDIS_HANDLE *)NdisAfHandle + 46) )
  {
    goto LABEL_8;
  }
LABEL_9:
  v8 = *NdisVcHandle;
  v9 = 0;
  v10 = 0LL;
  v11 = *(_DWORD *)(*((_QWORD *)NdisBindingHandle + 3) + 64LL) & 0x40000000;
  v56 = v11;
  if ( v8 && !v11 )
  {
    v9 = -1073741823;
    goto LABEL_117;
  }
  Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x158uLL, 'ocDN');
  v10 = Pool2;
  if ( !Pool2 )
  {
    v9 = -1073741670;
    goto LABEL_117;
  }
  KeInitializeSpinLock((PKSPIN_LOCK)Pool2 + 2);
  *((_QWORD *)v10 + 20) = v10 + 38;
  *((_QWORD *)v10 + 19) = v10 + 38;
  *((_QWORD *)v10 + 5) = v10 + 8;
  *((_QWORD *)v10 + 4) = v10 + 8;
  *((_QWORD *)v10 + 7) = v10 + 12;
  *((_QWORD *)v10 + 6) = v10 + 12;
  if ( v8 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_(
        WPP_GLOBAL_Control->AutoLogContext,
        4u,
        0x13u,
        0xCu,
        (LPGUID)&WPP_de7b4475eb543019aeb186df8ee4bca2_Traceguids);
    }
    v14 = (KSPIN_LOCK *)v8[9];
    *((_QWORD *)v10 + 25) = v8[25];
LABEL_26:
    v15 = v57;
    goto LABEL_27;
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0x13u,
      0xBu,
      (LPGUID)&WPP_de7b4475eb543019aeb186df8ee4bca2_Traceguids);
  }
  v13 = (KSPIN_LOCK *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x90uLL, 'ocDN');
  v14 = v13;
  if ( !v13 )
  {
    v9 = -1073741670;
    ExFreePoolWithTag(v10, 0);
    v10 = 0LL;
    goto LABEL_117;
  }
  KeInitializeSpinLock(v13 + 1);
  v15 = v57;
  v14[15] = (KSPIN_LOCK)v57;
  if ( !v7 )
  {
    v9 = (*((__int64 (__fastcall **)(LARGE_INTEGER, _DWORD *, _DWORD *))NdisBindingHandle + 130))(v57[3], v10, v10 + 50);
    if ( v9 )
    {
      ExFreePoolWithTag(v14, 0);
      goto LABEL_117;
    }
    *((_BYTE *)v10 + 336) = 1;
    goto LABEL_26;
  }
LABEL_27:
  v48 = LOBYTE(v15[4].LowPart) < 6u;
  v16 = v15[470];
  *((_QWORD *)v10 + 26) = *(_QWORD *)(v16.QuadPart + 280);
  if ( v48 )
  {
    v17 = 0LL;
  }
  else
  {
    v17 = *(_QWORD *)(v16.QuadPart + 536);
  }
  *((_QWORD *)v10 + 30) = v17;
  if ( !v7 )
  {
    QuadPart = (_QWORD *)v15[470].QuadPart;
    *((_QWORD *)v10 + 27) = QuadPart[64];
    *((_QWORD *)v10 + 28) = QuadPart[65];
    *((_QWORD *)v10 + 29) = QuadPart[66];
  }
  v19 = 0LL;
  *((_QWORD *)v10 + 24) = v15;
  *((_QWORD *)v10 + 9) = v14;
  *((_QWORD *)v10 + 8) = NdisAfHandle;
  *v10 = 1;
  *((_QWORD *)v10 + 1) = (char *)v14 + 4;
  if ( !NdisAfHandle )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_(
        WPP_GLOBAL_Control->AutoLogContext,
        4u,
        0x13u,
        0xDu,
        (LPGUID)&WPP_de7b4475eb543019aeb186df8ee4bca2_Traceguids);
    }
    *((_QWORD *)v10 + 3) = ProtocolVcContext;
    *((_QWORD *)v10 + 10) = NdisBindingHandle;
    v14[5] = (KSPIN_LOCK)v10;
    v42 = *((_QWORD *)v10 + 3);
    v10[22] = 1;
    v14[3] = v42;
    v14[2] = (KSPIN_LOCK)NdisBindingHandle;
    v43 = *((_QWORD *)NdisBindingHandle + 3);
    if ( *(_BYTE *)(v43 + 56) < 6u )
    {
      v44 = 0LL;
      v14[6] = *(_QWORD *)(v43 + 304);
      v45 = *(_QWORD *)(*((_QWORD *)NdisBindingHandle + 3) + 312LL);
      v14[8] = 0LL;
    }
    else
    {
      v14[8] = *(_QWORD *)(v43 + 216);
      v44 = *(_QWORD *)(*((_QWORD *)NdisBindingHandle + 3) + 208LL);
      v45 = 0LL;
      v14[6] = 0LL;
    }
    v14[9] = v44;
    v14[7] = v45;
    *((_QWORD *)v10 + 21) = *((_QWORD *)NdisBindingHandle + 134);
    v46 = *((_QWORD *)NdisBindingHandle + 135);
    *((_QWORD *)v10 + 18) = ProtocolVcContext;
    *((_QWORD *)v10 + 22) = v46;
    ExInterlockedInsertHeadList(
      (PLIST_ENTRY)NdisBindingHandle + 70,
      (PLIST_ENTRY)v10 + 2,
      (PKSPIN_LOCK)NdisBindingHandle + 29);
LABEL_96:
    if ( v9 )
    {
      goto LABEL_117;
    }
    goto LABEL_97;
  }
  v48 = *((_DWORD *)NdisAfHandle + 99) < 6u;
  *((_QWORD *)v10 + 10) = *((_QWORD *)NdisAfHandle + 46);
  *((_QWORD *)v10 + 17) = *((_QWORD *)NdisAfHandle + 5);
  if ( v48 )
  {
    v20 = *((_QWORD *)NdisAfHandle + 25);
    v21 = *((_QWORD *)NdisAfHandle + 22);
    v22 = *((_QWORD *)NdisAfHandle + 17);
  }
  else
  {
    v20 = *((_QWORD *)NdisAfHandle + 44);
    v21 = *((_QWORD *)NdisAfHandle + 41);
    v22 = *((_QWORD *)NdisAfHandle + 36);
  }
  *((_QWORD *)v10 + 14) = v22;
  *((_QWORD *)v10 + 15) = v21;
  *((_QWORD *)v10 + 16) = v20;
  if ( *((_DWORD *)NdisAfHandle + 98) >= 6u )
  {
    v23 = (_QWORD *)*((_QWORD *)NdisAfHandle + 4);
  }
  else
  {
    v23 = (_QWORD *)*((_QWORD *)NdisAfHandle + 3);
  }
  *((_QWORD *)v10 + 21) = v23[12];
  *((_QWORD *)v10 + 22) = v23[13];
  *((_QWORD *)v10 + 23) = v23[14];
  if ( v8 )
  {
    *((_DWORD *)v14 + 1) |= 0x10u;
  }
  if ( v11 )
  {
    if ( Increment )
    {
      if ( v8 )
      {
        v14[5] = (KSPIN_LOCK)v8;
        *((_DWORD *)v8 + 22) = 0;
      }
      else
      {
        v14[2] = *((_QWORD *)NdisAfHandle + 46);
        v27 = *(_QWORD *)(*((_QWORD *)NdisAfHandle + 46) + 24LL);
        if ( *(_BYTE *)(v27 + 56) < 6u )
        {
          v29 = 0LL;
          v14[7] = *(_QWORD *)(v27 + 312);
          v28 = *(_QWORD *)(*(_QWORD *)(*((_QWORD *)NdisAfHandle + 46) + 24LL) + 304LL);
          v14[8] = 0LL;
        }
        else
        {
          v14[8] = *(_QWORD *)(v27 + 216);
          v28 = 0LL;
          v29 = *(_QWORD *)(*(_QWORD *)(*((_QWORD *)NdisAfHandle + 46) + 24LL) + 208LL);
          v14[7] = 0LL;
        }
        v14[9] = v29;
        v14[6] = v28;
      }
      v14[4] = (KSPIN_LOCK)v10;
    }
    else
    {
      v14[2] = *((_QWORD *)NdisAfHandle + 46);
      v35 = *(_QWORD *)(*((_QWORD *)NdisAfHandle + 46) + 24LL);
      if ( *(_BYTE *)(v35 + 56) < 6u )
      {
        v37 = 0LL;
        v14[7] = *(_QWORD *)(v35 + 312);
        v36 = *(_QWORD *)(*(_QWORD *)(*((_QWORD *)NdisAfHandle + 46) + 24LL) + 304LL);
        v14[8] = 0LL;
      }
      else
      {
        v14[8] = *(_QWORD *)(v35 + 216);
        v36 = 0LL;
        v37 = *(_QWORD *)(*(_QWORD *)(*((_QWORD *)NdisAfHandle + 46) + 24LL) + 208LL);
        v14[7] = 0LL;
      }
      v14[9] = v37;
      v14[6] = v36;
      v14[5] = (KSPIN_LOCK)v10;
      if ( v8 )
      {
        v14[4] = (KSPIN_LOCK)v8;
        *((_DWORD *)v8 + 22) = 1;
        goto LABEL_57;
      }
    }
    v10[22] = 1;
    goto LABEL_57;
  }
  v14[2] = *((_QWORD *)NdisAfHandle + 46);
  v24 = *(_QWORD *)(*((_QWORD *)NdisAfHandle + 46) + 24LL);
  if ( *(_BYTE *)(v24 + 56) < 6u )
  {
    v26 = 0LL;
    v14[7] = *(_QWORD *)(v24 + 312);
    v25 = *(_QWORD *)(*(_QWORD *)(*((_QWORD *)NdisAfHandle + 46) + 24LL) + 304LL);
    v14[8] = 0LL;
  }
  else
  {
    v14[8] = *(_QWORD *)(v24 + 216);
    v25 = 0LL;
    v26 = *(_QWORD *)(*(_QWORD *)(*((_QWORD *)NdisAfHandle + 46) + 24LL) + 208LL);
    v14[7] = 0LL;
  }
  v14[9] = v26;
  v14[6] = v25;
  v10[22] = 1;
  if ( Increment )
  {
    v14[5] = (KSPIN_LOCK)v10;
  }
  else
  {
    v14[4] = (KSPIN_LOCK)v10;
  }
LABEL_57:
  v30 = (NDIS_HANDLE *)(v10 + 36);
  NewIrql = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)v10 + 2);
  v31 = (NDIS_HANDLE *)(v10 + 6);
  v32 = (__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD))*((_QWORD *)NdisAfHandle + 46);
  if ( NdisBindingHandle == v32 )
  {
    v48 = *((_DWORD *)NdisAfHandle + 98) < 6u;
    v33 = v10 + 36;
    *v31 = ProtocolVcContext;
    if ( v48 )
    {
      v34 = (*(__int64 (__fastcall **)(_QWORD, _DWORD *, _DWORD *))(*((_QWORD *)NdisAfHandle + 3) + 8LL))(
              *((_QWORD *)NdisAfHandle + 6),
              v10,
              v33);
    }
    else
    {
      v34 = (*(__int64 (__fastcall **)(_QWORD, _DWORD *, _DWORD *))(*((_QWORD *)NdisAfHandle + 4) + 8LL))(
              *((_QWORD *)NdisAfHandle + 6),
              v10,
              v33);
    }
    v9 = v34;
    if ( v59 )
    {
      *((_QWORD *)v10 + 25) = *v30;
    }
  }
  else
  {
    v38 = *((_QWORD *)NdisAfHandle + 47);
    *v30 = ProtocolVcContext;
    v9 = ((__int64 (__fastcall **)(__int64, _DWORD *, _DWORD *))v32)[132](v38, v10, v10 + 6);
  }
  if ( v9 )
  {
LABEL_74:
    if ( !v8 )
    {
      goto LABEL_76;
    }
    goto LABEL_75;
  }
  if ( !v8 || v56 && !Increment )
  {
    v14[3] = (KSPIN_LOCK)*v31;
    goto LABEL_74;
  }
LABEL_75:
  *((_DWORD *)v14 + 1) &= ~0x10u;
LABEL_76:
  KeReleaseSpinLock((PKSPIN_LOCK)v10 + 2, NewIrql);
  if ( v9 )
  {
    v19 = 0LL;
    if ( !v8 )
    {
      if ( !v59 )
      {
        v41 = (void (__fastcall *)(_QWORD))*((_QWORD *)v10 + 27);
        if ( v41 )
        {
          v41(*((_QWORD *)v10 + 25));
        }
      }
      ExFreePoolWithTag(v14, 0);
    }
    ExFreePoolWithTag(v10, 0);
    v10 = 0LL;
    goto LABEL_96;
  }
  v39 = (KSPIN_LOCK *)((char *)NdisBindingHandle + 232);
  if ( Increment )
  {
    ExInterlockedInsertHeadList((PLIST_ENTRY)NdisBindingHandle + 70, (PLIST_ENTRY)v10 + 2, v39);
    v48 = *((_DWORD *)NdisAfHandle + 98) < 6u;
    *((_QWORD *)v10 + 13) = *v30;
    if ( v48 )
    {
      v40 = *((_QWORD *)NdisAfHandle + 3);
    }
    else
    {
      v40 = *((_QWORD *)NdisAfHandle + 4);
    }
    v19 = 0LL;
    *((_QWORD *)v10 + 12) = *(_QWORD *)(v40 + 16);
    if ( !v59 )
    {
      ExInterlockedInsertHeadList(
        (PLIST_ENTRY)(*((_QWORD *)NdisAfHandle + 5) + 1120LL),
        (PLIST_ENTRY)(v10 + 38),
        (PKSPIN_LOCK)(*((_QWORD *)NdisAfHandle + 5) + 232LL));
    }
  }
  else
  {
    *((_QWORD *)v10 + 13) = *((_QWORD *)v10 + 3);
    *((_QWORD *)v10 + 12) = *(_QWORD *)(*((_QWORD *)NdisAfHandle + 46) + 1064LL);
    ExInterlockedInsertHeadList((PLIST_ENTRY)NdisBindingHandle + 70, (PLIST_ENTRY)(v10 + 38), v39);
    ExInterlockedInsertHeadList(
      (PLIST_ENTRY)(*((_QWORD *)NdisAfHandle + 46) + 1120LL),
      (PLIST_ENTRY)v10 + 2,
      (PKSPIN_LOCK)(*((_QWORD *)NdisAfHandle + 46) + 232LL));
    v19 = 0LL;
  }
LABEL_97:
  v47 = *(_BYTE *)(*((_QWORD *)v10 + 24) + 32LL);
  if ( NdisAfHandle )
  {
    v48 = *(_BYTE *)(*(_QWORD *)(*((_QWORD *)NdisAfHandle + 46) + 24LL) + 56LL) < 6u;
  }
  else
  {
    v48 = *(_BYTE *)(*((_QWORD *)NdisBindingHandle + 3) + 56LL) < 6u;
  }
  if ( v48 )
  {
    if ( v47 < 6u )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_(
          WPP_GLOBAL_Control->AutoLogContext,
          4u,
          0x13u,
          0x11u,
          (LPGUID)&WPP_de7b4475eb543019aeb186df8ee4bca2_Traceguids);
      }
      v49 = 0LL;
      v50 = ndisMCoIndicateReceiveNdisPacketToNdisPacket;
      v19 = ndisCoSendPacketsToNdisPackets;
      v52 = 0LL;
      v51 = ndisMCoSendCompleteToNdisPacket;
    }
    else
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_(
          WPP_GLOBAL_Control->AutoLogContext,
          4u,
          0x13u,
          0x10u,
          (LPGUID)&WPP_de7b4475eb543019aeb186df8ee4bca2_Traceguids);
      }
      v50 = 0LL;
      v49 = ndisMCoIndicateReceiveNetBufferListsToNdisPacket;
      v51 = 0LL;
      v52 = ndisMCoSendNetBufferListsCompleteToNdisPackets;
      v19 = ndisCoSendPacketsToNetBufferLists;
    }
    v53 = 0LL;
  }
  else if ( v47 < 6u )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_(
        WPP_GLOBAL_Control->AutoLogContext,
        4u,
        0x13u,
        0xFu,
        (LPGUID)&WPP_de7b4475eb543019aeb186df8ee4bca2_Traceguids);
    }
    v49 = 0LL;
    v50 = ndisMCoIndicateReceiveNdisPacketToNetBufferLists;
    v51 = (void (*)(int, void *, struct _NDIS_PACKET *))ndisMCoSendCompleteToNetBufferLists;
    v52 = 0LL;
    v53 = ndisCoSendNetBufferListsToNdisPacket;
  }
  else
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_(
        WPP_GLOBAL_Control->AutoLogContext,
        4u,
        0x13u,
        0xEu,
        (LPGUID)&WPP_de7b4475eb543019aeb186df8ee4bca2_Traceguids);
    }
    v49 = (void (__fastcall *)(void *, struct _NET_BUFFER_LIST *, unsigned int, unsigned int))ndisMCoIndicateReceiveNetBufferListsToNetBufferLists;
    v50 = 0LL;
    v51 = 0LL;
    v52 = (void (*)(void *, struct _NET_BUFFER_LIST *, unsigned int))ndisMCoSendNetBufferListsCompleteToNetBufferLists;
    v53 = (void (__fastcall *)(void *, struct _NET_BUFFER_LIST *, unsigned int))ndisCoSendNetBufferListsToNetBufferLists;
  }
  *((_QWORD *)v10 + 31) = v53;
  *((_QWORD *)v10 + 32) = v52;
  *((_QWORD *)v10 + 33) = v19;
  *((_QWORD *)v10 + 34) = v51;
  *((_QWORD *)v10 + 35) = v50;
  *((_QWORD *)v10 + 36) = v49;
  *((LARGE_INTEGER *)v10 + 39) = ExInterlockedAddLargeInteger(v57 + 167, (LARGE_INTEGER)0x100000000LL, &ndisGlobalLock);
LABEL_117:
  *NdisVcHandle = v10;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_qL(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0x13u,
      0x12u,
      (LPGUID)&WPP_de7b4475eb543019aeb186df8ee4bca2_Traceguids,
      v10,
      v9);
  }
  return v9;
}
