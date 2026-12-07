/*
 * XREFs of ?GIT_UnregisterProgress@@YAJKAEBU_GUID@@K@Z
 * Callers:
 *     ?_OnCollectionCreated@CDefView@@AEAAJXZ
 *     ?DoWork@CControlPanelDataWorkItem@@UEAAJXZ
 *     ?DoWork@CMetadataExtractorWorkItem@@UEAAJXZ
 *     ?DoWork@CPreviewThumbnailDevirtualizeSelectionWorkItem@@UEAAJXZ
 *     ?DoWork@CPreviewTitleAreaWorkItem@@UEAAJXZ
 *     ?DoWork@CReadingPaneHostUpdateWorkItem@@UEAAJXZ
 *     ?DoWork@CReadingPaneUpdateWorkItem@@UEAAJXZ
 * Callees:
 *     ?Release@CBrowserProgressAggregatorConnector@@UEAAKXZ
 *     ?Unregister@CBrowserProgressAggregatorConnector@@UEAAJAEBU_GUID@@K@Z
 *     ?UpdateState@CBrowserProgressAggregatorConnector@@UEAAJAEBU_GUID@@KW4tagBPASCODE@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall GIT_UnregisterProgress(unsigned int a1, struct _GUID *a2, unsigned int a3)
{
  HRESULT v6; // ebx
  __int64 (__fastcall *v7)(__int64, struct _GUID *, int, int); // rax
  __int64 (__fastcall *v8)(CBrowserProgressAggregatorConnector *, struct _GUID *, int); // rax
  HRESULT v9; // eax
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
      v7 = *(__int64 (__fastcall **)(__int64, struct _GUID *, int, int))(*(_QWORD *)v12 + 48LL);
      if ( v7 == CBrowserProgressAggregatorConnector::UpdateState )
      {
        CBrowserProgressAggregatorConnector::UpdateState((__int64)v12, a2, a3, 2);
      }
      else
      {
        v7((__int64)v12, a2, a3, 2);
      }
      v8 = *(__int64 (__fastcall **)(CBrowserProgressAggregatorConnector *, struct _GUID *, int))(*(_QWORD *)v12 + 32LL);
      if ( v8 == CBrowserProgressAggregatorConnector::Unregister )
      {
        v9 = CBrowserProgressAggregatorConnector::Unregister(v12, a2, a3);
      }
      else
      {
        v9 = v8(v12, a2, a3);
      }
      v6 = v9;
      v10 = *(void (**)(void))(*(_QWORD *)v12 + 16LL);
      if ( (char *)v10 == (char *)CBrowserProgressAggregatorConnector::Release )
      {
        CBrowserProgressAggregatorConnector::Release(v12);
      }
      else
      {
        v10();
      }
    }
  }
  else
  {
    return (unsigned int)-2147024809;
  }
  return (unsigned int)v6;
}
