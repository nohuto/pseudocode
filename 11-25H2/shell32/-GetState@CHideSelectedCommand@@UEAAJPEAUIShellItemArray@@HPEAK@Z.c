/*
 * XREFs of ?GetState@CHideSelectedCommand@@UEAAJPEAUIShellItemArray@@HPEAK@Z @ 0x180461060
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x1800113C0 (--1-$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ?_InRecycleBin@CHideSelectedCommand@@AEAA_NXZ @ 0x18046198C (-_InRecycleBin@CHideSelectedCommand@@AEAA_NXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CHideSelectedCommand::GetState(
        CHideSelectedCommand *this,
        struct IShellItemArray *a2,
        __int64 a3,
        unsigned int *a4)
{
  int v6; // ebx
  bool v7; // si
  bool v8; // r14
  unsigned int v9; // r12d
  unsigned int v11; // [rsp+20h] [rbp-20h] BYREF
  int v12; // [rsp+24h] [rbp-1Ch] BYREF
  __int64 v13; // [rsp+28h] [rbp-18h] BYREF

  *a4 = 0;
  v6 = 0;
  if ( !a2 || CHideSelectedCommand::_InRecycleBin((CHideSelectedCommand *)((char *)this - 16)) )
  {
LABEL_23:
    *a4 |= 1u;
  }
  else
  {
    v11 = 0;
    v6 = ((__int64 (__fastcall *)(struct IShellItemArray *, unsigned int *))a2->lpVtbl->GetCount)(a2, &v11);
    if ( v6 >= 0 )
    {
      v7 = 1;
      v8 = 1;
      v9 = 0;
      if ( v11 )
      {
        while ( v6 >= 0 )
        {
          if ( !v7 && !v8 )
            goto LABEL_23;
          v13 = 0LL;
          v6 = ((__int64 (__fastcall *)(struct IShellItemArray *, _QWORD, __int64 *))a2->lpVtbl->GetItemAt)(
                 a2,
                 v9,
                 &v13);
          if ( v6 >= 0 )
          {
            v12 = 0;
            v6 = (*(__int64 (__fastcall **)(__int64, __int64, int *))(*(_QWORD *)v13 + 48LL))(v13, 1074266112LL, &v12);
            if ( v6 >= 0 )
            {
              v7 = v7 && (v12 & 0x80000) != 0;
              v8 = v8 && (v12 & 0x40000000) != 0;
            }
          }
          wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v13);
          if ( ++v9 >= v11 )
          {
            if ( v6 < 0 )
              return (unsigned int)v6;
            if ( !v8 )
              goto LABEL_23;
            if ( !v7 )
              return (unsigned int)v6;
            goto LABEL_22;
          }
        }
      }
      else
      {
LABEL_22:
        *a4 |= 8u;
      }
    }
  }
  return (unsigned int)v6;
}
