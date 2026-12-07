/*
 * XREFs of ?v_SetValue@CEnumeratedDropListControl@@MEAAJPEAUIUnknown@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ?_SetFilterCondition@CEnumeratedDropListControl@@AEAAJPEAUIFilterCondition@@@Z
 *     ?_SetIndex@CDropListControlBase@@IEAAJHI@Z
 *     ?v_SetValue@CDropListControlBase@@MEAAJPEAUIUnknown@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CEnumeratedDropListControl::v_SetValue(CEnumeratedDropListControl *this, struct IUnknown *a2)
{
  int v4; // ebx
  int v5; // eax
  struct IFilterCondition *v7; // [rsp+20h] [rbp-18h] BYREF

  v4 = 1;
  if ( a2 )
  {
    v7 = 0LL;
    if ( ((__int64 (__fastcall *)(struct IUnknown *, GUID *, struct IFilterCondition **))a2->lpVtbl->QueryInterface)(
           a2,
           &GUID_fca2857d_1760_4ad3_8c63_c9b602fcbaea,
           &v7) < 0 )
    {
      v5 = CDropListControlBase::v_SetValue(this, a2);
    }
    else
    {
      v5 = CEnumeratedDropListControl::_SetFilterCondition(this, v7);
    }
    v4 = v5;
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v7);
    if ( v4 < 0 )
    {
      CDropListControlBase::_SetIndex(this, 0, 0);
    }
  }
  *((_DWORD *)this + 24) = 0;
  return (unsigned int)v4;
}
