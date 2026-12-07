/*
 * XREFs of ?ndisBindLegacyProtocol@@YAHPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_PROTOCOL_BLOCK@@PEAUNDIS_BIND_PROTOCOL_LINK@@@Z
 * Callers:
 *     ?ndisRestartProtocol@@YAXPEAU_NDIS_MINIPORT_BLOCK@@PEAUNDIS_BIND_PROTOCOL_LINK@@PEAUNDIS_RESTART_INFORMATION@@@Z
 * Callees:
 *     ??$ReadNoFence@KX@mem@@YAKPEDK@Z
 *     ?ndisDereferenceProtocol@@YAXPEAU_NDIS_PROTOCOL_BLOCK@@EW4_NDIS_PT_REFTAG@@@Z
 *     ?ndisIsMiniportStarted@@YAEPEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     ?ndisNotifyWmiBindUnbind@@YAXPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_PROTOCOL_BLOCK@@E@Z
 *     ?ndisOpenAdapterLegacyProtocol@@YAXPEAH0PEAPEAXPEAIPEAW4_NDIS_MEDIUM@@IPEAX4PEAU_UNICODE_STRING@@IPEAU_STRING@@0@Z
 *     ?ndisReferenceProtocol@@YAEPEAU_NDIS_PROTOCOL_BLOCK@@W4_NDIS_PT_REFTAG@@@Z
 *     ?ndisUpdateMinimumStackVersion@@YAXPEAU_NDIS_MINIPORT_BLOCK@@KK@Z
 *     ?ndisWaitForKernelObject@@YAXPEAX@Z
 *     ?RELEASE_PROT_MUTEX@@YAXPEAU_NDIS_PROTOCOL_BLOCK@@@Z
 *     ?WAIT_FOR_PROTO_MUTEX@@YAXPEAU_NDIS_PROTOCOL_BLOCK@@@Z
 *     _guard_dispatch_icall
 *     WPP_RECORDER_SF_qq
 *     WPP_RECORDER_SF_qqL
 *     WPP_RECORDER_SF_ZZL
 */

__int64 __fastcall ndisBindLegacyProtocol(
        struct _NDIS_MINIPORT_BLOCK *a1,
        struct _NDIS_PROTOCOL_BLOCK *a2,
        struct NDIS_BIND_PROTOCOL_LINK *a3)
{
  _NDIS_PNP_DEVICE_STATE PnPDeviceState; // ecx
  _NDIS_BIND_PATHS *BindPaths; // r15
  _UNICODE_STRING *Paths; // r15
  _DEVICE_OBJECT *PhysicalDeviceObject; // r12
  __m128i v10; // xmm0
  __int64 v11; // r8
  __int64 v12; // r9
  void *m_AdditionalContext; // r14
  __int64 v14; // rdx
  __int64 v15; // r8
  __int64 v16; // rcx
  unsigned int v17; // eax
  __int64 result; // rax
  int MessageGuid; // [rsp+28h] [rbp-E0h]
  void *v20; // [rsp+40h] [rbp-C8h]
  UNICODE_STRING Destination_8; // [rsp+68h] [rbp-A0h] BYREF
  UNICODE_STRING Source_8; // [rsp+78h] [rbp-90h] BYREF
  UNICODE_STRING DestinationString; // [rsp+88h] [rbp-80h] BYREF
  __int128 v24; // [rsp+98h] [rbp-70h] BYREF
  __int128 v25; // [rsp+A8h] [rbp-60h]
  UNICODE_STRING v26; // [rsp+B8h] [rbp-50h]
  __int128 v27; // [rsp+C8h] [rbp-40h]
  __int128 v28; // [rsp+D8h] [rbp-30h]
  __int128 v29; // [rsp+E8h] [rbp-20h]
  _KEVENT Event[3]; // [rsp+F8h] [rbp-10h] BYREF
  unsigned int v31; // [rsp+170h] [rbp+68h] BYREF

