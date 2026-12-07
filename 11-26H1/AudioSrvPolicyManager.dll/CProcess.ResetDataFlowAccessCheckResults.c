/*
 * XREFs of ?ResetDataFlowAccessCheckResults@CProcess@@QEAAXXZ
 * Callers:
 *     ?ResetProcessDataFlowAccessCheckResults@CApplicationManager@@QEAAXPEBG0@Z
 *     ?RuntimeClassInitialize@CProcess@@QEAAJPEAXKKPEBG1_K1H1HHHHHHHH_NHH@Z
 * Callees:
 *     <none>
 */

void __fastcall CProcess::ResetDataFlowAccessCheckResults(CProcess *this)
{
  unsigned int v1; // eax
  _DWORD *v2; // rcx

  v1 = 0;
  v2 = (_DWORD *)((char *)this + 216);
  do
  {
    ++v1;
    *v2++ = -2147023728;
  }
  while ( v1 < 2 );
}
