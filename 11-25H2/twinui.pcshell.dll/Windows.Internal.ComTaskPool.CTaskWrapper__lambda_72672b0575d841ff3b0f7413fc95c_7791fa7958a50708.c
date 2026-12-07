/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_72672b0575d841ff3b0f7413fc95c446___::CTaskWrapper__lambda_72672b0575d841ff3b0f7413fc95c446_____lambda_72672b0575d841ff3b0f7413fc95c446___
 * Callers:
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_72672b0575d841ff3b0f7413fc95c446___
 * Callees:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@QEAA@XZ
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ
 */

__int64 __fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_72672b0575d841ff3b0f7413fc95c446___::CTaskWrapper__lambda_72672b0575d841ff3b0f7413fc95c446_____lambda_72672b0575d841ff3b0f7413fc95c446___(
        __int64 a1,
        __int64 a2)
{
  __int64 v4; // rax

  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>((_QWORD *)a1);
  *(_QWORD *)(a1 + 16) = *(_QWORD *)a2;
  v4 = *(_QWORD *)(a2 + 8);
  *(_QWORD *)(a2 + 8) = 0LL;
  *(_QWORD *)(a1 + 24) = v4;
  *(_QWORD *)(a1 + 32) = *(_QWORD *)(a2 + 16);
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)(a1 + 32));
  *(_OWORD *)(a1 + 40) = *(_OWORD *)(a2 + 24);
  *(_QWORD *)a1 = &off_1807D32D0;
  return a1;
}
