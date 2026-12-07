/*
 * XREFs of ??$MakeAndInitialize@VLaunchSettingsPageHandler@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z
 * Callers:
 *     ?CreateInstance@?$SimpleClassFactory@VLaunchSettingsPageHandler@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     ??0LaunchSettingsPageHandler@@QEAA@XZ
 *     ??1?$MakeAllocator@V?$CTaskWrapper@V_lambda_969afccd5fbab79d1287c7e5d65201d3_@@@ComTaskPool@Internal@Windows@@@Details@WRL@Microsoft@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?Attach@?$ComPtr@VLaunchSettingsPageHandler@@@WRL@Microsoft@@QEAAXPEAVLaunchSettingsPageHandler@@@Z
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00U?$ImplementsMarker@VCWRLExecuteCommandBase@@@Details@23@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIInitializeCommand@@VCWRLExecuteCommandBase@@@Details@WRL@Microsoft@@UEAAKXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     InlineIsEqualGUID
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<LaunchSettingsPageHandler,IUnknown,>(_QWORD *a1)
{
  void *v2; // rax
  int CanCastTo; // edi
  volatile int *v4; // rax
  _DWORD *v5; // rcx
  BOOL IsEqualGUID; // eax
  _DWORD *v7; // r9
  __int64 v8; // rbx
  volatile int *v9; // rdx
  __int64 v11; // [rsp+30h] [rbp+8h] BYREF
  void *v12; // [rsp+38h] [rbp+10h] BYREF

  *a1 = 0LL;
  v2 = operator new(0xA8uLL, (const struct std::nothrow_t *)&std::nothrow);
  v12 = v2;
  if ( !v2 )
  {
    CanCastTo = -2147024882;
    goto LABEL_11;
  }
  v4 = (volatile int *)LaunchSettingsPageHandler::LaunchSettingsPageHandler((LaunchSettingsPageHandler *)v2);
  v11 = 0LL;
  Microsoft::WRL::ComPtr<LaunchSettingsPageHandler>::Attach(&v11, v4);
  v12 = 0LL;
  *a1 = 0LL;
  if ( InlineIsEqualGUID(&GUID_00000000_0000_0000_c000_000000000046, &GUID_00000000_0000_0000_c000_000000000046) )
  {
    v8 = v11;
    *a1 = v11;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 8LL))(v8);
    CanCastTo = 0;
  }
  else
  {
    IsEqualGUID = InlineIsEqualGUID(v5, &GUID_85075acf_231f_40ea_9610_d26b7b58f638);
    v8 = v11;
    if ( IsEqualGUID )
    {
      *a1 = v11;
      CanCastTo = 0;
    }
    else
    {
      CanCastTo = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<CWRLExecuteCommandBase>>::CanCastTo(
                    v11 + 8,
                    v7,
                    (__int64)a1);
      if ( CanCastTo < 0 )
      {
        goto LABEL_9;
      }
    }
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*a1 + 8LL))(*a1);
  }
LABEL_9:
  if ( v8 )
  {
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IInitializeCommand,CWRLExecuteCommandBase>::Release(
      v8,
      v9);
  }
LABEL_11:
  Microsoft::WRL::Details::MakeAllocator<Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_969afccd5fbab79d1287c7e5d65201d3_>>::~MakeAllocator<Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_969afccd5fbab79d1287c7e5d65201d3_>>(&v12);
  return (unsigned int)CanCastTo;
}
