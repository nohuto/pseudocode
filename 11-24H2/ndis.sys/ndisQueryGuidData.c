/*
 * XREFs of ndisQueryGuidData
 * Callers:
 *     ?ndisWmiQueryAllData@@YAJPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_GUID@@PEAU_GUID@@PEAUtagWNODE_ALL_DATA@@KPEAK@Z
 *     ?ndisWmiQuerySingleInstance@@YAJPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_GUID@@PEAUtagWNODE_SINGLE_INSTANCE@@KPEAK@Z
 * Callees:
 *     ?ndisIsRssEnabledForMiniport@@YAEPEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     ?ndisNDKCheckIfEnabledOnMiniport@@YAEPEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     ?ndisNDKWmiGetAdapterCapabilities@@YAXPEAU_NDIS_MINIPORT_BLOCK@@KPEAU_NDIS_WMI_NDK_CAPABILITIES@@@Z
 *     ?ndisQuerySetMiniport@@YAHPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_CO_VC_PTR_BLOCK@@PEAU_NDIS_OID_REQUEST@@EPEAU_NDIS_FILTER_BLOCK@@@Z
 *     ?ndisWmiGetGuid@@YAJPEAPEAU_NDIS_GUID@@PEAU_NDIS_MINIPORT_BLOCK@@PEAU_GUID@@H@Z
 *     ?ndisWmiQueryPMActiveCapabilities@@YAXPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_WMI_PM_ACTIVE_CAPABILITIES@@@Z
 *     __security_check_cookie
 *     memmove
 *     memset
 *     WPP_RECORDER_SF_q
 *     WPP_RECORDER_SF_qD
 *     WPP_RECORDER_SF_qq
 *     WPP_RECORDER_SF_qqL
 */

__int64 __fastcall ndisQueryGuidData(
        struct _NDIS_WMI_NDK_CAPABILITIES *a1,
        unsigned int a2,
        struct _NDIS_MINIPORT_BLOCK *a3,
        struct _NDIS_GUID *a4,
        struct _NDIS_CO_VC_PTR_BLOCK *a5,
        struct _GUID *a6,
        struct _NDIS_MINIPORT_BLOCK *a7)
{
  struct _NDIS_MINIPORT_BLOCK *v8; // r15
  size_t v10; // rsi
  struct _NDIS_GUID *v11; // rdi
  unsigned int Flags; // eax
  NTSTATUS v13; // ebx
  __int64 v14; // rax
  __int64 v15; // rax
  __int64 v16; // rax
  __int64 v17; // rax
  __int64 v18; // rax
  __int64 v19; // rax
  __int64 v20; // rax
  __int64 v21; // rax
  __int64 v23; // rax
  unsigned int PnPFlags; // ecx
  unsigned __int16 Length; // ax
  __int64 v26; // rax
  struct _NDIS_WMI_NDK_CAPABILITIES *p_MaxCqCount; // r12
  __int64 v28; // rax
  struct _NDIS_MINIPORT_BLOCK *v29; // rcx
  unsigned int SetMiniport; // eax
  unsigned int v31; // r15d
  bool v32; // zf
  unsigned int v33; // eax
  wchar_t *Buffer; // rdx
  size_t v35; // r8
  char v36[8]; // [rsp+30h] [rbp-D0h]
  struct _NDIS_GUID *v37; // [rsp+48h] [rbp-B8h] BYREF
  UNICODE_STRING UnicodeString; // [rsp+50h] [rbp-B0h] BYREF
  struct _NDIS_CO_VC_PTR_BLOCK *v39; // [rsp+60h] [rbp-A0h]
  __int128 v40; // [rsp+68h] [rbp-98h]
  STRING DestinationString; // [rsp+80h] [rbp-80h] BYREF
  _BYTE v42[248]; // [rsp+90h] [rbp-70h] BYREF

