/*
 * XREFs of Controller_PopulatePciDeviceInformation
 * Callers:
 *     Controller_RetrievePciData
 *     Controller_RetrieveUrsData
 * Callees:
 *     Controller_PopulateVIAFirmwareVersion
 *     WPP_RECORDER_SF_ddd
 *     WPP_RECORDER_SF_ddL
 */

__int64 __fastcall Controller_PopulatePciDeviceInformation(
        PVOID AutoLogContext,
        int a2,
        unsigned __int16 a3,
        unsigned __int16 a4,
        _QWORD *a5,
        unsigned __int16 *a6,
        __int64 a7,
        unsigned __int64 *a8)
{
  int v10; // r14d
  int v11; // r15d
  unsigned __int64 v12; // xmm1_8
  __int64 result; // rax
  __int64 v15; // [rsp+28h] [rbp-60h]
  char v16[4]; // [rsp+30h] [rbp-58h]
  __int64 v17; // [rsp+30h] [rbp-58h]
  char v18[4]; // [rsp+38h] [rbp-50h]
  __int64 v19; // [rsp+38h] [rbp-50h]

  v10 = a3;
  v11 = a4;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    *(_DWORD *)v18 = a4;
    *(_DWORD *)v16 = a3;
    WPP_RECORDER_SF_ddd(
      AutoLogContext,
      4u,
      4u,
      0xA4u,
      (LPGUID)&WPP_718a992ea4b836d485a9fdb068624f6e_Traceguids,
      a2,
      *(_DWORD *)v16,
      *(_DWORD *)v18);
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LODWORD(v19) = *((unsigned __int8 *)a6 + 8);
      LODWORD(v17) = a6[1];
      LODWORD(v15) = *a6;
      WPP_RECORDER_SF_ddL(
        AutoLogContext,
        4u,
        4u,
        0xA5u,
        (LPGUID)&WPP_718a992ea4b836d485a9fdb068624f6e_Traceguids,
        v15,
        v17,
        v19);
    }
  }
  if ( *a6 == 4358 )
  {
    Controller_PopulateVIAFirmwareVersion(AutoLogContext, (__int64)a5, (__int64)a6, a8);
  }
  v12 = _mm_unpacklo_epi16(_mm_cvtsi32_si128(*(_DWORD *)a6), (__m128i)0LL).m128i_u64[0];
  *(_WORD *)(a7 + 8) = *((unsigned __int8 *)a6 + 8);
  *(_WORD *)(a7 + 24) = a6[22];
  *(_WORD *)(a7 + 26) = a6[23];
  *(_QWORD *)(a7 + 32) = a5[1];
  *(_QWORD *)(a7 + 40) = a5[6];
  result = a5[7];
  *(_QWORD *)(a7 + 48) = result;
  *(_DWORD *)(a7 + 12) = a2;
  *(_DWORD *)(a7 + 16) = v10;
  *(_DWORD *)(a7 + 20) = v11;
  *(_QWORD *)a7 = v12;
  return result;
}
