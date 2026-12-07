/*
 * XREFs of ??$MakeAndInitialize@VCOpenDefaultLocationCommand@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z
 * Callers:
 *     ?CreateInstance@?$SimpleClassFactory@VCOpenDefaultLocationCommand@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     ??0COpenDefaultLocationCommand@@QEAA@XZ
 *     ??1?$MakeAllocator@V?$CTaskWrapper@V_lambda_969afccd5fbab79d1287c7e5d65201d3_@@@ComTaskPool@Internal@Windows@@@Details@WRL@Microsoft@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00U?$ImplementsMarker@VCWRLExecuteCommandBase@@@Details@23@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIInitializeCommand@@UIExecuteCommandHandlerCapability@@VCWRLExecuteCommandBase@@@Details@WRL@Microsoft@@UEAAKXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     InlineIsEqualGUID
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<COpenDefaultLocationCommand,IUnknown,>(
        COpenDefaultLocationCommand **a1)
{
  void *v2; // rax
  int CanCastTo; // edi
  COpenDefaultLocationCommand *v4; // rbx
  _DWORD *v5; // rcx
  _DWORD *v6; // rcx
  COpenDefaultLocationCommand *v7; // r8
  _DWORD *v8; // r9
  volatile int *v9; // rdx
  void *v11; // [rsp+30h] [rbp+8h] BYREF

  *a1 = 0LL;
  v2 = operator new(0xB0uLL, (const struct std::nothrow_t *)&std::nothrow);
  v11 = v2;
  if ( !v2 )
  {
    CanCastTo = -2147024882;
    goto LABEL_14;
  }
  v4 = COpenDefaultLocationCommand::COpenDefaultLocationCommand((COpenDefaultLocationCommand *)v2);
  v11 = 0LL;
  *a1 = 0LL;
  if ( !InlineIsEqualGUID(&GUID_00000000_0000_0000_c000_000000000046, &GUID_00000000_0000_0000_c000_000000000046) )
  {
    if ( InlineIsEqualGUID(v5, &GUID_85075acf_231f_40ea_9610_d26b7b58f638) )
    {
      *a1 = v4;
    }
    else
    {
      if ( !InlineIsEqualGUID(v6, &GUID_314c36f1_9fe0_428a_80bf_d3c2d76d1be6, (char *)v4 + 8) )
      {
        CanCastTo = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<CWRLExecuteCommandBase>>::CanCastTo(
                      (__int64)v7 + 8,
                      v8,
                      (__int64)a1);
        if ( CanCastTo < 0 )
        {
          goto LABEL_12;
        }
        goto LABEL_10;
      }
      *a1 = v7;
    }
    CanCastTo = 0;
LABEL_10:
    (*(void (__fastcall **)(COpenDefaultLocationCommand *))(*(_QWORD *)*a1 + 8LL))(*a1);
    goto LABEL_12;
  }
  *a1 = v4;
  (*(void (__fastcall **)(COpenDefaultLocationCommand *))(*(_QWORD *)v4 + 8LL))(v4);
  CanCastTo = 0;
LABEL_12:
  if ( v4 )
  {
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IInitializeCommand,IExecuteCommandHandlerCapability,CWRLExecuteCommandBase>::Release(
      (__int64)v4,
      v9);
  }
LABEL_14:
  Microsoft::WRL::Details::MakeAllocator<Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_969afccd5fbab79d1287c7e5d65201d3_>>::~MakeAllocator<Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_969afccd5fbab79d1287c7e5d65201d3_>>(&v11);
  return (unsigned int)CanCastTo;
}
