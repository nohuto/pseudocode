/*
 * XREFs of GetTypeInfoFromLibId @ 0x18015A138
 * Callers:
 *     ?Invoke@CImpIDispatch@@IEAAJJAEBU_GUID@@KGPEAUtagDISPPARAMS@@PEAUtagVARIANT@@PEAUtagEXCEPINFO@@PEAI@Z @ 0x180159E50 (-Invoke@CImpIDispatch@@IEAAJJAEBU_GUID@@KGPEAUtagDISPPARAMS@@PEAUtagVARIANT@@PEAUtagEXCEPINFO@@P.c)
 *     ?GetTypeInfo@CImpIDispatch@@IEAAJIKPEAPEAUITypeInfo@@@Z @ 0x18015A044 (-GetTypeInfo@CImpIDispatch@@IEAAJIKPEAPEAUITypeInfo@@@Z.c)
 *     ?GetIDsOfNames@CImpIDispatch@@IEAAJAEBU_GUID@@PEAPEAGIKPEAJ@Z @ 0x180542254 (-GetIDsOfNames@CImpIDispatch@@IEAAJAEBU_GUID@@PEAPEAGIKPEAJ@Z.c)
 * Callees:
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x18001D9E0 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180037CE0 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall GetTypeInfoFromLibId(__int16 a1, const GUID *a2, WORD a3, WORD a4, __int64 a5, _QWORD *a6)
{
  WORD v6; // si
  __int64 v8; // rax
  HRESULT v9; // ebx
  int v10; // edi
  ITypeLib *pptlib; // [rsp+30h] [rbp-D0h] BYREF
  unsigned __int16 v13[12]; // [rsp+38h] [rbp-C8h] BYREF
  WCHAR Filename[264]; // [rsp+50h] [rbp-B0h] BYREF

  v6 = a3;
  pptlib = 0LL;
  *a6 = 0LL;
  v8 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&GUID_NULL.Data1;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&GUID_NULL.Data1 )
    v8 = *(_QWORD *)a2->Data4 - *(_QWORD *)GUID_NULL.Data4;
  if ( v8 )
  {
    v9 = LoadRegTypeLib(a2, a3, a4, a1 & 0x3FF, &pptlib);
    v6 = 0;
    if ( v9 >= 0 )
    {
LABEL_15:
      v9 = ((__int64 (__fastcall *)(ITypeLib *, __int64, _QWORD *))pptlib->lpVtbl[2].QueryInterface)(pptlib, a5, a6);
      ((void (__fastcall *)(ITypeLib *))pptlib->lpVtbl->Release)(pptlib);
      return (unsigned int)v9;
    }
  }
  else
  {
    pptlib = 0LL;
    v9 = -2147467259;
  }
  if ( g_hinst
    && GetModuleFileNameW(g_hinst, Filename, 0x104u) - 1 <= 0x102
    && (!v6
     || (int)StringCchPrintfW(v13, 10LL, L"\\%d", v6) >= 0 && (int)StringCchCatW(Filename, 260LL, (char *)v13) >= 0) )
  {
    v10 = a1 & 0x3FF;
    if ( !v10 || v10 == 9 )
    {
      v9 = LoadTypeLib(Filename, &pptlib);
      if ( v9 >= 0 )
        goto LABEL_15;
    }
  }
  return (unsigned int)v9;
}
