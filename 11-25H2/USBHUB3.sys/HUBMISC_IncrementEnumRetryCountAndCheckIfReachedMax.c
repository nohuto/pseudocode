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
  __int64 v3; // rcx
  __int64 v4; // rdx
  __int64 v5; // rdx
  const char *v6; // rcx
  void *v7; // rcx
  __int64 v8; // rcx
  __int64 v9; // r8
  char v11[4]; // [rsp+30h] [rbp-18h]
  char v12[4]; // [rsp+30h] [rbp-18h]

  ++*(_DWORD *)(a1 + 32);
  v2 = 4061;
  _InterlockedOr((volatile signed __int32 *)(a1 + 1644), 0x200u);
  v3 = *(_QWORD *)(a1 + 8);
  if ( *(_DWORD *)(a1 + 32) <= ((*(_DWORD *)(v3 + 1336) & 0x80u) != 0 ? 10 : 3) )
  {
    _InterlockedAnd((volatile signed __int32 *)(a1 + 1644), 0xFFFFDFFF);
    *(_DWORD *)(a1 + 2440) = 0;
    v7 = *(void **)(a1 + 2496);
    if ( v7 )
    {
      ExFreePoolWithTag(v7, 'd3HU');
    }
    memset((void *)(a1 + 2472), 0, 0x68uLL);
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      *(_DWORD *)v12 = *(_DWORD *)(a1 + 32);
      WPP_RECORDER_SF_qd(
        *(PVOID *)(*(_QWORD *)(a1 + 8) + 1432LL),
        2u,
        5u,
        0x11u,
        &WPP_7a664f2437903ffa601522b67ea48ab8_Traceguids,
        a1,
        *(_DWORD *)v12);
    }
    if ( Microsoft_Windows_USB_USBHUB3EnableBits < 0 )
    {
      McTemplateK0p_EtwWriteTransfer(
        v8,
        &USBHUB3_ETW_EVENT_DEVICE_ENUMERATION_RETRY,
        (const GUID *)(a1 + 1524),
        *(_QWORD *)(a1 + 24));
    }
    v9 = *(_QWORD *)(a1 + 8);
    if ( (*(_DWORD *)(*(_QWORD *)v9 + 2608LL) & 0x2000) != 0 )
    {
      v5 = v9 + 272;
      v6 = "HubHwVerifierDeviceEnumerationRetry";
      goto LABEL_16;
    }
  }
  else
  {
    v2 = 4089;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      *(_DWORD *)v11 = *(_DWORD *)(a1 + 32);
      WPP_RECORDER_SF_qd(
        *(PVOID *)(v3 + 1432),
        2u,
        5u,
        0x10u,
        &WPP_7a664f2437903ffa601522b67ea48ab8_Traceguids,
        a1,
        *(_DWORD *)v11);
    }
    if ( Microsoft_Windows_USB_USBHUB3EnableBits < 0 )
    {
      McTemplateK0p_EtwWriteTransfer(
        v3,
        &USBHUB3_ETW_EVENT_DEVICE_ENUMERATION_MAXIMUM_RETRY_COUNT_REACHED,
        (const GUID *)(a1 + 1524),
        *(_QWORD *)(a1 + 24));
    }
    v4 = *(_QWORD *)(a1 + 8);
    if ( (*(_DWORD *)(*(_QWORD *)v4 + 2608LL) & 0x1000) != 0 )
    {
      v5 = v4 + 272;
      v6 = "HubHwVerifierDeviceFailedEnumeration";
LABEL_16:
      HUBMISC_VerifierDbgBreak(v6, v5);
    }
  }
  return v2;
}
