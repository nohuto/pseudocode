/*
 * XREFs of ??$QueueTask@V_lambda_7b9bb20de63676c11a357d9eb743a252_@@@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@12@W4TaskOptions@12@K$$QEAV_lambda_7b9bb20de63676c11a357d9eb743a252_@@@Z
 * Callers:
 *     ??$_MakeAndInitializeOnSTAThread@VModalExperienceEventArgs@@UIModalExperienceEventArgs@ModalExperience@Shell@Internal@Windows@@V_lambda_b3b62708e6349d3f48386fe909b6ba5a_@@@ComTaskPool@Internal@Windows@@CAJW4TaskOptions@12@KPEAPEAUIModalExperienceEventArgs@ModalExperience@Shell@12@AEBV_lambda_b3b62708e6349d3f48386fe909b6ba5a_@@@Z
 * Callees:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall Windows::Internal::ComTaskPool::QueueTask<_lambda_7b9bb20de63676c11a357d9eb743a252_>(
        __int64 a1,
        unsigned int a2,
        __int64 a3,
        __int64 a4)
{
  _QWORD *v6; // rax
  __int64 v7; // rbx
  unsigned int v8; // edi

  v6 = operator new(40LL, (const struct std::nothrow_t *)&std::nothrow);
  v7 = (__int64)v6;
  if ( v6 )
  {
    Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>(v6);
    *(_OWORD *)(v7 + 16) = *(_OWORD *)a4;
    *(_QWORD *)(v7 + 32) = *(_QWORD *)(a4 + 16);
    *(_QWORD *)v7 = &Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_7b9bb20de63676c11a357d9eb743a252_>::`vftable';
  }
  else
  {
    v7 = 0LL;
  }
  v8 = SHTaskPoolQueueTask(1LL, a2, 0LL, 0LL, v7, 0LL);
  if ( v7 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
  }
  return v8;
}
