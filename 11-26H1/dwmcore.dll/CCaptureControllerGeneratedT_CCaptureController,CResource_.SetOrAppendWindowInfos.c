/*
 * XREFs of ?SetOrAppendWindowInfos@?$CCaptureControllerGeneratedT@VCCaptureController@@VCResource@@@@AEAAJAEBV?$span@$$CBU_DWMCaptureWindowInformation@@$0?0@gsl@@_N@Z
 * Callers:
 *     ?AppendWindowInfos@?$CCaptureControllerGeneratedT@VCCaptureController@@VCResource@@@@QEAAJAEBV?$span@$$CBU_DWMCaptureWindowInformation@@$0?0@gsl@@@Z
 *     ?SetWindowInfos@?$CCaptureControllerGeneratedT@VCCaptureController@@VCResource@@@@QEAAJAEBV?$span@$$CBU_DWMCaptureWindowInformation@@$0?0@gsl@@@Z
 * Callees:
 *     ??$_Insert_counted_range@PEBU_DWMCaptureWindowInformation@@@?$vector@U_DWMCaptureWindowInformation@@V?$allocator@U_DWMCaptureWindowInformation@@@std@@@std@@AEAAXV?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@U_DWMCaptureWindowInformation@@@std@@@std@@@1@PEBU_DWMCaptureWindowInformation@@_K@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CCaptureControllerGeneratedT<CCaptureController,CResource>::SetOrAppendWindowInfos(
        char **a1,
        __int64 a2,
        char a3)
{
  char *v4; // rax

  if ( !a3 )
  {
    v4 = a1[17];
    if ( v4 != a1[18] )
    {
      a1[18] = v4;
    }
  }
  std::vector<_DWMCaptureWindowInformation>::_Insert_counted_range<_DWMCaptureWindowInformation const *>(
    a1 + 17,
    a1[18],
    *(void **)(a2 + 8),
    (32LL * *(_QWORD *)a2) >> 5);
  (*((void (__fastcall **)(char **, _QWORD, _QWORD))*a1 + 10))(a1, 0LL, 0LL);
  return 0LL;
}
