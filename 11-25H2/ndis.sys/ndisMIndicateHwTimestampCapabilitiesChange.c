/*
 * XREFs of ?ndisMIndicateHwTimestampCapabilitiesChange@@YAEPEAU_NDIS_MINIPORT_BLOCK@@HPEAXKEPEAE@Z
 * Callers:
 *     ?ndisIndicateStatusInternal@@YAXPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_STATUS_INDICATION@@E@Z
 *     ?ndisMRawIndicateStatusEx@@YAXPEAUNDIS_MINIPORT_ADAPTER_HANDLE__@@PEAU_NDIS_STATUS_INDICATION@@@Z
 * Callees:
 *     memcmp
 *     memmove
 *     WPP_RECORDER_SF_LLq
 *     WPP_RECORDER_SF_q
 *     WPP_RECORDER_SF_qDL
 *     WPP_RECORDER_SF_qDqLLLL
 */

unsigned __int8 __fastcall ndisMIndicateHwTimestampCapabilitiesChange(
        struct _NDIS_MINIPORT_BLOCK *a1,
        int a2,
        _BYTE *a3,
        __int64 a4,
        char a5,
        unsigned __int8 *a6)
{
  unsigned int v6; // ebx
  unsigned __int8 v10; // di
  unsigned int v11; // eax
  unsigned __int8 result; // al
  size_t v13; // rbp
  _NDIS_TIMESTAMP_CAPABILITIES *TopTimestampConfig; // rbx
  _NDIS_TIMESTAMP_CAPABILITIES *Pool2; // rax
  _NDIS_TIMESTAMP_CAPABILITIES *v16; // rax
  _NDIS_TIMESTAMP_CAPABILITIES *v17; // rax
  _NDIS_TIMESTAMP_CAPABILITIES *v18; // rax
  __int64 v19; // rdx
  int MessageGuid; // [rsp+20h] [rbp-68h]
  char v21[8]; // [rsp+28h] [rbp-60h]
  __int64 v22; // [rsp+30h] [rbp-58h]
  char v23[8]; // [rsp+38h] [rbp-50h]

  v6 = a4;
  v10 = 0;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_qDqLLLL(
      WPP_GLOBAL_Control->AutoLogContext,
      *((unsigned __int16 *)a3 + 1),
      (__int64)a3,
      a4,
      MessageGuid,
      (char)a1,
      a2,
      (char)a3);
  }
  if ( a6 )
  {
    *a6 = 0;
  }
  if ( v6 < 0x36 )
  {
    goto LABEL_37;
  }
  if ( *a3 != 0x80 )
  {
    goto LABEL_37;
  }
  v11 = *((unsigned __int16 *)a3 + 1);
  if ( v11 < 0x36 || !a3[1] )
  {
    goto LABEL_37;
  }
  if ( v11 > v6 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LODWORD(v22) = v6;
      *(_DWORD *)v21 = *((unsigned __int16 *)a3 + 1);
      WPP_RECORDER_SF_LLq(
        WPP_GLOBAL_Control->AutoLogContext,
        (__int64)&WPP_RECORDER_INITIALIZED,
        (__int64)a3,
        0x106u,
        (LPGUID)&WPP_62d423a1877631231abd418d50b8bb49_Traceguids,
        *(_QWORD *)v21,
        v22,
        a1);
      return 0;
    }
    return 0;
  }
  if ( a5 )
  {
    v13 = 56LL;
    if ( a2 == 1074073601 )
    {
      TopTimestampConfig = a1->TopTimestampConfig;
      if ( !TopTimestampConfig )
      {
        Pool2 = (_NDIS_TIMESTAMP_CAPABILITIES *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x38uLL, 'stDN');
        a1->TopTimestampConfig = Pool2;
        TopTimestampConfig = Pool2;
        if ( Pool2 )
        {
          goto LABEL_31;
        }
        return 0;
      }
    }
    else
    {
      TopTimestampConfig = a1->TopHwTimestampCapabilities;
      if ( !TopTimestampConfig )
      {
        v16 = (_NDIS_TIMESTAMP_CAPABILITIES *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x38uLL, 'stDN');
        a1->TopHwTimestampCapabilities = v16;
        TopTimestampConfig = v16;
        if ( v16 )
        {
          goto LABEL_31;
        }
        return 0;
      }
    }
LABEL_30:
    if ( !memcmp(TopTimestampConfig, a3, *((unsigned __int16 *)a3 + 1)) )
    {
      goto LABEL_32;
    }
    goto LABEL_31;
  }
  TopTimestampConfig = a1->HwTimestampCapabilities;
  if ( a2 == 1074073601 )
  {
    if ( !TopTimestampConfig )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_q(
          WPP_GLOBAL_Control->AutoLogContext,
          4u,
          0x18u,
          0x107u,
          (LPGUID)&WPP_62d423a1877631231abd418d50b8bb49_Traceguids,
          a1);
        return 0;
      }
      return 0;
    }
    TopTimestampConfig = a1->HwTimestampCurrentConfig;
    v13 = 56LL;
    if ( !TopTimestampConfig )
    {
      v17 = (_NDIS_TIMESTAMP_CAPABILITIES *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x38uLL, 'stDN');
      a1->HwTimestampCurrentConfig = v17;
      TopTimestampConfig = v17;
      if ( v17 )
      {
        goto LABEL_31;
      }
      return 0;
    }
    goto LABEL_30;
  }
  v13 = 56LL;
  if ( TopTimestampConfig )
  {
    goto LABEL_30;
  }
  v18 = (_NDIS_TIMESTAMP_CAPABILITIES *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x38uLL, 'stDN');
  a1->HwTimestampCapabilities = v18;
  TopTimestampConfig = v18;
  if ( !v18 )
  {
    return 0;
  }
LABEL_31:
  v10 = 1;
LABEL_32:
  if ( TopTimestampConfig )
  {
    if ( *((unsigned __int16 *)a3 + 1) < 0x38u )
    {
      v13 = *((unsigned __int16 *)a3 + 1);
    }
    memmove(TopTimestampConfig, a3, v13);
    result = 1;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      *(_DWORD *)v23 = v10;
      LODWORD(v22) = a2;
      WPP_RECORDER_SF_qDL(
        WPP_GLOBAL_Control->AutoLogContext,
        v19,
        0x18u,
        0x108u,
        (LPGUID)&WPP_62d423a1877631231abd418d50b8bb49_Traceguids,
        a1,
        v22,
        *(_QWORD *)v23);
      result = 1;
    }
    goto LABEL_38;
  }
LABEL_37:
  result = 0;
LABEL_38:
  if ( a6 )
  {
    *a6 = v10;
  }
  return result;
}
