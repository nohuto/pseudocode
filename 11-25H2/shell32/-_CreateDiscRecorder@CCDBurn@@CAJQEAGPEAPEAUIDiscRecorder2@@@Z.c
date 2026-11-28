/*
 * XREFs of ?_CreateDiscRecorder@CCDBurn@@CAJQEAGPEAPEAUIDiscRecorder2@@@Z @ 0x180251EA0
 * Callers:
 *     ?_GetNextDiscRecorder@CCDBurn@@CAJPEAUIEnumVARIANT@@PEAPEAUIDiscRecorder2@@@Z @ 0x180255874 (-_GetNextDiscRecorder@CCDBurn@@CAJPEAUIEnumVARIANT@@PEAPEAUIDiscRecorder2@@@Z.c)
 * Callees:
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x1800113C0 (--1-$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CCDBurn::_CreateDiscRecorder(unsigned __int16 *const a1, struct IDiscRecorder2 **a2)
{
  HRESULT Instance; // ebx
  struct IDiscRecorder2 *v5; // rax
  struct IDiscRecorder2 *v7; // [rsp+30h] [rbp-18h] BYREF

  v7 = 0LL;
  *a2 = 0LL;
  Instance = CoCreateInstance(
               &CLSID_MsftDiscRecorder2,
               0LL,
               0x17u,
               &GUID_27354133_7f64_5b0f_8f00_5d77afbe261e,
               (LPVOID *)&v7);
  if ( Instance >= 0 )
  {
    Instance = ((__int64 (__fastcall *)(struct IDiscRecorder2 *, unsigned __int16 *const))v7->lpVtbl->InitializeDiscRecorder)(
                 v7,
                 a1);
    if ( Instance >= 0 )
    {
      v5 = v7;
      v7 = 0LL;
      *a2 = v5;
    }
  }
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v7);
  return (unsigned int)Instance;
}
