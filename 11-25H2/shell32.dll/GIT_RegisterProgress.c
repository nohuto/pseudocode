/*
 * XREFs of ?GIT_RegisterProgress@@YAJKAEBU_GUID@@PEAKW4tagBPASCODE@@@Z
 * Callers:
 *     ?_OnCollectionStarted@CDefView@@AEAAJXZ
 *     ?DoWork@CControlPanelDataWorkItem@@UEAAJXZ
 *     ?DoWork@CMetadataExtractorWorkItem@@UEAAJXZ
 *     ?DoWork@CPreviewThumbnailDevirtualizeSelectionWorkItem@@UEAAJXZ
 *     ?DoWork@CPreviewTitleAreaWorkItem@@UEAAJXZ
 *     ?DoWork@CReadingPaneHostUpdateWorkItem@@UEAAJXZ
 *     ?DoWork@CReadingPaneUpdateWorkItem@@UEAAJXZ
 * Callees:
 *     ?Register@CBrowserProgressAggregatorConnector@@UEAAJAEBU_GUID@@PEAK@Z
 *     ?UpdateState@CBrowserProgressAggregatorConnector@@UEAAJAEBU_GUID@@KW4tagBPASCODE@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall GIT_RegisterProgress(unsigned int a1, struct _GUID *a2, unsigned int *a3)
{
  unsigned int v3; // edi
  HRESULT v7; // ebx
  __int64 (__fastcall *v8)(CBrowserProgressAggregatorConnector *, struct _GUID *, unsigned int *); // rax
  int v9; // eax
  __int64 (__fastcall *v11)(__int64, struct _GUID *, int, int); // rax
  HRESULT updated; // eax
  CBrowserProgressAggregatorConnector *v13; // [rsp+30h] [rbp-48h] BYREF
  LPVOID v14; // [rsp+38h] [rbp-40h] BYREF

  v3 = 0;
  v13 = 0LL;
  if ( a1 )
  {
    v14 = 0LL;
    v7 = CoCreateInstance(&CLSID_StdGlobalInterfaceTable, 0LL, 1u, &GUID_00000146_0000_0000_c000_000000000046, &v14);
    if ( v7 >= 0 )
    {
      v7 = (*(__int64 (__fastcall **)(LPVOID, _QWORD, GUID *, CBrowserProgressAggregatorConnector **))(*(_QWORD *)v14 + 40LL))(
             v14,
             a1,
             &GUID_20174539_b2c7_4ec7_970b_04201f9cdbad,
             &v13);
      (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v14 + 16LL))(v14);
    }
    if ( v7 >= 0 )
    {
      v8 = *(__int64 (__fastcall **)(CBrowserProgressAggregatorConnector *, struct _GUID *, unsigned int *))(*(_QWORD *)v13 + 24LL);
      if ( v8 == CBrowserProgressAggregatorConnector::Register )
      {
        v9 = CBrowserProgressAggregatorConnector::Register(v13, a2, a3);
      }
      else
      {
        v9 = v8(v13, a2, a3);
      }
      v7 = v9;
      if ( v9 >= 0 )
      {
        v11 = *(__int64 (__fastcall **)(__int64, struct _GUID *, int, int))(*(_QWORD *)v13 + 48LL);
        if ( a3 )
        {
          v3 = *a3;
        }
        if ( v11 == CBrowserProgressAggregatorConnector::UpdateState )
        {
          updated = CBrowserProgressAggregatorConnector::UpdateState((__int64)v13, a2, v3, 1);
        }
        else
        {
          updated = v11((__int64)v13, a2, v3, 1);
        }
        v7 = updated;
      }
      (*(void (__fastcall **)(CBrowserProgressAggregatorConnector *))(*(_QWORD *)v13 + 16LL))(v13);
    }
  }
  else
  {
    return (unsigned int)-2147024809;
  }
  return (unsigned int)v7;
}
