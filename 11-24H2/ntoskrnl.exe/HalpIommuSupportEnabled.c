/*
 * XREFs of HalpIommuSupportEnabled
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

bool HalpIommuSupportEnabled()
{
  return (unsigned int)HalpIommuPolicy < 2 || HalpIommuPolicy == 3;
}
