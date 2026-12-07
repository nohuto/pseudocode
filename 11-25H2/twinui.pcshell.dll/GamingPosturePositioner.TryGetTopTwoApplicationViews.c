/*
 * XREFs of ?TryGetTopTwoApplicationViews@GamingPosturePositioner@@UEAAXPEAPEAUIApplicationView@@0@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_Tidy@?$vector@V?$com_ptr_t@UIApplicationView@@Uerr_exception_policy@wil@@@wil@@V?$allocator@V?$com_ptr_t@UIApplicationView@@Uerr_exception_policy@wil@@@wil@@@std@@@std@@AEAAXXZ
 *     ?GetLastViews@GamingApplicationViewCollection@@QEAA?AV?$vector@V?$com_ptr_t@UIApplicationView@@Uerr_exception_policy@wil@@@wil@@V?$allocator@V?$com_ptr_t@UIApplicationView@@Uerr_exception_policy@wil@@@wil@@@std@@@std@@I@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
void __fastcall GamingPosturePositioner::TryGetTopTwoApplicationViews(
        RTL_SRWLOCK *this,
        struct IApplicationView **a2,
        struct IApplicationView **a3,
        const char *a4)
{
  PVOID Ptr; // rax
  struct IApplicationView *v7; // rcx
  struct IApplicationView *v8; // rcx
  RTL_SRWLOCK v9; // [rsp+20h] [rbp-28h] BYREF
  __int64 v10; // [rsp+28h] [rbp-20h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  try
  {
    *a2 = 0LL;
    *a3 = 0LL;
    if ( LOBYTE(this[99].Ptr) )
    {
      GamingApplicationViewCollection::GetLastViews(this + 107, &v9, 2u);
      Ptr = v9.Ptr;
      if ( v10 - (unsigned __int64)v9.Ptr == 8 )
      {
        v7 = *(struct IApplicationView **)v9.Ptr;
        if ( *(_QWORD *)v9.Ptr )
        {
          *a2 = v7;
LABEL_13:
          (*(void (__fastcall **)(struct IApplicationView *))(*(_QWORD *)v7 + 8LL))(v7);
          goto LABEL_15;
        }
        *a2 = 0LL;
      }
      else if ( v10 - (unsigned __int64)v9.Ptr == 16 )
      {
        v8 = *(struct IApplicationView **)v9.Ptr;
        if ( *(_QWORD *)v9.Ptr )
        {
          *a2 = v8;
          (*(void (__fastcall **)(struct IApplicationView *))(*(_QWORD *)v8 + 8LL))(v8);
          Ptr = v9.Ptr;
        }
        else
        {
          *a2 = 0LL;
        }
        v7 = (struct IApplicationView *)*((_QWORD *)Ptr + 1);
        if ( !v7 )
        {
          *a3 = 0LL;
          goto LABEL_15;
        }
        *a3 = v7;
        goto LABEL_13;
      }
LABEL_15:
      std::vector<wil::com_ptr_t<IApplicationView,wil::err_exception_policy>>::_Tidy((__int64)&v9);
    }
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x295,
      (__int64)"pcshell\\twinui\\shellpositioners\\lib\\gamingposturepositioner.cpp",
      a4);
  }
}
