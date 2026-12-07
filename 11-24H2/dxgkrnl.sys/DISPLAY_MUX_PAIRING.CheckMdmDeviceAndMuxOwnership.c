/*
 * XREFs of ?CheckMdmDeviceAndMuxOwnership@DISPLAY_MUX_PAIRING@@QEBAJPEBU_DISPLAYCONFIG_DISPLAYMUX_ADAPTER_SUPPORT@@PEAE1@Z
 * Callers:
 *     ?CheckMdmDeviceAndMuxOwnership@DISPLAY_MUX_MGR@@QEBAJPEBU_DISPLAYCONFIG_DISPLAYMUX_ADAPTER_SUPPORT@@PEAE1@Z
 * Callees:
 *     ?DoesGpuChildMatchMuxTargets@DISPLAY_MUX_DEVICE@@QEAA?AW4MUX_GPU_CHILD@@PEBU_UNICODE_STRING@@@Z
 *     ?IsOperational@DISPLAY_MUX_PAIRING@@AEBA_NXZ
 */

__int64 __fastcall DISPLAY_MUX_PAIRING::CheckMdmDeviceAndMuxOwnership(
        const UNICODE_STRING **this,
        const struct _DISPLAYCONFIG_DISPLAYMUX_ADAPTER_SUPPORT *a2,
        unsigned __int8 *a3,
        bool *a4)
{
  __int64 v7; // rdx
  unsigned int v8; // ebx
  NTSTATUS v9; // eax
  int DoesGpuChildMatchMuxTargets; // eax
  UNICODE_STRING UnicodeString; // [rsp+20h] [rbp-28h] BYREF
  STRING DestinationString; // [rsp+30h] [rbp-18h] BYREF

  *a3 = 0;
  *a4 = 0;
  if ( DISPLAY_MUX_PAIRING::IsOperational((DISPLAY_MUX_PAIRING *)this) )
  {
    DestinationString = 0LL;
    UnicodeString = 0LL;
    RtlInitAnsiString(&DestinationString, (PCSZ)(v7 + 224));
    v9 = RtlAnsiStringToUnicodeString(&UnicodeString, &DestinationString, 1u);
    v8 = v9;
    if ( v9 >= 0 )
    {
      DoesGpuChildMatchMuxTargets = DISPLAY_MUX_DEVICE::DoesGpuChildMatchMuxTargets(this[1], &UnicodeString);
      if ( (unsigned int)(DoesGpuChildMatchMuxTargets - 1) <= 1 )
      {
        *a3 = 1;
      }
      v8 = 0;
      *a4 = DoesGpuChildMatchMuxTargets == LODWORD(this[1][4].Buffer);
    }
    else
    {
      WdLogSingleEntry1(2LL, v9);
      WdLogGlobalForLineNumber = 2497;
    }
    RtlFreeUnicodeString(&UnicodeString);
  }
  else
  {
    v8 = -1073741823;
    WdLogSingleEntry1(2LL, -1073741823LL);
    WdLogGlobalForLineNumber = 2482;
  }
  return v8;
}
