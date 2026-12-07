/*
 * XREFs of HUBDESC_InternalValidateDeviceCapabilityDescriptor
 * Callers:
 *     HUBDESC_ValidateBOSDescriptorSet
 * Callees:
 *     _guard_dispatch_icall
 *     HUBDESC_InternalValidateBillboardCapabilityDescriptor
 *     HUBDESC_InternalValidateContainerIDCapabilityDescriptor
 *     HUBDESC_InternalValidateFirmwareStatusCapabilityDescriptor
 *     HUBDESC_InternalValidatePlatformCapabilityDescriptor
 *     HUBDESC_InternalValidatePowerDeliveryCapabilityDescriptor
 *     HUBDESC_InternalValidateSuperSpeedDeviceCapabilityDescriptor
 *     HUBDESC_InternalValidateSuperSpeedPlusDeviceCapabilityDescriptor
 *     HUBDESC_InternalValidateUSB20DeviceCapabilityDescriptor
 *     HUBDESC_ShouldEnforceWin8ValidationImmutable
 *     WPP_RECORDER_SF_
 *     WPP_RECORDER_SF_d
 *     WPP_RECORDER_SF_DDD
 *     WPP_RECORDER_SF_DDDD
 */

char __fastcall HUBDESC_InternalValidateDeviceCapabilityDescriptor(
        unsigned __int8 *a1,
        __int64 a2,
        unsigned int *a3,
        int *a4,
        _WORD *a5,
        unsigned __int16 *a6,
        _BYTE *a7,
        int *a8,
        _BYTE *a9,
        _BYTE *a10,
        PVOID AutoLogContext)
{
  int *v11; // rdi
  unsigned __int16 *v16; // rdx
  unsigned int v17; // eax
  int v18; // ecx
  char v19; // r12
  unsigned int v20; // ecx
  __int64 v21; // r8
  int v22; // r8d
  GUID *MessageGuid; // r11
  __int64 v24; // rax
  __int64 v25; // rdx
  __int64 v26; // rax
  __int64 v27; // rax
  __int64 v28; // rax
  unsigned __int8 **v29; // rax
  int v31; // [rsp+50h] [rbp-38h] BYREF
  unsigned int v32; // [rsp+90h] [rbp+8h]
  int v33; // [rsp+B0h] [rbp+28h]

  v11 = a4;
  v31 = 0;
  if ( a4 )
  {
    if ( *(_BYTE *)(a2 + 48) )
    {
      *a4 = 0;
    }
  }
  else
  {
    v11 = &v31;
  }
  if ( a5 )
  {
    *a5 = 0;
  }
  v16 = a6;
  if ( a6 )
  {
    *a6 = 0;
  }
  v17 = *a1;
  v18 = *(_DWORD *)(a2 + 72);
  v19 = 1;
  *a3 = v17;
  v20 = v18 - ((_DWORD)a1 - *(_DWORD *)(a2 + 56));
  v33 = (_DWORD)a1 - *(_DWORD *)(a2 + 56);
  v32 = v20;
  if ( (unsigned __int8)v17 >= 3u )
  {
    if ( v20 < 3 )
    {
      if ( HUBDESC_ShouldEnforceWin8ValidationImmutable(a2) )
      {
        *v11 = 2;
      }
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_d(AutoLogContext, 2u, 5u, 0xE4u, MessageGuid, v22);
      }
      (*(void (__fastcall **)(_QWORD, __int64))(a2 + 24))(*(_QWORD *)(a2 + 40), 73LL);
      goto LABEL_65;
    }
LABEL_14:
    if ( a1[2] == 2 )
    {
      HUBDESC_InternalValidateUSB20DeviceCapabilityDescriptor(a1, a2, a3, v11, a8, AutoLogContext);
      if ( *v11 == 1 )
      {
        goto LABEL_65;
      }
      v29 = *(unsigned __int8 ***)(a2 + 80);
      if ( !*v29 )
      {
        *v29 = a1;
        goto LABEL_65;
      }
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_(AutoLogContext, 2u, 5u, 0xE5u, &WPP_217391fd10f630c6cddebdfb4f852f5f_Traceguids);
      }
      v25 = 76LL;
      goto LABEL_36;
    }
    if ( a1[2] == 3 )
    {
      HUBDESC_InternalValidateSuperSpeedDeviceCapabilityDescriptor(a1, a2, a3, v11, a5, v16, a7, AutoLogContext);
      if ( *v11 == 1 )
      {
        goto LABEL_65;
      }
      v28 = *(_QWORD *)(a2 + 80);
      if ( !*(_QWORD *)(v28 + 8) )
      {
        *(_QWORD *)(v28 + 8) = a1;
        goto LABEL_65;
      }
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_(AutoLogContext, 2u, 5u, 0xE6u, &WPP_217391fd10f630c6cddebdfb4f852f5f_Traceguids);
      }
      v25 = 75LL;
      goto LABEL_36;
    }
    if ( a1[2] != 4 )
    {
      if ( a1[2] == 5 )
      {
        HUBDESC_InternalValidatePlatformCapabilityDescriptor(a1, a2, a3, v11, AutoLogContext);
        goto LABEL_65;
      }
      if ( a1[2] == 6 )
      {
        HUBDESC_InternalValidatePowerDeliveryCapabilityDescriptor(a1, a2, a3, v11, AutoLogContext);
        goto LABEL_65;
      }
      if ( a1[2] == 10 )
      {
        HUBDESC_InternalValidateSuperSpeedPlusDeviceCapabilityDescriptor(a1, a2, a3, v11, AutoLogContext);
        if ( *v11 == 1 )
        {
          goto LABEL_65;
        }
        v26 = *(_QWORD *)(a2 + 80);
        if ( !*(_QWORD *)(v26 + 16) )
        {
          *(_QWORD *)(v26 + 16) = a1;
          goto LABEL_65;
        }
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          WPP_RECORDER_SF_(AutoLogContext, 2u, 5u, 0xE7u, &WPP_217391fd10f630c6cddebdfb4f852f5f_Traceguids);
        }
        v25 = 203LL;
      }
      else
      {
        if ( a1[2] != 13 )
        {
          if ( a1[2] == 17 )
          {
            HUBDESC_InternalValidateFirmwareStatusCapabilityDescriptor(a1, a2, a3, v11, a9, a10, AutoLogContext);
          }
          goto LABEL_65;
        }
        HUBDESC_InternalValidateBillboardCapabilityDescriptor(a1, a2, a3, v11, AutoLogContext);
        if ( *v11 == 1 )
        {
          goto LABEL_65;
        }
        v24 = *(_QWORD *)(a2 + 80);
        if ( !*(_QWORD *)(v24 + 32) )
        {
          *(_QWORD *)(v24 + 32) = a1;
          goto LABEL_65;
        }
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          WPP_RECORDER_SF_(AutoLogContext, 2u, 5u, 0xE9u, &WPP_217391fd10f630c6cddebdfb4f852f5f_Traceguids);
        }
        v25 = 245LL;
      }
      goto LABEL_36;
    }
    HUBDESC_InternalValidateContainerIDCapabilityDescriptor(a1, a2, a3, v11, AutoLogContext);
    if ( *v11 == 1 )
    {
      goto LABEL_65;
    }
    v27 = *(_QWORD *)(a2 + 80);
    if ( *(_QWORD *)(v27 + 24) )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_(AutoLogContext, 2u, 5u, 0xE8u, &WPP_217391fd10f630c6cddebdfb4f852f5f_Traceguids);
      }
      v25 = 74LL;
