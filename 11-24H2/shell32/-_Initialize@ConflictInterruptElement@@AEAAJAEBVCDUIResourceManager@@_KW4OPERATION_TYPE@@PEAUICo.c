/*
 * XREFs of ?_Initialize@ConflictInterruptElement@@AEAAJAEBVCDUIResourceManager@@_KW4OPERATION_TYPE@@PEAUIConflictInterrupt@@PEAUIOperationDataReader@@PEBVOperationTileHeader@@@Z @ 0x1803BCC0C
 * Callers:
 *     ?s_CreateInstance@ConflictInterruptElement@@SAJAEBVCDUIResourceManager@@_KW4OPERATION_TYPE@@PEAUIConflictInterrupt@@PEAUIOperationDataReader@@QEBVOperationTileHeader@@PEAVElement@DirectUI@@PEAKPEAPEAV78@@Z @ 0x1803C1AD8 (-s_CreateInstance@ConflictInterruptElement@@SAJAEBVCDUIResourceManager@@_KW4OPERATION_TYPE@@PEAU.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180017FE4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180057E3C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18005A780 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x180097DA0 (--1-$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     ?_UpdateHeaderElementValues@OperationTileHeader@@AEAAJ_KPEAUIShellItem@@1QEBUOperationTileHeaderPart@@@Z @ 0x1800D59A0 (-_UpdateHeaderElementValues@OperationTileHeader@@AEAAJ_KPEAUIShellItem@@1QEBUOperationTileHeader.c)
 *     ?CreateElement@CDUIResourceManager@@QEBAJPEBGPEAVElement@DirectUI@@1PEAKPEAPEAV23@@Z @ 0x180151854 (-CreateElement@CDUIResourceManager@@QEBAJPEBGPEAVElement@DirectUI@@1PEAKPEAPEAV23@@Z.c)
 *     ??_H@YAXPEAX_K1P6APEAX0@Z@Z @ 0x1801CB3BC (--_H@YAXPEAX_K1P6APEAX0@Z@Z.c)
 *     ??$element_cast@VOperationTileHeader@@@@YAPEAVOperationTileHeader@@PEAVElement@DirectUI@@@Z @ 0x1801E173C (--$element_cast@VOperationTileHeader@@@@YAPEAVOperationTileHeader@@PEAVElement@DirectUI@@@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18023700C (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?InitializeWithCustomCommandsForEdp@ConflictInterruptElement@@AEAAJAEBVCDUIResourceManager@@_KW4OPERATION_TYPE@@PEAUIConflictInterrupt@@PEAUIOperationDataReader@@PEBVOperationTileHeader@@W4OPERATION_INTERRUPT_FLAGS@@@Z @ 0x1803B5C30 (-InitializeWithCustomCommandsForEdp@ConflictInterruptElement@@AEAAJAEBVCDUIResourceManager@@_KW4.c)
 *     ?_InitializeItemTiles@ConflictInterruptElement@@AEAAJW4OPERATION_TYPE@@PEAUIConflictInterrupt@@PEAUIOperationDataReader@@@Z @ 0x1803BD490 (-_InitializeItemTiles@ConflictInterruptElement@@AEAAJW4OPERATION_TYPE@@PEAUIConflictInterrupt@@P.c)
 *     ?_SetDescription@ConflictInterruptElement@@AEAAJPEAUIConflictInterrupt@@K@Z @ 0x1803BFCC4 (-_SetDescription@ConflictInterruptElement@@AEAAJPEAUIConflictInterrupt@@K@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall ConflictInterruptElement::_Initialize(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        unsigned int a4,
        struct IConflictInterrupt *a5,
        DirectUI::Value *a6,
        __int64 a7)
{
  __int64 (__fastcall *v10)(struct IConflictInterrupt *, GUID *, __int64 *); // rbx
  int v11; // eax
  unsigned int v12; // ebx
  __int64 v13; // rdx
  __int64 v14; // rdx
  CDUIResourceManager *v15; // rcx
  __int64 v16; // r8
  struct DirectUI::Element *v17; // r9
  unsigned __int16 v18; // ax
  struct DirectUI::Element *Descendent; // rax
  int updated; // eax
  __int64 v21; // rdx
  unsigned __int64 v22; // rbx
  unsigned int v23; // esi
  SIZE_T v24; // rax
  char *v25; // rax
  char *v26; // rbx
  __int64 v28; // [rsp+30h] [rbp-50h]
  struct DirectUI::Element *v29; // [rsp+48h] [rbp-38h] BYREF
  unsigned int v30[2]; // [rsp+50h] [rbp-30h] BYREF
  struct IShellItem *v31; // [rsp+58h] [rbp-28h] BYREF
  struct IShellItem *v32; // [rsp+60h] [rbp-20h] BYREF
  int v33; // [rsp+68h] [rbp-18h] BYREF
  __int64 v34; // [rsp+70h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+38h]

  v34 = 0LL;
  v10 = **(__int64 (__fastcall ***)(struct IConflictInterrupt *, GUID *, __int64 *))a5;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v34);
  v11 = v10(a5, &GUID_8f45ef43_0585_4881_a90d_f55d35ce7797, &v34);
  v12 = v11;
  if ( v11 >= 0 )
  {
    v33 = 0;
    v11 = (*(__int64 (__fastcall **)(struct IConflictInterrupt *, int *))(*(_QWORD *)a5 + 24LL))(a5, &v33);
    v12 = v11;
    if ( v11 < 0 )
    {
      v13 = 2201LL;
      goto LABEL_5;
    }
    if ( (v33 & 0xC00) != 0 )
    {
      v11 = ConflictInterruptElement::InitializeWithCustomCommandsForEdp(
              (CDUIResourceManager *)a1,
              v14,
              v16,
              (struct DirectUI::Element *)a4,
              (__int64)a5,
              a6,
              v28,
              v33);
      v12 = v11;
      if ( v11 < 0 )
      {
        v13 = 2204LL;
        goto LABEL_5;
      }
LABEL_28:
      v12 = 0;
      goto LABEL_29;
    }
    v29 = 0LL;
    v11 = CDUIResourceManager::CreateElement(
            v15,
            L"idConflictInterrupt",
            (struct DirectUI::Element *)a1,
            v17,
            0LL,
            &v29);
    v12 = v11;
    if ( v11 < 0 )
    {
      v13 = 2210LL;
      goto LABEL_5;
    }
    v18 = StrToID(L"eltInterruptTileHeader");
    Descendent = DirectUI::Element::FindDescendent((DirectUI::Element *)a1, v18);
    *(_QWORD *)(a1 + 288) = element_cast<OperationTileHeader>((__int64)Descendent);
    v30[0] = 0;
    v11 = (*(__int64 (__fastcall **)(struct IConflictInterrupt *, unsigned int *))(*(_QWORD *)a5 + 64LL))(a5, v30);
    v12 = v11;
    if ( v11 < 0 )
    {
      v13 = 2214LL;
      goto LABEL_5;
    }
    v32 = 0LL;
    v31 = 0LL;
    updated = (*(__int64 (__fastcall **)(DirectUI::Value *, struct IShellItem **, struct IShellItem **))(*(_QWORD *)a6 + 32LL))(
                a6,
                &v32,
                &v31);
    v12 = updated;
    if ( updated >= 0 )
    {
      updated = OperationTileHeader::_UpdateHeaderElementValues(
                  *(OperationTileHeader **)(a1 + 288),
                  a3,
                  v32,
                  v31,
                  (const struct OperationTileHeaderPart *)(a7 + 248));
      v12 = updated;
      if ( updated >= 0 )
      {
        updated = ConflictInterruptElement::_SetDescription((ConflictInterruptElement *)a1, a5, v30[0]);
        v12 = updated;
        if ( updated >= 0 )
        {
          updated = ConflictInterruptElement::_InitializeItemTiles(a1, a4, a5, a6);
          v12 = updated;
          if ( updated >= 0 )
          {
            v22 = v30[0];
            *(_DWORD *)(a1 + 208) = v30[0];
            CZeroInitNew::operator delete(*(void **)(a1 + 200));
            v23 = v22;
            v24 = 12 * v22;
            if ( !is_mul_ok(v22, 0xCuLL) )
              v24 = -1LL;
            v25 = (char *)operator new[](v24, (const struct std::nothrow_t *)&std::nothrow);
            v26 = v25;
            if ( v25 )
              `vector constructor iterator'(
                v25,
                12LL,
                v23,
                (void (__fastcall *)(char *))IndividualConflictTelemetry::IndividualConflictTelemetry);
            else
              v26 = 0LL;
            *(_QWORD *)(a1 + 200) = v26;
            wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v31);
            wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v32);
            goto LABEL_28;
          }
          v21 = 2220LL;
        }
        else
        {
          v21 = 2219LL;
        }
      }
      else
      {
        v21 = 2218LL;
      }
    }
    else
    {
      v21 = 2217LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v21,
      (int)"shell\\shell32\\operationstatusmgr.cpp",
      (const char *)(unsigned int)updated);
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v31);
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v32);
    goto LABEL_29;
  }
  v13 = 2199LL;
LABEL_5:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v13,
    (int)"shell\\shell32\\operationstatusmgr.cpp",
    (const char *)(unsigned int)v11);
LABEL_29:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v34);
  return v12;
}
