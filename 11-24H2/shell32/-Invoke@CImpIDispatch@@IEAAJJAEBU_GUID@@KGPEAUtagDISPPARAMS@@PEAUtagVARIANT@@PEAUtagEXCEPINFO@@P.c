/*
 * XREFs of ?Invoke@CImpIDispatch@@IEAAJJAEBU_GUID@@KGPEAUtagDISPPARAMS@@PEAUtagVARIANT@@PEAUtagEXCEPINFO@@PEAI@Z @ 0x1801606C0
 * Callers:
 *     ?Invoke@CFolderItemsMultiLevel@@UEAAJJAEBU_GUID@@KGPEAUtagDISPPARAMS@@PEAUtagVARIANT@@PEAUtagEXCEPINFO@@PEAI@Z @ 0x180226960 (-Invoke@CFolderItemsMultiLevel@@UEAAJJAEBU_GUID@@KGPEAUtagDISPPARAMS@@PEAUtagVARIANT@@PEAUtagEXC.c)
 *     ?Invoke@CBurnEventHandler@@UEAAJJAEBU_GUID@@KGPEAUtagDISPPARAMS@@PEAUtagVARIANT@@PEAUtagEXCEPINFO@@PEAI@Z @ 0x1802512D0 (-Invoke@CBurnEventHandler@@UEAAJJAEBU_GUID@@KGPEAUtagDISPPARAMS@@PEAUtagVARIANT@@PEAUtagEXCEPINF.c)
 *     ?Invoke@CShortcut@@UEAAJJAEBU_GUID@@KGPEAUtagDISPPARAMS@@PEAUtagVARIANT@@PEAUtagEXCEPINFO@@PEAI@Z @ 0x18054BEC0 (-Invoke@CShortcut@@UEAAJJAEBU_GUID@@KGPEAUtagDISPPARAMS@@PEAUtagVARIANT@@PEAUtagEXCEPINFO@@PEAI@.c)
 *     ?Invoke@CShellFolderView@@UEAAJJAEBU_GUID@@KGPEAUtagDISPPARAMS@@PEAUtagVARIANT@@PEAUtagEXCEPINFO@@PEAI@Z @ 0x18054D120 (-Invoke@CShellFolderView@@UEAAJJAEBU_GUID@@KGPEAUtagDISPPARAMS@@PEAUtagVARIANT@@PEAUtagEXCEPINFO.c)
 *     ?Invoke@CFolderItems@@UEAAJJAEBU_GUID@@KGPEAUtagDISPPARAMS@@PEAUtagVARIANT@@PEAUtagEXCEPINFO@@PEAI@Z @ 0x180553630 (-Invoke@CFolderItems@@UEAAJJAEBU_GUID@@KGPEAUtagDISPPARAMS@@PEAUtagVARIANT@@PEAUtagEXCEPINFO@@PE.c)
 * Callees:
 *     GetTypeInfoFromLibId @ 0x1801609A8 (GetTypeInfoFromLibId.c)
 *     ?QueryInterface@CFolderItem@@WCI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18054F8D0 (-QueryInterface@CFolderItem@@WCI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CImpIDispatch::Invoke(
        CImpIDispatch *this,
        unsigned int a2,
        const struct _GUID *a3,
        unsigned int a4,
        unsigned __int16 a5,
        struct tagDISPPARAMS *a6,
        VARIANTARG *pvarg,
        struct tagEXCEPINFO *a8,
        unsigned int *a9)
{
  VARIANTARG *v9; // r14
  __int64 v14; // rax
  __int64 v15; // rdx
  __int64 (__fastcall *v16)(CImpIDispatch *, __int64, __int64 *); // rax
  int v17; // eax
  int TypeInfoFromLibId; // edi
  __int64 *v19; // rsi
  __int64 v20; // rcx
  __int64 v21; // rbx
  __int64 v23; // r9
  __int64 v24; // r8
  __int64 v25; // rdx
  __int64 v26; // [rsp+50h] [rbp-10h] BYREF
  __int64 v27; // [rsp+58h] [rbp-8h] BYREF

  v9 = pvarg;
  if ( pvarg )
    VariantInit(pvarg);
  v14 = *(_QWORD *)&GUID_NULL.Data1 - *(_QWORD *)&a3->Data1;
  if ( *(_QWORD *)&GUID_NULL.Data1 == *(_QWORD *)&a3->Data1 )
    v14 = *(_QWORD *)GUID_NULL.Data4 - *(_QWORD *)a3->Data4;
  if ( !v14 )
  {
    v27 = 0LL;
    v15 = *((_QWORD *)this + 1);
    v16 = **(__int64 (__fastcall ***)(CImpIDispatch *, __int64, __int64 *))this;
    if ( (char *)v16 == (char *)CFolderItem::QueryInterface )
      v17 = CFolderItem::QueryInterface(this, v15, &v27);
    else
      v17 = v16(this, v15, &v27);
    TypeInfoFromLibId = v17;
    if ( v17 < 0 )
      return (unsigned int)TypeInfoFromLibId;
    v19 = (__int64 *)((char *)this + 32);
    v20 = *((_QWORD *)this + 4);
    if ( !v20 )
    {
      v23 = *((unsigned __int16 *)this + 13);
      v24 = *((unsigned __int16 *)this + 12);
      v25 = *((_QWORD *)this + 2);
      v26 = 0LL;
      TypeInfoFromLibId = GetTypeInfoFromLibId(a4, v25, v24, v23, *((_QWORD *)this + 1), &v26);
      if ( TypeInfoFromLibId < 0 )
        goto LABEL_11;
      LODWORD(pvarg) = 0;
      if ( (*(int (__fastcall **)(__int64, __int64, VARIANTARG **))(*(_QWORD *)v26 + 64LL))(v26, 0xFFFFFFFFLL, &pvarg) < 0
        || (*(int (__fastcall **)(__int64, _QWORD, char *))(*(_QWORD *)v26 + 112LL))(
             v26,
             (unsigned int)pvarg,
             (char *)this + 32) < 0 )
      {
        v20 = v26;
        *v19 = v26;
      }
      else
      {
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v26 + 16LL))(v26);
        v20 = *v19;
      }
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v20 + 8LL))(v20);
    v21 = *v19;
    SetErrorInfo(0, 0LL);
    TypeInfoFromLibId = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD, _QWORD, struct tagDISPPARAMS *, VARIANTARG *, struct tagEXCEPINFO *, unsigned int *))(*(_QWORD *)v21 + 88LL))(
                          v21,
                          v27,
                          a2,
                          a5,
                          a6,
                          v9,
                          a8,
                          a9);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v21 + 16LL))(v21);
LABEL_11:
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v27 + 16LL))(v27);
    return (unsigned int)TypeInfoFromLibId;
  }
  return 2147614721LL;
}
