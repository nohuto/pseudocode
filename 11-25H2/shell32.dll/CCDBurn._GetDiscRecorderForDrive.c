/*
 * XREFs of ?_GetDiscRecorderForDrive@CCDBurn@@CAJPEAUIDiscMaster2@@PEBGPEAPEAUIDiscRecorder2@@@Z
 * Callers:
 *     ?_BurnThread@CCDBurn@@CAKPEAX@Z
 *     ?_EraseThread@CCDBurn@@CAKPEAX@Z
 *     ?_GetCurrentWriteSpeeds@CCDBurn@@AEAAJPEAPEAUtagSAFEARRAY@@@Z
 *     ?_StoreDiscInfo@CCDBurn@@CAJPEBG0HH@Z
 * Callees:
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ?_GetDiscRecorderVolumeName@CCDBurn@@CAJPEAUIDiscRecorder2@@PEAGI@Z
 *     ?_GetNextDiscRecorder@CCDBurn@@CAJPEAUIEnumVARIANT@@PEAPEAUIDiscRecorder2@@@Z
 *     ?Release@?$CComPtr@UIDiscRecorder2@@@ATL@@QEAAXXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CCDBurn::_GetDiscRecorderForDrive(
        struct IDiscMaster2 *a1,
        const unsigned __int16 *a2,
        struct IDiscRecorder2 **a3)
{
  int v5; // ebx
  struct IDiscRecorder2 *v6; // rdi
  struct IDiscRecorder2 *i; // [rsp+30h] [rbp-D0h] BYREF
  struct IEnumVARIANT *v9; // [rsp+38h] [rbp-C8h] BYREF
  WCHAR String2[264]; // [rsp+40h] [rbp-C0h] BYREF

  *a3 = 0LL;
  v9 = 0LL;
  v5 = ((__int64 (__fastcall *)(struct IDiscMaster2 *, struct IEnumVARIANT **))a1->lpVtbl->get__NewEnum)(a1, &v9);
  if ( v5 >= 0 )
  {
    v5 = 1;
    ((void (__fastcall *)(struct IEnumVARIANT *))v9->lpVtbl->Reset)(v9);
    for ( i = 0LL; !(unsigned int)CCDBurn::_GetNextDiscRecorder(v9, &i); ATL::CComPtr<IDiscRecorder2>::Release(&i) )
    {
      v6 = i;
      if ( (int)CCDBurn::_GetDiscRecorderVolumeName(i, (char *)String2) >= 0
        && CompareStringOrdinal(a2, -1, String2, -1, 1) == 2 )
      {
        i = 0LL;
        *a3 = v6;
        v5 = 0;
        break;
      }
    }
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&i);
  }
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v9);
  return (unsigned int)v5;
}
