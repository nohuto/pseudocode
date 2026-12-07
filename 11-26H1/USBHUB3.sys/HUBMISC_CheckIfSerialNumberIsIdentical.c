/*
 * XREFs of HUBMISC_CheckIfSerialNumberIsIdentical
 * Callers:
 *     HUBDSM_ComparingSerialNumberOnReEnumeration
 * Callees:
 *     HUBMISC_VerifierDbgBreak
 *     McTemplateK0psqzq_EtwWriteTransfer
 *     WPP_RECORDER_SF_
 *     WPP_RECORDER_SF_dD
 */

__int64 __fastcall HUBMISC_CheckIfSerialNumberIsIdentical(__int64 a1)
{
  __int64 v1; // rsi
  const void *v3; // rbp
  unsigned int v4; // edi
  SIZE_T v5; // rdx
  int v6; // r15d
  unsigned int v7; // r14d
  __int64 v9; // [rsp+28h] [rbp-30h]
  char v10[8]; // [rsp+30h] [rbp-28h]
  unsigned int v11; // [rsp+38h] [rbp-20h]

  v1 = 0LL;
  v3 = (const void *)(*(_QWORD *)(a1 + 2160) + 12LL);
  v4 = 4089;
  v5 = (*(_DWORD *)(a1 + 1644) & 0x800) != 0 ? 14 : 2;
  v6 = *(_DWORD *)(a1 + 2156) - v5;
  if ( (*(_DWORD *)(a1 + 1644) & 0x800) == 0 )
  {
    v3 = *(const void **)(a1 + 2160);
  }
  v7 = *(_DWORD *)(a1 + 264) - 2;
  if ( v6 == v7 )
  {
    v1 = a1 + 1740;
    v5 = RtlCompareMemory((const void *)(a1 + 1742), v3, v7);
    if ( (_DWORD)v5 == v7 )
    {
      return v4;
    }
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_dD(
        *(PVOID *)(*(_QWORD *)(a1 + 8) + 1432LL),
        2u,
        5u,
        0x73u,
        &WPP_7638781a402e3f9d409610ffad8a7c6b_Traceguids,
        v5,
        v7);
    }
  }
  else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_(
      *(PVOID *)(*(_QWORD *)(a1 + 8) + 1432LL),
      2u,
      5u,
      0x72u,
      &WPP_7638781a402e3f9d409610ffad8a7c6b_Traceguids);
  }
  v4 = 4061;
  if ( (*(_DWORD *)(a1 + 2444) & 0x20) != 0 )
  {
    HUBMISC_VerifierDbgBreak("DeviceHwVerifierSerialNumberMismatchOnRenumeration", a1 + 512);
  }
  if ( v1 )
  {
    if ( (byte_14006FD12 & 0x40) != 0 )
    {
      v11 = v7;
      *(_QWORD *)v10 = v1 + 2;
LABEL_16:
      LODWORD(v9) = v6;
      McTemplateK0psqzq_EtwWriteTransfer(
        a1,
        v5,
        (const GUID *)(a1 + 1524),
        *(_QWORD *)(*(_QWORD *)a1 + 248LL),
        v3,
        v9,
        *(_QWORD *)v10,
        v11);
    }
  }
  else if ( (byte_14006FD12 & 0x40) != 0 )
  {
    v11 = 0;
    *(_QWORD *)v10 = 0LL;
    goto LABEL_16;
  }
  return v4;
}
