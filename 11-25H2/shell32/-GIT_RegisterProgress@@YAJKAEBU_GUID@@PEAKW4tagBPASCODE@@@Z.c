/*
 * XREFs of ?GIT_RegisterProgress@@YAJKAEBU_GUID@@PEAKW4tagBPASCODE@@@Z @ 0x1800A76E4
 * Callers:
 *     ?DoWork@CReadingPaneUpdateWorkItem@@UEAAJXZ @ 0x18001A5E0 (-DoWork@CReadingPaneUpdateWorkItem@@UEAAJXZ.c)
 *     ?DoWork@CPreviewThumbnailDevirtualizeSelectionWorkItem@@UEAAJXZ @ 0x1800A6BE0 (-DoWork@CPreviewThumbnailDevirtualizeSelectionWorkItem@@UEAAJXZ.c)
 *     ?DoWork@CReadingPaneHostUpdateWorkItem@@UEAAJXZ @ 0x1800A6FF0 (-DoWork@CReadingPaneHostUpdateWorkItem@@UEAAJXZ.c)
 *     ?_OnCollectionStarted@CDefView@@AEAAJXZ @ 0x1801A9224 (-_OnCollectionStarted@CDefView@@AEAAJXZ.c)
 *     ?DoWork@CMetadataExtractorWorkItem@@UEAAJXZ @ 0x180357600 (-DoWork@CMetadataExtractorWorkItem@@UEAAJXZ.c)
 *     ?DoWork@CPreviewTitleAreaWorkItem@@UEAAJXZ @ 0x18035B160 (-DoWork@CPreviewTitleAreaWorkItem@@UEAAJXZ.c)
 *     ?DoWork@CControlPanelDataWorkItem@@UEAAJXZ @ 0x1803623E0 (-DoWork@CControlPanelDataWorkItem@@UEAAJXZ.c)
 * Callees:
 *     ?Register@CBrowserProgressAggregatorConnector@@UEAAJAEBU_GUID@@PEAK@Z @ 0x1800A7830 (-Register@CBrowserProgressAggregatorConnector@@UEAAJAEBU_GUID@@PEAK@Z.c)
 *     ?UpdateState@CBrowserProgressAggregatorConnector@@UEAAJAEBU_GUID@@KW4tagBPASCODE@@@Z @ 0x1800A7C10 (-UpdateState@CBrowserProgressAggregatorConnector@@UEAAJAEBU_GUID@@KW4tagBPASCODE@@@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall GIT_RegisterProgress(unsigned int a1, const struct _GUID *a2, unsigned int *a3)
{
  unsigned int v3; // edi
  HRESULT v7; // ebx
  int (*v8)(CBrowserProgressAggregatorConnector *__hidden, const struct _GUID *, unsigned int *); // rax
  int v9; // eax
  __int64 (__fastcall *v11)(CBrowserProgressAggregatorConnector *, const struct _GUID *, _QWORD, __int64); // rax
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
      v8 = *(int (**)(CBrowserProgressAggregatorConnector *__hidden, const struct _GUID *, unsigned int *))(*(_QWORD *)v13 + 24LL);
      if ( v8 == CBrowserProgressAggregatorConnector::Register )
        v9 = CBrowserProgressAggregatorConnector::Register(v13, a2, a3);
      else
        v9 = ((__int64 (__fastcall *)(CBrowserProgressAggregatorConnector *, const struct _GUID *, unsigned int *))v8)(
               v13,
               a2,
               a3);
      v7 = v9;
      if ( v9 >= 0 )
      {
        v11 = *(__int64 (__fastcall **)(CBrowserProgressAggregatorConnector *, const struct _GUID *, _QWORD, __int64))(*(_QWORD *)v13 + 48LL);
        if ( a3 )
          v3 = *a3;
        if ( (char *)v11 == (char *)CBrowserProgressAggregatorConnector::UpdateState )
          updated = CBrowserProgressAggregatorConnector::UpdateState(v13, a2, v3, 1LL);
        else
          updated = v11(v13, a2, v3, 1LL);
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
