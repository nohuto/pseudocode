/*
 * XREFs of ??$?0V_lambda_d7330908e70fd781f0f6eb575a895759_@@@?$CTaskWrapper@V_lambda_d7330908e70fd781f0f6eb575a895759_@@@ComTaskPool@Internal@Windows@@QEAA@$$QEAV_lambda_d7330908e70fd781f0f6eb575a895759_@@@Z
 * Callers:
 *     ??$QueueTask@V_lambda_d7330908e70fd781f0f6eb575a895759_@@@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@12@$$QEAV_lambda_d7330908e70fd781f0f6eb575a895759_@@@Z
 * Callees:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@QEAA@XZ
 */

__int64 __fastcall Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_d7330908e70fd781f0f6eb575a895759_>::CTaskWrapper<_lambda_d7330908e70fd781f0f6eb575a895759_>(
        __int64 a1,
        __int64 a2)
{
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>((_QWORD *)a1);
  *(_DWORD *)(a1 + 16) = *(_DWORD *)a2;
  *(_OWORD *)(a1 + 24) = 0LL;
  *(_QWORD *)(a1 + 40) = 0LL;
  *(_QWORD *)(a1 + 48) = 0LL;
  *(_OWORD *)(a1 + 24) = *(_OWORD *)(a2 + 8);
  *(_OWORD *)(a1 + 40) = *(_OWORD *)(a2 + 24);
  *(_QWORD *)(a2 + 24) = 0LL;
  *(_WORD *)(a2 + 8) = 0;
  *(_QWORD *)(a2 + 32) = 7LL;
  *(_QWORD *)a1 = &Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_d7330908e70fd781f0f6eb575a895759_>::`vftable';
  return a1;
}