  v8 = a7;
  v10 = a2;
  v39 = a5;
  v11 = a4;
  v37 = a4;
  memset(v42, 0, sizeof(v42));
  DestinationString = 0LL;
  UnicodeString = 0LL;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_qq(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0x12u,
      0x1Eu,
      (LPGUID)&WPP_016ec685c1db3aefc7ddcf22ff746e69_Traceguids,
      a3,
      a7);
  }
  if ( !(_DWORD)v10 )
  {
    v13 = 0;
    goto LABEL_31;
  }
  memset(a1, 0, v10);
  if ( !v11 )
  {
    ndisWmiGetGuid(&v37, a3, a6, 0);
    v11 = v37;
    if ( !v37 )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_q(
          WPP_GLOBAL_Control->AutoLogContext,
          2u,
          (_DWORD)v37 + 18,
          (_WORD)v37 + 31,
          (LPGUID)&WPP_016ec685c1db3aefc7ddcf22ff746e69_Traceguids,
          a3);
      }
      v13 = STATUS_INVALID_PARAMETER;
      goto LABEL_31;
    }
  }
  Flags = v11->Flags;
  if ( (Flags & 0x20000000) != 0 )
  {
    v13 = 0;
    v14 = *(_QWORD *)&v11->Guid.Data1 - *(_QWORD *)&GUID_NDIS_ENUMERATE_ADAPTER.Data1;
    if ( *(_QWORD *)&v11->Guid.Data1 == *(_QWORD *)&GUID_NDIS_ENUMERATE_ADAPTER.Data1 )
    {
      v14 = *(_QWORD *)v11->Guid.Data4 - *(_QWORD *)GUID_NDIS_ENUMERATE_ADAPTER.Data4;
    }
    if ( !v14 )
    {
      LOWORD(a1->MaxQpCount) = a3->MiniportName.Length;
      memmove((char *)&a1->MaxQpCount + 2, a3->MiniportName.Buffer, a3->MiniportName.Length);
      goto LABEL_31;
    }
    v15 = *(_QWORD *)&v11->Guid.Data1 - *(_QWORD *)&GUID_NDIS_ENUMERATE_ADAPTERS_EX.Data1;
    if ( *(_QWORD *)&v11->Guid.Data1 == *(_QWORD *)&GUID_NDIS_ENUMERATE_ADAPTERS_EX.Data1 )
    {
      v15 = *(_QWORD *)v11->Guid.Data4 - *(_QWORD *)GUID_NDIS_ENUMERATE_ADAPTERS_EX.Data4;
    }
    if ( !v15 )
    {
      *((_QWORD *)&v40 + 1) = a3->NetLuid.Value;
      DWORD1(v40) = a3->IfIndex;
      Length = a3->MiniportName.Length;
      LODWORD(v40) = 1573124;
      *(_OWORD *)&a1->MaxQpCount = v40;
      LOWORD(a1->MaxInboundReadLimit) = Length;
      memmove((char *)&a1->MaxInboundReadLimit + 2, a3->MiniportName.Buffer, a3->MiniportName.Length);
      goto LABEL_31;
    }
    v16 = *(_QWORD *)&v11->Guid.Data1 - *(_QWORD *)&GUID_POWER_DEVICE_ENABLE.Data1;
    if ( *(_QWORD *)&v11->Guid.Data1 == *(_QWORD *)&GUID_POWER_DEVICE_ENABLE.Data1 )
    {
      v16 = *(_QWORD *)v11->Guid.Data4 - *(_QWORD *)GUID_POWER_DEVICE_ENABLE.Data4;
    }
    if ( v16 )
    {
      v17 = *(_QWORD *)&v11->Guid.Data1 - *(_QWORD *)&GUID_POWER_DEVICE_WAKE_ENABLE.Data1;
      if ( *(_QWORD *)&v11->Guid.Data1 == *(_QWORD *)&GUID_POWER_DEVICE_WAKE_ENABLE.Data1 )
      {
        v17 = *(_QWORD *)v11->Guid.Data4 - *(_QWORD *)GUID_POWER_DEVICE_WAKE_ENABLE.Data4;
      }
      if ( v17 )
      {
        v18 = *(_QWORD *)&v11->Guid.Data1 - *(_QWORD *)&GUID_NDIS_WAKE_ON_MAGIC_PACKET_ONLY.Data1;
        if ( *(_QWORD *)&v11->Guid.Data1 == *(_QWORD *)&GUID_NDIS_WAKE_ON_MAGIC_PACKET_ONLY.Data1 )
        {
          v18 = *(_QWORD *)v11->Guid.Data4 - *(_QWORD *)GUID_NDIS_WAKE_ON_MAGIC_PACKET_ONLY.Data4;
        }
        if ( v18 )
        {
          v19 = *(_QWORD *)&v11->Guid.Data1 - *(_QWORD *)&GUID_NDIS_PM_ADMIN_CONFIG.Data1;
          if ( *(_QWORD *)&v11->Guid.Data1 == *(_QWORD *)&GUID_NDIS_PM_ADMIN_CONFIG.Data1 )
          {
            v19 = *(_QWORD *)v11->Guid.Data4 - *(_QWORD *)GUID_NDIS_PM_ADMIN_CONFIG.Data4;
          }
          if ( v19 )
          {
            v20 = *(_QWORD *)&v11->Guid.Data1 - *(_QWORD *)&GUID_NDIS_PM_ACTIVE_CAPABILITIES.Data1;
            if ( *(_QWORD *)&v11->Guid.Data1 == *(_QWORD *)&GUID_NDIS_PM_ACTIVE_CAPABILITIES.Data1 )
            {
              v20 = *(_QWORD *)v11->Guid.Data4 - *(_QWORD *)GUID_NDIS_PM_ACTIVE_CAPABILITIES.Data4;
            }
            if ( v20 )
            {
              v21 = *(_QWORD *)&v11->Guid.Data1 - *(_QWORD *)&GUID_NDIS_RSS_ENABLED.Data1;
              if ( *(_QWORD *)&v11->Guid.Data1 == *(_QWORD *)&GUID_NDIS_RSS_ENABLED.Data1 )
              {
                v21 = *(_QWORD *)v11->Guid.Data4 - *(_QWORD *)GUID_NDIS_RSS_ENABLED.Data4;
              }
              if ( v21 )
              {
                v23 = *(_QWORD *)&v11->Guid.Data1 - *(_QWORD *)&GUID_NDIS_NDK_STATE.Data1;
                if ( *(_QWORD *)&v11->Guid.Data1 == *(_QWORD *)&GUID_NDIS_NDK_STATE.Data1 )
                {
                  v23 = *(_QWORD *)v11->Guid.Data4 - *(_QWORD *)GUID_NDIS_NDK_STATE.Data4;
                }
                if ( v23 )
                {
                  v26 = *(_QWORD *)&v11->Guid.Data1 - *(_QWORD *)&GUID_NDIS_NDK_CAPABILITIES.Data1;
                  if ( *(_QWORD *)&v11->Guid.Data1 == *(_QWORD *)&GUID_NDIS_NDK_CAPABILITIES.Data1 )
                  {
                    v26 = *(_QWORD *)v11->Guid.Data4 - *(_QWORD *)GUID_NDIS_NDK_CAPABILITIES.Data4;
                  }
                  if ( v26 )
                  {
                    if ( !a5 )
                    {
                      goto LABEL_70;
                    }
                    v28 = *(_QWORD *)&v11->Guid.Data1 - *(_QWORD *)&GUID_NDIS_ENUMERATE_VC.Data1;
                    if ( *(_QWORD *)&v11->Guid.Data1 == *(_QWORD *)&GUID_NDIS_ENUMERATE_VC.Data1 )
                    {
                      v28 = *(_QWORD *)v11->Guid.Data4 - *(_QWORD *)GUID_NDIS_ENUMERATE_VC.Data4;
                    }
                    if ( v28 )
                    {
LABEL_70:
                      v13 = STATUS_INVALID_PARAMETER;
                    }
                  }
                  else
                  {
                    ndisNDKWmiGetAdapterCapabilities(a3, v10, a1);
                  }
                }
                else
                {
                  LOBYTE(a1->MaxQpCount) = (unsigned __int8)ndisNDKCheckIfEnabledOnMiniport(a3);
                }
              }
              else
              {
                LOBYTE(a1->MaxQpCount) = ndisIsRssEnabledForMiniport(a3);
              }
            }
            else
            {
              ndisWmiQueryPMActiveCapabilities(a3, (struct _NDIS_WMI_PM_ACTIVE_CAPABILITIES *)a1);
            }
          }
          else
          {
            a1->MaxQpCount = 1835392;
            a1->MaxCqCount = a3->PMAdminConfig.Value & 3;
            a1->MaxMrCount = (a3->PMAdminConfig.Value >> 2) & 3;
            a1->MaxPdCount = (a3->PMAdminConfig.Value >> 4) & 3;
            a1->MaxInboundReadLimit = (a3->PMAdminConfig.Value >> 6) & 3;
            a1->MaxOutboundReadLimit = (a3->PMAdminConfig.Value >> 8) & 3;
            a1->MaxMwCount = (a3->PMAdminConfig.Value >> 10) & 3;
          }
          goto LABEL_31;
        }
        if ( (a3->PnPFlags & 0x4000001) == 0x4000001
          && (unsigned int)(a3->PMHardwareCapabilities.MinMagicPacketWakeUp - 2) <= 2 )
        {
          LOBYTE(a1->MaxQpCount) = BYTE1(a3->PnPCapabilities) & 1;
          goto LABEL_31;
        }
      }
      else
      {
        PnPFlags = a3->PnPFlags;
        if ( (PnPFlags & 0x4000001) == 0x4000001 && !a3->AoAc )
        {
          LOBYTE(a1->MaxQpCount) = (PnPFlags & 0x40) != 0;
          goto LABEL_31;
        }
      }
    }
    else if ( (a3->PnPFlags & 0x8001) == 1 && !a3->AoAc )
    {
      LOBYTE(a1->MaxQpCount) = (a3->PnPCapabilities & 8) == 0;
      goto LABEL_31;
    }
LABEL_36:
    v13 = STATUS_INVALID_DEVICE_REQUEST;
    goto LABEL_31;
  }
  if ( (Flags & 0x80u) != 0 )
  {
    v13 = 0;
    goto LABEL_31;
  }
  if ( (Flags & 1) == 0 )
  {
    goto LABEL_36;
  }
  if ( (Flags & 0x10) != 0 )
  {
    LODWORD(v10) = v10 - 4;
    p_MaxCqCount = (struct _NDIS_WMI_NDK_CAPABILITIES *)&a1->MaxCqCount;
  }
  else if ( (Flags & 0xC) != 0 )
  {
    LODWORD(v10) = v10 - 2;
    p_MaxCqCount = (struct _NDIS_WMI_NDK_CAPABILITIES *)((char *)&a1->MaxQpCount + 2);
    if ( (Flags & 4) != 0 )
    {
      LODWORD(v10) = ((unsigned int)v10 >> 1) + 1;
    }
  }
  else
  {
    p_MaxCqCount = a1;
  }
  memset(&v42[112], 0, 136);
  *(_QWORD *)&v42[104] = &ndisIntReqWmi;
  memset(v42, 0, 104);
  *(_DWORD *)&v42[88] = _mm_cvtsi128_si32(_mm_srli_si128((__m128i)0LL, 8)) | 8;
  EtwActivityIdControl(3u, (LPGUID)&v42[168]);
  v13 = 0;
  *(_DWORD *)v42 = 15466902;
  *(_DWORD *)&v42[32] = v11->Oid;
  *(_QWORD *)&v42[4] = 2LL;
  *(_QWORD *)&v42[40] = p_MaxCqCount;
  *(_DWORD *)&v42[48] = v10;
  if ( v39 || (v29 = a7) == 0LL )
  {
    v29 = a3;
  }
  SetMiniport = ndisQuerySetMiniport(v29, v39, (struct _NDIS_OID_REQUEST *)v42, 0, 0LL);
  v31 = SetMiniport;
  if ( SetMiniport )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      *(_DWORD *)v36 = SetMiniport;
      WPP_RECORDER_SF_qD(
        WPP_GLOBAL_Control->AutoLogContext,
        2u,
        0x12u,
        0x20u,
        (LPGUID)&WPP_016ec685c1db3aefc7ddcf22ff746e69_Traceguids,
        a7,
        *(_QWORD *)v36);
    }
    if ( (v11->Flags & 0x200) != 0 )
    {
      if ( (v31 & 0xC0010000) == 0xC0010000 )
      {
        v31 = (unsigned __int16)v31 | 0xC0230000;
      }
      goto LABEL_84;
    }
    if ( v31 == 259
      || v31 == -2147483643
      || (v13 = STATUS_UNSUCCESSFUL, v31 == -1073741823)
      || v31 == -1073741670
      || v31 == -1073741637 )
    {
LABEL_84:
      v13 = v31;
      v8 = a7;
      goto LABEL_31;
    }
    if ( v31 == -1073676266 )
    {
      v8 = a7;
      v13 = STATUS_BUFFER_TOO_SMALL;
    }
    else if ( v31 == -1073676268 )
    {
      v8 = a7;
      v13 = STATUS_INVALID_BUFFER_SIZE;
    }
    else
    {
      v32 = v31 == -1073676267;
      v8 = a7;
      if ( v32 )
      {
        v13 = STATUS_INVALID_PARAMETER;
      }
    }
  }
  else
  {
    v33 = v11->Flags;
    if ( (v33 & 0x10) != 0 )
    {
      a1->MaxQpCount = (unsigned int)v10 / v11->Size;
    }
    else if ( (v33 & 8) != 0 )
    {
      LOWORD(a1->MaxQpCount) = v10;
    }
    else if ( (v33 & 4) != 0 )
    {
      RtlInitAnsiString(&DestinationString, (PCSZ)p_MaxCqCount);
      v13 = RtlAnsiStringToUnicodeString(&UnicodeString, &DestinationString, 1u);
      if ( v13 >= 0 )
      {
        Buffer = UnicodeString.Buffer;
        v35 = UnicodeString.Length;
        LOWORD(a1->MaxQpCount) = UnicodeString.Length;
        memmove(p_MaxCqCount, Buffer, v35);
        RtlFreeUnicodeString(&UnicodeString);
      }
    }
    v8 = a7;
  }
LABEL_31:
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_qqL(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0x12u,
      0x21u,
      (LPGUID)&WPP_016ec685c1db3aefc7ddcf22ff746e69_Traceguids,
      a3,
      v8,
      v13);
  }
  return (unsigned int)v13;
}
