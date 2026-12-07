/*
 * XREFs of ?str@?$basic_stringbuf@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@XZ
 * Callers:
 *     ?DoGetValueAsyncWork@LockScreenWidgetsList@Personalization@SystemSettings@@UEAAXXZ
 *     ?str@?$basic_stringstream@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@XZ
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@XZ
 *     ?_Get_buffer_view@?$basic_stringbuf@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA?AU_Buffer_view@12@XZ
 *     ?assign@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall std::basic_stringbuf<unsigned short>::str(__int64 a1, _QWORD *a2)
{
  __int64 v3; // r8
  const void *v5[4]; // [rsp+28h] [rbp-20h] BYREF

  std::wstring::wstring(a2);
  std::basic_stringbuf<unsigned short>::_Get_buffer_view(v3, (__int64)v5);
  if ( v5[0] )
  {
    std::wstring::assign((__int64)a2, v5[0], (unsigned __int64)v5[1]);
  }
  return a2;
}
