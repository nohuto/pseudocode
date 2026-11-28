/*
 * XREFs of TcpipConfigNsiCleanupProviderBindingContext @ 0x140142590
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall TcpipConfigNsiCleanupProviderBindingContext(void *a1)
{
  ExFreePoolWithTag(a1, 0);
}
