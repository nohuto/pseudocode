/*
 * XREFs of ?GetServiceIds@AgileProfferServiceImpl@@UEAAJPEAKPEAPEAU_GUID@@@Z @ 0x180272770
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800239D4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockShared@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x18008CA18 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1-ReleaseS.c)
 *     ?LockShared@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockShared@Details@234@PEAU_RTL_SRWLOCK@@@Z @ 0x1800951E8 (-LockShared@SRWLock@Wrappers@WRL@Microsoft@@SA-AVSyncLockShared@Details@234@PEAU_RTL_SRWLOCK@@@Z.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1800F96D4 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 */

__int64 __fastcall AgileProfferServiceImpl::GetServiceIds(RTL_SRWLOCK *this, unsigned int *a2, struct _GUID **a3)
{
  const char *v6; // r9
  SIZE_T v7; // rbx
  struct _GUID *v8; // rax
  struct _GUID *i; // rcx
  _OWORD *Ptr; // r8
  _OWORD *v11; // rcx
  struct _GUID *v12; // rdx
  struct _GUID v13; // xmm0
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  RTL_SRWLOCK *v16; // [rsp+40h] [rbp+8h] BYREF

  *a2 = 0;
  *a3 = 0LL;
  Microsoft::WRL::Wrappers::SRWLock::LockShared(&v16, this + 4);
  if ( 0xCCCCCCCCCCCCCCCDuLL * (((char *)this[2].Ptr - (char *)this[1].Ptr) >> 3) > 0xFFFFFFFFFFFFFFFLL )
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0x1588,
      (int)"onecore\\internal\\sdk\\inc\\wil\\opensource\\wil\\resource.h",
      v6);
  v7 = 0xCCCCCCCCCCCCCCDLL * (((char *)this[2].Ptr - (char *)this[1].Ptr) >> 3);
  v8 = (struct _GUID *)CoTaskMemAlloc(v7 * 16);
  if ( v8 )
  {
    for ( i = v8; i != &v8[v7]; ++i )
      *i = 0LL;
    Ptr = this[2].Ptr;
    v11 = this[1].Ptr;
    if ( v11 != Ptr )
    {
      v12 = v8;
      do
      {
        v13 = (struct _GUID)*v11;
        v11 = (_OWORD *)((char *)v11 + 40);
        *v12++ = v13;
      }
      while ( v11 != Ptr );
    }
    *a3 = v8;
    *a2 = -858993459 * (((char *)this[2].Ptr - (char *)this[1].Ptr) >> 3);
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>(&v16);
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x57,
      (__int64)"onecoreuap\\internal\\shell\\inc\\AgileProfferServiceImpl.h",
      (const char *)0x8007000ELL);
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>(&v16);
    return 2147942414LL;
  }
}
