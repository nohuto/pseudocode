/*
 * XREFs of ?Unregister@SmartCookie@@QEAAJXZ @ 0x1801DBC0C
 * Callers:
 *     ??1SmartCookie@@QEAA@XZ @ 0x1801DB0C8 (--1SmartCookie@@QEAA@XZ.c)
 * Callees:
 *     ??0_lambda_000a8bc96ba055f799892084a5a64564_@@QEAA@PEAU?$_Task_impl@V?$cloud_store_data@UMultiTaskOthers@MultiTasking@Settings@Data@Windows@@@wil@@@details@Concurrency@@@Z @ 0x18001259C (--0_lambda_000a8bc96ba055f799892084a5a64564_@@QEAA@PEAU-$_Task_impl@V-$cloud_store_data@UMultiTa.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001A390 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??4?$function@$$A6AJK@Z@wistd@@QEAAAEAV01@$$T@Z @ 0x1801DB138 (--4-$function@$$A6AJK@Z@wistd@@QEAAAEAV01@$$T@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18028D010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SmartCookie::Unregister(SmartCookie *this)
{
  __int64 v2; // rbx
  __int64 v3; // rdx
  __int64 v4; // rcx
  int v5; // eax
  unsigned int v6; // edi
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  int v8; // [rsp+40h] [rbp+8h] BYREF
  __int64 v9; // [rsp+48h] [rbp+10h] BYREF

  if ( !*((_DWORD *)this + 30) )
    return 2147947423LL;
  v2 = *_lambda_000a8bc96ba055f799892084a5a64564_::_lambda_000a8bc96ba055f799892084a5a64564_(&v9, (__int64)this);
  v8 = *(_DWORD *)(v3 + 120);
  v4 = *(_QWORD *)(v3 + 112);
  if ( !v4 )
    __fastfail(7u);
  v5 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v4 + 32LL))(v4, &v8);
  v6 = v5;
  if ( v5 < 0 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x3B,
      (__int64)"shell\\inc\\SmartCookie.h",
      (const char *)(unsigned int)v5);
  *(_DWORD *)(v2 + 120) = 0;
  wistd::function<long (unsigned long)>::operator=(v2);
  return v6;
}
