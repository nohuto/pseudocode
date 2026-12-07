/*
 * XREFs of ?SetClearColor@CGlassColorizationResources@@QEAAXXZ
 * Callers:
 *     ?UpdateColorizationColor@CTopLevelWindow@@AEAAJXZ
 * Callees:
 *     <none>
 */

void __fastcall CGlassColorizationResources::SetClearColor(CGlassColorizationResources *this)
{
  *((_QWORD *)this + 2) = 0LL;
  *((_QWORD *)this + 3) = 0LL;
  *((_DWORD *)this + 8) = 0;
}
