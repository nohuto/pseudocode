/*
 * XREFs of wil::details::lambda_call__lambda_75693a04a09076eb040c1b9fdf866f6f___::_lambda_call__lambda_75693a04a09076eb040c1b9fdf866f6f___
 * Callers:
 *     _GamingPosturePositioner::ArrangeViewForFullScreenV2_::_1_::dtor$2
 * Callees:
 *     <none>
 */

void __fastcall wil::details::lambda_call__lambda_75693a04a09076eb040c1b9fdf866f6f___::_lambda_call__lambda_75693a04a09076eb040c1b9fdf866f6f___(
        _BYTE *a1)
{
  if ( a1[8] )
  {
    a1[8] = 0;
    *(_QWORD *)(*(_QWORD *)a1 + 808LL) = GetTickCount64();
    ++*(_DWORD *)(*(_QWORD *)a1 + 816LL);
  }
}
