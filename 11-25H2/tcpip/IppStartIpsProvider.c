/*
 * XREFs of IppStartIpsProvider @ 0x140182FE0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

NTSTATUS __fastcall IppStartIpsProvider(__int64 a1)
{
  NTSTATUS result; // eax

  *(_QWORD *)(a1 + 19648) = a1 + 19640;
  *(_QWORD *)(a1 + 19640) = a1 + 19640;
  *(_DWORD *)(a1 + 19656) = 0;
  *(_DWORD *)(a1 + 19660) = 0;
  *(_QWORD *)(a1 + 19632) = 0LL;
  result = NmrRegisterProvider((PNPI_PROVIDER_CHARACTERISTICS)(a1 + 19544), (PVOID)(a1 + 19544), (PHANDLE)(a1 + 19616));
  if ( result >= 0 )
  {
    _InterlockedIncrement(&IpngpReferenceCount);
    _InterlockedAdd((volatile signed __int32 *)(a1 + 19860), 0x10000u);
    return 0;
  }
  return result;
}
