/*
 * XREFs of SmpConfigureProtectionMode
 * Callers:
 *     <none>
 * Callees:
 *     SmpCreateSecurityDescriptors
 */

__int64 __fastcall SmpConfigureProtectionMode(__int64 a1, __int64 a2, int *a3, int a4)
{
  int v4; // eax

  v4 = 1;
  if ( a4 == 4 )
  {
    v4 = *a3;
  }
  SmpProtectionMode = v4;
  SmpCreateSecurityDescriptors(0);
  return 0LL;
}
