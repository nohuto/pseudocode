/*
 * XREFs of PiDevCfgResetDeviceKeyCallback
 * Callers:
 *     <none>
 * Callees:
 *     _wcsicmp
 *     PiDevCfgCopyDeviceKeys
 *     PiDevCfgCopyDeviceProperties
 */

__int64 __fastcall PiDevCfgResetDeviceKeyCallback(__int64 a1, __int64 a2, __int64 a3, __int64 a4, void *a5, void *a6)
{
  int v8; // [rsp+20h] [rbp-18h]

  if ( *(_DWORD *)(a3 + 16) != 16 || wcsicmp(*(const wchar_t **)a3, L"Properties") )
  {
    return PiDevCfgCopyDeviceKeys(a5, a6, a3, 0LL);
  }
  else
  {
    return PiDevCfgCopyDeviceProperties(a5, a6, *(unsigned __int16 **)(a2 + 8), 1u, v8, 0LL);
  }
}
