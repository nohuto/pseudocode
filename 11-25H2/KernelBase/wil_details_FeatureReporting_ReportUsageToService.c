/*
 * XREFs of wil_details_FeatureReporting_ReportUsageToService @ 0x1800C974C
 * Callers:
 *     GetDeviceMemoryKb @ 0x1800BC2F0 (GetDeviceMemoryKb.c)
 *     wil_details_IsEnabledFallback @ 0x1800C9474 (wil_details_IsEnabledFallback.c)
 *     Feature_BlockCloningInCopy__private_ReportDeviceUsage @ 0x180123B20 (Feature_BlockCloningInCopy__private_ReportDeviceUsage.c)
 * Callees:
 *     wil_details_FeatureReporting_ReportUsageToServiceDirect @ 0x1800C9870 (wil_details_FeatureReporting_ReportUsageToServiceDirect.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1801AB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 (__fastcall *__fastcall wil_details_FeatureReporting_ReportUsageToService(
        __int64 a1,
        __int64 a2,
        int a3,
        __int64 a4))(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _DWORD, _QWORD)
{
  unsigned int v6; // ebx
  __int64 v7; // r8
  __int64 (__fastcall *result)(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _DWORD, _QWORD); // rax
  int v9; // [rsp+70h] [rbp+18h] BYREF

  v9 = a3;
  v6 = a2 & 1;
  switch ( a3 )
  {
    case 0:
LABEL_16:
      v7 = 255LL;
      break;
    case 1:
      v7 = 4 * (unsigned int)!(a2 & 1);
      break;
    case 2:
      v7 = 4 * (unsigned int)!(a2 & 1) + 1;
      break;
    case 3:
      v7 = 4 * (unsigned int)!(a2 & 1) + 2;
      break;
    case 4:
      v7 = 4 * (unsigned int)!(a2 & 1) + 3;
      break;
    case 5:
      v7 = 2 * (unsigned int)!(a2 & 1) + 8;
      break;
    case 6:
      v7 = 2 * (unsigned int)!(a2 & 1) + 9;
      break;
    default:
      if ( (unsigned __int8)(a3 - 100) <= 0x31u )
      {
        v7 = (unsigned __int8)(a3 - 100) + (v6 != 0 ? 100 : 150);
        break;
      }
      goto LABEL_16;
  }
  result = (__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _DWORD, _QWORD))wil_details_FeatureReporting_ReportUsageToServiceDirect(
                                                                                                     a1,
                                                                                                     a2,
                                                                                                     v7);
  if ( (_DWORD)result )
  {
    result = g_wil_details_pfnFeatureLoggingHook;
    if ( g_wil_details_pfnFeatureLoggingHook )
      return (__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _DWORD, _QWORD))g_wil_details_pfnFeatureLoggingHook(*(unsigned int *)(a1 + 24), *(_QWORD *)(a1 + 16), 0LL, v6, &v9, 0LL, 0, a4);
  }
  return result;
}
