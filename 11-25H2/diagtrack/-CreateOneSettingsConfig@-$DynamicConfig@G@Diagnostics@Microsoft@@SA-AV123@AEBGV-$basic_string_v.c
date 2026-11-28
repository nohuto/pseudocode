/*
 * XREFs of ?CreateOneSettingsConfig@?$DynamicConfig@G@Diagnostics@Microsoft@@SA?AV123@AEBGV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N@Z @ 0x18021404C
 * Callers:
 *     ?UpdateBuildId@AsimovSharedPartAState@Diagnostics@Microsoft@@QEAAXXZ @ 0x1801DA6D8 (-UpdateBuildId@AsimovSharedPartAState@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x18001BFE0 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     ??0?$DynamicConfig@G@Diagnostics@Microsoft@@QEAA@GV?$array@VDynamicConfigInitOrder@Diagnostics@Microsoft@@$02@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@4@1_N12@Z @ 0x1802134E8 (--0-$DynamicConfig@G@Diagnostics@Microsoft@@QEAA@GV-$array@VDynamicConfigInitOrder@Diagnostics@M.c)
 */

__int64 __fastcall Microsoft::Diagnostics::DynamicConfig<unsigned short>::CreateOneSettingsConfig(
        __int64 a1,
        __int64 a2,
        __int128 *a3)
{
  _QWORD *v5; // rax
  __int64 v6; // rcx
  _QWORD *v7; // rax
  __int16 *v8; // r11
  __int16 v9; // dx
  __int16 v10; // r9
  __int16 v11; // r10
  __int128 v12; // xmm0
  int v14; // [rsp+28h] [rbp-41h]
  __int64 v15; // [rsp+40h] [rbp-29h] BYREF
  __int128 v16; // [rsp+60h] [rbp-9h] BYREF
  __int128 v17; // [rsp+70h] [rbp+7h] BYREF
  __int128 v18; // [rsp+80h] [rbp+17h] BYREF

  v15 = a1;
  v5 = std::wstring::operator std::wstring_view((__int64)&qword_180470898);
  v16 = *a3;
  v17 = *(_OWORD *)v5;
  v7 = std::wstring::operator std::wstring_view(v6);
  v9 = *v8;
  LOWORD(v15) = v10;
  WORD1(v15) = v11;
  v12 = *(_OWORD *)v7;
  WORD2(v15) = 3;
  v18 = v12;
  Microsoft::Diagnostics::DynamicConfig<unsigned short>::DynamicConfig<unsigned short>(
    a1,
    v9,
    (__int64)&v15,
    &v18,
    &v17,
    v14,
    &v16);
  return a1;
}
