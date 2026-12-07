/*
 * XREFs of ?_GetFolderFromSelection@CViewRemotePrintersCommand@@AEAAJPEAUIShellItemArray@@PEAPEAUIShellFolder@@@Z
 * Callers:
 *     ?GetState@CViewRemotePrintersCommand@@UEAAJPEAUIShellItemArray@@HPEAK@Z
 *     ?Invoke@CViewRemotePrintersCommand@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z
 * Callees:
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ?IShellItemArray_GetEstimatedCount@@YAJPEAUIShellItemArray@@PEAK@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CViewRemotePrintersCommand::_GetFolderFromSelection(
        CViewRemotePrintersCommand *this,
        struct IShellItemArray *a2,
        struct IShellFolder **a3)
{
  int EstimatedCount; // ebx
  unsigned int v7; // [rsp+30h] [rbp-28h] BYREF
  __int64 v8; // [rsp+38h] [rbp-20h] BYREF

  *a3 = 0LL;
  v7 = 0;
  EstimatedCount = 0;
  if ( a2 )
  {
    EstimatedCount = IShellItemArray_GetEstimatedCount(a2, &v7);
    if ( EstimatedCount >= 0 )
    {
      if ( v7 )
      {
        v8 = 0LL;
        EstimatedCount = ((__int64 (__fastcall *)(struct IShellItemArray *, _QWORD, __int64 *))a2->lpVtbl->GetItemAt)(
                           a2,
                           0LL,
                           &v8);
        if ( EstimatedCount >= 0 )
        {
          EstimatedCount = (*(__int64 (__fastcall **)(__int64, _QWORD, const GUID *, GUID *, struct IShellFolder **))(*(_QWORD *)v8 + 24LL))(
                             v8,
                             0LL,
                             &BHID_SFObject,
                             &GUID_000214e6_0000_0000_c000_000000000046,
                             a3);
        }
        wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v8);
      }
    }
  }
  return (unsigned int)EstimatedCount;
}
