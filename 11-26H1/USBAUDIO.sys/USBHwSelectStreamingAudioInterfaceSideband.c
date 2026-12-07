/*
 * XREFs of USBHwSelectStreamingAudioInterfaceSideband
 * Callers:
 *     USBHwSelectStreamingAudioInterface
 * Callees:
 *     memmove
 *     USBD_CloseHandle
 *     USBD_CreateHandle
 *     USBD_GetEndpointOffloadInformationForIndex
 *     USBD_SelectInterfaceWithEndpointOffloadUrbAllocateAndBuild
 *     USBD_UrbFree
 *     USBHwFreeOffloadInformation
 *     USBHwFreePipes
 *     USBHwSubmitUrbToUsbdSynch
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_d
 *     WPP_RECORDER_AND_TRACE_SF_qd
 */

__int64 __fastcall USBHwSelectStreamingAudioInterfaceSideband(__int64 a1, __int64 a2)
{
  _QWORD *v2; // rax
  unsigned int v4; // esi
  __int64 v5; // r12
  __int64 v6; // r14
  __int64 v7; // r13
  __int64 v8; // r15
  __int64 v9; // rdi
  _QWORD *Pool2; // rax
  char v11; // di
  char v12; // dl
  int v13; // ebx
  __int64 v14; // r12
  char v15; // dl
  char v16; // dl
  char v17; // dl
  unsigned int *EndpointOffloadInformationForIndex; // rax
  __int16 v19; // r9
  unsigned int *v20; // rax
  __int16 v21; // r9
  PURB v22; // rsi
  int v23; // eax
  unsigned int *v24; // rax
  unsigned int *v25; // r15
  char v26; // dl
  PVOID v27; // rax
  char v28; // dl
  unsigned int *v29; // rax
  unsigned int *v30; // r14
  char v31; // dl
  PVOID v32; // rax
  char v33; // dl
  unsigned int v34; // edx
  PVOID v35; // rax
  PVOID v36; // rax
  USBD_HANDLE *USBDHandle; // [rsp+20h] [rbp-38h]
  PURB Urb; // [rsp+A8h] [rbp+50h] BYREF
  USBD_HANDLE v41; // [rsp+B0h] [rbp+58h] BYREF
  PVOID P; // [rsp+B8h] [rbp+60h]

  v2 = *(_QWORD **)(a1 + 16);
  v4 = *(unsigned __int8 *)(a2 + 4);
  Urb = 0LL;
  v41 = 0LL;
  v5 = v2[2];
  v6 = v2[18];
  v7 = v2[19];
  v8 = *(_QWORD *)(v5 + 16);
  v9 = *(_QWORD *)(v8 + 72);
  Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x10uLL, 'abxE');
  P = Pool2;
  if ( !Pool2 )
  {
    v11 = 1;
    v12 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
       && (WPP_GLOBAL_Control->Flags[0] & 0x100) != 0
       && WPP_GLOBAL_Control->Level >= 2u;
    if ( v12 || *(ULONG **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v12,
        *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
        WPP_GLOBAL_Control->AutoLogContext,
        (__int64)USBDHandle,
        9u,
        0x23u,
        (GUID *)&WPP_68bc925086c8316417fde9e8de5eb485_Traceguids);
    }
    v13 = -1073741670;
    goto LABEL_11;
  }
  *Pool2 = a2;
  Pool2[1] = 0LL;
  v13 = USBD_CreateHandle(
          *(PDEVICE_OBJECT *)(v5 + 24),
          *(PDEVICE_OBJECT *)(v5 + 40),
          (ULONG)&WPP_RECORDER_INITIALIZED,
          '9bxE',
          &v41);
  if ( v13 < 0 )
  {
    v11 = 1;
    v16 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
       && (WPP_GLOBAL_Control->Flags[0] & 0x100) != 0
       && WPP_GLOBAL_Control->Level >= 2u;
    if ( v16 || *(ULONG **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_AND_TRACE_SF_d(
        WPP_GLOBAL_Control->Logger,
        v16,
        *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
        WPP_GLOBAL_Control->AutoLogContext,
        (__int64)USBDHandle,
        9u,
        0x24u,
        (GUID *)&WPP_68bc925086c8316417fde9e8de5eb485_Traceguids);
    }
    goto LABEL_11;
  }
  v13 = USBD_SelectInterfaceWithEndpointOffloadUrbAllocateAndBuild(v41, *(_QWORD *)(v9 + 24), (__int64)P, v4, &Urb);
  if ( v13 < 0 )
  {
    v11 = 1;
    v17 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
       && (WPP_GLOBAL_Control->Flags[0] & 0x100) != 0
       && WPP_GLOBAL_Control->Level >= 2u;
    if ( v17 || *(ULONG **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_AND_TRACE_SF_d(
        WPP_GLOBAL_Control->Logger,
        v17,
        *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
        WPP_GLOBAL_Control->AutoLogContext,
        (__int64)USBDHandle,
        9u,
        0x25u,
        (GUID *)&WPP_68bc925086c8316417fde9e8de5eb485_Traceguids);
    }
    goto LABEL_11;
  }
  EndpointOffloadInformationForIndex = USBD_GetEndpointOffloadInformationForIndex((__int64)Urb, 0);
  *((_WORD *)EndpointOffloadInformationForIndex + 2) = v19;
  if ( *(_DWORD *)(v8 + 868) == 2 )
  {
    *(unsigned int *)((char *)USBD_GetEndpointOffloadInformationForIndex((__int64)Urb, 0) + 6) = *(_DWORD *)(v6 + 224);
  }
  v11 = 1;
  if ( v4 > 1 )
  {
    if ( *(_QWORD *)(v6 + 176) )
    {
      v20 = USBD_GetEndpointOffloadInformationForIndex((__int64)Urb, 1u);
      *((_WORD *)v20 + 2) = v21;
      if ( *(_DWORD *)(v8 + 868) == 2 )
      {
        *(unsigned int *)((char *)USBD_GetEndpointOffloadInformationForIndex((__int64)Urb, 1u) + 6) = *(_DWORD *)(v6 + 228);
      }
    }
  }
  v22 = Urb;
  v23 = *(_DWORD *)(v6 + 216) & 0xF000;
  if ( v23 )
  {
    if ( v23 == 4096 )
    {
      LODWORD(Urb->UrbOSFeatureDescriptorRequest.hca.Reserved8[3]) = 3872;
      goto LABEL_45;
    }
    if ( v23 != 0x2000 )
    {
      goto LABEL_45;
    }
  }
  LODWORD(Urb->UrbOSFeatureDescriptorRequest.hca.Reserved8[3]) = 500 * *(_DWORD *)(v6 + 220);
  if ( !*(_QWORD *)(v6 + 176) )
  {
    HIDWORD(v22->UrbOSFeatureDescriptorRequest.hca.Reserved8[3]) |= 8u;
  }
LABEL_45:
  v13 = USBHwSubmitUrbToUsbdSynch(*(PDEVICE_OBJECT *)(v5 + 40), Urb, v41);
  if ( Urb->UrbHeader.Status < 0 )
  {
    v13 = -1073741808;
LABEL_11:
    v14 = a1;
    goto LABEL_12;
  }
  v14 = a1;
  if ( v13 < 0 )
  {
    goto LABEL_12;
  }
  USBHwFreeOffloadInformation(a1);
  v24 = USBD_GetEndpointOffloadInformationForIndex((__int64)Urb, 0);
  v25 = v24;
  if ( !v24 )
  {
    v26 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
       && (WPP_GLOBAL_Control->Flags[0] & 0x100) != 0
       && WPP_GLOBAL_Control->Level >= 2u;
    if ( v26 || *(ULONG **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v26,
        *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
        WPP_GLOBAL_Control->AutoLogContext,
        (__int64)USBDHandle,
        9u,
        0x26u,
        (GUID *)&WPP_68bc925086c8316417fde9e8de5eb485_Traceguids);
    }
LABEL_58:
    v13 = -1073741437;
    goto LABEL_12;
  }
  v27 = ExAllocatePool2(POOL_FLAG_NON_PAGED, *v24, 'bbxE');
  *(_QWORD *)(v7 + 96) = v27;
  if ( !v27 )
  {
    v28 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
       && (WPP_GLOBAL_Control->Flags[0] & 0x100) != 0
       && WPP_GLOBAL_Control->Level >= 2u;
    if ( v28 || *(ULONG **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v28,
        *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
        WPP_GLOBAL_Control->AutoLogContext,
        (__int64)USBDHandle,
        9u,
        0x27u,
        (GUID *)&WPP_68bc925086c8316417fde9e8de5eb485_Traceguids);
    }
LABEL_68:
    v13 = -1073741670;
    goto LABEL_12;
  }
  memmove(v27, v25, *v25);
  if ( *(_QWORD *)(v6 + 176) )
  {
    v29 = USBD_GetEndpointOffloadInformationForIndex((__int64)Urb, 1u);
    v30 = v29;
    if ( !v29 )
    {
      v31 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
         && (WPP_GLOBAL_Control->Flags[0] & 0x100) != 0
         && WPP_GLOBAL_Control->Level >= 2u;
      if ( v31 || *(ULONG **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v31,
          *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
          WPP_GLOBAL_Control->AutoLogContext,
          (__int64)USBDHandle,
          9u,
          0x28u,
          (GUID *)&WPP_68bc925086c8316417fde9e8de5eb485_Traceguids);
      }
      goto LABEL_58;
    }
    v32 = ExAllocatePool2(POOL_FLAG_NON_PAGED, *v29, 'cbxE');
    *(_QWORD *)(v7 + 104) = v32;
    if ( !v32 )
    {
      v33 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
         && (WPP_GLOBAL_Control->Flags[0] & 0x100) != 0
         && WPP_GLOBAL_Control->Level >= 2u;
      if ( v33 || *(ULONG **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v33,
          *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
          WPP_GLOBAL_Control->AutoLogContext,
          (__int64)USBDHandle,
          9u,
          0x29u,
          (GUID *)&WPP_68bc925086c8316417fde9e8de5eb485_Traceguids);
      }
      goto LABEL_68;
    }
    memmove(v32, v30, *v30);
  }
  v34 = (unsigned int)v22->UrbOSFeatureDescriptorRequest.hca.Reserved8[0];
  *(_DWORD *)(v7 + 56) = v34;
  *(_QWORD *)(v7 + 64) = v22->UrbControlTransfer.hca.Reserved8[2];
  if ( v34 > 0x14 )
  {
    v13 = -1073741438;
  }
  else
  {
    USBHwFreePipes(a1);
    v35 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 24LL * *(unsigned int *)(v7 + 56), 'AbxE');
    *(_QWORD *)(v7 + 72) = v35;
    if ( v35 )
    {
      memmove(
        *(void **)(v7 + 72),
        &v22->UrbOSFeatureDescriptorRequest.hca.Reserved8[1],
        24LL * *(unsigned int *)(v7 + 56));
      v36 = P;
LABEL_100:
      ExFreePool(v36);
      goto LABEL_101;
    }
    v13 = -1073741670;
  }
LABEL_12:
  USBHwFreeOffloadInformation(v14);
  v15 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
     && (WPP_GLOBAL_Control->Flags[0] & 0x100) != 0
     && WPP_GLOBAL_Control->Level >= 2u;
  if ( v15 || *(ULONG **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_AND_TRACE_SF_qd(
      WPP_GLOBAL_Control->Logger,
      v15,
      *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
      WPP_GLOBAL_Control->AutoLogContext,
      (__int64)USBDHandle,
      9u,
      0x2Au,
      (GUID *)&WPP_68bc925086c8316417fde9e8de5eb485_Traceguids);
  }
  v36 = P;
  if ( P )
  {
    goto LABEL_100;
  }
LABEL_101:
  if ( Urb )
  {
    USBD_UrbFree(v41, Urb);
  }
  if ( v41 )
  {
    USBD_CloseHandle(v41);
  }
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 0x100) == 0
    || WPP_GLOBAL_Control->Level < 4u )
  {
    v11 = 0;
  }
  if ( v11 || *(ULONG **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_AND_TRACE_SF_qd(
      WPP_GLOBAL_Control->Logger,
      v11,
      *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
      WPP_GLOBAL_Control->AutoLogContext,
      (__int64)USBDHandle,
      9u,
      0x2Bu,
      (GUID *)&WPP_68bc925086c8316417fde9e8de5eb485_Traceguids);
  }
  return (unsigned int)v13;
}
