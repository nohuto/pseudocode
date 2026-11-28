/*
 * XREFs of ?_QueueUpExtractionWorkItem@CPreviewTitleAreaInner@@AEAAJPEAUIShellItemArray@@KK@Z @ 0x18035C5F8
 * Callers:
 *     ?_RefreshMetadata@CPreviewTitleAreaInner@@AEAAJXZ @ 0x180133728 (-_RefreshMetadata@CPreviewTitleAreaInner@@AEAAJXZ.c)
 * Callees:
 *     ??$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z @ 0x18000DE1C (--$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z.c)
 *     ??0CFrameWorkItem@@QEAA@XZ @ 0x180013ABC (--0CFrameWorkItem@@QEAA@XZ.c)
 *     ?IUnknown_QueryServiceObject@@YAJPEAUIUnknown@@AEBU_GUID@@11PEAPEAX@Z @ 0x18001518C (-IUnknown_QueryServiceObject@@YAJPEAUIUnknown@@AEBU_GUID@@11PEAPEAX@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1802334FC (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memset_0 @ 0x180234148 (memset_0.c)
 *     ?SetInfo@CPreviewTitleAreaWorkItem@@QEAAJPEAVCPreviewTitleAreaInner@@PEBGPEAUIPropertyStoreCache@@PEAUIShellItemArray@@KKPEAUIUnknown@@@Z @ 0x18035B2E4 (-SetInfo@CPreviewTitleAreaWorkItem@@QEAAJPEAVCPreviewTitleAreaInner@@PEBGPEAUIPropertyStoreCache.c)
 *     ?_EnsureNullSelectCache@CPreviewTitleAreaInner@@AEAA_NPEAUIFrameTaskManager@@@Z @ 0x18035BE28 (-_EnsureNullSelectCache@CPreviewTitleAreaInner@@AEAA_NPEAUIFrameTaskManager@@@Z.c)
 *     ?_GetNullSelectTitleString@CPreviewTitleAreaInner@@AEAAJPEAPEAG@Z @ 0x18035C3B0 (-_GetNullSelectTitleString@CPreviewTitleAreaInner@@AEAAJPEAPEAG@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CPreviewTitleAreaInner::_QueueUpExtractionWorkItem(
        struct IUnknown **this,
        IUnknown *a2,
        unsigned int a3,
        unsigned int a4)
{
  struct IFrameTaskManager *v8; // rdx
  int ServiceObject; // edi
  CFrameWorkItem *v10; // rax
  CFrameWorkItem *v11; // rbx
  struct _GUID pv; // [rsp+40h] [rbp-48h] BYREF

  *(_QWORD *)pv.Data4 = 0LL;
  ServiceObject = IUnknown_QueryServiceObject(
                    this[27],
                    &IID_IFrameManager,
                    &OID_FrameTaskManager,
                    &GUID_35bd3360_1b35_4927_bae4_b10e70d99eff,
                    (void **)pv.Data4);
  if ( ServiceObject >= 0 )
  {
    if ( CPreviewTitleAreaInner::_EnsureNullSelectCache((CPreviewTitleAreaInner *)this, v8) )
    {
      v10 = (CFrameWorkItem *)operator new(0xB0uLL, (const struct std::nothrow_t *)&std::nothrow);
      *(_QWORD *)&pv.Data1 = v10;
      v11 = v10;
      if ( v10 )
      {
        memset_0(v10, 0, 0xB0uLL);
        CFrameWorkItem::CFrameWorkItem(v11);
        *(_QWORD *)v11 = &CPreviewTitleAreaWorkItem::`vftable';
        *((_QWORD *)v11 + 8) = 0LL;
        *((_QWORD *)v11 + 9) = 0LL;
        *(_QWORD *)&pv.Data1 = 0LL;
        ServiceObject = CPreviewTitleAreaInner::_GetNullSelectTitleString((CPreviewTitleAreaInner *)this, &pv);
        if ( ServiceObject >= 0 )
        {
          ServiceObject = CPreviewTitleAreaWorkItem::SetInfo(
                            v11,
                            (struct CPreviewTitleAreaInner *)this,
                            *(const unsigned __int16 **)&pv.Data1,
                            this[38],
                            a2,
                            a3,
                            a4,
                            this[27]);
          if ( ServiceObject >= 0 )
          {
            ServiceObject = (*(__int64 (__fastcall **)(_QWORD, CFrameWorkItem *, void *, __int64))(**(_QWORD **)pv.Data4
                                                                                                 + 24LL))(
                              *(_QWORD *)pv.Data4,
                              v11,
                              &TOID_PreviewTitleAreaTask,
                              1LL);
            if ( ServiceObject >= 0 )
              IUnknown_Set(this + 39, (IUnknown *)v11);
          }
          CoTaskMemFree(*(LPVOID *)&pv.Data1);
        }
        (*(void (__fastcall **)(CFrameWorkItem *))(*(_QWORD *)v11 + 16LL))(v11);
        if ( ServiceObject >= 0 )
          goto LABEL_13;
      }
      else
      {
        ServiceObject = -2147024882;
      }
      *((_DWORD *)this + 74) = -1;
      SafeRelease<IViewSettings>((__int64 *)this + 38);
    }
LABEL_13:
    (*(void (__fastcall **)(_QWORD))(**(_QWORD **)pv.Data4 + 16LL))(*(_QWORD *)pv.Data4);
  }
  return (unsigned int)ServiceObject;
}
