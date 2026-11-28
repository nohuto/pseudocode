/*
 * XREFs of ?WriteSingleFileInfoToXML@GetFileInfoActionDef@Diagnostics@Microsoft@@CAXAEAVXmlWriterFacade@23@AEBVAutoFindFile@@AEBUFileInfoQueryState@123@@Z @ 0x18035327C
 * Callers:
 *     _Microsoft::Diagnostics::GetFileInfoActionDef::WriteFileInfoMatchingQuery_::_2_::_lambda_1_::operator() @ 0x180350FDC (_Microsoft--Diagnostics--GetFileInfoActionDef--WriteFileInfoMatchingQuery_--_2_--_lambda_1_--ope.c)
 *     ?Execute@GetFileInfoActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@AEBVScenarioInst@23@@Z @ 0x180351600 (-Execute@GetFileInfoActionDef@Diagnostics@Microsoft@@UEBAJV-$basic_string_view@_WU-$char_traits@.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x1800BC9F0 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ?getFullFilePath@AutoFindFile@@QEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x1800CA878 (-getFullFilePath@AutoFindFile@@QEBA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@.c)
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x1800EAF80 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 *     ?WriteSingleFileInfoToXML@GetFileInfoActionDef@Diagnostics@Microsoft@@CAXAEAVXmlWriterFacade@23@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N_K3KAEBUFileInfoQueryState@123@@Z @ 0x180353350 (-WriteSingleFileInfoToXML@GetFileInfoActionDef@Diagnostics@Microsoft@@CAXAEAVXmlWri_ea_180353350.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::GetFileInfoActionDef::WriteSingleFileInfoToXML(
        struct Microsoft::Diagnostics::XmlWriterFacade *a1,
        const struct AutoFindFile *a2,
        const struct Microsoft::Diagnostics::GetFileInfoActionDef::FileInfoQueryState *a3)
{
  int v4; // r15d
  int v5; // esi
  __int64 v6; // rbp
  int v7; // edi
  _QWORD *FullFilePath; // rax
  int v9; // r8d
  __int128 v10; // [rsp+40h] [rbp-78h] BYREF
  __int64 v11; // [rsp+50h] [rbp-68h] BYREF
  _BYTE v12[32]; // [rsp+60h] [rbp-58h] BYREF

  v4 = (int)a1;
  v5 = *((_DWORD *)a2 + 19);
  v6 = *((_QWORD *)a2 + 12);
  v7 = *((_DWORD *)a2 + 27);
  FullFilePath = (_QWORD *)AutoFindFile::getFullFilePath((__int64 *)a2, (__int64)v12);
  v10 = *(_OWORD *)std::wstring::operator std::wstring_view(FullFilePath, &v11);
  LOBYTE(v9) = (v5 & 0x10) != 0;
  Microsoft::Diagnostics::GetFileInfoActionDef::WriteSingleFileInfoToXML(
    v4,
    (unsigned int)&v10,
    v9,
    v7,
    v6,
    v5,
    (__int64)a3);
  std::wstring::_Tidy_deallocate((__int64)v12);
}
