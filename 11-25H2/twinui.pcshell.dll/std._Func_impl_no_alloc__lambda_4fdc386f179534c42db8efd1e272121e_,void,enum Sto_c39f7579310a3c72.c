/*
 * XREFs of ?_Copy@?$_Func_impl_no_alloc@V_lambda_4fdc386f179534c42db8efd1e272121e_@@XW4StorePromptResult@@_N@std@@EEBAPEAV?$_Func_base@XW4StorePromptResult@@_N@2@PEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z
 *     ??1_Guard_type@?1???$_Global_new@V?$_Func_impl_no_alloc@V_lambda_4fdc386f179534c42db8efd1e272121e_@@XW4StorePromptResult@@_N@std@@V_lambda_4fdc386f179534c42db8efd1e272121e_@@@std@@YAPEAV?$_Func_impl_no_alloc@V_lambda_4fdc386f179534c42db8efd1e272121e_@@XW4StorePromptResult@@_N@1@$$QEAV_lambda_4fdc386f179534c42db8efd1e272121e_@@@Z@QEAA@XZ
 *     ??2@YAPEAX_K@Z
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall std::_Func_impl_no_alloc<_lambda_4fdc386f179534c42db8efd1e272121e_,void,enum StorePromptResult,bool>::_Copy(
        __int64 a1)
{
  _QWORD *v2; // rdi
  void *v4; // [rsp+30h] [rbp+8h] BYREF

  v2 = operator new(72LL);
  v4 = v2;
  *v2 = &std::_Func_impl_no_alloc<_lambda_4fdc386f179534c42db8efd1e272121e_,void,enum StorePromptResult,bool>::`vftable';
  v2[1] = *(_QWORD *)(a1 + 8);
  std::wstring::wstring((__int64)(v2 + 2), (_RTL_CRITICAL_SECTION *)(a1 + 16));
  *((_DWORD *)v2 + 12) = *(_DWORD *)(a1 + 48);
  *(_OWORD *)((char *)v2 + 52) = *(_OWORD *)(a1 + 52);
  v4 = 0LL;
  `std::_Global_new<std::_Func_impl_no_alloc<_lambda_4fdc386f179534c42db8efd1e272121e_,void,enum StorePromptResult,bool>,_lambda_4fdc386f179534c42db8efd1e272121e_>'::`2'::_Guard_type::~_Guard_type(&v4);
  return v2;
}
