/*
 * XREFs of ?IsSessionShuttingDown@TouchKeyboardExperienceManager@@SA_NXZ
 * Callers:
 *     ?CreateModalExperienceAsync@TouchKeyboardExperienceManager@@AEAAJXZ
 *     _lambda_0a12b09a8a323133471920dfd50b6be9_::operator()
 *     _lambda_4a8036fb16a009a5acaf39ed7add1898_::operator()
 *     _lambda_761651535c728f4384c92fdde2969568_::operator()
 *     _lambda_fb5b1e4de9eb955c56debf88d48f37ba_::operator()
 * Callees:
 *     <none>
 */

char TouchKeyboardExperienceManager::IsSessionShuttingDown(void)
{
  char v0; // bl
  SC_HANDLE v1; // rax

  v0 = 0;
  if ( GetSystemMetrics(0x2000) )
  {
    return 1;
  }
  v1 = OpenSCManagerW(0LL, 0LL, 1u);
  if ( !v1 )
  {
    return GetLastError() == 1115;
  }
  CloseServiceHandle(v1);
  return v0;
}
