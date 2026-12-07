/*
 * XREFs of ?Invoke@CImpIDispatch@@IEAAJJAEBU_GUID@@KGPEAUtagDISPPARAMS@@PEAUtagVARIANT@@PEAUtagEXCEPINFO@@PEAI@Z
 * Callers:
 *     ?Invoke@CBurnEventHandler@@UEAAJJAEBU_GUID@@KGPEAUtagDISPPARAMS@@PEAUtagVARIANT@@PEAUtagEXCEPINFO@@PEAI@Z
 *     ?Invoke@CFolderItems@@UEAAJJAEBU_GUID@@KGPEAUtagDISPPARAMS@@PEAUtagVARIANT@@PEAUtagEXCEPINFO@@PEAI@Z
 *     ?Invoke@CFolderItemsMultiLevel@@UEAAJJAEBU_GUID@@KGPEAUtagDISPPARAMS@@PEAUtagVARIANT@@PEAUtagEXCEPINFO@@PEAI@Z
 *     ?Invoke@CShellFolderView@@UEAAJJAEBU_GUID@@KGPEAUtagDISPPARAMS@@PEAUtagVARIANT@@PEAUtagEXCEPINFO@@PEAI@Z
 *     ?Invoke@CShortcut@@UEAAJJAEBU_GUID@@KGPEAUtagDISPPARAMS@@PEAUtagVARIANT@@PEAUtagEXCEPINFO@@PEAI@Z
 * Callees:
 *     ?QueryInterface@CFolderItem@@WCI@EAAJAEBU_GUID@@PEAPEAX@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     GetTypeInfoFromLibId
 */

__int64 __fastcall CImpIDispatch::Invoke(
        HRESULT (__fastcall ***this)(__int64 a1, const struct _GUID *a2, void **a3),
        unsigned int a2,
        const struct _GUID *a3,
        __int16 a4,
        unsigned __int16 a5,
        struct tagDISPPARAMS *a6,
        VARIANTARG *pvarg,
        struct tagEXCEPINFO *a8,
        unsigned int *a9)
{
  VARIANTARG *v9; // r14
  __int64 v14; // rax
  const struct _GUID *v15; // rdx
  HRESULT (__fastcall *v16)(__int64, const struct _GUID *, void **); // rax
  HRESULT v17; // eax
  int TypeInfoFromLibId; // edi
  HRESULT (__fastcall ***v19)(__int64, const struct _GUID *, void **); // rsi
  HRESULT (__fastcall **v20)(__int64, const struct _GUID *, void **); // rcx
  HRESULT (__fastcall **v21)(__int64, const struct _GUID *, void **); // rbx
  WORD v23; // r9
  WORD v24; // r8
  const GUID *v25; // rdx
  HRESULT (__fastcall **v26)(__int64, const struct _GUID *, void **); // [rsp+50h] [rbp-10h] BYREF
  void *v27; // [rsp+58h] [rbp-8h] BYREF

  v9 = pvarg;
  if ( pvarg )
  {
    VariantInit(pvarg);
  }
  v14 = *(_QWORD *)&GUID_NULL.Data1 - *(_QWORD *)&a3->Data1;
  if ( *(_QWORD *)&GUID_NULL.Data1 == *(_QWORD *)&a3->Data1 )
  {
    v14 = *(_QWORD *)GUID_NULL.Data4 - *(_QWORD *)a3->Data4;
  }
  if ( !v14 )
  {
    v27 = 0LL;
    v15 = (const struct _GUID *)this[1];
    v16 = **this;
    if ( v16 == CFolderItem::QueryInterface )
    {
      v17 = CFolderItem::QueryInterface((__int64)this, v15, &v27);
    }
    else
    {
      v17 = v16((__int64)this, v15, &v27);
    }
    TypeInfoFromLibId = v17;
    if ( v17 < 0 )
    {
      return (unsigned int)TypeInfoFromLibId;
    }
    v19 = this + 4;
    v20 = this[4];
    if ( !v20 )
    {
      v23 = *((_WORD *)this + 13);
      v24 = *((_WORD *)this + 12);
      v25 = (const GUID *)this[2];
      v26 = 0LL;
      TypeInfoFromLibId = GetTypeInfoFromLibId(a4, v25, v24, v23, (__int64)this[1], &v26);
      if ( TypeInfoFromLibId < 0 )
      {
        goto LABEL_11;
      }
      LODWORD(pvarg) = 0;
      if ( (*((int (__fastcall **)(_QWORD, __int64, VARIANTARG **))*v26 + 8))(v26, 0xFFFFFFFFLL, &pvarg) < 0
        || (*((int (__fastcall **)(_QWORD, _QWORD, char *))*v26 + 14))(v26, (unsigned int)pvarg, (char *)this + 32) < 0 )
      {
        v20 = v26;
        *v19 = v26;
      }
      else
      {
        (*((void (__fastcall **)(HRESULT (__fastcall **)(__int64, const struct _GUID *, void **)))*v26 + 2))(v26);
        v20 = *v19;
      }
    }
    (*((void (__fastcall **)(HRESULT (__fastcall **)(__int64, const struct _GUID *, void **)))*v20 + 1))(v20);
    v21 = *v19;
    SetErrorInfo(0, 0LL);
    TypeInfoFromLibId = (*((__int64 (__fastcall **)(HRESULT (__fastcall **)(__int64, const struct _GUID *, void **), void *, _QWORD, _QWORD, struct tagDISPPARAMS *, VARIANTARG *, struct tagEXCEPINFO *, unsigned int *))*v21
                         + 11))(
                          v21,
                          v27,
                          a2,
                          a5,
                          a6,
                          v9,
                          a8,
                          a9);
    (*((void (__fastcall **)(HRESULT (__fastcall **)(__int64, const struct _GUID *, void **)))*v21 + 2))(v21);
LABEL_11:
    (*(void (__fastcall **)(void *))(*(_QWORD *)v27 + 16LL))(v27);
    return (unsigned int)TypeInfoFromLibId;
  }
  return 2147614721LL;
}
