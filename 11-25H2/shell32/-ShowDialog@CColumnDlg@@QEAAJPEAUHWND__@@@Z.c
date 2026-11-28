/*
 * XREFs of ?ShowDialog@CColumnDlg@@QEAAJPEAUHWND__@@@Z @ 0x18046BCB4
 * Callers:
 *     DoCustomizeColumns @ 0x18046CAF8 (DoCustomizeColumns.c)
 * Callees:
 *     ?Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x18004A634 (-Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     ?ULongLongMult@@YAJ_K0PEA_K@Z @ 0x180113428 (-ULongLongMult@@YAJ_K0PEA_K@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAUDLGTEMPLATE@@P6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x1802B46F8 (--1-$unique_storage@U-$resource_policy@PEAUDLGTEMPLATE@@P6APEAXPEAX@Z$1-LocalFree@@YAPEAX0@ZU-$i.c)
 *     _anonymous_namespace_::TextScaleDialogTemplate_3 @ 0x18046BD90 (_anonymous_namespace_--TextScaleDialogTemplate_3.c)
 *     SHFusionDialogBoxIndirectParam @ 0x18058BCE4 (SHFusionDialogBoxIndirectParam.c)
 *     SHFusionDialogBoxParam @ 0x18058BD78 (SHFusionDialogBoxParam.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CColumnDlg::ShowDialog(CColumnDlg *this, HWND a2)
{
  unsigned __int64 v4; // rcx
  __int64 v5; // rdx
  void *v6; // rcx
  int v7; // ebx
  LPCDLGTEMPLATEW hDialogTemplate; // [rsp+30h] [rbp-18h] BYREF

  *((_DWORD *)this + 9) = 0;
  v4 = *((unsigned int *)this + 8);
  *((_QWORD *)this + 3) = 0LL;
  hDialogTemplate = 0LL;
  v7 = ULongLongMult(v4, 0x1CuLL, (unsigned __int64 *)&hDialogTemplate);
  if ( v7 >= 0 )
    v7 = CTLocalAllocPolicy::Alloc(v6, 64, (SIZE_T)hDialogTemplate, (void **)this + 3);
  if ( v7 >= 0 )
  {
    hDialogTemplate = 0LL;
    if ( (int)anonymous_namespace_::TextScaleDialogTemplate_3(g_hinst, v5, &hDialogTemplate) < 0 )
      SHFusionDialogBoxParam(g_hinst, (LPCWSTR)0x448, a2, (DLGPROC)CColumnDlg::s_DlgProc, (LPARAM)this);
    else
      SHFusionDialogBoxIndirectParam(g_hinst, hDialogTemplate, a2, (DLGPROC)CColumnDlg::s_DlgProc, (LPARAM)this);
    wil::details::unique_storage<wil::details::resource_policy<DLGTEMPLATE *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,DLGTEMPLATE *,DLGTEMPLATE *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<DLGTEMPLATE *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,DLGTEMPLATE *,DLGTEMPLATE *,0,std::nullptr_t>>((void **)&hDialogTemplate);
  }
  return (unsigned int)v7;
}
