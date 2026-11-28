/*
 * XREFs of ?_ReportDevirtualizationSQMData@CDefView@@AEAAXW4SQM_DEVIRTUALIZATION_SOURCE@@@Z @ 0x18008583C
 * Callers:
 *     ?_InvokeContextMenu@CDefView@@AEAAJPEAUIContextMenu@@PEAU_CMINVOKECOMMANDINFOEX@@@Z @ 0x180085584 (-_InvokeContextMenu@CDefView@@AEAAJPEAUIContextMenu@@PEAU_CMINVOKECOMMANDINFOEX@@@Z.c)
 *     ?OnBeginDrag@CDefView@@UEAAJPEBUtagPOINT@@@Z @ 0x1800F27A0 (-OnBeginDrag@CDefView@@UEAAJPEBUtagPOINT@@@Z.c)
 * Callees:
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x180097DA0 (--1-$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     ?IShellItemArray_GetEstimatedCount@@YAJPEAUIShellItemArray@@PEAK@Z @ 0x1800C36D8 (-IShellItemArray_GetEstimatedCount@@YAJPEAUIShellItemArray@@PEAK@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CDefView::_ReportDevirtualizationSQMData(__int64 a1)
{
  __int64 result; // rax
  struct IShellItemArray *v3; // rcx
  struct IShellItemArray *v4; // rcx
  unsigned int v5; // [rsp+20h] [rbp-20h] BYREF
  int v6; // [rsp+24h] [rbp-1Ch] BYREF
  __int64 v7; // [rsp+28h] [rbp-18h] BYREF

  result = 0xFFFFFFFFLL;
  v5 = -1;
  v3 = *(struct IShellItemArray **)(a1 + 1160);
  if ( v3 )
  {
    IShellItemArray_GetEstimatedCount(v3, &v5);
    v7 = 0LL;
    if ( (***(int (__fastcall ****)(_QWORD, GUID *, __int64 *))(a1 + 1160))(
           *(_QWORD *)(a1 + 1160),
           &GUID_0a4fa434_9f9b_4243_80ec_6128f82ff875,
           &v7) >= 0 )
    {
      v6 = 0;
      (*(void (__fastcall **)(__int64, int *))(*(_QWORD *)v7 + 24LL))(v7, &v6);
    }
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v7);
    result = v5;
  }
  v4 = *(struct IShellItemArray **)(a1 + 1152);
  if ( v4 )
  {
    if ( (_DWORD)result == -1 )
      IShellItemArray_GetEstimatedCount(v4, &v5);
    v7 = 0LL;
    result = (***(__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))(a1 + 1152))(
               *(_QWORD *)(a1 + 1152),
               &GUID_0a4fa434_9f9b_4243_80ec_6128f82ff875,
               &v7);
    if ( (int)result >= 0 )
    {
      v6 = 0;
      result = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v7 + 24LL))(v7, &v6);
    }
    if ( v7 )
      return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
  }
  return result;
}
