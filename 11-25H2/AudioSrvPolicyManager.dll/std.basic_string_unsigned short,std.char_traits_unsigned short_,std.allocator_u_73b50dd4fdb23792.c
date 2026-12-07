/*
 * XREFs of ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z
 * Callers:
 *     ??0CDuckingNotification@@QEAA@AEBV0@@Z
 * Callees:
 *     ??$_Construct@$01PEBG@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXQEBG_K@Z
 *     ?_Myptr@?$_String_val@U?$_Simple_types@G@std@@@std@@QEBAPEBGXZ
 */

_QWORD *__fastcall std::wstring::wstring(_QWORD *a1, __int64 a2)
{
  _OWORD *v3; // rax
  __int64 v4; // rdx

  *(_OWORD *)a1 = 0LL;
  a1[2] = 0LL;
  a1[3] = 0LL;
  v3 = (_OWORD *)std::_String_val<std::_Simple_types<unsigned short>>::_Myptr(a2);
  std::wstring::_Construct<2,unsigned short const *>(a1, v3, *(_QWORD *)(v4 + 16));
  return a1;
}