  v24 = 0LL;
  v25 = 0LL;
  v31 = -1073741823;
  v26 = 0LL;
  v27 = 0LL;
  v28 = 0LL;
  v29 = 0LL;
  memset(Event, 0, 48);
  Destination_8 = 0LL;
  Source_8 = 0LL;
  DestinationString = 0LL;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_qq(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      6u,
      0xAu,
      (LPGUID)&WPP_253e38cb1efe38fa547bfa360b554d29_Traceguids,
      a1,
      a2);
  }
  WAIT_FOR_PROTO_MUTEX(a2);
  if ( !ndisIsMiniportStarted(a1)
    || (PnPDeviceState = a1->PnPDeviceState, ((PnPDeviceState - 1) & 0xFFFFFFFC) != 0)
    || PnPDeviceState == NdisPnPDeviceStopped )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_qq(
        WPP_GLOBAL_Control->AutoLogContext,
        3u,
        6u,
        0xBu,
        (LPGUID)&WPP_253e38cb1efe38fa547bfa360b554d29_Traceguids,
        a1,
        a2);
    }
  }
  else
  {
    mem::ReadNoFence<unsigned long,void>(&a1->Flags);
    if ( a1->EthDB )
    {
      BindPaths = a1->BindPaths;
      a2->BindDeviceName = &a1->MiniportName;
      Paths = BindPaths->Paths;
      a2->RootDeviceName = Paths;
      PhysicalDeviceObject = a1->PhysicalDeviceObject;
      if ( ndisReferenceProtocol(a2, 7u) )
      {
        RtlInitUnicodeString(&DestinationString, L"\\Parameters\\Adapters\\");
        Source_8 = *Paths;
        v10 = (__m128i)Source_8;
        Source_8.MaximumLength -= ndisDeviceStr.Length;
        Source_8.Length = _mm_cvtsi128_si32(v10) - ndisDeviceStr.Length;
        Source_8.Buffer += (unsigned __int64)ndisDeviceStr.Length >> 1;
        Destination_8.MaximumLength = DestinationString.Length
                                    + a2->Name.Length
                                    + Paths->Length
                                    - ndisDeviceStr.Length
                                    + 2;
        Destination_8.Length = 0;
        Destination_8.Buffer = (wchar_t *)ExAllocatePool2(POOL_FLAG_NON_PAGED, Destination_8.MaximumLength, '  DN');
        if ( Destination_8.Buffer )
        {
          RtlCopyUnicodeString(&Destination_8, &a2->Name);
          RtlAppendUnicodeStringToString(&Destination_8, &DestinationString);
          RtlAppendUnicodeStringToString(&Destination_8, &Source_8);
          ndisUpdateMinimumStackVersion(a1, a2->MajorNdisVersion, a2->MinorNdisVersion);
          *((_QWORD *)&v24 + 1) = a2;
          *((_QWORD *)&v25 + 1) = a1;
          v26 = Destination_8;
          *(_QWORD *)&v27 = Paths;
          KeInitializeEvent(Event, NotificationEvent, 0);
          if ( !a2->Ref.Closing )
          {
            a2->BindingAdapter = a1;
            m_AdditionalContext = a3->BindState.m_AdditionalContext;
            v31 = 0;
            if ( m_AdditionalContext )
            {
              a3->BindState.m_AdditionalContext = 0LL;
              ndisOpenAdapterLegacyProtocol(
                *(int **)m_AdditionalContext,
                0LL,
                *((void ***)m_AdditionalContext + 1),
                *((unsigned int **)m_AdditionalContext + 2),
                *((enum _NDIS_MEDIUM **)m_AdditionalContext + 3),
                *((_DWORD *)m_AdditionalContext + 8),
                *((_QWORD *)m_AdditionalContext + 5),
                *((void **)m_AdditionalContext + 6),
                *((struct _UNICODE_STRING **)m_AdditionalContext + 7),
                0,
                0LL,
                (int *)&v31);
              v16 = **((_QWORD **)m_AdditionalContext + 1);
              if ( v16 )
              {
                *(_DWORD *)(v16 + 224) |= 0x20000000u;
              }
            }
            else
            {
              a2->BindAdapterHandler((int *)&v31, &v24, Paths, &Destination_8, PhysicalDeviceObject);
            }
            v17 = v31;
            if ( v31 == 259 )
            {
              ndisWaitForKernelObject(Event);
              v17 = DWORD2(v29);
              v31 = DWORD2(v29);
            }
            a2->BindingAdapter = 0LL;
            if ( !v17 )
            {
              ndisNotifyWmiBindUnbind(a1, a2, 1u);
            }
            if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            {
              WPP_RECORDER_SF_ZZL(
                WPP_GLOBAL_Control->AutoLogContext,
                v14,
                v15,
                0xCu,
                MessageGuid,
                &a2->Name.Length,
                &a1->pAdapterInstanceName->Length);
            }
          }
          ExFreePoolWithTag(Destination_8.Buffer, 0);
          a2->BindDeviceName = 0LL;
        }
        LOBYTE(v11) = 7;
        ndisDereferenceProtocol(a2, 0LL, v11, v12);
      }
    }
  }
  RELEASE_PROT_MUTEX(a2);
  result = v31;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LODWORD(v20) = v31;
    WPP_RECORDER_SF_qqL(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      6u,
      0xDu,
      (LPGUID)&WPP_253e38cb1efe38fa547bfa360b554d29_Traceguids,
      a1,
      a2,
      v20);
    return v31;
  }
  return result;
}
