/*
 * XREFs of ?ProfferService@AgileProfferServiceImpl@@UEAAJAEBU_GUID@@PEAUIServiceProvider@@PEAK@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Emplace_reallocate@UServiceItem@AgileProfferServiceImpl@@@?$vector@UServiceItem@AgileProfferServiceImpl@@V?$allocator@UServiceItem@AgileProfferServiceImpl@@@std@@@std@@AEAAPEAUServiceItem@AgileProfferServiceImpl@@QEAU23@$$QEAU23@@Z
 *     ??$com_agile_query@AEAPEAUIServiceProvider@@@wil@@YA?AV?$com_ptr_t@UIAgileReference@@Uerr_exception_policy@wil@@@0@AEAPEAUIServiceProvider@@W4AgileReferenceOptions@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall AgileProfferServiceImpl::ProfferService(
        AgileProfferServiceImpl *this,
        const struct _GUID *a2,
        IUnknown *a3,
        unsigned int *a4)
{
  __int128 v6; // xmm6
  IAgileReference **v7; // rax
  IAgileReference *v8; // r14
  const char *v9; // r9
  int v10; // eax
  __int64 v11; // rdx
  IAgileReference *v12; // rbx
  unsigned int v13; // edx
  __int64 result; // rax
  IAgileReference *v15; // [rsp+20h] [rbp-78h] BYREF
  IUnknown *v16; // [rsp+28h] [rbp-70h] BYREF
  __int128 v17; // [rsp+30h] [rbp-68h] BYREF
  int v18; // [rsp+40h] [rbp-58h]
  IAgileReference *v19; // [rsp+48h] [rbp-50h]
  int v20; // [rsp+50h] [rbp-48h]
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+0h]

  v16 = a3;
  *a4 = 0;
  v18 = 1;
  v19 = 0LL;
  v20 = 0;
  v6 = (__int128)*a2;
  v17 = (__int128)*a2;
  try
  {
    v7 = wil::com_agile_query<IServiceProvider * &>(&v15, &v16);
    v8 = *v7;
    *v7 = 0LL;
    v19 = v8;
    if ( v15 )
    {
      ((void (__fastcall *)(IAgileReference *))v15->lpVtbl->Release)(v15);
    }
    AcquireSRWLockExclusive((PSRWLOCK)this + 5);
    v16 = (IUnknown *)((char *)this + 40);
    v10 = *((_DWORD *)this + 12);
    v18 = v10;
    v11 = *((_QWORD *)this + 3);
    if ( v11 == *((_QWORD *)this + 4) )
    {
      std::vector<AgileProfferServiceImpl::ServiceItem>::_Emplace_reallocate<AgileProfferServiceImpl::ServiceItem>(
        (__int64 *)this + 2,
        v11,
        (__int64)&v17);
      v12 = v19;
    }
    else
    {
      *(_OWORD *)v11 = v6;
      *(_DWORD *)(v11 + 16) = v10;
      v12 = 0LL;
      *(_QWORD *)(v11 + 24) = v8;
      *(_DWORD *)(v11 + 32) = 0;
      *((_QWORD *)this + 3) += 40LL;
    }
    v13 = *((_DWORD *)this + 12);
    *((_DWORD *)this + 12) = v13 + 1;
    *a4 = v13;
    if ( this != (AgileProfferServiceImpl *)-40LL )
    {
      ReleaseSRWLockExclusive((PSRWLOCK)this + 5);
    }
    if ( v12 )
    {
      ((void (__fastcall *)(IAgileReference *))v12->lpVtbl->Release)(v12);
    }
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x20,
                           (unsigned int)"onecoreuap\\internal\\shell\\inc\\AgileProfferServiceImpl.h",
                           v9);
  }
  return result;
}
