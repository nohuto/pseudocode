/*
 * XREFs of ??$Make@V?$CTaskWrapper@V_lambda_7f2ecfb9a57b06503ba87c21043a2e3a_@@@ComTaskPool@Internal@Windows@@V_lambda_7f2ecfb9a57b06503ba87c21043a2e3a_@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@V?$CTaskWrapper@V_lambda_7f2ecfb9a57b06503ba87c21043a2e3a_@@@ComTaskPool@Internal@Windows@@@12@$$QEAV_lambda_7f2ecfb9a57b06503ba87c21043a2e3a_@@@Z
 * Callers:
 *     ?ScheduleThumbnailDownload@@YAXPEAUIBindCtx@@PEAUIShellFolder@@PEBU_ITEMID_CHILD@@PEAUIPropertyStore@@@Z
 * Callees:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@QEAA@XZ
 *     ??1?$MakeAllocator@VSttExperienceManagerFactory@@@Details@WRL@Microsoft@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIComPoolTask@Internal@Windows@@@Details@WRL@Microsoft@@UEAAKXZ
 */

volatile signed __int32 **__fastcall Microsoft::WRL::Details::Make<Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_7f2ecfb9a57b06503ba87c21043a2e3a_>,_lambda_7f2ecfb9a57b06503ba87c21043a2e3a_>(
        volatile signed __int32 **a1,
        GUID *a2)
{
  _QWORD *v4; // rax
  volatile signed __int32 *v5; // rbx
  unsigned __int8 *Data4; // r8
  GUID *v7; // rdi
  void *v9; // [rsp+30h] [rbp+8h] BYREF

  *a1 = 0LL;
  v4 = operator new(40LL, (const struct std::nothrow_t *)&std::nothrow);
  v9 = v4;
  v5 = (volatile signed __int32 *)v4;
  if ( v4 )
  {
    Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>(v4);
    *((_QWORD *)v5 + 2) = 0LL;
    if ( v5 + 4 != (volatile signed __int32 *)a2 )
    {
      *((_QWORD *)v5 + 2) = *(_QWORD *)&a2->Data1;
      *(_QWORD *)&a2->Data1 = 0LL;
    }
    *((_QWORD *)v5 + 3) = 0LL;
    Data4 = a2->Data4;
    if ( v5 + 6 != (volatile signed __int32 *)a2->Data4 )
    {
      *((_QWORD *)v5 + 3) = *(_QWORD *)Data4;
      *(_QWORD *)Data4 = 0LL;
    }
    v7 = a2 + 1;
    *((_QWORD *)v5 + 4) = 0LL;
    if ( v5 + 8 != (volatile signed __int32 *)v7 )
    {
      *((_QWORD *)v5 + 4) = *(_QWORD *)&v7->Data1;
      *(_QWORD *)&v7->Data1 = 0LL;
    }
    *(_QWORD *)v5 = &Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_7f2ecfb9a57b06503ba87c21043a2e3a_>::`vftable';
    if ( *a1 )
    {
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Windows::Internal::IComPoolTask>::Release(*a1);
    }
    v9 = 0LL;
    *a1 = v5;
  }
  Microsoft::WRL::Details::MakeAllocator<SttExperienceManagerFactory>::~MakeAllocator<SttExperienceManagerFactory>(&v9);
  return a1;
}
