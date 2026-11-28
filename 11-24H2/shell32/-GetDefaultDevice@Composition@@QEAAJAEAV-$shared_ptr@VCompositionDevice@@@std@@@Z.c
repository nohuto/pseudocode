/*
 * XREFs of ?GetDefaultDevice@Composition@@QEAAJAEAV?$shared_ptr@VCompositionDevice@@@std@@@Z @ 0x18050EAE4
 * Callers:
 *     ?Init@CTranscodedImage@@UEAAJPEBG_N1@Z @ 0x18001C3F0 (-Init@CTranscodedImage@@UEAAJPEBG_N1@Z.c)
 *     ?TranscodeImage@@YAJPEAUIShellItem@@_NPEAUIStream@@PEAI31PEAM@Z @ 0x180132BC8 (-TranscodeImage@@YAJPEAUIShellItem@@_NPEAUIStream@@PEAI31PEAM@Z.c)
 *     ?_CommitTranscodeResult@CTranscodedImage@@QEAAJAEBUAsyncTranscodeResult@1@@Z @ 0x1804F7800 (-_CommitTranscodeResult@CTranscodedImage@@QEAAJAEBUAsyncTranscodeResult@1@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180057E3C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800ACE58 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?_CreateNewDevice@Composition@@IEAAJU_LUID@@AEAV?$shared_ptr@VCompositionDevice@@@std@@@Z @ 0x1800DEED0 (-_CreateNewDevice@Composition@@IEAAJU_LUID@@AEAV-$shared_ptr@VCompositionDevice@@@std@@@Z.c)
 *     ??4?$shared_ptr@VComposition@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x1801C0294 (--4-$shared_ptr@VComposition@@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?_GetDefaultAdapterLuid@Composition@@IEAAJPEAU_LUID@@@Z @ 0x18050EF70 (-_GetDefaultAdapterLuid@Composition@@IEAAJPEAU_LUID@@@Z.c)
 *     ?_GetExistingDevice@Composition@@IEAA?AV?$shared_ptr@VCompositionDevice@@@std@@U_LUID@@@Z @ 0x18050F09C (-_GetExistingDevice@Composition@@IEAA-AV-$shared_ptr@VCompositionDevice@@@std@@U_LUID@@@Z.c)
 */

__int64 __fastcall Composition::GetDefaultDevice(Composition *a1, _QWORD *a2)
{
  int DefaultAdapterLuid; // eax
  unsigned int v5; // ebx
  __int64 *v7; // rax
  _BYTE v8[8]; // [rsp+20h] [rbp-18h] BYREF
  std::_Ref_count_base *v9; // [rsp+28h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  struct _LUID v11; // [rsp+50h] [rbp+18h] BYREF

  v11 = 0LL;
  DefaultAdapterLuid = Composition::_GetDefaultAdapterLuid(a1, &v11);
  v5 = DefaultAdapterLuid;
  if ( DefaultAdapterLuid >= 0 )
  {
    v7 = (__int64 *)((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))Composition::_GetExistingDevice)(a1, v8, v11);
    std::shared_ptr<Composition>::operator=(a2, v7);
    if ( v9 )
      std::_Ref_count_base::_Decref(v9);
    if ( *a2 )
      return 0LL;
    else
      return Composition::_CreateNewDevice((__int64)a1, *(_QWORD *)&v11, (__int64)a2);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xB2,
      (int)"shell\\shell32\\unicpp\\sharedcomposition.cpp",
      (const char *)(unsigned int)DefaultAdapterLuid);
    return v5;
  }
}
