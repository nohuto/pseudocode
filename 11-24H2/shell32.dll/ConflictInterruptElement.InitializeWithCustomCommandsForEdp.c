/*
 * XREFs of ?InitializeWithCustomCommandsForEdp@ConflictInterruptElement@@AEAAJAEBVCDUIResourceManager@@_KW4OPERATION_TYPE@@PEAUIConflictInterrupt@@PEAUIOperationDataReader@@PEBVOperationTileHeader@@W4OPERATION_INTERRUPT_FLAGS@@@Z
 * Callers:
 *     ?_Initialize@ConflictInterruptElement@@AEAAJAEBVCDUIResourceManager@@_KW4OPERATION_TYPE@@PEAUIConflictInterrupt@@PEAUIOperationDataReader@@PEBVOperationTileHeader@@@Z
 * Callees:
 *     ??$element_cast@VCheckboxElement@@@@YAPEAVCheckboxElement@@PEAVElement@DirectUI@@@Z
 *     ?_CreateItemTile@ConflictInterruptElement@@AEAAJPEAUIConflictInterrupt@@PEAUIOperationDataReader@@W4OPERATION_TYPE@@W4RESOLUTION_TYPE@@PEAPEAVConflictItemTile@@@Z
 *     ?CreateElement@CDUIResourceManager@@QEBAJPEBGPEAVElement@DirectUI@@1PEAKPEAPEAV23@@Z
 *     ?Release@CValuePtr@@QEAAXXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall ConflictInterruptElement::InitializeWithCustomCommandsForEdp(
        CDUIResourceManager *a1,
        __int64 a2,
        __int64 a3,
        struct DirectUI::Element *a4,
        struct IUnknown *a5,
        struct IUnknown *a6,
        __int64 a7,
        __int16 a8)
{
  int v8; // r13d
  struct IUnknown *v10; // rdi
  int v11; // eax
  unsigned int v12; // ebx
  ULONG (__stdcall *AddRef)(IUnknown *); // rbx
  int v14; // eax
  __int64 v15; // rdx
  unsigned __int16 v16; // ax
  __int64 Descendent; // rax
  __int64 i; // rbx
  int v19; // eax
  int v20; // edi
  unsigned __int16 v21; // ax
  __int64 v22; // rax
  int v23; // eax
  unsigned __int16 v24; // ax
  __int64 v25; // rax
  __int64 v26; // rax
  __int64 v27; // rdi
  __int64 v28; // rdx
  __int64 v29; // rdx
  unsigned __int16 v30; // ax
  __int64 v31; // rax
  __int64 v32; // rcx
  __int64 v33; // rbx
  __int64 v34; // rax
  __int64 *v36; // [rsp+30h] [rbp-50h]
  __int64 v37; // [rsp+40h] [rbp-40h] BYREF
  struct DirectUI::Element *v38; // [rsp+48h] [rbp-38h] BYREF
  struct IUnknown *v39; // [rsp+50h] [rbp-30h] BYREF
  LPVOID pv; // [rsp+58h] [rbp-28h] BYREF
  int v41; // [rsp+60h] [rbp-20h]
  int v42; // [rsp+64h] [rbp-1Ch]
  int v43; // [rsp+68h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+28h]

  v8 = (int)a4;
  v10 = a6;
  v39 = a6;
  v38 = 0LL;
  v11 = CDUIResourceManager::CreateElement(a1, L"idCustomConflictInterrupt", a1, a4, 0LL, &v38);
  v12 = v11;
  if ( v11 >= 0 )
  {
    pv = 0LL;
    AddRef = a5->lpVtbl[1].AddRef;
    CoTaskMemFree(0LL);
    v14 = ((__int64 (__fastcall *)(struct IUnknown *, LPVOID *))AddRef)(a5, &pv);
    v12 = v14;
    if ( v14 < 0 )
    {
      v15 = 2235LL;
LABEL_25:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v15,
        (__int64)"shell\\shell32\\operationstatusmgr.cpp",
        (const char *)(unsigned int)v14);
LABEL_35:
      CoTaskMemFree(pv);
      return v12;
    }
    v16 = StrToID((__int64)L"eltConflictInterruptDescription");
    Descendent = DirectUI::Element::FindDescendent((__int64)a1, v16);
    DirectUI::Element::SetContentString(Descendent, (__int64)pv);
    if ( (a8 & 0xC00) == 0xC00 )
    {
      v43 = 6;
      if ( (a8 & 0x1000) == 0 )
      {
        v41 = 5;
        v42 = 4;
LABEL_11:
        for ( i = 0LL; i < 3LL - ((a8 & 0xC00) != 3072); ++i )
        {
          v37 = 0LL;
          v19 = ConflictInterruptElement::_CreateItemTile((__int64)a1, a5, v10, v8, *(&v41 + i), &v37, (__int64)v36);
          v20 = v19;
          if ( v19 < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              2268LL,
              (__int64)"shell\\shell32\\operationstatusmgr.cpp",
              (const char *)(unsigned int)v19);
            goto LABEL_20;
          }
          v36 = &v37;
          v21 = StrToID((__int64)L"eltItemTileContainer");
          v22 = DirectUI::Element::FindDescendent((__int64)a1, v21);
          v23 = DirectUI::Element::Add(v22, v37);
          v20 = v23;
          if ( v23 < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              2274LL,
              (__int64)"shell\\shell32\\operationstatusmgr.cpp",
              (const char *)(unsigned int)v23);
            DirectUI::Element::Destroy(v37, 0LL);
LABEL_20:
            v12 = v20;
            goto LABEL_35;
          }
          if ( !i )
          {
            DirectUI::Element::SetID(v37, (__int64)L"IdTileDefault");
          }
          v10 = v39;
        }
        if ( (a8 & 0x100) != 0 )
        {
          v24 = StrToID((__int64)L"eltInterruptDoForAll");
          v25 = DirectUI::Element::FindDescendent((__int64)a1, v24);
          v26 = element_cast<CheckboxElement>(v25);
          v27 = v26;
          if ( v26 )
          {
            v14 = DirectUI::Element::SetLayoutPos(v26, 1LL);
            v12 = v14;
            if ( v14 < 0 )
            {
              v15 = 2291LL;
              goto LABEL_25;
            }
            LOBYTE(v28) = 1;
            v14 = DirectUI::Element::SetEnabled(v27, v28);
            v12 = v14;
            if ( v14 < 0 )
            {
              v15 = 2292LL;
              goto LABEL_25;
            }
            LOBYTE(v29) = 1;
            v14 = DirectUI::Element::SetSelected(v27, v29);
            v12 = v14;
            if ( v14 < 0 )
            {
              v15 = 2293LL;
              goto LABEL_25;
            }
            v30 = StrToID((__int64)L"eltInterruptDoForAllLabel");
            v31 = DirectUI::Element::FindDescendent(v27, v30);
            v39 = 0LL;
            if ( v31 && (*(__int64 (__fastcall **)(__int64, struct IUnknown **))(*(_QWORD *)v31 + 24LL))(v31, &v39) )
            {
              v33 = (__int64)v39;
              v34 = DirectUI::Element::AccNameProp(v32);
              DirectUI::Element::SetValue(v27, v34, 1LL, v33);
            }
            CValuePtr::Release((CValuePtr *)&v39);
          }
        }
        v12 = 0;
        goto LABEL_35;
      }
      v42 = 5;
    }
    else
    {
      v42 = 6;
    }
    v41 = 4;
    goto LABEL_11;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    2231LL,
    (__int64)"shell\\shell32\\operationstatusmgr.cpp",
    (const char *)(unsigned int)v11);
  return v12;
}
