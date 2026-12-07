/*
 * XREFs of _dynamic_atexit_destructor_for__g_ProviderRegistrationMicrosoft_Windows_Deplorch__
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     AutoUnregisterMicrosoft_Windows_Deplorch
 */

// Hidden C++ exception states: #wind=1
__int64 (*dynamic_atexit_destructor_for__g_ProviderRegistrationMicrosoft_Windows_Deplorch__())(void)
{
  __int64 (*result)(void); // rax

  result = g_ProviderRegistrationMicrosoft_Windows_Deplorch;
  if ( g_ProviderRegistrationMicrosoft_Windows_Deplorch )
  {
    if ( g_ProviderRegistrationMicrosoft_Windows_Deplorch == AutoUnregisterMicrosoft_Windows_Deplorch )
    {
      return (__int64 (*)(void))AutoUnregisterMicrosoft_Windows_Deplorch();
    }
    else
    {
      return (__int64 (*)(void))g_ProviderRegistrationMicrosoft_Windows_Deplorch();
    }
  }
  return result;
}
