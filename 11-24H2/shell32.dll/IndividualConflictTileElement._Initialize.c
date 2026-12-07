/*
 * XREFs of ?_Initialize@IndividualConflictTileElement@@AEAAJPEAVDUIXmlParser@DirectUI@@KK_NPEAVIndividualConflictsDialogHWNDElement@@PEAVElement@3@PEAK@Z
 * Callers:
 *     ?CreateInstance@IndividualConflictTileElement@@SAJPEAVDUIXmlParser@DirectUI@@PEAVElement@3@KK_NPEAVIndividualConflictsDialogHWNDElement@@PEAKPEAPEAV43@@Z
 * Callees:
 *     ??$element_cast@VCheckboxElement@@@@YAPEAVCheckboxElement@@PEAVElement@DirectUI@@@Z
 *     ??$element_cast@VConflictItemElement@@@@YAPEAVConflictItemElement@@PEAVElement@DirectUI@@@Z
 *     ?ResetTileContentToDiscovering@IndividualConflictTileElement@@QEAAJKK_N@Z
 *     __security_check_cookie
 */

__int64 __fastcall IndividualConflictTileElement::_Initialize(
        IndividualConflictTileElement *this,
        struct DirectUI::DUIXmlParser *a2,
        int a3,
        int a4,
        unsigned __int8 a5,
        struct IndividualConflictsDialogHWNDElement *a6,
        struct DirectUI::Element *a7)
{
  __int64 result; // rax
  unsigned __int16 v12; // ax
  __int64 Descendent; // rax
  unsigned __int16 v14; // ax
  __int64 v15; // rax
  __int64 v16; // rax
  __int64 v17; // rbx
  unsigned __int16 v18; // ax
  __int64 v19; // rax
  __int64 v20; // rax
  __int64 v21; // rbx
  unsigned __int16 v22; // ax
  __int64 v23; // rax
  unsigned __int16 v24; // ax
  __int64 v25; // rax
  __int64 v26; // rbx
  unsigned __int16 v27; // ax
  __int64 v28; // rax
  __int64 v29; // rbx
  unsigned __int16 v30; // ax
  __int64 v31; // rax
  __int64 v32; // rbx
  unsigned __int16 v33; // ax
  __int64 v34; // rax
  __int64 v35; // rbx
  unsigned __int16 v36; // ax
  __int64 v37; // rax
  __int64 v38; // rbx
  unsigned __int16 v39; // ax
  __int64 v40; // rax
  __int64 v41; // rbx
  unsigned __int16 v42; // ax
  __int64 v43; // rax
  __int64 v44; // rdx
  __int64 v45; // [rsp+30h] [rbp-28h] BYREF

  result = DirectUI::Element::Initialize((__int64)this, 0LL, (__int64)a7, 0LL);
  if ( (int)result >= 0 )
  {
    v45 = 0LL;
    result = DirectUI::DUIXmlParser::CreateElement(
               (__int64)a2,
               (__int64)L"eltIndividualConflictTile",
               (__int64)this,
               0LL,
               0LL,
               (__int64)&v45);
    if ( (int)result >= 0 )
    {
      *((_QWORD *)this + 25) = a6;
      *((_BYTE *)this + 301) = 0;
      v12 = StrToID((__int64)L"eltTileSourceCheckbox");
      Descendent = DirectUI::Element::FindDescendent((__int64)this, v12);
      *((_QWORD *)this + 26) = element_cast<CheckboxElement>(Descendent);
      v14 = StrToID((__int64)L"eltTileDestinationCheckbox");
      v15 = DirectUI::Element::FindDescendent((__int64)this, v14);
      v16 = element_cast<CheckboxElement>(v15);
      v17 = *((_QWORD *)this + 26);
      *((_QWORD *)this + 27) = v16;
      v18 = StrToID((__int64)L"eltConflictItem");
      v19 = DirectUI::Element::FindDescendent(v17, v18);
      v20 = element_cast<ConflictItemElement>(v19);
      v21 = *((_QWORD *)this + 27);
      *((_QWORD *)this + 28) = v20;
      v22 = StrToID((__int64)L"eltConflictItem");
      v23 = DirectUI::Element::FindDescendent(v21, v22);
      *((_QWORD *)this + 29) = element_cast<ConflictItemElement>(v23);
      v24 = StrToID((__int64)L"eltTileFileName");
      v25 = DirectUI::Element::FindDescendent((__int64)this, v24);
      v26 = *((_QWORD *)this + 26);
      *((_QWORD *)this + 30) = v25;
      v27 = StrToID((__int64)L"eltItemDate");
      v28 = DirectUI::Element::FindDescendent(v26, v27);
      v29 = *((_QWORD *)this + 27);
      *((_QWORD *)this + 31) = v28;
      v30 = StrToID((__int64)L"eltItemDate");
      v31 = DirectUI::Element::FindDescendent(v29, v30);
      v32 = *((_QWORD *)this + 26);
      *((_QWORD *)this + 32) = v31;
      v33 = StrToID((__int64)L"eltItemSize");
      v34 = DirectUI::Element::FindDescendent(v32, v33);
      v35 = *((_QWORD *)this + 27);
      *((_QWORD *)this + 33) = v34;
      v36 = StrToID((__int64)L"eltItemSize");
      v37 = DirectUI::Element::FindDescendent(v35, v36);
      v38 = *((_QWORD *)this + 26);
      *((_QWORD *)this + 34) = v37;
      v39 = StrToID((__int64)L"eltItemIcon");
      v40 = DirectUI::Element::FindDescendent(v38, v39);
      v41 = *((_QWORD *)this + 27);
      *((_QWORD *)this + 35) = v40;
      v42 = StrToID((__int64)L"eltItemIcon");
      v43 = DirectUI::Element::FindDescendent(v41, v42);
      v44 = *((_QWORD *)this + 28);
      *((_QWORD *)this + 36) = v43;
      *(_QWORD *)(v44 + 216) = *(_QWORD *)(*((_QWORD *)this + 25) + 488LL);
      *(_QWORD *)(*((_QWORD *)this + 29) + 216LL) = *(_QWORD *)(*((_QWORD *)this + 25) + 488LL);
      return IndividualConflictTileElement::ResetTileContentToDiscovering(this, a3, a4, a5);
    }
  }
  return result;
}
