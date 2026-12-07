/*
 * XREFs of HUBDESC_InternalValidateLastEndpoint
 * Callers:
 *     HUBDESC_InternalValidateEndpointDescriptor
 *     HUBDESC_InternalValidateLastInterface
 * Callees:
 *     _guard_dispatch_icall
 *     Feature_EUSB2__private_IsEnabledDeviceUsageNoInline
 *     WPP_RECORDER_SF_
 */

bool __fastcall HUBDESC_InternalValidateLastEndpoint(__int64 a1, int *a2, void *a3)
{
  int *v4; // rdi
  int v6; // eax
  int v7; // eax
  int v8; // eax
  int v10; // [rsp+50h] [rbp+8h] BYREF

  v10 = 0;
  v4 = a2;
  if ( a2 )
  {
    if ( *(_BYTE *)(a1 + 48) )
    {
      *a2 = 0;
    }
  }
  else
  {
    v4 = &v10;
  }
  v6 = *(_DWORD *)(a1 + 256);
  if ( (v6 & 2) != 0 )
  {
    if ( *(_DWORD *)(a1 + 4) == 3 )
    {
      if ( (v6 & 0x20) == 0 )
      {
        *v4 = 2;
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          WPP_RECORDER_SF_(a3, 2u, 5u, 0x1Bu, &WPP_32a1c14241c83d81d93cf321e90e4e75_Traceguids);
        }
        (*(void (__fastcall **)(_QWORD, __int64))(a1 + 24))(*(_QWORD *)(a1 + 40), 59LL);
      }
      v7 = *(_DWORD *)(a1 + 256);
      if ( (v7 & 8) != 0 && (v7 & 0x40) == 0 )
      {
        *v4 = 0;
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          WPP_RECORDER_SF_(a3, 2u, 5u, 0x1Cu, &WPP_32a1c14241c83d81d93cf321e90e4e75_Traceguids);
        }
        (*(void (__fastcall **)(_QWORD, __int64))(a1 + 24))(*(_QWORD *)(a1 + 40), 212LL);
      }
    }
    if ( (unsigned int)Feature_EUSB2__private_IsEnabledDeviceUsageNoInline() )
    {
      if ( (unsigned __int16)(*(_WORD *)a1 - 544) <= 0xDFu )
      {
        v8 = *(_DWORD *)(a1 + 256);
        if ( (v8 & 0x10) != 0 && (v8 & 0x80u) == 0 )
        {
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            WPP_RECORDER_SF_(a3, 3u, 5u, 0x1Du, &WPP_32a1c14241c83d81d93cf321e90e4e75_Traceguids);
          }
          (*(void (__fastcall **)(_QWORD, __int64))(a1 + 24))(*(_QWORD *)(a1 + 40), 273LL);
        }
      }
    }
  }
  else
  {
    *(_DWORD *)(a1 + 256) = v6 | 2;
  }
  *(_DWORD *)(a1 + 256) &= 0xFFFFFF93;
  if ( (unsigned int)Feature_EUSB2__private_IsEnabledDeviceUsageNoInline() )
  {
    *(_DWORD *)(a1 + 256) &= 0xFFFFFF6F;
  }
  return *v4 == 0;
}
