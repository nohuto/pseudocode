/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_580593d61a9d95df0068f008844f1351___::CTaskWrapper__lambda_580593d61a9d95df0068f008844f1351_____lambda_580593d61a9d95df0068f008844f1351___ @ 0x180174CAC
 * Callers:
 *     CShellChromeControls::_RunAsyncTask__lambda_a885b8bbcce5c6a90f84e9c86253ebf6___ @ 0x180093A64 (CShellChromeControls--_RunAsyncTask__lambda_a885b8bbcce5c6a90f84e9c86253ebf6___.c)
 * Callees:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@QEAA@XZ @ 0x180050B18 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@M.c)
 */

_QWORD *__fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_580593d61a9d95df0068f008844f1351___::CTaskWrapper__lambda_580593d61a9d95df0068f008844f1351_____lambda_580593d61a9d95df0068f008844f1351___(
        _QWORD *a1,
        _QWORD *a2)
{
  _QWORD *v4; // rcx
  _QWORD *v5; // rdx

  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>(a1);
  a1[3] = a2[1];
  v4 = a2 + 2;
  a1[4] = 0LL;
  if ( a1 + 4 != a2 + 2 )
  {
    a1[4] = *v4;
    *v4 = 0LL;
  }
  v5 = a2 + 3;
  a1[5] = 0LL;
  if ( a1 + 5 != a2 + 3 )
  {
    a1[5] = *v5;
    *v5 = 0LL;
  }
  *a1 = &off_1803DEBB8;
  return a1;
}
