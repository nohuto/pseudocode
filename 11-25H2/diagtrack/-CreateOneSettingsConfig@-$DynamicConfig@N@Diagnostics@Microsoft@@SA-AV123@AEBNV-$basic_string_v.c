/*
 * XREFs of ?CreateOneSettingsConfig@?$DynamicConfig@N@Diagnostics@Microsoft@@SA?AV123@AEBNV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N@Z @ 0x18021410C
 * Callers:
 *     ??0DifferentialPrivacyManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x1802DC438 (--0DifferentialPrivacyManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 * Callees:
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x18001BFE0 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     ??0?$DynamicConfig@N@Diagnostics@Microsoft@@QEAA@NV?$array@VDynamicConfigInitOrder@Diagnostics@Microsoft@@$02@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@4@1_N12@Z @ 0x1802136DC (--0-$DynamicConfig@N@Diagnostics@Microsoft@@QEAA@NV-$array@VDynamicConfigInitOrder@Diagnostics@M.c)
 */

__int64 __fastcall Microsoft::Diagnostics::DynamicConfig<double>::CreateOneSettingsConfig(
        __int64 a1,
        double *a2,
        __int128 *a3)
{
  _QWORD *v6; // rax
  __int64 v7; // rcx
  _QWORD *v8; // rax
  double v9; // xmm1_8
  __int16 v10; // r10
  __int128 v11; // xmm0
  __int16 v12; // r11
  char v13; // r9
  int v15; // [rsp+28h] [rbp-41h]
  __int64 v16; // [rsp+40h] [rbp-29h] BYREF
  __int128 v17; // [rsp+60h] [rbp-9h] BYREF
  __int128 v18; // [rsp+70h] [rbp+7h] BYREF
  __int128 v19; // [rsp+80h] [rbp+17h] BYREF

  v16 = a1;
  v6 = std::wstring::operator std::wstring_view((__int64)&qword_180470898);
  v17 = *a3;
  v18 = *(_OWORD *)v6;
  v8 = std::wstring::operator std::wstring_view(v7);
  v9 = *a2;
  LOWORD(v16) = v10;
  v11 = *(_OWORD *)v8;
  WORD1(v16) = v12;
  v19 = v11;
  WORD2(v16) = 3;
  Microsoft::Diagnostics::DynamicConfig<double>::DynamicConfig<double>(
    a1,
    v9,
    (__int64)&v16,
    &v19,
    &v18,
    v15,
    &v17,
    v13);
  return a1;
}
