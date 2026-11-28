/*
 * XREFs of ?UpdateRegistryValue@?$DynamicConfig@K@Diagnostics@Microsoft@@AEBA_NXZ @ 0x18005E380
 * Callers:
 *     ?Get@?$DynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ @ 0x18005E198 (-Get@-$DynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ.c)
 *     ??0?$DynamicConfig@K@Diagnostics@Microsoft@@QEAA@KV?$array@VDynamicConfigInitOrder@Diagnostics@Microsoft@@$02@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@4@1_N12@Z @ 0x18011FC80 (--0-$DynamicConfig@K@Diagnostics@Microsoft@@QEAA@KV-$array@VDynamicConfigInitOrder@Diagnostics@M.c)
 * Callees:
 *     ?GetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1AEAK@Z @ 0x180026BFC (-GetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_tr.c)
 *     ?IsTestHookDynamicConfigAllowed@?$DynamicConfig@K@Diagnostics@Microsoft@@AEBA_NXZ @ 0x1801902C4 (-IsTestHookDynamicConfigAllowed@-$DynamicConfig@K@Diagnostics@Microsoft@@AEBA_NXZ.c)
 */

char __fastcall Microsoft::Diagnostics::DynamicConfig<unsigned long>::UpdateRegistryValue(__int64 a1)
{
  __int64 v2; // rcx
  __int64 v3; // rdx
  __int64 v4; // r8
  __int64 v5; // rax
  _QWORD v7[2]; // [rsp+20h] [rbp-28h] BYREF
  __int128 v8; // [rsp+30h] [rbp-18h] BYREF
  int v9; // [rsp+58h] [rbp+10h] BYREF

  if ( !(unsigned __int8)Microsoft::Diagnostics::DynamicConfig<unsigned long>::IsTestHookDynamicConfigAllowed() )
    return 0;
  v9 = 0;
  v2 = a1 + 136;
  if ( *(_QWORD *)(a1 + 160) > 7uLL )
    v2 = *(_QWORD *)(a1 + 136);
  v3 = a1 + 104;
  v4 = *(_QWORD *)(a1 + 152);
  if ( *(_QWORD *)(a1 + 128) > 7uLL )
    v3 = *(_QWORD *)(a1 + 104);
  v5 = *(_QWORD *)(a1 + 120);
  v7[0] = v2;
  v7[1] = v4;
  *(_QWORD *)&v8 = v3;
  *((_QWORD *)&v8 + 1) = v5;
  if ( (int)Microsoft::Diagnostics::Utils::Registry::GetDword(HKEY_LOCAL_MACHINE, &v8, v7, &v9) < 0 )
    return 0;
  *(_DWORD *)(a1 + 172) = v9;
  return 1;
}
