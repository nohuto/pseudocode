/*
 * XREFs of ?ProfferService@AgileProfferServiceImpl@@UEAAJAEBU_GUID@@PEAUIServiceProvider@@PEAK@Z @ 0x18009B090
 * Callers:
 *     <none>
 * Callees:
 *     ??$com_agile_query@AEAPEAUIServiceProvider@@@wil@@YA?AV?$com_ptr_t@UIAgileReference@@Uerr_exception_policy@wil@@@0@AEAPEAUIServiceProvider@@W4AgileReferenceOptions@@@Z @ 0x18009B1C0 (--$com_agile_query@AEAPEAUIServiceProvider@@@wil@@YA-AV-$com_ptr_t@UIAgileReference@@Uerr_except.c)
 *     __security_check_cookie @ 0x180110C90 (__security_check_cookie.c)
 *     ??$_Emplace_reallocate@UServiceItem@AgileProfferServiceImpl@@@?$vector@UServiceItem@AgileProfferServiceImpl@@V?$allocator@UServiceItem@AgileProfferServiceImpl@@@std@@@std@@AEAAPEAUServiceItem@AgileProfferServiceImpl@@QEAU23@$$QEAU23@@Z @ 0x180271898 (--$_Emplace_reallocate@UServiceItem@AgileProfferServiceImpl@@@-$vector@UServiceItem@AgileProffer.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall AgileProfferServiceImpl::ProfferService(
        RTL_SRWLOCK *this,
        const struct _GUID *a2,
        struct IServiceProvider *a3,
        unsigned int *a4)
{
  __int128 v6; // xmm6
  __int64 *v7; // rax
  __int64 v8; // r14
  const char *v9; // r9
  int Ptr; // eax
  _DWORD *v11; // rdx
  __int64 v12; // rbx
  unsigned int v13; // edx
  __int64 result; // rax
  IAgileReference *v15; // [rsp+20h] [rbp-78h] BYREF
  struct IServiceProvider *v16; // [rsp+28h] [rbp-70h]
  __int128 v17; // [rsp+30h] [rbp-68h] BYREF
  int v18; // [rsp+40h] [rbp-58h]
  __int64 v19; // [rsp+48h] [rbp-50h]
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
    v7 = (__int64 *)wil::com_agile_query<IServiceProvider * &>(&v15);
    v8 = *v7;
    *v7 = 0LL;
    v19 = v8;
    if ( v15 )
      ((void (__fastcall *)(IAgileReference *))v15->Release)(v15);
    AcquireSRWLockExclusive(this + 5);
    v16 = (struct IServiceProvider *)&this[5];
    Ptr = (int)this[6].Ptr;
    v18 = Ptr;
    v11 = this[3].Ptr;
    if ( v11 == this[4].Ptr )
    {
      std::vector<AgileProfferServiceImpl::ServiceItem>::_Emplace_reallocate<AgileProfferServiceImpl::ServiceItem>(
        &this[2],
        v11,
        &v17);
      v12 = v19;
    }
    else
    {
      *(_OWORD *)v11 = v6;
      v11[4] = Ptr;
      v12 = 0LL;
      *((_QWORD *)v11 + 3) = v8;
      v11[8] = 0;
      this[3].Ptr = (char *)this[3].Ptr + 40;
    }
    v13 = (unsigned int)this[6].Ptr;
    LODWORD(this[6].Ptr) = v13 + 1;
    *a4 = v13;
    if ( this != (RTL_SRWLOCK *)-40LL )
      ReleaseSRWLockExclusive(this + 5);
    if ( v12 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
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
