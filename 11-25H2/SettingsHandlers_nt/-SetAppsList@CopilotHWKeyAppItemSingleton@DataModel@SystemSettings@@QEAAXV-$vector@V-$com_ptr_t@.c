/*
 * XREFs of ?SetAppsList@CopilotHWKeyAppItemSingleton@DataModel@SystemSettings@@QEAAXV?$vector@V?$com_ptr_t@VCopilotHWKeyAppItem@DataModel@SystemSettings@@Uerr_returncode_policy@wil@@@wil@@V?$allocator@V?$com_ptr_t@VCopilotHWKeyAppItem@DataModel@SystemSettings@@Uerr_returncode_policy@wil@@@wil@@@std@@@std@@@Z @ 0x180206354
 * Callers:
 *     ?SetAppsList@TextInput_CopilotHardwareKeyboardChoice@Personalization@SystemSettings@@AEAA?AV?$vector@V?$com_ptr_t@VCopilotHWKeyAppItem@DataModel@SystemSettings@@Uerr_returncode_policy@wil@@@wil@@V?$allocator@V?$com_ptr_t@VCopilotHWKeyAppItem@DataModel@SystemSettings@@Uerr_returncode_policy@wil@@@wil@@@std@@@std@@XZ @ 0x1801DECD4 (-SetAppsList@TextInput_CopilotHardwareKeyboardChoice@Personalization@SystemSettings@@AEAA-AV-$ve.c)
 * Callees:
 *     ??1?$com_ptr_t@UIEnumSpObjectTokens@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x180059F34 (--1-$com_ptr_t@UIEnumSpObjectTokens@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     ??0?$com_ptr_t@UIBuffer@Streams@Storage@Windows@@Uerr_exception_policy@wil@@@wil@@QEAA@PEAUIBuffer@Streams@Storage@Windows@@@Z @ 0x1800ABEDC (--0-$com_ptr_t@UIBuffer@Streams@Storage@Windows@@Uerr_exception_policy@wil@@@wil@@QEAA@PEAUIBuff.c)
 *     ??$_Destroy_range@V?$allocator@V?$com_ptr_t@VCopilotHWKeyAppItem@DataModel@SystemSettings@@Uerr_returncode_policy@wil@@@wil@@@std@@@std@@YAXPEAV?$com_ptr_t@VCopilotHWKeyAppItem@DataModel@SystemSettings@@Uerr_returncode_policy@wil@@@wil@@QEAV12@AEAV?$allocator@V?$com_ptr_t@VCopilotHWKeyAppItem@DataModel@SystemSettings@@Uerr_returncode_policy@wil@@@wil@@@0@@Z @ 0x1801D3334 (--$_Destroy_range@V-$allocator@V-$com_ptr_t@VCopilotHWKeyAppItem@DataModel@SystemSettings@@Uerr_.c)
 *     ?push_back@?$vector@V?$com_ptr_t@VCopilotHWKeyAppItem@DataModel@SystemSettings@@Uerr_returncode_policy@wil@@@wil@@V?$allocator@V?$com_ptr_t@VCopilotHWKeyAppItem@DataModel@SystemSettings@@Uerr_returncode_policy@wil@@@wil@@@std@@@std@@QEAAX$$QEAV?$com_ptr_t@VCopilotHWKeyAppItem@DataModel@SystemSettings@@Uerr_returncode_policy@wil@@@wil@@@Z @ 0x1801E1984 (-push_back@-$vector@V-$com_ptr_t@VCopilotHWKeyAppItem@DataModel@SystemSettings@@Uerr_returncode_.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall SystemSettings::DataModel::CopilotHWKeyAppItemSingleton::SetAppsList(__int64 a1, _QWORD *a2)
{
  __int64 v3; // rsi
  __int64 *v4; // rdx
  __int64 v5; // rdi
  __int64 v6; // rax
  __int64 v7; // [rsp+30h] [rbp+8h] BYREF
  _QWORD *v8; // [rsp+38h] [rbp+10h]

  v8 = a2;
  v3 = a1 + 240;
  v4 = *(__int64 **)(a1 + 248);
  if ( *(__int64 **)(a1 + 240) != v4 )
  {
    std::_Destroy_range<std::allocator<wil::com_ptr_t<SystemSettings::DataModel::CopilotHWKeyAppItem,wil::err_returncode_policy>>>(
      *(__int64 **)v3,
      v4);
    *(_QWORD *)(v3 + 8) = *(_QWORD *)v3;
  }
  v5 = a2[1];
  while ( 1 )
  {
    v6 = v5;
    if ( v5 == *a2 )
      break;
    v5 -= 8LL;
    wil::com_ptr_t<Windows::Storage::Streams::IBuffer,wil::err_exception_policy>::com_ptr_t<Windows::Storage::Streams::IBuffer,wil::err_exception_policy>(
      &v7,
      *(_QWORD *)(v6 - 8));
    std::vector<wil::com_ptr_t<SystemSettings::DataModel::CopilotHWKeyAppItem,wil::err_returncode_policy>>::push_back(
      (__int64 **)v3,
      &v7);
    wil::com_ptr_t<IEnumSpObjectTokens,wil::err_exception_policy>::~com_ptr_t<IEnumSpObjectTokens,wil::err_exception_policy>(&v7);
  }
  std::vector<wil::com_ptr_t<SystemSettings::DataModel::CopilotHWKeyAppItem,wil::err_returncode_policy>>::_Tidy((__int64)a2);
}
