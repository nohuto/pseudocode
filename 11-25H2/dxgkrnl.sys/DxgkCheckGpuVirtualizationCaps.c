/*
 * XREFs of DxgkCheckGpuVirtualizationCaps
 * Callers:
 *     DpiFdoInitializeGpuVirtualization
 * Callees:
 *     DpiReadPnpRegistryValue
 */

__int64 __fastcall DxgkCheckGpuVirtualizationCaps(__int64 a1, char a2, _BYTE *a3)
{
  __int64 v5; // rcx
  int v7; // [rsp+48h] [rbp+10h] BYREF

  LOBYTE(v7) = a2;
  *a3 = 0;
  if ( (*(_DWORD *)(a1 + 3024) & 4) != 0 )
  {
    *a3 = 1;
  }
  v5 = *(_QWORD *)(a1 + 216);
  v7 = 0;
  if ( (int)DpiReadPnpRegistryValue(v5, L"DxgkVirtualGpuOnly", (char *)&v7, 4u, 2) >= 0 )
  {
    *(_DWORD *)(a1 + 3024) |= 4u;
    *a3 = 1;
  }
  if ( g_VirtualGpuOnly )
  {
    *(_DWORD *)(a1 + 3024) |= 4u;
    *a3 = 1;
  }
  return 0LL;
}
