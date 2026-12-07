/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_62802984e67ede0a447c3cf1ddea9e39___::CTaskWrapper__lambda_62802984e67ede0a447c3cf1ddea9e39_____lambda_62802984e67ede0a447c3cf1ddea9e39___
 * Callers:
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_62802984e67ede0a447c3cf1ddea9e39___
 * Callees:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@QEAA@XZ
 */

__int64 __fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_62802984e67ede0a447c3cf1ddea9e39___::CTaskWrapper__lambda_62802984e67ede0a447c3cf1ddea9e39_____lambda_62802984e67ede0a447c3cf1ddea9e39___(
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
  *(_QWORD *)a1 = &off_1807A9AE0;
  return a1;
}
