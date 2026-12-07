/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_766a4bc854af8571fe5f9c960d777522___::CTaskWrapper__lambda_766a4bc854af8571fe5f9c960d777522_____lambda_766a4bc854af8571fe5f9c960d777522___
 * Callers:
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_766a4bc854af8571fe5f9c960d777522___
 * Callees:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@QEAA@XZ
 */

__int64 __fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_766a4bc854af8571fe5f9c960d777522___::CTaskWrapper__lambda_766a4bc854af8571fe5f9c960d777522_____lambda_766a4bc854af8571fe5f9c960d777522___(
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
  *(_DWORD *)(a1 + 40) = *(_DWORD *)(a2 + 24);
  *(_DWORD *)(a1 + 44) = *(_DWORD *)(a2 + 28);
  *(_QWORD *)a1 = &off_1807CF748;
  return a1;
}
