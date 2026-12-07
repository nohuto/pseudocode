/*
 * XREFs of ?INIT_CRIT_RESOURCE@@YAPEAU_FAST_ERESOURCE@@XZ
 * Callers:
 *     InitCreateUserCrit
 * Callees:
 *     ?Win32AllocPoolZInitImpl@@YAPEAX_K0K@Z
 */

struct _FAST_ERESOURCE *INIT_CRIT_RESOURCE(void)
{
  __int64 v0; // rax
  __int64 v1; // rbx

  v0 = Win32AllocPoolZInitImpl(64LL, 0x68uLL, 1919251285LL);
  v1 = v0;
  if ( v0 )
  {
    ExInitializeFastResource(v0, 0LL);
  }
  return (struct _FAST_ERESOURCE *)v1;
}
