/*
 * XREFs of CmFcDebugUpdateSystemInfo
 * Callers:
 *     CmFcInitSystem1
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     Feature_TestCurrentBundleOn_Flag__private_IsEnabledNoReportingNoInline
 *     Feature_TestReadyFlag__private_IsEnabledNoReportingNoInline
 *     Feature_UxAccOptimization__private_IsEnabledNoReportingNoInline
 */

__int64 CmFcDebugUpdateSystemInfo()
{
  __int64 *v0; // rbx
  unsigned int v1; // edi
  __int64 v2; // rsi
  unsigned int v3; // eax
  int v4; // ecx
  __int64 result; // rax

  dword_140E3EEA8 = 1;
  v0 = &qword_140009548;
  v1 = 2511;
  v2 = 32LL;
  do
  {
    v3 = *(_DWORD *)v0;
    if ( *(_DWORD *)v0 && v3 != 9999 && v3 > v1 && (unsigned int)guard_dispatch_icall_no_overrides(0LL) )
    {
      v1 = *(_DWORD *)v0;
    }
    v0 += 2;
    --v2;
  }
  while ( v2 );
  dword_140E3EEA8 = dword_140E3EEA8 & 0xFFFC003F | ((v1 & 0xFFF) << 6);
  dword_140E3EEA8 = ((unsigned int)Feature_UxAccOptimization__private_IsEnabledNoReportingNoInline() != 0 ? 0x40000 : 0) | dword_140E3EEA8 & 0xFFFBFFFF;
  dword_140E3EEA8 = ((unsigned int)Feature_TestReadyFlag__private_IsEnabledNoReportingNoInline() != 0 ? 0x80000 : 0) | dword_140E3EEA8 & 0xFFF7FFFF;
  v4 = (unsigned int)Feature_TestCurrentBundleOn_Flag__private_IsEnabledNoReportingNoInline() != 0 ? 0x100000 : 0;
  result = v4 | dword_140E3EEA8 & 0xFFEFFFFF;
  dword_140E3EEA8 = v4 | dword_140E3EEA8 & 0xFFEFFFFF;
  return result;
}
