/*
 * XREFs of ??1?$CAutoArrayMemPtr@VCComVariant@ATL@@@@QEAA@XZ @ 0x18053BA80
 * Callers:
 *     ?_RowsetToObjectCollection@CLocalMetadataResultsTask@@AEAAJPEAUIRowset@@IPEBQEBGPEAUIObjectCollection@@@Z @ 0x18053C678 (-_RowsetToObjectCollection@CLocalMetadataResultsTask@@AEAAJPEAUIRowset@@IPEBQEBGPEAUIObjectColle.c)
 *     _CLocalMetadataResultsTask::_RowsetToObjectCollection_::_1_::dtor$3 @ 0x18060C322 (_CLocalMetadataResultsTask--_RowsetToObjectCollection_--_1_--dtor$3.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180233018 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??_M@YAXPEAX_K1P6AX0@Z@Z @ 0x180233024 (--_M@YAXPEAX_K1P6AX0@Z@Z.c)
 */

void __fastcall CAutoArrayMemPtr<ATL::CComVariant>::~CAutoArrayMemPtr<ATL::CComVariant>(char **a1)
{
  char *v1; // rax
  char *v2; // rbx

  v1 = *a1;
  *a1 = 0LL;
  if ( v1 )
  {
    v2 = v1 - 8;
    `eh vector destructor iterator'(
      v1,
      24LL,
      *((_QWORD *)v1 - 1),
      (void (__fastcall *)(char *))ATL::CComVariant::~CComVariant);
    operator delete(v2, (const struct std::nothrow_t *)(24LL * *(_QWORD *)v2 + 8));
  }
}
