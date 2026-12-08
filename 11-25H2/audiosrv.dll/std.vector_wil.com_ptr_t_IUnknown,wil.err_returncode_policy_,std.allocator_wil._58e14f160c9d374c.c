/*
 * XREFs of ??$_Assign_counted_range@PEAV?$com_ptr_t@UIUnknown@@Uerr_returncode_policy@wil@@@wil@@@?$vector@V?$com_ptr_t@UIUnknown@@Uerr_returncode_policy@wil@@@wil@@V?$allocator@V?$com_ptr_t@UIUnknown@@Uerr_returncode_policy@wil@@@wil@@@std@@@std@@AEAAXPEAV?$com_ptr_t@UIUnknown@@Uerr_returncode_policy@wil@@@wil@@_K@Z
 * Callers:
 *     ??4?$vector@V?$com_ptr_t@UIUnknown@@Uerr_returncode_policy@wil@@@wil@@V?$allocator@V?$com_ptr_t@UIUnknown@@Uerr_returncode_policy@wil@@@wil@@@std@@@std@@QEAAAEAV01@AEBV01@@Z
 * Callees:
 *     ??$_Destroy_range@V?$allocator@V?$com_ptr_t@UIWeakReference@@Uerr_returncode_policy@wil@@@wil@@@std@@@std@@YAXPEAV?$com_ptr_t@UIWeakReference@@Uerr_returncode_policy@wil@@@wil@@QEAV12@AEAV?$allocator@V?$com_ptr_t@UIWeakReference@@Uerr_returncode_policy@wil@@@wil@@@0@@Z
 *     ??$_Uninitialized_copy_n@PEAV?$com_ptr_t@UIUnknown@@Uerr_returncode_policy@wil@@@wil@@V?$allocator@V?$com_ptr_t@UIUnknown@@Uerr_returncode_policy@wil@@@wil@@@std@@@std@@YAPEAV?$com_ptr_t@UIUnknown@@Uerr_returncode_policy@wil@@@wil@@PEAV12@_K0AEAV?$allocator@V?$com_ptr_t@UIUnknown@@Uerr_returncode_policy@wil@@@wil@@@0@@Z
 *     ??4?$com_ptr_t@VIMuteControlHandler@@Uerr_exception_policy@wil@@@wil@@QEAAAEAV01@PEAVIMuteControlHandler@@@Z
 *     ?_Clear_and_reserve_geometric@?$vector@V?$com_ptr_t@UIUnknown@@Uerr_returncode_policy@wil@@@wil@@V?$allocator@V?$com_ptr_t@UIUnknown@@Uerr_returncode_policy@wil@@@wil@@@std@@@std@@AEAAX_K@Z
 */

__int64 __fastcall std::vector<wil::com_ptr_t<IUnknown,wil::err_returncode_policy>>::_Assign_counted_range<wil::com_ptr_t<IUnknown,wil::err_returncode_policy> *>(
        __int64 a1,
        __int64 *a2,
        unsigned __int64 a3)
{
  struct IControlChangeNotifyVtbl *v3; // rbx
  unsigned __int64 v4; // rdi
  __int64 *v7; // r8
  unsigned __int64 v8; // rbp
  __int64 *i; // rbp
  __int64 result; // rax

  v3 = *(struct IControlChangeNotifyVtbl **)a1;
  v4 = a3;
  if ( a3 > (__int64)(*(_QWORD *)(a1 + 16) - *(_QWORD *)a1) >> 3 )
  {
    std::vector<wil::com_ptr_t<IUnknown,wil::err_returncode_policy>>::_Clear_and_reserve_geometric(a1, a3);
    v7 = *(__int64 **)a1;
LABEL_11:
    result = (__int64)std::_Uninitialized_copy_n<wil::com_ptr_t<IUnknown,wil::err_returncode_policy> *,std::allocator<wil::com_ptr_t<IUnknown,wil::err_returncode_policy>>>(
                        (__int64)a2,
                        v4,
                        v7);
    i = (__int64 *)result;
    goto LABEL_7;
  }
  v7 = *(__int64 **)(a1 + 8);
  v8 = ((char *)v7 - (char *)v3) >> 3;
  if ( v4 > v8 )
  {
    while ( v3 != (struct IControlChangeNotifyVtbl *)v7 )
    {
      wil::com_ptr_t<IMuteControlHandler,wil::err_exception_policy>::operator=(v3, (struct IControlChangeNotify *)*a2);
      v7 = *(__int64 **)(a1 + 8);
      v3 = (struct IControlChangeNotifyVtbl *)((char *)v3 + 8);
      ++a2;
    }
    v4 -= v8;
    goto LABEL_11;
  }
  for ( i = (__int64 *)(&v3->QueryInterface + v4); v4; --v4 )
  {
    wil::com_ptr_t<IMuteControlHandler,wil::err_exception_policy>::operator=(v3, (struct IControlChangeNotify *)*a2);
    v3 = (struct IControlChangeNotifyVtbl *)((char *)v3 + 8);
    ++a2;
  }
  result = std::_Destroy_range<std::allocator<wil::com_ptr_t<IWeakReference,wil::err_returncode_policy>>>(
             i,
             *(__int64 **)(a1 + 8));
LABEL_7:
  *(_QWORD *)(a1 + 8) = i;
  return result;
}
