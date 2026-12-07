/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_8f0a636622c7d5ff0da8a6794794bc0e___::CTaskWrapper__lambda_8f0a636622c7d5ff0da8a6794794bc0e_____lambda_8f0a636622c7d5ff0da8a6794794bc0e___
 * Callers:
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_8f0a636622c7d5ff0da8a6794794bc0e___
 * Callees:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@QEAA@XZ
 */

_QWORD *__fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_8f0a636622c7d5ff0da8a6794794bc0e___::CTaskWrapper__lambda_8f0a636622c7d5ff0da8a6794794bc0e_____lambda_8f0a636622c7d5ff0da8a6794794bc0e___(
        _QWORD *a1,
        __int64 *a2)
{
  __int64 v4; // rax
  __int64 v5; // rax
  _QWORD *v6; // rbx

  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>(a1);
  v4 = *a2;
  *a2 = 0LL;
  a1[2] = v4;
  v5 = a2[1];
  v6 = a2 + 2;
  a1[3] = v5;
  a1[4] = 0LL;
  if ( a1 + 4 != v6 )
  {
    a1[4] = *v6;
    *v6 = 0LL;
  }
  *a1 = &off_1807B5DD0;
  return a1;
}
