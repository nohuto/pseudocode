/*
 * XREFs of Ipv6pCreatePref64Entry @ 0x140195594
 * Callers:
 *     Ipv6pUpdatePref64 @ 0x140197140 (Ipv6pUpdatePref64.c)
 * Callees:
 *     McTemplateK0z_EtwWriteTransfer @ 0x140002F30 (McTemplateK0z_EtwWriteTransfer.c)
 *     TtInitializeTimer @ 0x140047540 (TtInitializeTimer.c)
 */

__int64 __fastcall Ipv6pCreatePref64Entry(__int128 *a1, char a2, _OWORD *a3, int a4, int a5)
{
  __int64 Pool2; // rax
  __int64 v10; // r8
  __int64 v11; // rbx
  __int128 v12; // xmm1

  Pool2 = ExAllocatePool2(64LL, 88LL, 1869762633LL);
  v11 = Pool2;
  if ( Pool2 )
  {
    *(_DWORD *)(Pool2 + 16) = a4;
    *(_DWORD *)(Pool2 + 20) = a5;
    TtInitializeTimer(Pool2 + 24);
    *(_OWORD *)(v11 + 48) = *a3;
    v12 = *a1;
    *(_BYTE *)(v11 + 80) = a2;
    *(_OWORD *)(v11 + 64) = v12;
  }
  else if ( byte_1402339C3 < 0 )
  {
    McTemplateK0z_EtwWriteTransfer(
      (__int64)MICROSOFT_TCPIP_PROVIDER_Context,
      (__int64)&TCPIP_MEMORY_FAILURES,
      v10,
      L"PREF64 entry (IPNG)");
  }
  return v11;
}
