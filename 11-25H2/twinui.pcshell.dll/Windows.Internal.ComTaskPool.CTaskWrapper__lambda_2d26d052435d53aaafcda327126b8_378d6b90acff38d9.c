/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_2d26d052435d53aaafcda327126b8f93___::CTaskWrapper__lambda_2d26d052435d53aaafcda327126b8f93_____lambda_2d26d052435d53aaafcda327126b8f93___
 * Callers:
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_2d26d052435d53aaafcda327126b8f93___
 * Callees:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@QEAA@XZ
 */

__int64 __fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_2d26d052435d53aaafcda327126b8f93___::CTaskWrapper__lambda_2d26d052435d53aaafcda327126b8f93_____lambda_2d26d052435d53aaafcda327126b8f93___(
        __int64 a1,
        __int64 a2)
{
  __int64 v4; // rax
  __int64 v5; // rax

  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>((_QWORD *)a1);
  *(_QWORD *)(a1 + 16) = *(_QWORD *)a2;
  v4 = *(_QWORD *)(a2 + 8);
  *(_QWORD *)(a2 + 8) = 0LL;
  *(_QWORD *)(a1 + 24) = v4;
  v5 = *(_QWORD *)(a2 + 16);
  *(_QWORD *)(a2 + 16) = 0LL;
  *(_QWORD *)(a1 + 32) = v5;
  *(_QWORD *)(a1 + 40) = *(_QWORD *)(a2 + 24);
  *(_DWORD *)(a1 + 48) = *(_DWORD *)(a2 + 32);
  *(_QWORD *)a1 = &off_1807CFC28;
  return a1;
}
