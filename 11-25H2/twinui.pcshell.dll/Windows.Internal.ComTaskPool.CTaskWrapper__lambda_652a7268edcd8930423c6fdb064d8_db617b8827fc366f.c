/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_652a7268edcd8930423c6fdb064d8600___::CTaskWrapper__lambda_652a7268edcd8930423c6fdb064d8600_____lambda_652a7268edcd8930423c6fdb064d8600___
 * Callers:
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_652a7268edcd8930423c6fdb064d8600___
 * Callees:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@QEAA@XZ
 */

__int64 __fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_652a7268edcd8930423c6fdb064d8600___::CTaskWrapper__lambda_652a7268edcd8930423c6fdb064d8600_____lambda_652a7268edcd8930423c6fdb064d8600___(
        __int64 a1,
        __int64 a2)
{
  __int64 v4; // rax

  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>((_QWORD *)a1);
  *(_QWORD *)(a1 + 16) = 0LL;
  *(_QWORD *)(a1 + 24) = 0LL;
  *(_QWORD *)(a1 + 16) = *(_QWORD *)a2;
  *(_QWORD *)(a1 + 24) = *(_QWORD *)(a2 + 8);
  *(_QWORD *)a2 = 0LL;
  *(_QWORD *)(a2 + 8) = 0LL;
  *(_OWORD *)(a1 + 32) = 0LL;
  *(_QWORD *)(a1 + 48) = 0LL;
  *(_QWORD *)(a1 + 56) = 0LL;
  *(_OWORD *)(a1 + 32) = *(_OWORD *)(a2 + 16);
  *(_OWORD *)(a1 + 48) = *(_OWORD *)(a2 + 32);
  *(_QWORD *)(a2 + 32) = 0LL;
  *(_QWORD *)(a2 + 40) = 7LL;
  *(_WORD *)(a2 + 16) = 0;
  v4 = *(_QWORD *)(a2 + 48);
  *(_QWORD *)(a2 + 48) = 0LL;
  *(_QWORD *)(a1 + 64) = v4;
  *(_QWORD *)a1 = &off_1807CFE20;
  return a1;
}
