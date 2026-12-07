/*
 * XREFs of _lambda_74fc1e22101fb496760f58e758191252_::_lambda_invoker_cdecl_
 * Callers:
 *     <none>
 * Callees:
 *     SetOrClrWF
 */

char __fastcall lambda_74fc1e22101fb496760f58e758191252_::_lambda_invoker_cdecl_(__int64 a1)
{
  struct tagWND *v1; // rax

  v1 = (struct tagWND *)ValidateHwnd(a1);
  if ( v1 )
  {
    LOBYTE(v1) = SetOrClrWF(0, v1, 0x210u, 1);
  }
  return (char)v1;
}
