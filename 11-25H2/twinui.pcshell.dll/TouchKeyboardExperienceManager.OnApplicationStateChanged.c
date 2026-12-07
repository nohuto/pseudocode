/*
 * XREFs of ?OnApplicationStateChanged@TouchKeyboardExperienceManager@@UEAAJPEBGW4PLM_STATE_CHANGE@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z
 *     ?OnApplicationStateChanged_Dispatched@TouchKeyboardExperienceManager@@AEAAJV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@W4PLM_STATE_CHANGE@@@Z
 */

__int64 __fastcall TouchKeyboardExperienceManager::OnApplicationStateChanged(__int64 a1, _WORD *a2, int a3)
{
  void **v5; // rax
  char *v7; // [rsp+20h] [rbp-28h] BYREF

  v5 = (void **)std::wstring::wstring(&v7, a2);
  return TouchKeyboardExperienceManager::OnApplicationStateChanged_Dispatched(a1 - 152, v5, a3);
}
