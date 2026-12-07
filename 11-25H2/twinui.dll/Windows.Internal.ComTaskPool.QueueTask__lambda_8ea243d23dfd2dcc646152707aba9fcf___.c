/*
 * XREFs of Windows::Internal::ComTaskPool::QueueTask__lambda_8ea243d23dfd2dcc646152707aba9fcf___
 * Callers:
 *     ?s_LauncherVisibilityChangeCallback@PrivacyFlyoutHelper@@CAJU_WNF_STATE_NAME@@KPEAU_WNF_TYPE_ID@@PEAXPEBXK@Z
 * Callees:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Windows::Internal::ComTaskPool::QueueTask__lambda_8ea243d23dfd2dcc646152707aba9fcf___(
        __int64 a1,
        __int64 a2,
        unsigned int a3,
        __int64 a4)
{
  _QWORD *v6; // rax
  __int64 v7; // rbx
  unsigned int v8; // edi

  v6 = operator new(32LL, (const struct std::nothrow_t *)&std::nothrow);
  v7 = (__int64)v6;
  if ( v6 )
  {
    Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>(v6);
    *(_QWORD *)(v7 + 16) = 0LL;
    if ( v7 + 16 != a4 )
    {
      *(_QWORD *)(v7 + 16) = *(_QWORD *)a4;
      *(_QWORD *)a4 = 0LL;
    }
    *(_BYTE *)(v7 + 24) = *(_BYTE *)(a4 + 8);
    *(_QWORD *)v7 = &off_1804011B8;
  }
  else
  {
    v7 = 0LL;
  }
  v8 = SHTaskPoolQueueTask(0LL, 2LL, a3, 0LL, v7, 0LL);
  if ( v7 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
  }
  return v8;
}
