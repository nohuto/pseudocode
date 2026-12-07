/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_3624e572962d30f4533e00e72d783390___::CTaskWrapper__lambda_3624e572962d30f4533e00e72d783390_____lambda_3624e572962d30f4533e00e72d783390___
 * Callers:
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_3624e572962d30f4533e00e72d783390___
 * Callees:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@QEAA@XZ
 */

__int64 __fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_3624e572962d30f4533e00e72d783390___::CTaskWrapper__lambda_3624e572962d30f4533e00e72d783390_____lambda_3624e572962d30f4533e00e72d783390___(
        __int64 a1,
        __int64 a2)
{
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>((_QWORD *)a1);
  *(_OWORD *)(a1 + 16) = 0LL;
  *(_QWORD *)(a1 + 32) = 0LL;
  *(_QWORD *)(a1 + 40) = 0LL;
  *(_OWORD *)(a1 + 16) = *(_OWORD *)a2;
  *(_OWORD *)(a1 + 32) = *(_OWORD *)(a2 + 16);
  *(_QWORD *)(a2 + 16) = 0LL;
  *(_WORD *)a2 = 0;
  *(_QWORD *)(a2 + 24) = 7LL;
  *(_QWORD *)a1 = &off_18079C388;
  return a1;
}
