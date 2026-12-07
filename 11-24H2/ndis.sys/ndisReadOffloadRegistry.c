/*
 * XREFs of ?ndisReadOffloadRegistry@@YAHPEAU_NDIS_MINIPORT_BLOCK@@@Z
 * Callers:
 *     ?ndisInitializeConfiguration@@YAHPEAU_NDIS_MINIPORT_BLOCK@@PEAX@Z
 * Callees:
 *     ?NdisTraceLoggingOffloadConfigRead@@YAXPEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     NdisCloseConfiguration
 *     NdisOpenConfigurationEx
 *     NdisReadConfiguration
 *     WPP_RECORDER_SF_q
 *     WPP_RECORDER_SF_qDD
 */

__int64 __fastcall ndisReadOffloadRegistry(struct _NDIS_MINIPORT_BLOCK *a1)
{
  NDIS_STATUS v2; // eax
  __int64 v3; // rdx
  __int64 v4; // r8
  __int64 v5; // r9
  PVOID v6; // rsi
  unsigned int v7; // edi
  unsigned int IntegerData; // edx
  unsigned int v9; // edx
  unsigned int v10; // eax
  unsigned int v11; // edx
  unsigned int v12; // edx
  unsigned int v13; // eax
  unsigned int v14; // edx
  unsigned int v15; // edx
  unsigned int v16; // eax
  unsigned int v17; // edx
  unsigned int v18; // edx
  unsigned int v19; // eax
  unsigned int v20; // edx
  unsigned int v21; // edx
  unsigned int v22; // eax
  unsigned int Value; // ecx
  unsigned int v24; // ecx
  unsigned int v25; // ecx
  unsigned int v26; // ecx
  unsigned int v27; // ecx
  unsigned int v28; // ecx
  unsigned int v29; // edx
  unsigned int v30; // edx
  unsigned int v31; // eax
  unsigned int v32; // ecx
  unsigned int v33; // ecx
  unsigned int v34; // ecx
  unsigned int v35; // ecx
  unsigned int v36; // eax
  unsigned int v37; // edx
  unsigned int v38; // edx
  unsigned int v39; // eax
  PNDIS_CONFIGURATION_PARAMETER v40; // rcx
  unsigned int v41; // edx
  unsigned int v42; // r8d
  unsigned int v43; // r8d
  unsigned int v44; // edx
  unsigned int v45; // ecx
  unsigned int v46; // ecx
  unsigned int v47; // ecx
  unsigned int v48; // ecx
  unsigned int v49; // ecx
  unsigned int v50; // ecx
  unsigned int v51; // ecx
  unsigned int v52; // ecx
  unsigned int v53; // ecx
  unsigned int v54; // ecx
  unsigned int v55; // ecx
  unsigned int v56; // ecx
  unsigned int v57; // ecx
  unsigned int v58; // ecx
  unsigned int v59; // ecx
  unsigned int v60; // ecx
  _NDIS_CONFIGURATION_OBJECT ConfigObject; // [rsp+40h] [rbp-20h] BYREF
  int Status; // [rsp+90h] [rbp+30h] BYREF
  PNDIS_CONFIGURATION_PARAMETER ParameterValue; // [rsp+98h] [rbp+38h] BYREF
  PVOID ConfigurationHandle; // [rsp+A0h] [rbp+40h] BYREF

  ParameterValue = 0LL;
  ConfigurationHandle = 0LL;
  *((_DWORD *)&ConfigObject.Header + 1) = 0;
  *(&ConfigObject.Flags + 1) = 0;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_q(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      1u,
      0x42u,
      (LPGUID)&WPP_901e3e1acd0b36a9ab86c452924f7c21_Traceguids,
      a1);
  }
  ConfigObject.Header = (_NDIS_OBJECT_HEADER)1573289;
  ConfigObject.NdisHandle = a1;
  ConfigObject.Flags = 0;
  v2 = NdisOpenConfigurationEx(&ConfigObject, &ConfigurationHandle);
  v6 = ConfigurationHandle;
  v7 = v2;
  Status = v2;
  if ( !v2 )
  {
    a1->OffloadRegistry.Value |= 0x20000u;
    NdisReadConfiguration(&Status, &ParameterValue, v6, &IPXsumIPv4Str, NdisParameterInteger);
    if ( Status )
    {
      goto LABEL_13;
    }
    IntegerData = ParameterValue->ParameterData.IntegerData;
    if ( IntegerData )
    {
      v9 = IntegerData - 1;
      if ( v9 )
      {
        if ( v9 != 1 )
        {
          a1->OffloadRegistry.Value &= 0xFFFFFFFC;
          goto LABEL_13;
        }
        v10 = a1->OffloadRegistry.Value & 0xFFFFFFFC | 1;
      }
      else
      {
        v10 = a1->OffloadRegistry.Value & 0xFFFFFFFC | 2;
      }
      a1->OffloadRegistry.Value = v10;
    }
    else
    {
      a1->OffloadRegistry.Value |= 3u;
    }
LABEL_13:
    NdisReadConfiguration(&Status, &ParameterValue, v6, &TCPXsumIPv4Str, NdisParameterInteger);
    if ( Status )
    {
      goto LABEL_22;
    }
    v11 = ParameterValue->ParameterData.IntegerData;
    if ( v11 )
    {
      v12 = v11 - 1;
      if ( v12 )
      {
        if ( v12 != 1 )
        {
          a1->OffloadRegistry.Value &= 0xFFFFFFF3;
          goto LABEL_22;
        }
        v13 = a1->OffloadRegistry.Value & 0xFFFFFFF3 | 4;
      }
      else
      {
        v13 = a1->OffloadRegistry.Value & 0xFFFFFFF3 | 8;
      }
      a1->OffloadRegistry.Value = v13;
    }
    else
    {
      a1->OffloadRegistry.Value |= 0xCu;
    }
LABEL_22:
    NdisReadConfiguration(&Status, &ParameterValue, v6, &UDPXsumIPv4Str, NdisParameterInteger);
    if ( Status )
    {
      goto LABEL_31;
    }
    v14 = ParameterValue->ParameterData.IntegerData;
    if ( v14 )
    {
      v15 = v14 - 1;
      if ( v15 )
      {
        if ( v15 != 1 )
        {
          a1->OffloadRegistry.Value &= 0xFFFFFFCF;
          goto LABEL_31;
        }
        v16 = a1->OffloadRegistry.Value & 0xFFFFFFCF | 0x10;
      }
      else
      {
        v16 = a1->OffloadRegistry.Value & 0xFFFFFFCF | 0x20;
      }
      a1->OffloadRegistry.Value = v16;
    }
    else
    {
      a1->OffloadRegistry.Value |= 0x30u;
    }
LABEL_31:
    NdisReadConfiguration(&Status, &ParameterValue, v6, &TCPXsumIPv6Str, NdisParameterInteger);
    if ( Status )
    {
      goto LABEL_40;
    }
    v17 = ParameterValue->ParameterData.IntegerData;
    if ( v17 )
    {
      v18 = v17 - 1;
      if ( v18 )
      {
        if ( v18 != 1 )
        {
          a1->OffloadRegistry.Value &= 0xFFFFFF3F;
          goto LABEL_40;
        }
        v19 = a1->OffloadRegistry.Value & 0xFFFFFF3F | 0x40;
      }
      else
      {
        v19 = a1->OffloadRegistry.Value & 0xFFFFFF3F | 0x80;
      }
      a1->OffloadRegistry.Value = v19;
    }
    else
    {
      a1->OffloadRegistry.Value |= 0xC0u;
    }
LABEL_40:
    NdisReadConfiguration(&Status, &ParameterValue, v6, &UDPXsumIPv6Str, NdisParameterInteger);
    if ( !Status )
    {
      v20 = ParameterValue->ParameterData.IntegerData;
      if ( !v20 )
      {
        a1->OffloadRegistry.Value |= 0x300u;
        goto LABEL_49;
      }
      v21 = v20 - 1;
      if ( v21 )
      {
        if ( v21 != 1 )
        {
          a1->OffloadRegistry.Value &= 0xFFFFFCFF;
          goto LABEL_49;
        }
        v22 = a1->OffloadRegistry.Value & 0xFFFFFCFF | 0x100;
      }
      else
      {
        v22 = a1->OffloadRegistry.Value & 0xFFFFFCFF | 0x200;
      }
      a1->OffloadRegistry.Value = v22;
    }
LABEL_49:
    NdisReadConfiguration(&Status, &ParameterValue, v6, &TCPUDPChecksumOffloadIPv4Str, NdisParameterInteger);
    if ( !Status && !ParameterValue->ParameterData.IntegerData )
    {
      a1->OffloadRegistry.Value |= 0x3Fu;
    }
    NdisReadConfiguration(&Status, &ParameterValue, v6, &TCPUDPChecksumOffloadIPv6Str, NdisParameterInteger);
    if ( !Status && !ParameterValue->ParameterData.IntegerData )
    {
      a1->OffloadRegistry.Value |= 0x3C0u;
    }
    NdisReadConfiguration(&Status, &ParameterValue, v6, &LsoV2IPv6Str, NdisParameterInteger);
    if ( !Status )
    {
      Value = a1->OffloadRegistry.Value;
      if ( ParameterValue->ParameterData.IntegerData )
      {
        v24 = Value & 0xFFFFEFFF;
      }
      else
      {
        v24 = Value | 0x1000;
      }
      a1->OffloadRegistry.Value = v24;
    }
    NdisReadConfiguration(&Status, &ParameterValue, v6, &LsoV2IPv4Str, NdisParameterInteger);
    if ( !Status )
    {
      v25 = a1->OffloadRegistry.Value;
      if ( ParameterValue->ParameterData.IntegerData )
      {
        v26 = v25 & 0xFFFFF7FF;
      }
      else
      {
        v26 = v25 | 0x800;
      }
      a1->OffloadRegistry.Value = v26;
    }
    NdisReadConfiguration(&Status, &ParameterValue, v6, &LsoV1IPv4Str, NdisParameterInteger);
    if ( !Status )
    {
      v27 = a1->OffloadRegistry.Value;
      if ( ParameterValue->ParameterData.IntegerData )
      {
        v28 = v27 & 0xFFFFFBFF;
      }
      else
      {
        v28 = v27 | 0x400;
      }
      a1->OffloadRegistry.Value = v28;
    }
    NdisReadConfiguration(&Status, &ParameterValue, v6, &IPsecIPv4Str, NdisParameterInteger);
    if ( Status )
    {
      goto LABEL_79;
    }
    v29 = ParameterValue->ParameterData.IntegerData;
    if ( !v29 )
    {
      a1->OffloadRegistry.Value |= 0x6000u;
      goto LABEL_79;
    }
    v30 = v29 - 1;
    if ( v30 )
    {
      if ( v30 != 1 )
      {
        a1->OffloadRegistry.Value &= 0xFFFF9FFF;
LABEL_79:
        NdisReadConfiguration(&Status, &ParameterValue, v6, &TCPConnectionOffloadIPv4Str, NdisParameterInteger);
        if ( !Status )
        {
          v32 = a1->OffloadRegistry.Value;
          if ( ParameterValue->ParameterData.IntegerData )
          {
            v33 = v32 & 0xFFFF7FFF;
          }
          else
          {
            v33 = v32 | 0x8000;
          }
          a1->OffloadRegistry.Value = v33;
        }
        NdisReadConfiguration(&Status, &ParameterValue, v6, &TCPConnectionOffloadIPv6Str, NdisParameterInteger);
        if ( !Status )
        {
          v34 = a1->OffloadRegistry.Value;
          if ( ParameterValue->ParameterData.IntegerData )
          {
            v35 = v34 & 0xFFFEFFFF;
          }
          else
          {
            v35 = v34 | 0x10000;
          }
          a1->OffloadRegistry.Value = v35;
        }
        NdisReadConfiguration(&Status, &ParameterValue, v6, &IPsecV2Str, NdisParameterInteger);
        if ( Status )
        {
          NdisReadConfiguration(&Status, &ParameterValue, v6, &IPsecV2IPv4Str, NdisParameterInteger);
          if ( !Status )
          {
            v40 = ParameterValue;
            v41 = a1->OffloadRegistry.Value | 0x400000;
            a1->OffloadRegistry.Value = v41;
            v42 = v40->ParameterData.IntegerData;
            if ( v42 )
            {
              v43 = v42 - 1;
              if ( v43 )
              {
                if ( v43 == 1 )
                {
                  v44 = v41 & 0xFFCFFFFF | 0x100000;
                }
                else
                {
                  v44 = v41 & 0xFFCFFFFF;
                }
              }
              else
              {
                v44 = v41 & 0xFFCFFFFF | 0x200000;
              }
            }
            else
            {
              v44 = v41 | 0x300000;
            }
            a1->OffloadRegistry.Value = v44;
          }
        }
        else
        {
          v36 = a1->OffloadRegistry.Value;
          v37 = ParameterValue->ParameterData.IntegerData;
          if ( v37 )
          {
            v38 = v37 - 1;
            if ( v38 )
            {
              if ( v38 == 1 )
              {
                v39 = v36 & 0xFFF3FFFF | 0x40000;
              }
              else
              {
                v39 = v36 & 0xFFF3FFFF;
              }
            }
            else
            {
              v39 = v36 & 0xFFF3FFFF | 0x80000;
            }
          }
          else
          {
            v39 = v36 | 0xC0000;
          }
          a1->OffloadRegistry.Value = v39;
        }
        NdisReadConfiguration(&Status, &ParameterValue, v6, &RscIPv4Str, NdisParameterInteger);
        if ( !Status )
        {
          v45 = a1->OffloadRegistry.Value;
          if ( ParameterValue->ParameterData.IntegerData )
          {
            v46 = v45 & 0xFF7FFFFF;
          }
          else
          {
            v46 = v45 | 0x800000;
          }
          a1->OffloadRegistry.Value = v46;
        }
        NdisReadConfiguration(&Status, &ParameterValue, v6, &RscIPv6Str, NdisParameterInteger);
        if ( !Status )
        {
          v47 = a1->OffloadRegistry.Value;
          if ( ParameterValue->ParameterData.IntegerData )
          {
            v48 = v47 & 0xFEFFFFFF;
          }
          else
          {
            v48 = v47 | 0x1000000;
          }
          a1->OffloadRegistry.Value = v48;
        }
        NdisReadConfiguration(&Status, &ParameterValue, v6, &EncapsulatedPacketTaskOffloadStr, NdisParameterInteger);
        if ( !Status )
        {
          v49 = a1->OffloadRegistry.Value;
          if ( ParameterValue->ParameterData.IntegerData )
          {
            v50 = v49 & 0xFDFFFFFF;
          }
          else
          {
            v50 = v49 | 0x2000000;
          }
          a1->OffloadRegistry.Value = v50;
        }
        NdisReadConfiguration(
          &Status,
          &ParameterValue,
          v6,
          &EncapsulatedPacketTaskOffloadNvgreStr,
          NdisParameterInteger);
        if ( !Status )
        {
          v51 = a1->OffloadRegistry.Value;
          if ( ParameterValue->ParameterData.IntegerData )
          {
            v52 = v51 & 0xFBFFFFFF;
          }
          else
          {
            v52 = v51 | 0x4000000;
          }
          a1->OffloadRegistry.Value = v52;
        }
        NdisReadConfiguration(
          &Status,
          &ParameterValue,
          v6,
          &EncapsulatedPacketTaskOffloadVxlanStr,
          NdisParameterInteger);
        if ( !Status )
        {
          v53 = a1->OffloadRegistry.Value;
          if ( ParameterValue->ParameterData.IntegerData )
          {
            v54 = v53 & 0xF7FFFFFF;
          }
          else
          {
            v54 = v53 | 0x8000000;
          }
          a1->OffloadRegistry.Value = v54;
        }
        NdisReadConfiguration(&Status, &ParameterValue, v6, &UsoIPv4Str, NdisParameterInteger);
        if ( !Status )
        {
          v55 = a1->OffloadRegistry.Value;
          if ( ParameterValue->ParameterData.IntegerData )
          {
            v56 = v55 & 0xEFFFFFFF;
          }
          else
          {
            v56 = v55 | 0x10000000;
          }
          a1->OffloadRegistry.Value = v56;
        }
        NdisReadConfiguration(&Status, &ParameterValue, v6, &UsoIPv6Str, NdisParameterInteger);
        if ( !Status )
        {
          v57 = a1->OffloadRegistry.Value;
          if ( ParameterValue->ParameterData.IntegerData )
          {
            v58 = v57 & 0xDFFFFFFF;
          }
          else
          {
            v58 = v57 | 0x20000000;
          }
          a1->OffloadRegistry.Value = v58;
        }
        NdisReadConfiguration(&Status, &ParameterValue, v6, &UdpRscStr, NdisParameterInteger);
        v7 = Status;
        if ( !Status )
        {
          v59 = a1->OffloadRegistry.Value;
          if ( ParameterValue->ParameterData.IntegerData )
          {
            v60 = v59 & 0xBFFFFFFF;
          }
          else
          {
            v60 = v59 | 0x40000000;
          }
          a1->OffloadRegistry.Value = v60;
        }
        goto LABEL_147;
      }
      v31 = a1->OffloadRegistry.Value & 0xFFFF9FFF | 0x2000;
    }
    else
    {
      v31 = a1->OffloadRegistry.Value & 0xFFFF9FFF | 0x4000;
    }
    a1->OffloadRegistry.Value = v31;
    goto LABEL_79;
  }
LABEL_147:
  if ( v6 )
  {
    NdisCloseConfiguration(v6);
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_qDD(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      1u,
      0x43u,
      (LPGUID)&WPP_901e3e1acd0b36a9ab86c452924f7c21_Traceguids,
      a1,
      v7,
      a1->OffloadRegistry.Value);
  }
  if ( (a1->OffloadRegistry.Value & 0x20000) != 0 )
  {
    NdisTraceLoggingOffloadConfigRead(a1, v3, v4, v5);
  }
  return v7;
}
