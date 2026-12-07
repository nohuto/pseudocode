/*
 * XREFs of RaidBusEnumeratorVisitUnit
 * Callers:
 *     RaidAdapterEnumerateBus
 *     RaidAdapterTargetedRescan
 *     RaidUpdateUnitIdentityWorkRoutine
 * Callees:
 *     __security_check_cookie
 *     Feature_SteelixInlineNvmeCryptoEngineForQC8480__private_IsEnabledDeviceUsageNoInline
 *     Feature_SteelixNvmeIceInterfaceV3__private_IsEnabledDeviceUsageNoInline
 *     McTemplateK0qjzzuuuzddqq_EtwWriteTransfer
 *     memset_0
 *     RaCallMiniportUnitControl
 *     RaidAllocatePool
 *     RaidBusEnumeratorGenericInquiry
 *     RaidBusEnumeratorGetUnit
 *     RaidBusEnumeratorProcessBusUnit
 *     RaidBusEnumeratorReleaseUnit
 *     RaidIsUnitControlSupported
 *     RaidRemoveTrailingBlanks
 *     WPP_SF_d
 *     WPP_SF_DDD
 */

NTSTATUS __fastcall RaidBusEnumeratorVisitUnit(__int64 *a1, int a2)
{
  NTSTATUS result; // eax
  int v5; // edi
  int v6; // eax
  int v7; // eax
  int v8; // eax
  __int64 v9; // rcx
  int v10; // eax
  char v11; // cl
  __int64 v12; // rcx
  __int64 v13; // rcx
  _OWORD *Pool; // rax
  int v15; // r8d
  int v16; // r8d
  __int64 v17; // rcx
  __int64 v18; // rbx
  __int64 v19; // rcx
  _QWORD *v20; // r8
  __int64 v21; // rax
  unsigned int v22; // edx
  unsigned int v23; // ecx
  __int64 v24; // rax
  unsigned int v25; // edx
  __int64 v26; // rcx
  unsigned int v27; // eax
  unsigned int v28; // ecx
  __int64 v29; // rdx
  unsigned int v30; // eax
  __int64 v31; // rdx
  unsigned int v32; // eax
  __int64 v33; // r9
  const wchar_t *v34; // rdx
  __int64 v35; // rdx
  __int64 v36; // rcx
  unsigned int v37; // eax
  unsigned int v38; // ecx
  __int64 v39; // rdx
  __int64 v40; // rcx
  unsigned int v41; // ecx
  __int64 v42; // rdx
  unsigned int v43; // eax
  SIZE_T NumberOfBytes; // [rsp+20h] [rbp-E0h]
  SIZE_T NumberOfBytesa; // [rsp+20h] [rbp-E0h]
  SIZE_T NumberOfBytesb; // [rsp+20h] [rbp-E0h]
  int v47; // [rsp+80h] [rbp-80h] BYREF
  unsigned __int8 v48; // [rsp+84h] [rbp-7Ch]
  unsigned __int8 v49; // [rsp+85h] [rbp-7Bh]
  unsigned __int8 v50; // [rsp+86h] [rbp-7Ah]
  _QWORD *v51; // [rsp+88h] [rbp-78h]
  _BYTE *v52; // [rsp+A0h] [rbp-60h]
  __int16 v53; // [rsp+B8h] [rbp-48h]
  _OWORD *v54; // [rsp+D0h] [rbp-30h]
  __int64 v55; // [rsp+E0h] [rbp-20h] BYREF
  __int128 v56; // [rsp+E8h] [rbp-18h]
  _OWORD v57[6]; // [rsp+100h] [rbp+0h] BYREF
  __int64 v58; // [rsp+160h] [rbp+60h]
  int v59; // [rsp+168h] [rbp+68h]
  _QWORD *v60; // [rsp+170h] [rbp+70h]

  memset_0(&v47, 0, 0x60uLL);
  result = RaidBusEnumeratorGetUnit((__int64)a1, a2, (__int64)&v47);
  if ( result < 0 )
  {
    return result;
  }
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && _bittest((const signed __int32 *)WPP_GLOBAL_Control->Flags, 0xEu)
    && WPP_GLOBAL_Control->Level >= 5u )
  {
    WPP_SF_DDD(
      WPP_GLOBAL_Control->Logger,
      0xAu,
      (__int64)&WPP_94aec7fc3a74390538bae9737fdc3e71_Traceguids,
      v48,
      v49,
      v50);
  }
  LODWORD(NumberOfBytes) = 36;
  v5 = RaidBusEnumeratorGenericInquiry(&RaidEnumInquiryCallback, (__int64)a1, a2, (__int64)&v47, NumberOfBytes);
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && _bittest((const signed __int32 *)WPP_GLOBAL_Control->Flags, 0xEu)
    && WPP_GLOBAL_Control->Level >= 5u )
  {
    WPP_SF_d(WPP_GLOBAL_Control->Logger, 0xBu, (__int64)&WPP_94aec7fc3a74390538bae9737fdc3e71_Traceguids, v5);
  }
  if ( v5 < 0 )
  {
    goto LABEL_85;
  }
  LODWORD(NumberOfBytesa) = 255;
  v6 = RaidBusEnumeratorGenericInquiry(&RaidEnumSupportedPagesCallback, (__int64)a1, a2, (__int64)&v47, NumberOfBytesa);
  v5 = v6;
  if ( v6 != -1073741801 && v6 != -1073741670 )
  {
    if ( (v47 & 1) == 0
      || (LODWORD(NumberOfBytesb) = 255,
          v7 = RaidBusEnumeratorGenericInquiry(
                 &RaidEnumDeviceIdCallback,
                 (__int64)a1,
                 a2,
                 (__int64)&v47,
                 NumberOfBytesb),
          v5 = v7,
          v7 != -1073741801)
      && v7 != -1073741670 )
    {
      if ( (v47 & 2) == 0
        || (LODWORD(NumberOfBytesb) = 255,
            v8 = RaidBusEnumeratorGenericInquiry(&RaidEnumSerialNumber, (__int64)a1, a2, (__int64)&v47, NumberOfBytesb),
            v5 = v8,
            v8 != -1073741801)
        && v8 != -1073741670 )
      {
        if ( !DisableIEEE1667 && ((*v52 & 0x1F) == 0 || (*v52 & 0x1F) == 0x14) )
        {
          v9 = (unsigned __int8)v52[4];
          if ( (unsigned __int8)v9 >= 0x37u )
          {
            v10 = v9 + 5;
            if ( (unsigned __int64)(v9 + 5) > 0xFF )
            {
              v10 = 255;
            }
            LODWORD(NumberOfBytesb) = v10;
            RaidBusEnumeratorGenericInquiry(
              &RaidEnumInquiry1667Callback,
              (__int64)a1,
              a2,
              (__int64)&v47,
              NumberOfBytesb);
          }
        }
        if ( (v47 & 4) != 0 )
        {
          LODWORD(NumberOfBytesb) = 572;
          RaidBusEnumeratorGenericInquiry(&RaidEnumAtaInformation, (__int64)a1, a2, (__int64)&v47, NumberOfBytesb);
LABEL_28:
          v11 = *v52 & 0x1F;
          if ( v11 == 20 )
          {
            v53 |= 2u;
          }
          else if ( !v11 && (v47 & 0x18) == 0x18 )
          {
            LODWORD(NumberOfBytesb) = 64;
            RaidBusEnumeratorGenericInquiry(
              &RaidEnumBlockDeviceCharacteristics,
              (__int64)a1,
              a2,
              (__int64)&v47,
              NumberOfBytesb);
          }
          if ( v51 )
          {
            if ( NvmeIceList != &NvmeIceList )
            {
              if ( RaidIsUnitControlSupported((__int64)v51, 16) )
              {
                v17 = *a1;
                v55 = 24LL;
                v56 = (unsigned __int64)(v51 + 12);
                v5 = RaCallMiniportUnitControl(v17 + 376, 16LL, (__int64)&v55);
                if ( v5 >= 0 )
                {
                  v18 = *((_QWORD *)&v56 + 1);
                  v51[450] = *((_QWORD *)&v56 + 1);
                  if ( (unsigned int)Feature_SteelixNvmeIceInterfaceV3__private_IsEnabledDeviceUsageNoInline()
                    && v18
                    && *(_QWORD *)(v18 + 112) )
                  {
                    *(_BYTE *)(v51[3] + 112LL) |= 0x10u;
                  }
                  if ( (unsigned int)Feature_SteelixInlineNvmeCryptoEngineForQC8480__private_IsEnabledDeviceUsageNoInline() )
                  {
                    if ( v18 )
                    {
                      v19 = *(_QWORD *)(v18 + 112);
                      if ( v19 )
                      {
                        v20 = v51;
                        v21 = v51[1];
                        if ( v21 )
                        {
                          v22 = *(unsigned __int8 *)(v19 + 5);
                          if ( v22 > *(_DWORD *)(v21 + 152) )
                          {
                            *(_DWORD *)(v21 + 152) = v22;
                            v20 = v51;
                          }
                          v23 = *(unsigned __int8 *)(*(_QWORD *)(v18 + 112) + 5LL);
                          v24 = v20[3];
                          if ( v23 > *(_DWORD *)(v24 + 432) )
                          {
                            *(_DWORD *)(v24 + 432) = v23;
                            v20 = v51;
                          }
                        }
                        v25 = *(_DWORD *)(*(_QWORD *)(v18 + 112) + 8LL);
                        if ( v25 )
                        {
                          v26 = v20[3];
                          v27 = *(_DWORD *)(v26 + 408);
                          if ( v27 >= v25 )
                          {
                            v27 = *(_DWORD *)(*(_QWORD *)(v18 + 112) + 8LL);
                          }
                          *(_DWORD *)(v26 + 408) = v27;
                          v20 = v51;
                        }
                        v28 = *(unsigned __int16 *)(*(_QWORD *)(v18 + 112) + 6LL);
                        if ( (_WORD)v28 )
                        {
                          v29 = v20[3];
                          v30 = *(_DWORD *)(v29 + 588);
                          if ( v30 >= v28 )
                          {
                            v30 = *(unsigned __int16 *)(*(_QWORD *)(v18 + 112) + 6LL);
                          }
                          *(_DWORD *)(v29 + 588) = v30;
                          v31 = v51[3];
                          v32 = *(_DWORD *)(v31 + 592);
                          if ( v32 >= *(unsigned __int16 *)(*(_QWORD *)(v18 + 112) + 6LL) )
                          {
                            v32 = *(unsigned __int16 *)(*(_QWORD *)(v18 + 112) + 6LL);
                          }
                          *(_DWORD *)(v31 + 592) = v32;
                          v20 = v51;
                        }
                        if ( (byte_140176527 & 0x40) != 0 )
                        {
                          v33 = v20[3];
                          v34 = (const wchar_t *)&unk_1401552E8;
                          if ( *(_QWORD *)(v33 + 5080) )
                          {
                            v34 = *(const wchar_t **)(v33 + 5080);
                          }
                          McTemplateK0qjzzuuuzddqq_EtwWriteTransfer(
                            v33 + 5064,
                            (__int64)v34,
                            (__int64)v20,
                            *(_DWORD *)(v33 + 56),
                            v33 + 5064,
                            *(const wchar_t **)(v33 + 4720),
                            v34,
                            *((_BYTE *)v20 + 104),
                            *((_BYTE *)v20 + 105),
                            *((_BYTE *)v20 + 106),
                            *(const wchar_t **)(v18 + 32),
                            *(_DWORD *)(v33 + 432),
                            *(_DWORD *)(v33 + 408),
                            *(_DWORD *)(v33 + 588),
                            *(_DWORD *)(v33 + 592));
                        }
                      }
                    }
                  }
                  else
                  {
                    if ( (unsigned int)Feature_SteelixNvmeIceInterfaceV3__private_IsEnabledDeviceUsageNoInline() )
                    {
                      *(_BYTE *)(v51[3] + 112LL) |= 0x10u;
                    }
                    if ( v18 )
                    {
                      v35 = *(_QWORD *)(v18 + 112);
                      if ( v35 )
                      {
                        v36 = v51[1];
                        if ( v36 )
                        {
                          v37 = *(unsigned __int8 *)(v35 + 5);
                          if ( v37 > *(_DWORD *)(v36 + 152) )
                          {
                            *(_DWORD *)(v36 + 152) = v37;
                          }
                          v38 = *(unsigned __int8 *)(*(_QWORD *)(v18 + 112) + 5LL);
                          v39 = v51[3];
                          if ( v38 > *(_DWORD *)(v39 + 432) )
                          {
                            *(_DWORD *)(v39 + 432) = v38;
                          }
                        }
                      }
                      v40 = *(_QWORD *)(v18 + 112);
                      if ( v40 )
                      {
                        v41 = *(_DWORD *)(v40 + 8);
                        if ( v41 )
                        {
                          v42 = v51[3];
                          v43 = *(_DWORD *)(v42 + 408);
                          if ( v43 >= v41 )
                          {
                            v43 = v41;
                          }
                          *(_DWORD *)(v42 + 408) = v43;
                        }
                      }
                    }
                  }
                }
              }
            }
          }
LABEL_85:
          RaidBusEnumeratorProcessBusUnit(a1, (__int64)&v47);
          goto LABEL_86;
        }
        if ( !v51 || !RaidIsUnitControlSupported((__int64)v51, 11) )
        {
          goto LABEL_28;
        }
        memset_0((char *)v57 + 8, 0, 0x68uLL);
        v12 = *a1;
        *(_QWORD *)&v57[0] = 0x7800000002LL;
        v60 = v51 + 12;
        v5 = RaCallMiniportUnitControl(v12 + 376, 11LL, (__int64)v57);
        if ( v5 < 0 )
        {
          v13 = *a1 + 376;
          *(_QWORD *)&v57[0] = 0x6C00000001LL;
          v5 = RaCallMiniportUnitControl(v13, 11LL, (__int64)v57);
          if ( v5 < 0 )
          {
            v5 = 0;
            goto LABEL_28;
          }
        }
        Pool = RaidAllocatePool(POOL_FLAG_NON_PAGED, 0x6CuLL, 0x32316152u, *(void **)(*a1 + 8));
        v54 = Pool;
        if ( Pool )
        {
          *Pool = v57[0];
          Pool[1] = v57[1];
          Pool[2] = v57[2];
          Pool[3] = v57[3];
          Pool[4] = v57[4];
          Pool[5] = v57[5];
          *((_QWORD *)Pool + 12) = v58;
          *((_DWORD *)Pool + 26) = v59;
          RaidRemoveTrailingBlanks((__int64)v54 + 8, 17);
          RaidRemoveTrailingBlanks((__int64)v54 + 25, v15 + 48);
          RaidRemoveTrailingBlanks((__int64)v54 + 90, v16);
          goto LABEL_28;
        }
        v5 = -1073741801;
      }
    }
  }
LABEL_86:
  RaidBusEnumeratorReleaseUnit(a1, (__int64)&v47);
  if ( v5 != -1073741801 && v5 != -1073741670 )
  {
    return 0;
  }
  return v5;
}
