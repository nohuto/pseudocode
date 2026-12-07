/*
 * XREFs of PipGetRegistryDwordWithFallback
 * Callers:
 *     PipChangeDeviceObjectFromRegistryProperties
 * Callees:
 *     _CmGetDeviceRegProp
 *     _CmGetInstallerClassRegProp
 */

char __fastcall PipGetRegistryDwordWithFallback(
        int a1,
        unsigned __int16 *a2,
        char *a3,
        __int64 a4,
        char *a5,
        _DWORD *a6)
{
  char v6; // bl
  int v10; // [rsp+40h] [rbp-10h] BYREF
  int v11; // [rsp+44h] [rbp-Ch] BYREF
  wchar_t v12[4]; // [rsp+48h] [rbp-8h] BYREF

  v6 = 0;
  v10 = 4;
  v11 = 0;
  *(_DWORD *)v12 = 0;
  if ( (int)CmGetDeviceRegProp(*(_QWORD **)&PiPnpRtlCtx, a2, a3, a1, &v11, v12, &v10, 0) >= 0 && v11 == 4 && v10 == 4
    || a5
    && (v10 = 4, (int)CmGetInstallerClassRegProp(*(__int64 *)&PiPnpRtlCtx, a4, a5, a1, &v11, v12, &v10) >= 0)
    && v11 == 4
    && v10 == 4 )
  {
    v6 = 1;
    *a6 = *(_DWORD *)v12;
  }
  return v6;
}
