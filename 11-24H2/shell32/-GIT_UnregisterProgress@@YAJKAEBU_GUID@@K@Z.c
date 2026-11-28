/*
 * XREFs of ?GIT_UnregisterProgress@@YAJKAEBU_GUID@@K@Z @ 0x1800C4660
 * Callers:
 *     ?DoWork@CReadingPaneUpdateWorkItem@@UEAAJXZ @ 0x1800A7120 (-DoWork@CReadingPaneUpdateWorkItem@@UEAAJXZ.c)
 *     ?_OnCollectionCreated@CDefView@@AEAAJXZ @ 0x1800C3134 (-_OnCollectionCreated@CDefView@@AEAAJXZ.c)
 *     ?DoWork@CPreviewThumbnailDevirtualizeSelectionWorkItem@@UEAAJXZ @ 0x1800C3780 (-DoWork@CPreviewThumbnailDevirtualizeSelectionWorkItem@@UEAAJXZ.c)
 *     ?DoWork@CReadingPaneHostUpdateWorkItem@@UEAAJXZ @ 0x1800C3B90 (-DoWork@CReadingPaneHostUpdateWorkItem@@UEAAJXZ.c)
 *     ?DoWork@CMetadataExtractorWorkItem@@UEAAJXZ @ 0x180350070 (-DoWork@CMetadataExtractorWorkItem@@UEAAJXZ.c)
 *     ?DoWork@CPreviewTitleAreaWorkItem@@UEAAJXZ @ 0x180353BD0 (-DoWork@CPreviewTitleAreaWorkItem@@UEAAJXZ.c)
 *     ?DoWork@CControlPanelDataWorkItem@@UEAAJXZ @ 0x18035AE50 (-DoWork@CControlPanelDataWorkItem@@UEAAJXZ.c)
 * Callees:
 *     ?UpdateState@CBrowserProgressAggregatorConnector@@UEAAJAEBU_GUID@@KW4tagBPASCODE@@@Z @ 0x1800C47B0 (-UpdateState@CBrowserProgressAggregatorConnector@@UEAAJAEBU_GUID@@KW4tagBPASCODE@@@Z.c)
 *     ?Unregister@CBrowserProgressAggregatorConnector@@UEAAJAEBU_GUID@@K@Z @ 0x1800C4A70 (-Unregister@CBrowserProgressAggregatorConnector@@UEAAJAEBU_GUID@@K@Z.c)
 *     ?Release@CBrowserProgressAggregatorConnector@@UEAAKXZ @ 0x1800C4C50 (-Release@CBrowserProgressAggregatorConnector@@UEAAKXZ.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall GIT_UnregisterProgress(unsigned int a1, const struct _GUID *a2, unsigned int a3)
{
  HRESULT v6; // ebx
  void (__fastcall *v7)(CBrowserProgressAggregatorConnector *, const struct _GUID *, _QWORD, __int64); // rax
  int (*v8)(CBrowserProgressAggregatorConnector *__hidden, const struct _GUID *, unsigned int); // rax
  int v9; // eax
  void (*v10)(void); // rax
  CBrowserProgressAggregatorConnector *v12; // [rsp+30h] [rbp-38h] BYREF
  LPVOID v13; // [rsp+38h] [rbp-30h] BYREF

  v12 = 0LL;
  if ( a1 )
  {
    v13 = 0LL;
    v6 = CoCreateInstance(&CLSID_StdGlobalInterfaceTable, 0LL, 1u, &GUID_00000146_0000_0000_c000_000000000046, &v13);
    if ( v6 >= 0 )
    {
      v6 = (*(__int64 (__fastcall **)(LPVOID, _QWORD, GUID *, CBrowserProgressAggregatorConnector **))(*(_QWORD *)v13 + 40LL))(
             v13,
             a1,
             &GUID_20174539_b2c7_4ec7_970b_04201f9cdbad,
             &v12);
      (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v13 + 16LL))(v13);
    }
    if ( v6 >= 0 )
    {
      v7 = *(void (__fastcall **)(CBrowserProgressAggregatorConnector *, const struct _GUID *, _QWORD, __int64))(*(_QWORD *)v12 + 48LL);
      if ( (char *)v7 == (char *)CBrowserProgressAggregatorConnector::UpdateState )
        CBrowserProgressAggregatorConnector::UpdateState(v12, a2, a3, 2LL);
      else
        v7(v12, a2, a3, 2LL);
      v8 = *(int (**)(CBrowserProgressAggregatorConnector *__hidden, const struct _GUID *, unsigned int))(*(_QWORD *)v12 + 32LL);
      if ( v8 == CBrowserProgressAggregatorConnector::Unregister )
        v9 = CBrowserProgressAggregatorConnector::Unregister(v12, a2, a3);
      else
        v9 = ((__int64 (__fastcall *)(CBrowserProgressAggregatorConnector *, const struct _GUID *, _QWORD))v8)(
               v12,
               a2,
               a3);
      v6 = v9;
      v10 = *(void (**)(void))(*(_QWORD *)v12 + 16LL);
      if ( (char *)v10 == (char *)CBrowserProgressAggregatorConnector::Release )
        CBrowserProgressAggregatorConnector::Release(v12);
      else
        v10();
    }
  }
  else
  {
    return (unsigned int)-2147024809;
  }
  return (unsigned int)v6;
}
