/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_0e2713549722a4429a599fb605cb7333___::CTaskWrapper__lambda_0e2713549722a4429a599fb605cb7333_____lambda_0e2713549722a4429a599fb605cb7333___
 * Callers:
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_0e2713549722a4429a599fb605cb7333___
 * Callees:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@QEAA@XZ
 */

__int64 __fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_0e2713549722a4429a599fb605cb7333___::CTaskWrapper__lambda_0e2713549722a4429a599fb605cb7333_____lambda_0e2713549722a4429a599fb605cb7333___(
        __int64 a1,
        __int64 *a2)
{
  __int64 v4; // rax
  _QWORD *v5; // rbx

  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>((_QWORD *)a1);
  v4 = *a2;
  *a2 = 0LL;
  *(_QWORD *)(a1 + 16) = v4;
  *(_QWORD *)(a1 + 24) = a2[1];
  LODWORD(v4) = *((_DWORD *)a2 + 4);
  v5 = a2 + 3;
  *(_DWORD *)(a1 + 32) = v4;
  *(_QWORD *)(a1 + 40) = 0LL;
  if ( (_QWORD *)(a1 + 40) != v5 )
  {
    *(_QWORD *)(a1 + 40) = *v5;
    *v5 = 0LL;
  }
  *(_QWORD *)a1 = &off_1807C7EB8;
  return a1;
}
