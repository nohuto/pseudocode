/*
 * XREFs of wistd::__function::__func__lambda_8962cfcd3708def1512ebc9bce7f07a8__void___cdecl(unsigned_long_const_&)_::operator()
 * Callers:
 *     <none>
 * Callees:
 *     ??$LockScreenActive@AEBK@TouchEdgeGestureTelemetry@@SAXAEBK@Z
 *     ?UpdateTouchEdgeGestureRegistration@TouchEdgeGestureProcessor@@AEAAXW4TouchEdgeGestureType@@@Z
 */

void __fastcall wistd::__function::__func__lambda_8962cfcd3708def1512ebc9bce7f07a8__void___cdecl_unsigned_long_const____::operator()(
        __int64 a1,
        int *a2)
{
  __int64 v4; // r8
  __int64 v5; // r9
  __int64 v6; // rcx
  int v7; // edx

  TouchEdgeGestureTelemetry::LockScreenActive<unsigned long const &>(a2);
  v6 = *(_QWORD *)(a1 + 8);
  LOBYTE(v7) = 0;
  if ( *a2 != 1 )
  {
    v7 = *(_DWORD *)(v6 + 92);
  }
  TouchEdgeGestureProcessor::UpdateTouchEdgeGestureRegistration(v6, v7, v4, v5);
}
