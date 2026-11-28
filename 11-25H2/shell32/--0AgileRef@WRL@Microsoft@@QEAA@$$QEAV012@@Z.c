/*
 * XREFs of ??0AgileRef@WRL@Microsoft@@QEAA@$$QEAV012@@Z @ 0x1801D7C00
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::WRL::AgileRef::AgileRef(_QWORD *a1, _QWORD *a2)
{
  *a1 = 0LL;
  if ( a1 != a2 )
  {
    *a1 = *a2;
    *a2 = 0LL;
  }
}
