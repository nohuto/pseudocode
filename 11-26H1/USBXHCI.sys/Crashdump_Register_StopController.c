/*
 * XREFs of Crashdump_Register_StopController
 * Callers:
 *     Crashdump_Cleanup
 *     Crashdump_Register_BiosHandoff
 *     Crashdump_Register_ResetController
 * Callees:
 *     <none>
 */

__int64 __fastcall Crashdump_Register_StopController(__int64 a1)
{
  _DWORD *v1; // rdi
  unsigned int i; // ebx
  signed __int32 v4[10]; // [rsp+0h] [rbp-28h] BYREF

  v1 = *(_DWORD **)(*(_QWORD *)a1 + 32LL);
  *v1 &= ~1u;
  _InterlockedOr(v4, 0);
  for ( i = 0; i < 0x50; ++i )
  {
    if ( (v1[1] & 1) != 0 )
    {
      DbgPrintEx(0x93u, 3u, "XHCIDUMP: xHC successfully stopped in %u ms\n", 200 * i / 0x3E8);
      return 0LL;
    }
    KeStallExecutionProcessor(0xC8u);
  }
  DbgPrintEx(0x93u, 1u, "XHCIDUMP: xHC failed to stop in %u ms\n", 200 * i / 0x3E8);
  return 3221225666LL;
}
