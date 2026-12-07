/*
 * XREFs of _lambda_63c530f29295c4fcd068c17b51a4a914_::_lambda_63c530f29295c4fcd068c17b51a4a914_
 * Callers:
 *     ?_UpdateCaptureControllerSize@CCaptureManager@@AEAAJPEAUHWND__@@@Z
 *     ?_UpdateCaptureControllerTransform@CCaptureManager@@AEAAJPEAUHWND__@@@Z
 * Callees:
 *     <none>
 */

_QWORD *__fastcall lambda_63c530f29295c4fcd068c17b51a4a914_::_lambda_63c530f29295c4fcd068c17b51a4a914_(
        _QWORD *a1,
        __int64 a2,
        _QWORD *a3)
{
  _QWORD *result; // rax

  a1[1] = *a3;
  result = a1;
  *a1 = a2;
  return result;
}
