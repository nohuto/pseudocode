/*
 * XREFs of ?GetState@CHistoryCommand@@UEAAJPEAUIShellItemArray@@HPEAK@Z @ 0x1802A4D50
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x180097DA0 (--1-$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     ?IShellItemArray_GetEstimatedCount@@YAJPEAUIShellItemArray@@PEAK@Z @ 0x1800C36D8 (-IShellItemArray_GetEstimatedCount@@YAJPEAUIShellItemArray@@PEAK@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     SHIsTimewarpEnabledForPath @ 0x1805388C8 (SHIsTimewarpEnabledForPath.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CHistoryCommand::GetState(
        CHistoryCommand *this,
        struct IShellItemArray *a2,
        int a3,
        unsigned int *a4)
{
  int EstimatedCount; // ebx
  __int64 v8; // rbx
  __int64 (__fastcall *v9)(__int64, __int64, LPVOID *); // rdi
  int v11; // [rsp+20h] [rbp-30h] BYREF
  unsigned int v12; // [rsp+24h] [rbp-2Ch] BYREF
  __int64 v13; // [rsp+28h] [rbp-28h] BYREF
  int v14; // [rsp+30h] [rbp-20h] BYREF
  LPVOID pv; // [rsp+38h] [rbp-18h] BYREF

  *a4 = 1;
  v12 = 0;
  EstimatedCount = 0;
  if ( a2 )
  {
    EstimatedCount = IShellItemArray_GetEstimatedCount(a2, &v12);
    if ( EstimatedCount >= 0 && v12 == 1 )
    {
      EstimatedCount = -2147483638;
      if ( a3 )
      {
        EstimatedCount = ((__int64 (__fastcall *)(struct IShellItemArray *, unsigned int *))a2->lpVtbl->GetCount)(
                           a2,
                           &v12);
        if ( EstimatedCount >= 0 && v12 == 1 )
        {
          v13 = 0LL;
          EstimatedCount = ((__int64 (__fastcall *)(struct IShellItemArray *, _QWORD, __int64 *))a2->lpVtbl->GetItemAt)(
                             a2,
                             0LL,
                             &v13);
          if ( EstimatedCount >= 0 )
          {
            v14 = 0;
            if ( !(*(unsigned int (__fastcall **)(__int64, __int64, int *))(*(_QWORD *)v13 + 48LL))(v13, 64LL, &v14) )
            {
              pv = 0LL;
              v8 = v13;
              v9 = *(__int64 (__fastcall **)(__int64, __int64, LPVOID *))(*(_QWORD *)v13 + 40LL);
              CoTaskMemFree(0LL);
              EstimatedCount = v9(v8, 2147844096LL, &pv);
              if ( EstimatedCount >= 0 )
              {
                v11 = 0;
                EstimatedCount = SHIsTimewarpEnabledForPath(pv, &v11);
                if ( EstimatedCount >= 0 )
                {
                  if ( v11 )
                    *a4 = 0;
                }
              }
              CoTaskMemFree(pv);
            }
          }
          wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v13);
        }
      }
    }
  }
  return (unsigned int)EstimatedCount;
}
