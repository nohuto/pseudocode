/*
 * XREFs of ??$QueueTask@V_lambda_5e2948d17347e19206ae2c4a46c770c7_@@@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@12@$$QEAV_lambda_5e2948d17347e19206ae2c4a46c770c7_@@@Z
 * Callers:
 *     ?RuntimeClassInitialize@CApplicabilityCacheMonitor@@QEAAJXZ
 * Callees:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 */

__int64 __fastcall Windows::Internal::ComTaskPool::QueueTask<_lambda_5e2948d17347e19206ae2c4a46c770c7_>(
        __int64 a1,
        __int64 a2)
{
  _QWORD *v2; // rax
  _QWORD *v3; // rbx
  DWORD CurrentThreadId; // eax
  unsigned int v5; // ebx
  _QWORD *v7; // [rsp+48h] [rbp+10h] BYREF

  v7 = (_QWORD *)a2;
  v2 = operator new(24LL, (const struct std::nothrow_t *)&std::nothrow);
  v3 = v2;
  if ( v2 )
  {
    Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>(v2);
    *v3 = &Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_5e2948d17347e19206ae2c4a46c770c7_>::`vftable';
  }
  else
  {
    v3 = 0LL;
  }
  v7 = v3;
  CurrentThreadId = GetCurrentThreadId();
  v5 = SHTaskPoolQueueTask(0LL, 0LL, CurrentThreadId, 0LL, (__int64)v3, 0LL);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v7);
  return v5;
}
