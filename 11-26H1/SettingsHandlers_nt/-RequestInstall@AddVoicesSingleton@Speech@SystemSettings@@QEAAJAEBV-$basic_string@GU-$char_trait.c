/*
 * XREFs of ?RequestInstall@AddVoicesSingleton@Speech@SystemSettings@@QEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800DF814
 * Callers:
 *     ?Invoke@VoicePackageSetting@Speech@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x1800E7530 (-Invoke@VoicePackageSetting@Speech@SystemSettings@@MEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001A390 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$?0V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@$0A@@?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@QEAA@_KAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@AEBV?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@1@@Z @ 0x1800D6CA8 (--$-0V-$allocator@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@@std@@$0A@@-$vec.c)
 *     ?RequestInstall@AddVoicesSingleton@Speech@SystemSettings@@QEAAJV?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@@Z @ 0x1800DF86C (-RequestInstall@AddVoicesSingleton@Speech@SystemSettings@@QEAAJV-$vector@V-$basic_string@GU-$cha.c)
 */

__int64 __fastcall SystemSettings::Speech::AddVoicesSingleton::RequestInstall(__int64 a1, __int64 a2)
{
  _QWORD *v2; // rax
  __int64 v3; // rcx
  int v4; // eax
  const char *v5; // r9
  unsigned int v6; // ebx
  __int64 result; // rax
  _QWORD v8[5]; // [rsp+20h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  try
  {
    v2 = std::vector<std::wstring>::vector<std::wstring>(v8, a2, a2);
    v4 = SystemSettings::Speech::AddVoicesSingleton::RequestInstall(v3, v2);
    v6 = v4;
    if ( v4 >= 0 )
    {
      result = 0LL;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xE9,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\speech\\lib\\addvoicessingleton.cpp",
        (const char *)(unsigned int)v4);
      result = v6;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0xEB,
                           (int)"shell\\systemsettingsthreshold\\handlers\\internal\\speech\\lib\\addvoicessingleton.cpp",
                           v5);
  }
  return result;
}
