/*
 * XREFs of FallbackCreate @ 0x14013E44C
 * Callers:
 *     IppAddNetworkTableEntry @ 0x14010BCC4 (IppAddNetworkTableEntry.c)
 *     IpNlpFeatureFallbackCheck @ 0x14017F120 (IpNlpFeatureFallbackCheck.c)
 * Callees:
 *     McTemplateK0z_EtwWriteTransfer @ 0x140002F30 (McTemplateK0z_EtwWriteTransfer.c)
 */

__int64 __fastcall FallbackCreate(int a1)
{
  __int64 result; // rax
  __int64 v3; // r8

  result = ExAllocatePool2(64LL, 20LL, 2017681990LL);
  if ( result )
  {
    *(_BYTE *)(result + 16) &= ~1u;
    *(_DWORD *)result = a1;
    *(_QWORD *)(result + 8) = 0LL;
    *(_DWORD *)(result + 4) = 0;
  }
  else
  {
    if ( byte_1402338A3 < 0 )
      McTemplateK0z_EtwWriteTransfer(
        (__int64)MICROSOFT_TCPIP_PROVIDER_Context,
        (__int64)&TCPIP_MEMORY_FAILURES,
        v3,
        L"fallback (IPNG)");
    return 0LL;
  }
  return result;
}
