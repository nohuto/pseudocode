/*
 * XREFs of ?GetContextBufferForTag@CDspApo@@UEAAJIPEAIPEAPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockShared@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CDspApo::GetContextBufferForTag(RTL_SRWLOCK *this, int a2, unsigned int *a3, void **a4)
{
  RTL_SRWLOCK *v4; // rbx
  _QWORD **Ptr; // rax
  _QWORD **i; // rbx
  unsigned int v11; // ebx
  RTL_SRWLOCK *v13; // [rsp+40h] [rbp+8h] BYREF

  v4 = this + 12;
  AcquireSRWLockShared(this + 12);
  Ptr = (_QWORD **)this[14].Ptr;
  v13 = v4;
  for ( i = (_QWORD **)this[13].Ptr; ; i += 2 )
  {
    if ( i == Ptr )
    {
      v11 = -2147023728;
      goto LABEL_6;
    }
    if ( *(_DWORD *)i == a2 )
    {
      break;
    }
  }
  *a3 = (*(__int64 (__fastcall **)(_QWORD *))(*i[1] + 40LL))(i[1]);
  *a4 = (void *)(*(__int64 (__fastcall **)(_QWORD *))(*i[1] + 24LL))(i[1]);
  v11 = 0;
LABEL_6:
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>(&v13);
  return v11;
}
