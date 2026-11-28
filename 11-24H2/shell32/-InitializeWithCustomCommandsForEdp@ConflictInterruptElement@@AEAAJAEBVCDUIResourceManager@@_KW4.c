/*
 * XREFs of ?InitializeWithCustomCommandsForEdp@ConflictInterruptElement@@AEAAJAEBVCDUIResourceManager@@_KW4OPERATION_TYPE@@PEAUIConflictInterrupt@@PEAUIOperationDataReader@@PEBVOperationTileHeader@@W4OPERATION_INTERRUPT_FLAGS@@@Z @ 0x1803B5C30
 * Callers:
 *     ?_Initialize@ConflictInterruptElement@@AEAAJAEBVCDUIResourceManager@@_KW4OPERATION_TYPE@@PEAUIConflictInterrupt@@PEAUIOperationDataReader@@PEBVOperationTileHeader@@@Z @ 0x1803BCC0C (-_Initialize@ConflictInterruptElement@@AEAAJAEBVCDUIResourceManager@@_KW4OPERATION_TYPE@@PEAUICo.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180057E3C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Release@CValuePtr@@QEAAXXZ @ 0x18012B0C8 (-Release@CValuePtr@@QEAAXXZ.c)
 *     ?CreateElement@CDUIResourceManager@@QEBAJPEBGPEAVElement@DirectUI@@1PEAKPEAPEAV23@@Z @ 0x180151854 (-CreateElement@CDUIResourceManager@@QEBAJPEBGPEAVElement@DirectUI@@1PEAKPEAPEAV23@@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ??$element_cast@VCheckboxElement@@@@YAPEAVCheckboxElement@@PEAVElement@DirectUI@@@Z @ 0x1803B2990 (--$element_cast@VCheckboxElement@@@@YAPEAVCheckboxElement@@PEAVElement@DirectUI@@@Z.c)
 *     ?_CreateItemTile@ConflictInterruptElement@@AEAAJPEAUIConflictInterrupt@@PEAUIOperationDataReader@@W4OPERATION_TYPE@@W4RESOLUTION_TYPE@@PEAPEAVConflictItemTile@@@Z @ 0x1803BAAE0 (-_CreateItemTile@ConflictInterruptElement@@AEAAJPEAUIConflictInterrupt@@PEAUIOperationDataReader.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall ConflictInterruptElement::InitializeWithCustomCommandsForEdp(
        CDUIResourceManager *a1,
        __int64 a2,
        __int64 a3,
        struct DirectUI::Element *a4,
        __int64 a5,
        DirectUI::Value *a6,
        __int64 a7,
        __int16 a8)
{
  unsigned int v8; // r13d
  DirectUI::Value *v10; // rdi
  int v11; // eax
  unsigned int v12; // ebx
  __int64 (__fastcall *v13)(__int64, LPVOID *); // rbx
  int v14; // eax
  __int64 v15; // rdx
  unsigned __int16 v16; // ax
  DirectUI::Element *Descendent; // rax
  __int64 i; // rbx
  int v19; // eax
  int v20; // edi
  unsigned __int16 v21; // ax
  DirectUI::Element *v22; // rax
  int v23; // eax
  unsigned __int16 v24; // ax
  struct DirectUI::Element *v25; // rax
  DirectUI::Element *v26; // rax
  DirectUI::Element *v27; // rdi
  unsigned __int16 v28; // ax
  struct DirectUI::Element *v29; // rax
  __int64 v30; // rcx
  struct DirectUI::Value *v31; // rbx
  const struct DirectUI::PropertyInfo *v32; // rax
  struct DirectUI::Element **v34; // [rsp+30h] [rbp-50h]
  int v35; // [rsp+38h] [rbp-48h]
  struct DirectUI::Element *v36; // [rsp+40h] [rbp-40h] BYREF
  struct DirectUI::Element *v37; // [rsp+48h] [rbp-38h] BYREF
  DirectUI::Value *v38; // [rsp+50h] [rbp-30h] BYREF
  LPVOID pv; // [rsp+58h] [rbp-28h] BYREF
  int v40; // [rsp+60h] [rbp-20h]
  int v41; // [rsp+64h] [rbp-1Ch]
  int v42; // [rsp+68h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+28h]

  v8 = (unsigned int)a4;
  v10 = a6;
  v38 = a6;
  v37 = 0LL;
  v11 = CDUIResourceManager::CreateElement(a1, L"idCustomConflictInterrupt", a1, a4, 0LL, &v37);
  v12 = v11;
  if ( v11 >= 0 )
  {
    pv = 0LL;
    v13 = *(__int64 (__fastcall **)(__int64, LPVOID *))(*(_QWORD *)a5 + 32LL);
    CoTaskMemFree(0LL);
    v14 = v13(a5, &pv);
    v12 = v14;
    if ( v14 < 0 )
    {
      v15 = 2235LL;
LABEL_25:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v15,
        (int)"shell\\shell32\\operationstatusmgr.cpp",
        (const char *)(unsigned int)v14);
LABEL_35:
      CoTaskMemFree(pv);
      return v12;
    }
    v16 = StrToID(L"eltConflictInterruptDescription");
    Descendent = DirectUI::Element::FindDescendent(a1, v16);
    DirectUI::Element::SetContentString(Descendent, (const unsigned __int16 *)pv);
    if ( (a8 & 0xC00) == 0xC00 )
    {
      v42 = 6;
      if ( (a8 & 0x1000) == 0 )
      {
        v40 = 5;
        v41 = 4;
LABEL_11:
        for ( i = 0LL; i < 3LL - ((a8 & 0xC00) != 3072); ++i )
        {
          v36 = 0LL;
          v19 = ConflictInterruptElement::_CreateItemTile(a1, a5, v10, v8, *(&v40 + i), &v36, v34, v35);
          v20 = v19;
          if ( v19 < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x8DC,
              (int)"shell\\shell32\\operationstatusmgr.cpp",
              (const char *)(unsigned int)v19);
            goto LABEL_20;
          }
          v34 = &v36;
          v21 = StrToID(L"eltItemTileContainer");
          v22 = DirectUI::Element::FindDescendent(a1, v21);
          v23 = DirectUI::Element::Add(v22, v36);
          v20 = v23;
          if ( v23 < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x8E2,
              (int)"shell\\shell32\\operationstatusmgr.cpp",
              (const char *)(unsigned int)v23);
            DirectUI::Element::Destroy(v36, 0);
LABEL_20:
            v12 = v20;
            goto LABEL_35;
          }
          LOBYTE(v35) = 0;
          if ( !i )
            DirectUI::Element::SetID(v36, L"IdTileDefault");
          v10 = v38;
        }
        if ( (a8 & 0x100) != 0 )
        {
          v24 = StrToID(L"eltInterruptDoForAll");
          v25 = DirectUI::Element::FindDescendent(a1, v24);
          v26 = (DirectUI::Element *)element_cast<CheckboxElement>((__int64)v25);
          v27 = v26;
          if ( v26 )
          {
            v14 = DirectUI::Element::SetLayoutPos(v26, 1);
            v12 = v14;
            if ( v14 < 0 )
            {
              v15 = 2291LL;
              goto LABEL_25;
            }
            v14 = DirectUI::Element::SetEnabled(v27, 1);
            v12 = v14;
            if ( v14 < 0 )
            {
              v15 = 2292LL;
              goto LABEL_25;
            }
            v14 = DirectUI::Element::SetSelected(v27, 1);
            v12 = v14;
            if ( v14 < 0 )
            {
              v15 = 2293LL;
              goto LABEL_25;
            }
            v28 = StrToID(L"eltInterruptDoForAllLabel");
            v29 = DirectUI::Element::FindDescendent(v27, v28);
            v38 = 0LL;
            if ( v29
              && (*(__int64 (__fastcall **)(struct DirectUI::Element *, DirectUI::Value **))(*(_QWORD *)v29 + 24LL))(
                   v29,
                   &v38) )
            {
              v31 = v38;
              v32 = (const struct DirectUI::PropertyInfo *)DirectUI::Element::AccNameProp(v30);
              DirectUI::Element::SetValue(v27, v32, 1, v31);
            }
            CValuePtr::Release(&v38);
          }
        }
        v12 = 0;
        goto LABEL_35;
      }
      v41 = 5;
    }
    else
    {
      v41 = 6;
    }
    v40 = 4;
    goto LABEL_11;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x8B7,
    (int)"shell\\shell32\\operationstatusmgr.cpp",
    (const char *)(unsigned int)v11);
  return v12;
}
