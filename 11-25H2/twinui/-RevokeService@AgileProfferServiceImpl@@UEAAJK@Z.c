/*
 * XREFs of ?RevokeService@AgileProfferServiceImpl@@UEAAJK@Z @ 0x1800A6990
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$com_ptr_t@UICoreWindowSite@Core@UI@Windows@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ @ 0x180024844 (--1-$com_ptr_t@UICoreWindowSite@Core@UI@Windows@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ.c)
 *     ??4?$com_ptr_t@UIAgileReference@@Uerr_exception_policy@wil@@@wil@@QEAAAEAV01@$$QEAV01@@Z @ 0x1800AC92C (--4-$com_ptr_t@UIAgileReference@@Uerr_exception_policy@wil@@@wil@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180100C48 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall AgileProfferServiceImpl::RevokeService(RTL_SRWLOCK *this, int a2)
{
  RTL_SRWLOCK *v4; // r12
  _DWORD *Ptr; // rax
  __int64 v6; // rsi
  _OWORD *v7; // r13
  _OWORD *v8; // r14
  const char *v9; // r9
  __int64 result; // rax
  char v11; // cl
  _DWORD *v12; // r15
  int v13; // [rsp+20h] [rbp-38h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  v4 = this + 5;
  AcquireSRWLockExclusive(this + 5);
  Ptr = this[2].Ptr;
  try
  {
    while ( 1 )
    {
      if ( Ptr == this[3].Ptr )
      {
        v11 = 1;
        goto LABEL_2;
      }
      if ( Ptr[4] == a2 )
        break;
      Ptr += 10;
    }
    v11 = 0;
LABEL_2:
    if ( v11 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x2D,
        (unsigned int)"onecoreuap\\internal\\shell\\inc\\AgileProfferServiceImpl.h",
        (const char *)0x80070057LL,
        v13);
    v6 = *((_QWORD *)Ptr + 3);
    *((_QWORD *)Ptr + 3) = 0LL;
    v7 = this[3].Ptr;
    v8 = Ptr + 10;
    if ( Ptr + 10 != (_DWORD *)v7 )
    {
      v12 = Ptr + 6;
      do
      {
        *(_OWORD *)(v12 - 6) = *v8;
        *(v12 - 2) = v12[8];
        wil::com_ptr_t<IAgileReference,wil::err_exception_policy>::operator=(v12, v12 + 10);
        v12[2] = v12[12];
        v8 = (_OWORD *)((char *)v8 + 40);
        v12 += 10;
      }
      while ( v8 != v7 );
    }
    wil::com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>::~com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>((__int64 *)this[3].Ptr - 2);
    this[3].Ptr = (char *)this[3].Ptr - 40;
    if ( v4 )
      ReleaseSRWLockExclusive(v4);
    if ( v6 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x33,
                           (unsigned int)"onecoreuap\\internal\\shell\\inc\\AgileProfferServiceImpl.h",
                           v9);
  }
  return result;
}
