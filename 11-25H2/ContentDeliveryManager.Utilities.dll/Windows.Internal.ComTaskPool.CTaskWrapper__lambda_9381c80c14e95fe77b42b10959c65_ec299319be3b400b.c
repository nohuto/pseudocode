/*
 * XREFs of ??_G?$CTaskWrapper@V_lambda_9381c80c14e95fe77b42b10959c65c30_@@@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CTaskWrapper@V_lambda_9381c80c14e95fe77b42b10959c65c30_@@@ComTaskPool@Internal@Windows@@UEAA@XZ
 */

__int64 __fastcall Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_9381c80c14e95fe77b42b10959c65c30_>::`scalar deleting destructor'(
        __int64 a1,
        char a2)
{
  Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_9381c80c14e95fe77b42b10959c65c30_>::~CTaskWrapper<_lambda_9381c80c14e95fe77b42b10959c65c30_>(a1);
  if ( (a2 & 1) != 0 )
  {
    operator delete(a1);
  }
  return a1;
}
