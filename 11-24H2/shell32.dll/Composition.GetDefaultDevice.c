/*
 * XREFs of ?GetDefaultDevice@Composition@@QEAAJAEAV?$shared_ptr@VCompositionDevice@@@std@@@Z
 * Callers:
 *     ?_CommitTranscodeResult@CTranscodedImage@@QEAAJAEBUAsyncTranscodeResult@1@@Z
 *     ?Init@CTranscodedImage@@UEAAJPEBG_N1@Z
 *     ?TranscodeImage@@YAJPEAUIShellItem@@_NPEAUIStream@@PEAI31PEAM@Z
 * Callees:
 *     ??4?$shared_ptr@VComposition@@@std@@QEAAAEAV01@$$QEAV01@@Z
 *     ?_CreateNewDevice@Composition@@IEAAJU_LUID@@AEAV?$shared_ptr@VCompositionDevice@@@std@@@Z
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?_GetDefaultAdapterLuid@Composition@@IEAAJPEAU_LUID@@@Z
 *     ?_GetExistingDevice@Composition@@IEAA?AV?$shared_ptr@VCompositionDevice@@@std@@U_LUID@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

__int64 __fastcall Composition::GetDefaultDevice(Composition *a1, _QWORD *a2)
{
  int DefaultAdapterLuid; // eax
  unsigned int v5; // ebx
  __int64 *ExistingDevice; // rax
  __int64 v8; // [rsp+20h] [rbp-18h] BYREF
  std::_Ref_count_base *v9; // [rsp+28h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  struct _LUID v11; // [rsp+50h] [rbp+18h] BYREF

  v11 = 0LL;
  DefaultAdapterLuid = Composition::_GetDefaultAdapterLuid(a1, &v11);
  v5 = DefaultAdapterLuid;
  if ( DefaultAdapterLuid >= 0 )
  {
    ExistingDevice = Composition::_GetExistingDevice((__int64)a1, &v8, *(_QWORD *)&v11);
    std::shared_ptr<Composition>::operator=(a2, ExistingDevice);
    if ( v9 )
    {
      std::_Ref_count_base::_Decref(v9);
    }
    if ( *a2 )
    {
      return 0LL;
    }
    else
    {
      return Composition::_CreateNewDevice((__int64 *)a1, *(_QWORD *)&v11, a2);
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      178LL,
      (__int64)"shell\\shell32\\unicpp\\sharedcomposition.cpp",
      (const char *)(unsigned int)DefaultAdapterLuid);
    return v5;
  }
}
