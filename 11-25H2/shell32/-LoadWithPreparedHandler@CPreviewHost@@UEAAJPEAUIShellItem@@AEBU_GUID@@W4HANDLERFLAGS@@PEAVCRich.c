/*
 * XREFs of ?LoadWithPreparedHandler@CPreviewHost@@UEAAJPEAUIShellItem@@AEBU_GUID@@W4HANDLERFLAGS@@PEAVCRichPreviewThreadData@@_N@Z @ 0x180490CB0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180035C54 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003829C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     DPA_DeletePtr @ 0x1801167B8 (DPA_DeletePtr.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_60997921@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x1801EFC78 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_60997921@@@details@wil@@QEAA_NW4R.c)
 *     ??1?$com_ptr_t@VCRichPreviewThreadData@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ @ 0x18020C030 (--1-$com_ptr_t@VCRichPreviewThreadData@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ.c)
 *     ??$SafeRelease@VCRichPreviewThreadData@@@@YAXPEAPEAVCRichPreviewThreadData@@@Z @ 0x180224214 (--$SafeRelease@VCRichPreviewThreadData@@@@YAXPEAPEAVCRichPreviewThreadData@@@Z.c)
 *     ?Release@CRichPreviewThreadData@@UEAAKXZ @ 0x180224240 (-Release@CRichPreviewThreadData@@UEAAKXZ.c)
 *     ?_PostMessageToBGThread@CRichPreviewThreadData@@AEBAJI_K_J@Z @ 0x18022D3B8 (-_PostMessageToBGThread@CRichPreviewThreadData@@AEBAJI_K_J@Z.c)
 *     ?InsertPtr@?$CDPA_Base@U_ITEMID_CHILD@@V?$CTContainer_PolicyUnOwned@U_ITEMID_CHILD@@@@@@QEAAJHPEAU_ITEMID_CHILD@@PEAH@Z @ 0x1802812B4 (-InsertPtr@-$CDPA_Base@U_ITEMID_CHILD@@V-$CTContainer_PolicyUnOwned@U_ITEMID_CHILD@@@@@@QEAAJHPE.c)
 *     ?_FindInCache@CPreviewHost@@AEAAPEAVCRichPreviewThreadData@@AEBU_GUID@@@Z @ 0x180491094 (-_FindInCache@CPreviewHost@@AEAAPEAVCRichPreviewThreadData@@AEBU_GUID@@@Z.c)
 *     ?PostLoadFileMessageToBGThread@CRichPreviewThreadData@@QEAAJPEAUIShellItem@@K_N@Z @ 0x180491848 (-PostLoadFileMessageToBGThread@CRichPreviewThreadData@@QEAAJPEAUIShellItem@@K_N@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CPreviewHost::LoadWithPreparedHandler(
        __int64 a1,
        struct IShellItem *a2,
        const struct _GUID *a3,
        __int64 a4,
        volatile signed __int32 *a5,
        bool a6)
{
  volatile signed __int32 *v9; // rdi
  __int64 v10; // rdx
  CRichPreviewThreadData *v11; // rbp
  CRichPreviewThreadData *v12; // rcx
  signed int v13; // eax
  struct _DPA *v14; // rcx
  CRichPreviewThreadData *v15; // rbp
  signed int v16; // eax
  int inserted; // eax
  unsigned int FileMessageToBGThread; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  CRichPreviewThreadData *v21; // [rsp+40h] [rbp+8h] BYREF

  v9 = a5;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_60997921>::__private_IsEnabled((__int64)&`wil::Feature<__WilFeatureTraits_Feature_60997921>::GetImpl'::`2'::impl);
  v21 = 0LL;
  v11 = CPreviewHost::_FindInCache((CPreviewHost *)(a1 - 8), a3);
  v21 = v11;
  if ( v11 )
  {
    v12 = *(CRichPreviewThreadData **)(a1 + 40);
    if ( v12 )
    {
      v13 = CRichPreviewThreadData::_PostMessageToBGThread(v12, 0x404u, 0LL, 0LL);
      if ( v13 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x1C8,
          (int)"shell\\shell32\\richpreview.cpp",
          (const char *)(unsigned int)v13);
    }
LABEL_14:
    SafeRelease<CRichPreviewThreadData>((CRichPreviewThreadData **)(a1 + 40));
    v21 = 0LL;
    *(_QWORD *)(a1 + 40) = v11;
    FileMessageToBGThread = CRichPreviewThreadData::PostLoadFileMessageToBGThread(v11, a2, ++*(_DWORD *)(a1 + 32), a6);
    goto LABEL_15;
  }
  v14 = *(struct _DPA **)(a1 + 48);
  if ( v14 && *(_DWORD *)v14 == 4 )
  {
    v15 = (CRichPreviewThreadData *)DPA_DeletePtr(v14, 3);
    v16 = CRichPreviewThreadData::_PostMessageToBGThread(v15, 0x404u, 0LL, 0LL);
    if ( v16 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x1D3,
        (int)"shell\\shell32\\richpreview.cpp",
        (const char *)(unsigned int)v16);
    CRichPreviewThreadData::Release(v15);
  }
  inserted = CDPA_Base<_ITEMID_CHILD,CTContainer_PolicyUnOwned<_ITEMID_CHILD>>::InsertPtr(
               (HDPA *)(a1 + 48),
               v10,
               (void *)v9);
  FileMessageToBGThread = inserted;
  if ( inserted >= 0 )
  {
    _InterlockedIncrement(v9 + 2);
    v21 = (CRichPreviewThreadData *)v9;
    v11 = (CRichPreviewThreadData *)v9;
    if ( v9 )
      _InterlockedIncrement(v9 + 2);
    goto LABEL_14;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x1D7,
    (int)"shell\\shell32\\richpreview.cpp",
    (const char *)(unsigned int)inserted);
LABEL_15:
  wil::com_ptr_t<CRichPreviewThreadData,wil::err_returncode_policy>::~com_ptr_t<CRichPreviewThreadData,wil::err_returncode_policy>(&v21);
  return FileMessageToBGThread;
}
