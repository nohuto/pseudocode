/*
 * XREFs of ??$_Global_new@V?$_Func_impl_no_alloc@V_lambda_4fdc386f179534c42db8efd1e272121e_@@XW4StorePromptResult@@_N@std@@V_lambda_4fdc386f179534c42db8efd1e272121e_@@@std@@YAPEAV?$_Func_impl_no_alloc@V_lambda_4fdc386f179534c42db8efd1e272121e_@@XW4StorePromptResult@@_N@0@$$QEAV_lambda_4fdc386f179534c42db8efd1e272121e_@@@Z
 * Callers:
 *     ?LaunchStorePromptWithUri@CopilotHotkeyManager@@AEAAXPEBGW4IMMERSIVE_HOT_KEY_ID@@U_GUID@@@Z
 * Callees:
 *     ??1_Guard_type@?1???$_Global_new@V?$_Func_impl_no_alloc@V_lambda_4fdc386f179534c42db8efd1e272121e_@@XW4StorePromptResult@@_N@std@@V_lambda_4fdc386f179534c42db8efd1e272121e_@@@std@@YAPEAV?$_Func_impl_no_alloc@V_lambda_4fdc386f179534c42db8efd1e272121e_@@XW4StorePromptResult@@_N@1@$$QEAV_lambda_4fdc386f179534c42db8efd1e272121e_@@@Z@QEAA@XZ
 *     ??2@YAPEAX_K@Z
 */

char *__fastcall std::_Global_new<std::_Func_impl_no_alloc<_lambda_4fdc386f179534c42db8efd1e272121e_,void,enum StorePromptResult,bool>,_lambda_4fdc386f179534c42db8efd1e272121e_>(
        __int64 a1)
{
  char *v2; // rdi
  void *v4; // [rsp+30h] [rbp+8h] BYREF

  v2 = (char *)operator new(72LL);
  v4 = 0LL;
  *(_QWORD *)v2 = &std::_Func_impl_no_alloc<_lambda_4fdc386f179534c42db8efd1e272121e_,void,enum StorePromptResult,bool>::`vftable';
  *((_QWORD *)v2 + 1) = *(_QWORD *)a1;
  *((_OWORD *)v2 + 1) = 0LL;
  *((_QWORD *)v2 + 4) = 0LL;
  *((_QWORD *)v2 + 5) = 0LL;
  *((_OWORD *)v2 + 1) = *(_OWORD *)(a1 + 8);
  *((_OWORD *)v2 + 2) = *(_OWORD *)(a1 + 24);
  *(_QWORD *)(a1 + 24) = 0LL;
  *(_WORD *)(a1 + 8) = 0;
  *(_QWORD *)(a1 + 32) = 7LL;
  *((_DWORD *)v2 + 12) = *(_DWORD *)(a1 + 40);
  *(_OWORD *)(v2 + 52) = *(_OWORD *)(a1 + 44);
  `std::_Global_new<std::_Func_impl_no_alloc<_lambda_4fdc386f179534c42db8efd1e272121e_,void,enum StorePromptResult,bool>,_lambda_4fdc386f179534c42db8efd1e272121e_>'::`2'::_Guard_type::~_Guard_type(&v4);
  return v2;
}
