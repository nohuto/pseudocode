/*
 * XREFs of HUBMISC_IncrementEnumRetryCountAndCheckIfReachedMax
 * Callers:
 *     HUBDSM_CheckingIfEnumRetryReachedMaximumOnRenumWithAddress0Ownership
 * Callees:
 *     HUBMISC_VerifierDbgBreak
 *     McTemplateK0p_EtwWriteTransfer
 *     memset
 *     WPP_RECORDER_SF_qd
 */

__int64 __fastcall HUBMISC_IncrementEnumRetryCountAndCheckIfReachedMax(__int64 a1)
{
  unsigned int v2; // edi
  __int64 v3; // r10
  unsigned int v4; // edx
  __int64 v5; // rcx
  __int64 v6; // rdx
  __int64 v7; // rdx
  const char *v8; // rcx
  void *v9; // rcx
  __int64 v10; // rcx
  __int64 v11; // r8
  char v13[4]; // [rsp+30h] [rbp-18h]
  char v14[4]; // [rsp+30h] [rbp-18h]

  ++*(_DWORD *)(a1 + 32);
  v2 = 4061;
  _InterlockedOr((volatile signed __int32 *)(a1 + 1644), 0x200u);
  v3 = *(_QWORD *)(a1 + 8);
  v4 = *(_DWORD *)(a1 + 32);
  v5 = (*(_DWORD *)(v3 + 1336) & 0x80u) != 0 ? 10 : 3;
  if ( v4 <= (unsigned int)v5 )
  {
    _InterlockedAnd((volatile signed __int32 *)(a1 + 1644), 0xFFFFDFFF);
    v9 = *(void **)(a1 + 2496);
    *(_DWORD *)(a1 + 2440) = 0;
    if ( v9 )
    {
      ExFreePoolWithTag(v9, 'd3HU');
    }
    memset((void *)(a1 + 2472), 0, 0x68uLL);
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      *(_DWORD *)v14 = *(_DWORD *)(a1 + 32);
      WPP_RECORDER_SF_qd(
        *(PVOID *)(*(_QWORD *)(a1 + 8) + 1432LL),
        2u,
        5u,
        0x11u,
        &WPP_7638781a402e3f9d409610ffad8a7c6b_Traceguids,
        a1,
        *(_DWORD *)v14);
    }
    if ( Microsoft_Windows_USB_USBHUB3EnableBits < 0 )
    {
      McTemplateK0p_EtwWriteTransfer(
        v10,
        &USBHUB3_ETW_EVENT_DEVICE_ENUMERATION_RETRY,
        (const GUID *)(a1 + 1524),
        *(_QWORD *)(a1 + 24));
    }
    v11 = *(_QWORD *)(a1 + 8);
    if ( (*(_DWORD *)(*(_QWORD *)v11 + 2608LL) & 0x2000) != 0 )
    {
      v7 = v11 + 272;
      v8 = "HubHwVerifierDeviceEnumerationRetry";
      goto LABEL_16;
    }
  }
  else
  {
    v2 = 4089;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      *(_DWORD *)v13 = v4;
      WPP_RECORDER_SF_qd(
        *(PVOID *)(v3 + 1432),
        2u,
        5u,
        0x10u,
        &WPP_7638781a402e3f9d409610ffad8a7c6b_Traceguids,
        a1,
        *(_DWORD *)v13);
    }
    if ( Microsoft_Windows_USB_USBHUB3EnableBits < 0 )
    {
      McTemplateK0p_EtwWriteTransfer(
        v5,
        &USBHUB3_ETW_EVENT_DEVICE_ENUMERATION_MAXIMUM_RETRY_COUNT_REACHED,
        (const GUID *)(a1 + 1524),
        *(_QWORD *)(a1 + 24));
    }
    v6 = *(_QWORD *)(a1 + 8);
    if ( (*(_DWORD *)(*(_QWORD *)v6 + 2608LL) & 0x1000) != 0 )
    {
      v7 = v6 + 272;
      v8 = "HubHwVerifierDeviceFailedEnumeration";
LABEL_16:
      HUBMISC_VerifierDbgBreak(v8, v7);
    }
  }
  return v2;
}
