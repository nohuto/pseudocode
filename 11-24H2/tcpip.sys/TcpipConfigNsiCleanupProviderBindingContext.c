/*
 * XREFs of TcpipConfigNsiCleanupProviderBindingContext
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall TcpipConfigNsiCleanupProviderBindingContext(void *a1)
{
  ExFreePoolWithTag(a1, 0);
}
