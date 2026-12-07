/*
 * XREFs of ZwQuerySystemEnvironmentValue
 * Callers:
 *     <none>
 * Callees:
 *     KiServiceInternal
 */

NTSTATUS ZwQuerySystemEnvironmentValue(
        PCUNICODE_STRING VariableName,
        PWSTR VariableValue,
        USHORT ValueLength,
        PUSHORT ReturnLength)
{
  NTSTATUS result; // eax

  _disable();
  __readeflags();
  KiServiceInternal();
  return result;
}
