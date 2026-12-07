/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_fb5b1e4de9eb955c56debf88d48f37ba___::CTaskWrapper__lambda_fb5b1e4de9eb955c56debf88d48f37ba_____lambda_fb5b1e4de9eb955c56debf88d48f37ba___
 * Callers:
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_fb5b1e4de9eb955c56debf88d48f37ba___
 * Callees:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@QEAA@XZ
 */

__int64 __fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_fb5b1e4de9eb955c56debf88d48f37ba___::CTaskWrapper__lambda_fb5b1e4de9eb955c56debf88d48f37ba_____lambda_fb5b1e4de9eb955c56debf88d48f37ba___(
        __int64 a1,
        __int64 a2)
{
  __int64 v4; // rax
  _QWORD *v5; // rbx

  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>((_QWORD *)a1);
  *(_OWORD *)(a1 + 16) = 0LL;
  *(_QWORD *)(a1 + 32) = 0LL;
  *(_QWORD *)(a1 + 40) = 0LL;
  *(_OWORD *)(a1 + 16) = *(_OWORD *)a2;
  *(_OWORD *)(a1 + 32) = *(_OWORD *)(a2 + 16);
  *(_QWORD *)(a2 + 16) = 0LL;
  *(_QWORD *)(a2 + 24) = 7LL;
  *(_WORD *)a2 = 0;
  v4 = *(_QWORD *)(a2 + 32);
  v5 = (_QWORD *)(a2 + 40);
  *(_QWORD *)(a1 + 48) = v4;
  *(_QWORD *)(a1 + 56) = 0LL;
  if ( (_QWORD *)(a1 + 56) != v5 )
  {
    *(_QWORD *)(a1 + 56) = *v5;
    *v5 = 0LL;
  }
  *(_QWORD *)a1 = &off_1807BCA08;
  return a1;
}
