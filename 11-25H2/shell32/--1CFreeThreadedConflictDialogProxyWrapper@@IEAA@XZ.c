/*
 * XREFs of ??1CFreeThreadedConflictDialogProxyWrapper@@IEAA@XZ @ 0x1804A4F68
 * Callers:
 *     ?Release@CFreeThreadedConflictDialogProxyWrapper@@UEAAKXZ @ 0x1804A89D0 (-Release@CFreeThreadedConflictDialogProxyWrapper@@UEAAKXZ.c)
 * Callees:
 *     ?Release@CSafeElementProxy@@QEAAKXZ @ 0x1804A8A30 (-Release@CSafeElementProxy@@QEAAKXZ.c)
 */

void __fastcall CFreeThreadedConflictDialogProxyWrapper::~CFreeThreadedConflictDialogProxyWrapper(
        CFreeThreadedConflictDialogProxyWrapper *this)
{
  CSafeElementProxy *v2; // rcx

  *(_QWORD *)this = &CFreeThreadedConflictDialogProxyWrapper::`vftable'{for `IConflictDialogCallback'};
  *((_QWORD *)this + 1) = &CFreeThreadedConflictDialogProxyWrapper::`vftable'{for `IConflictDialogCallbackMode'};
  v2 = (CSafeElementProxy *)*((_QWORD *)this + 4);
  if ( v2 )
  {
    *((_QWORD *)this + 4) = 0LL;
    CSafeElementProxy::Release(v2);
  }
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)this + 3);
}
