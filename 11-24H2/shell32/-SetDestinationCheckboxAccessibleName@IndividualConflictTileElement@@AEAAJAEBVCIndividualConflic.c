/*
 * XREFs of ?SetDestinationCheckboxAccessibleName@IndividualConflictTileElement@@AEAAJAEBVCIndividualConflictFastDataHelper@@@Z @ 0x18049E56C
 * Callers:
 *     ?SetTileContent@IndividualConflictTileElement@@QEAAJPEBUINDIVIDUAL_CONFLICT_FAST_DATA@@PEAUIShellItem@@1PEAVValue@DirectUI@@@Z @ 0x18049ED50 (-SetTileContent@IndividualConflictTileElement@@QEAAJPEBUINDIVIDUAL_CONFLICT_FAST_DATA@@PEAUIShel.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180057E3C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetDestSizeOrDefaultAsString@CIndividualConflictFastDataHelper@@QEBAJPEAPEAG@Z @ 0x1800D52B8 (-GetDestSizeOrDefaultAsString@CIndividualConflictFastDataHelper@@QEBAJPEAPEAG@Z.c)
 *     ??$TResourceStringAllocCopyEx@PEAG@@YAJPEAUHINSTANCE__@@IGP6AJPEAX_KPEAPEAG@Z13@Z @ 0x1800D6A98 (--$TResourceStringAllocCopyEx@PEAG@@YAJPEAUHINSTANCE__@@IGP6AJPEAX_KPEAPEAG@Z13@Z.c)
 *     ResourceStringCoAllocFormatMessage @ 0x18021F954 (ResourceStringCoAllocFormatMessage.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ?GetDestDateModifiedOrDefaultAsString@CIndividualConflictFastDataHelper@@QEBAJPEAPEAG@Z @ 0x18049BBD0 (-GetDestDateModifiedOrDefaultAsString@CIndividualConflictFastDataHelper@@QEBAJPEAPEAG@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_59889821@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x1804A43D8 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_59889821@@@details@wil@@QEAA_NW4R.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall IndividualConflictTileElement::SetDestinationCheckboxAccessibleName(
        DirectUI::Element **this,
        const struct CIndividualConflictFastDataHelper *a2)
{
  __int64 v4; // r8
  __int64 v5; // r8
  unsigned __int16 *v6; // r15
  const WCHAR *v7; // r12
  __int64 v8; // rax
  const WCHAR *v9; // r14
  const WCHAR *v10; // rsi
  int v11; // eax
  unsigned int v12; // esi
  __int64 v13; // rdx
  int v15; // [rsp+20h] [rbp-40h]
  unsigned __int16 *v16; // [rsp+40h] [rbp-20h] BYREF
  LPVOID pv; // [rsp+48h] [rbp-18h] BYREF
  LPVOID v18; // [rsp+50h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+28h]

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_59889821>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_59889821>::GetImpl'::`2'::impl);
  pv = 0LL;
  CoTaskMemFree(0LL);
  if ( (int)CIndividualConflictFastDataHelper::GetDestDateModifiedOrDefaultAsString(a2, (unsigned __int16 **)&pv) < 0 )
  {
    CoTaskMemFree(pv);
    TResourceStringAllocCopyEx<unsigned short *>(
      g_hinst,
      0x81ABu,
      v4,
      (__int64 (__fastcall *)(_QWORD, size_t, char **))ResourceStringAllocCopyExCoAlloc,
      v15,
      (char *)&pv);
  }
  v16 = 0LL;
  CoTaskMemFree(0LL);
  if ( (int)CIndividualConflictFastDataHelper::GetDestSizeOrDefaultAsString(a2, &v16) < 0 )
  {
    CoTaskMemFree(v16);
    TResourceStringAllocCopyEx<unsigned short *>(
      g_hinst,
      0x81ACu,
      v5,
      (__int64 (__fastcall *)(_QWORD, size_t, char **))ResourceStringAllocCopyExCoAlloc,
      v15,
      (char *)&v16);
  }
  v18 = 0LL;
  v6 = (unsigned __int16 *)&pszStart;
  if ( v16 )
    v6 = v16;
  v7 = &pszStart;
  if ( pv )
    v7 = (const WCHAR *)pv;
  v8 = *((_QWORD *)a2 + 1);
  v9 = *(const WCHAR **)(v8 + 64);
  v10 = *(const WCHAR **)(v8 + 56);
  if ( !v9 )
  {
    v9 = *(const WCHAR **)(v8 + 56);
    if ( !v10 )
    {
      v9 = &pszStart;
      goto LABEL_14;
    }
  }
  if ( !v10 )
LABEL_14:
    v10 = &pszStart;
  CoTaskMemFree(0LL);
  v11 = ResourceStringCoAllocFormatMessage((__int64)g_hinst, 52176LL, (__int64)&v18, v10, v9, v7, v6);
  v12 = v11;
  if ( v11 >= 0 )
  {
    v11 = DirectUI::Element::SetAccName(this[27], (const unsigned __int16 *)v18);
    v12 = v11;
    if ( v11 >= 0 )
    {
      v12 = 0;
      goto LABEL_21;
    }
    v13 = 1291LL;
  }
  else
  {
    v13 = 1290LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v13,
    (int)"shell\\shell32\\individualconflictsdialog.cpp",
    (const char *)(unsigned int)v11);
LABEL_21:
  CoTaskMemFree(v18);
  CoTaskMemFree(v16);
  CoTaskMemFree(pv);
  return v12;
}
