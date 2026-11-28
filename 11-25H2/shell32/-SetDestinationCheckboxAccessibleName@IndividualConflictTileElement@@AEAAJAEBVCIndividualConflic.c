/*
 * XREFs of ?SetDestinationCheckboxAccessibleName@IndividualConflictTileElement@@AEAAJAEBVCIndividualConflictFastDataHelper@@@Z @ 0x1804A9BE4
 * Callers:
 *     ?SetTileContent@IndividualConflictTileElement@@QEAAJPEBUINDIVIDUAL_CONFLICT_FAST_DATA@@PEAUIShellItem@@1PEAVValue@DirectUI@@@Z @ 0x1804AA3FC (-SetTileContent@IndividualConflictTileElement@@QEAAJPEBUINDIVIDUAL_CONFLICT_FAST_DATA@@PEAUIShel.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003829C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetDestSizeOrDefaultAsString@CIndividualConflictFastDataHelper@@QEBAJPEAPEAG@Z @ 0x1800B0A68 (-GetDestSizeOrDefaultAsString@CIndividualConflictFastDataHelper@@QEBAJPEAPEAG@Z.c)
 *     ??$TResourceStringAllocCopyEx@PEAG@@YAJPEAUHINSTANCE__@@IGP6AJPEAX_KPEAPEAG@Z13@Z @ 0x1800B2248 (--$TResourceStringAllocCopyEx@PEAG@@YAJPEAUHINSTANCE__@@IGP6AJPEAX_KPEAPEAG@Z13@Z.c)
 *     ResourceStringCoAllocFormatMessage @ 0x18021CBB4 (ResourceStringCoAllocFormatMessage.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ?GetDestDateModifiedOrDefaultAsString@CIndividualConflictFastDataHelper@@QEBAJPEAPEAG@Z @ 0x1804A72D0 (-GetDestDateModifiedOrDefaultAsString@CIndividualConflictFastDataHelper@@QEBAJPEAPEAG@Z.c)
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
    v13 = 1251LL;
  }
  else
  {
    v13 = 1250LL;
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
