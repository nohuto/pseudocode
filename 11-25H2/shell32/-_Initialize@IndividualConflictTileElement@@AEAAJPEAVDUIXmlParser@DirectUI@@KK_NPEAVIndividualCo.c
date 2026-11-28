/*
 * XREFs of ?_Initialize@IndividualConflictTileElement@@AEAAJPEAVDUIXmlParser@DirectUI@@KK_NPEAVIndividualConflictsDialogHWNDElement@@PEAVElement@3@PEAK@Z @ 0x1804AC654
 * Callers:
 *     ?CreateInstance@IndividualConflictTileElement@@SAJPEAVDUIXmlParser@DirectUI@@PEAVElement@3@KK_NPEAVIndividualConflictsDialogHWNDElement@@PEAKPEAPEAV43@@Z @ 0x1804A6584 (-CreateInstance@IndividualConflictTileElement@@SAJPEAVDUIXmlParser@DirectUI@@PEAVElement@3@KK_NP.c)
 * Callees:
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ??$element_cast@VCheckboxElement@@@@YAPEAVCheckboxElement@@PEAVElement@DirectUI@@@Z @ 0x1803BA6B0 (--$element_cast@VCheckboxElement@@@@YAPEAVCheckboxElement@@PEAVElement@DirectUI@@@Z.c)
 *     ??$element_cast@VConflictItemElement@@@@YAPEAVConflictItemElement@@PEAVElement@DirectUI@@@Z @ 0x1804A4490 (--$element_cast@VConflictItemElement@@@@YAPEAVConflictItemElement@@PEAVElement@DirectUI@@@Z.c)
 *     ?ResetTileContentToDiscovering@IndividualConflictTileElement@@QEAAJKK_N@Z @ 0x1804A8D50 (-ResetTileContentToDiscovering@IndividualConflictTileElement@@QEAAJKK_N@Z.c)
 */

int __fastcall IndividualConflictTileElement::_Initialize(
        DirectUI::Element **this,
        struct DirectUI::DUIXmlParser *a2,
        int a3,
        int a4,
        bool a5,
        struct IndividualConflictsDialogHWNDElement *a6,
        struct DirectUI::Element *a7)
{
  int result; // eax
  unsigned __int16 v12; // ax
  struct DirectUI::Element *Descendent; // rax
  unsigned __int16 v14; // ax
  struct DirectUI::Element *v15; // rax
  __int64 v16; // rax
  DirectUI::Element *v17; // rbx
  unsigned __int16 v18; // ax
  struct DirectUI::Element *v19; // rax
  __int64 v20; // rax
  DirectUI::Element *v21; // rbx
  unsigned __int16 v22; // ax
  struct DirectUI::Element *v23; // rax
  unsigned __int16 v24; // ax
  struct DirectUI::Element *v25; // rax
  DirectUI::Element *v26; // rbx
  unsigned __int16 v27; // ax
  struct DirectUI::Element *v28; // rax
  DirectUI::Element *v29; // rbx
  unsigned __int16 v30; // ax
  struct DirectUI::Element *v31; // rax
  DirectUI::Element *v32; // rbx
  unsigned __int16 v33; // ax
  struct DirectUI::Element *v34; // rax
  DirectUI::Element *v35; // rbx
  unsigned __int16 v36; // ax
  struct DirectUI::Element *v37; // rax
  DirectUI::Element *v38; // rbx
  unsigned __int16 v39; // ax
  struct DirectUI::Element *v40; // rax
  DirectUI::Element *v41; // rbx
  unsigned __int16 v42; // ax
  struct DirectUI::Element *v43; // rax
  DirectUI::Element *v44; // rdx
  struct DirectUI::Element *v45; // [rsp+30h] [rbp-28h] BYREF

  result = DirectUI::Element::Initialize((DirectUI::Element *)this, 0, a7, 0LL);
  if ( result >= 0 )
  {
    v45 = 0LL;
    result = DirectUI::DUIXmlParser::CreateElement(
               a2,
               L"eltIndividualConflictTile",
               (struct DirectUI::Element *)this,
               0LL,
               0LL,
               &v45);
    if ( result >= 0 )
    {
      this[25] = a6;
      *((_BYTE *)this + 301) = 0;
      v12 = StrToID(L"eltTileSourceCheckbox");
      Descendent = DirectUI::Element::FindDescendent((DirectUI::Element *)this, v12);
      this[26] = (DirectUI::Element *)element_cast<CheckboxElement>((__int64)Descendent);
      v14 = StrToID(L"eltTileDestinationCheckbox");
      v15 = DirectUI::Element::FindDescendent((DirectUI::Element *)this, v14);
      v16 = element_cast<CheckboxElement>((__int64)v15);
      v17 = this[26];
      this[27] = (DirectUI::Element *)v16;
      v18 = StrToID(L"eltConflictItem");
      v19 = DirectUI::Element::FindDescendent(v17, v18);
      v20 = element_cast<ConflictItemElement>((__int64)v19);
      v21 = this[27];
      this[28] = (DirectUI::Element *)v20;
      v22 = StrToID(L"eltConflictItem");
      v23 = DirectUI::Element::FindDescendent(v21, v22);
      this[29] = (DirectUI::Element *)element_cast<ConflictItemElement>((__int64)v23);
      v24 = StrToID(L"eltTileFileName");
      v25 = DirectUI::Element::FindDescendent((DirectUI::Element *)this, v24);
      v26 = this[26];
      this[30] = v25;
      v27 = StrToID(L"eltItemDate");
      v28 = DirectUI::Element::FindDescendent(v26, v27);
      v29 = this[27];
      this[31] = v28;
      v30 = StrToID(L"eltItemDate");
      v31 = DirectUI::Element::FindDescendent(v29, v30);
      v32 = this[26];
      this[32] = v31;
      v33 = StrToID(L"eltItemSize");
      v34 = DirectUI::Element::FindDescendent(v32, v33);
      v35 = this[27];
      this[33] = v34;
      v36 = StrToID(L"eltItemSize");
      v37 = DirectUI::Element::FindDescendent(v35, v36);
      v38 = this[26];
      this[34] = v37;
      v39 = StrToID(L"eltItemIcon");
      v40 = DirectUI::Element::FindDescendent(v38, v39);
      v41 = this[27];
      this[35] = v40;
      v42 = StrToID(L"eltItemIcon");
      v43 = DirectUI::Element::FindDescendent(v41, v42);
      v44 = this[28];
      this[36] = v43;
      *((_QWORD *)v44 + 27) = *((_QWORD *)this[25] + 61);
      *((_QWORD *)this[29] + 27) = *((_QWORD *)this[25] + 61);
      return IndividualConflictTileElement::ResetTileContentToDiscovering(
               (IndividualConflictTileElement *)this,
               a3,
               a4,
               a5);
    }
  }
  return result;
}
