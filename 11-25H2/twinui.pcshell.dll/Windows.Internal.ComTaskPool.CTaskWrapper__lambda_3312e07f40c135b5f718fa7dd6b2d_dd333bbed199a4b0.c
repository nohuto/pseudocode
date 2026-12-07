/*
 * XREFs of ??$?0V_lambda_3312e07f40c135b5f718fa7dd6b2d482_@@@?$CTaskWrapper@V_lambda_3312e07f40c135b5f718fa7dd6b2d482_@@@ComTaskPool@Internal@Windows@@QEAA@$$QEAV_lambda_3312e07f40c135b5f718fa7dd6b2d482_@@@Z
 * Callers:
 *     ??$QueueTask@V_lambda_3312e07f40c135b5f718fa7dd6b2d482_@@@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@12@$$QEAV_lambda_3312e07f40c135b5f718fa7dd6b2d482_@@@Z
 * Callees:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@QEAA@XZ
 */

__int64 __fastcall Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_3312e07f40c135b5f718fa7dd6b2d482_>::CTaskWrapper<_lambda_3312e07f40c135b5f718fa7dd6b2d482_>(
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
  *(_OWORD *)(a1 + 56) = *(_OWORD *)(a2 + 40);
  *(_DWORD *)(a1 + 72) = *(_DWORD *)(a2 + 56);
  *(_QWORD *)a1 = &Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_3312e07f40c135b5f718fa7dd6b2d482_>::`vftable';
  return a1;
}
