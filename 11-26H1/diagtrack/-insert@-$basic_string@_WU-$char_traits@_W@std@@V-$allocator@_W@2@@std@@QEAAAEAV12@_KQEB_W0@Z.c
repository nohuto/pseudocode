/*
 * XREFs of ?insert@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@_KQEB_W0@Z @ 0x1800C996C
 * Callers:
 *     ?HandleNetworkError@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAAXAEBVAsimovHttpClient@23@AEAVHeartBeat@23@J@Z @ 0x18004DE24 (-HandleNetworkError@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAAXAEBVAsimovHttpClient@23@AEA.c)
 *     ?PrependLongPathUnicodePrefix@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x180091DF8 (-PrependLongPathUnicodePrefix@String@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@_WU-$cha.c)
 *     _Microsoft::Diagnostics::AsimovSharedPartAState::GetXuidsString_::_2_::_lambda_1_::operator() @ 0x1800B416C (_Microsoft--Diagnostics--AsimovSharedPartAState--GetXuidsString_--_2_--_lambda_1_--operator().c)
 *     _Microsoft::Diagnostics::SystemStateManager::BeginTrackingSystemState_::_39_::_lambda_5_::operator() @ 0x1800C8320 (_Microsoft--Diagnostics--SystemStateManager--BeginTrackingSystemState_--_39_--_lambda_5_--operat.c)
 *     _Microsoft::Diagnostics::SystemStateManager::BeginTrackingSystemState_::_19_::_lambda_3_::operator() @ 0x1800C84DC (_Microsoft--Diagnostics--SystemStateManager--BeginTrackingSystemState_--_19_--_lambda_3_--operat.c)
 *     ??R_lambda_1_@?2??MoveAllFilesWithPattern@FileSystem@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@00@Z@QEBA@AEBVAutoFindFile@@@Z @ 0x1800C9714 (--R_lambda_1_@-2--MoveAllFilesWithPattern@FileSystem@Utils@Diagnostics@Microsoft@@SAJV-$basic_st.c)
 *     ??$?H_WU?$char_traits@_W@std@@V?$allocator@_W@1@@std@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@QEB_W$$QEAV10@@Z @ 0x1800C9918 (--$-H_WU-$char_traits@_W@std@@V-$allocator@_W@1@@std@@YA-AV-$basic_string@_WU-$char_ea_1800C9918.c)
 *     ?ParseSettingsPass@SettingsManager@Diagnostics@Microsoft@@AEAAJAEAUParseSettingsState@123@AEBV?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@Uadl_serializer@json_abi_v3_11_2@nlohmann@@V?$vector@EV?$allocator@E@std@@@2@@json_abi_v3_11_2@nlohmann@@_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@2@Z @ 0x1801C8118 (-ParseSettingsPass@SettingsManager@Diagnostics@Microsoft@@AEAAJAEAUParseSettingsState@123@AEBV-$.c)
 * Callees:
 *     ??$_Reallocate_grow_by@V_lambda_1_@?1??insert@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV34@_KQEB_W0@Z@_KPEB_W_K@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAAEAV01@_KV_lambda_1_@?1??insert@01@QEAAAEAV01@0QEB_W0@Z@_KPEB_W3@Z @ 0x1800C9A58 (--$_Reallocate_grow_by@V_lambda_1_@-1--insert@-$basic_string@_WU-$char_traits@_W@std@@V-$allocat.c)
 *     memcpy_0 @ 0x1801FF954 (memcpy_0.c)
 *     memmove_0 @ 0x180228D99 (memmove_0.c)
 */

_QWORD *__fastcall std::wstring::insert(_QWORD *Src, __int64 a2, char *a3, unsigned __int64 a4)
{
  __int64 v6; // r8
  unsigned __int64 v8; // rcx
  char *v10; // rsi
  __int64 v11; // rdi

  v6 = Src[2];
  v8 = Src[3];
  if ( a4 > v8 - v6 )
    return (_QWORD *)____Reallocate_grow_by_V_lambda_1___1__insert___basic_string__WU__char_traits__W_std__V__allocator__W_2__std__QEAAAEAV34__KQEB_W0_Z__KPEB_W_K___basic_string__WU__char_traits__W_std__V__allocator__W_2__std__AEAAAEAV01__KV_lambda_1___1__insert_01_QEAAAEAV01_0QEB_W0_Z__KPEB_W3_Z(
                       Src,
                       a3,
                       a4);
  v10 = (char *)Src;
  Src[2] = v6 + a4;
  if ( v8 > 7 )
    v10 = (char *)*Src;
  if ( &a3[2 * a4] > v10 && a3 <= &v10[2 * v6] )
  {
    if ( v10 > a3 )
      v11 = (v10 - a3) >> 1;
    else
      v11 = 0LL;
  }
  else
  {
    v11 = a4;
  }
  memmove_0(&v10[2 * a4], v10, 2 * v6 + 2);
  memcpy_0(v10, a3, 2 * v11);
  memcpy_0(&v10[2 * v11], &a3[2 * v11 + 2 * a4], 2 * (a4 - v11));
  return Src;
}
