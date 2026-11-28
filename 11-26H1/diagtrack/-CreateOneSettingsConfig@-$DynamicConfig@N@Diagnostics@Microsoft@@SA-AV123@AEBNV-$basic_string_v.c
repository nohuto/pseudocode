/*
 * XREFs of ?CreateOneSettingsConfig@?$DynamicConfig@N@Diagnostics@Microsoft@@SA?AV123@AEBNV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N@Z @ 0x18025DF2C
 * Callers:
 *     ??0DifferentialPrivacyManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x1802FC4B8 (--0DifferentialPrivacyManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 * Callees:
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x1800EAF80 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     ??0?$DynamicConfig@N@Diagnostics@Microsoft@@QEAA@NV?$array@VDynamicConfigInitOrder@Diagnostics@Microsoft@@$02@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@4@1_N12@Z @ 0x18025D5C0 (--0-$DynamicConfig@N@Diagnostics@Microsoft@@QEAA@NV-$array@VDynamicConfigInitOrder@Diagnostics@M.c)
 */

__int64 __fastcall Microsoft::Diagnostics::DynamicConfig<double>::CreateOneSettingsConfig(
        __int64 a1,
        __int64 a2,
        __int128 *a3)
{
  _QWORD *v5; // rax
  _QWORD *v6; // rcx
  _QWORD *v7; // rax
  double *v8; // r11
  double v9; // xmm1_8
  __int16 v10; // r8
  __int128 v11; // xmm0
  __int16 v12; // r10
  char v13; // r9
  int v15; // [rsp+28h] [rbp-41h]
  __int64 v16; // [rsp+40h] [rbp-29h] BYREF
  __int128 v17; // [rsp+60h] [rbp-9h] BYREF
  __int128 v18; // [rsp+70h] [rbp+7h] BYREF
  __int128 v19; // [rsp+80h] [rbp+17h] BYREF
  __int64 v20; // [rsp+90h] [rbp+27h] BYREF
  _QWORD v21[4]; // [rsp+A0h] [rbp+37h] BYREF

  v16 = a1;
  v5 = std::wstring::operator std::wstring_view(&qword_180487928, &v20);
  v17 = *a3;
  v18 = *(_OWORD *)v5;
  v7 = std::wstring::operator std::wstring_view(v6, v21);
  v9 = *v8;
  LOWORD(v16) = v10;
  v11 = *(_OWORD *)v7;
  WORD1(v16) = v12;
  v19 = v11;
  WORD2(v16) = 3;
  Microsoft::Diagnostics::DynamicConfig<double>::DynamicConfig<double>(
    a1,
    v9,
    (__int64)&v16,
    (__int64)&v19,
    &v18,
    v15,
    &v17,
    v13);
  return a1;
}
