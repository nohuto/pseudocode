/*
 * XREFs of wil_details_FeatureReporting_ReportUsageToService @ 0x1800CB1CC
 * Callers:
 *     wil_details_IsEnabledFallback @ 0x1800CAED8 (wil_details_IsEnabledFallback.c)
 *     BasepCopyFileExW @ 0x1800F8AC0 (BasepCopyFileExW.c)
 * Callees:
 *     wil_details_FeatureReporting_ReportUsageToServiceDirect @ 0x1800CB2F0 (wil_details_FeatureReporting_ReportUsageToServiceDirect.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1801A8010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 (__fastcall *__fastcall wil_details_FeatureReporting_ReportUsageToService(
        __int64 a1,
        __int64 a2,
        int a3,
        __int64 a4))(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _DWORD, _QWORD)
{
  unsigned int v5; // ebx
  __int64 v7; // r8
  __int64 (__fastcall *result)(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _DWORD, _QWORD); // rax
  unsigned __int8 v9; // r8
  int v10; // [rsp+70h] [rbp+18h] BYREF

  v10 = a3;
  v5 = a2 & 1;
  switch ( a3 )
  {
    case 0:
      goto LABEL_17;
    case 1:
      v7 = v5 == 0 ? 4 : 0;
      goto LABEL_6;
    case 2:
      v7 = v5 != 0 ? 1 : 5;
      goto LABEL_6;
    case 3:
      v7 = v5 != 0 ? 2 : 6;
      goto LABEL_6;
    case 4:
      v7 = v5 != 0 ? 3 : 7;
      goto LABEL_6;
    case 5:
      v7 = v5 != 0 ? 8 : 10;
      goto LABEL_6;
    case 6:
      v7 = v5 != 0 ? 9 : 11;
      goto LABEL_6;
  }
  v9 = a3 - 100;
  if ( v9 > 0x31u )
  {
LABEL_17:
    v7 = 255LL;
    goto LABEL_6;
  }
  if ( (a2 & 1) != 0 )
    v7 = (unsigned int)v9 + 100;
  else
    v7 = (unsigned int)v9 + 150;
LABEL_6:
  result = (__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _DWORD, _QWORD))wil_details_FeatureReporting_ReportUsageToServiceDirect(
                                                                                                     a1,
                                                                                                     a2,
                                                                                                     v7);
  if ( (_DWORD)result )
  {
    result = g_wil_details_pfnFeatureLoggingHook;
    if ( g_wil_details_pfnFeatureLoggingHook )
      return (__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _DWORD, _QWORD))g_wil_details_pfnFeatureLoggingHook(*(unsigned int *)(a1 + 24), *(_QWORD *)(a1 + 16), 0LL, v5, &v10, 0LL, 0, a4);
  }
  return result;
}
