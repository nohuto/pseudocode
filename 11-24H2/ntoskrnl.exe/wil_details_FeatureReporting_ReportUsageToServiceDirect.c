/*
 * XREFs of wil_details_FeatureReporting_ReportUsageToServiceDirect
 * Callers:
 *     wil_details_FeatureReporting_ReportUsageToService
 *     wil_details_FeatureReporting_ReportVariantUsageToService
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_no_overrides
 *     CmFcManagerNotifyFeatureUsage
 *     wil_details_FeatureReporting_IncrementOpportunityInCache
 *     wil_details_FeatureReporting_IncrementUsageInCache
 */

__int64 __fastcall wil_details_FeatureReporting_ReportUsageToServiceDirect(__int64 a1, __int64 a2, int a3, int a4)
{
  volatile signed __int32 *v4; // r10
  unsigned int v6; // edi
  __int16 v7; // bx
  __int64 v8; // r15
  signed __int32 v10; // edx
  char v11; // r11
  signed __int32 v12; // r9d
  bool v13; // zf
  signed __int32 v14; // eax
  int v15; // edx
  unsigned __int32 v16; // eax
  unsigned __int32 v17; // ett
  __int64 v18; // [rsp+30h] [rbp-48h] BYREF
  __int128 v19; // [rsp+38h] [rbp-40h] BYREF
  __int64 v20; // [rsp+48h] [rbp-30h]
  __int128 v21; // [rsp+50h] [rbp-28h]
  __int64 v22; // [rsp+60h] [rbp-18h]

  v4 = *(volatile signed __int32 **)(a1 + 8);
  v6 = 0;
  v18 = a2;
  v20 = 0LL;
  v7 = a2;
  v8 = a1;
  v19 = 0LL;
  if ( a3 == 4 )
  {
LABEL_2:
    wil_details_FeatureReporting_IncrementUsageInCache(v4, a3, a4, &v19);
  }
  else
  {
    switch ( a3 )
    {
      case 0:
        goto LABEL_2;
      case 1:
      case 5:
        wil_details_FeatureReporting_IncrementOpportunityInCache(v4, a3, a4, &v19);
        break;
      case 2:
      case 3:
      case 6:
      case 7:
        a1 = 0LL;
        switch ( a3 )
        {
          case 2:
            a1 = 2LL;
            break;
          case 3:
            a1 = 8LL;
            break;
          case 6:
            a1 = 4LL;
            break;
          case 7:
            a1 = 16LL;
            break;
        }
        v10 = *v4;
        do
        {
          v11 = v10;
          v12 = v10 | a1 | 1;
          LODWORD(v20) = (v10 | (unsigned int)a1) == v10;
          if ( (v10 | (unsigned int)a1) == v10 )
          {
            v12 = v10 | a1;
          }
          v14 = _InterlockedCompareExchange(v4, v12, v10);
          v13 = v10 == v14;
          v10 = v14;
        }
        while ( !v13 );
        LOBYTE(a1) = (v11 & 1) == 0;
        LODWORD(v19) = ((unsigned __int8)a1 & ((v12 & 1) != 0)) != 0;
        break;
      default:
        v15 = a3 - 320;
        if ( a3 - 320 >= 64 )
        {
          goto LABEL_33;
        }
        v16 = *((_DWORD *)v4 + 1);
        do
        {
          if ( (v16 & 0x10) == 0 || (LODWORD(v20) = 1, ((v16 >> 5) & 0x3F) != v15) )
          {
            LODWORD(v20) = 0;
          }
          a1 = v16 ^ ((unsigned __int16)v16 ^ (unsigned __int16)(32 * v15)) & 0x7E0 | 0x10;
          v17 = v16;
          v16 = _InterlockedCompareExchange(v4 + 1, a1, v16);
        }
        while ( v17 != v16 );
        if ( !(_DWORD)v20 )
        {
LABEL_33:
          *((_QWORD *)&v19 + 1) = __PAIR64__(HIDWORD(v18), a3);
          DWORD1(v19) = a4;
        }
        break;
    }
  }
  v22 = v20;
  v21 = v19;
  if ( g_wil_details_recordFeatureUsage )
  {
    guard_dispatch_icall_no_overrides(*(unsigned int *)(v8 + 24));
  }
  if ( (v7 & 0x400) != 0 && a3 != 254 )
  {
    LODWORD(v18) = *(_DWORD *)(v8 + 24);
    HIDWORD(v18) = (unsigned __int16)a3;
    if ( (v7 & 0x800) != 0 )
    {
      HIWORD(v18) |= 1u;
    }
    CmFcManagerNotifyFeatureUsage(a1, &v18);
  }
  LOBYTE(v6) = (_DWORD)v22 == 0;
  return v6;
}