LABEL_36:
      (*(void (__fastcall **)(_QWORD, __int64))(a2 + 24))(*(_QWORD *)(a2 + 40), v25);
      *v11 = 2;
      goto LABEL_66;
    }
    if ( !*(_BYTE *)(v27 + 41) )
    {
      *(_QWORD *)(v27 + 24) = a1;
    }
LABEL_65:
    if ( !*v11 )
    {
      return v19;
    }
    goto LABEL_66;
  }
  (*(void (__fastcall **)(_QWORD, __int64))(a2 + 24))(*(_QWORD *)(a2 + 40), 72LL);
  if ( v32 >= 3 )
  {
    *v11 = 2;
    *a3 = 3;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_DDDD(
        AutoLogContext,
        2u,
        5u,
        0xE2u,
        &WPP_217391fd10f630c6cddebdfb4f852f5f_Traceguids,
        v33,
        *a1,
        3,
        3);
    }
    v16 = a6;
    goto LABEL_14;
  }
  *v11 = 1;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_DDD(AutoLogContext, 2u, v21, 0xE3u, &WPP_217391fd10f630c6cddebdfb4f852f5f_Traceguids, v33, *a1, 3);
    goto LABEL_65;
  }
LABEL_66:
  v19 = 0;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_(AutoLogContext, 2u, 5u, 0xEAu, &WPP_217391fd10f630c6cddebdfb4f852f5f_Traceguids);
  }
  return v19;
}
