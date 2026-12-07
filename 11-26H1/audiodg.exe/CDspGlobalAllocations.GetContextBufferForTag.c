/*
 * XREFs of ?GetContextBufferForTag@CDspGlobalAllocations@@UEAAJPEAUIAudioDgDriver@@IPEAPEAUIDeviceGraphBuffer@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockShared@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ?GetContextBufferForTag_nolock@CDspGlobalAllocations@@AEAAJPEAUIAudioDgDriver@@IPEAPEAUIDeviceGraphBuffer@@@Z
 */

__int64 __fastcall CDspGlobalAllocations::GetContextBufferForTag(
        RTL_SRWLOCK *this,
        struct IAudioDgDriver *a2,
        int a3,
        struct IDeviceGraphBuffer **a4)
{
  RTL_SRWLOCK *v4; // rbx
  RTL_SRWLOCK *v10; // [rsp+40h] [rbp+8h] BYREF

  v4 = this + 1;
  AcquireSRWLockShared(this + 1);
  v10 = v4;
  LODWORD(v4) = CDspGlobalAllocations::GetContextBufferForTag_nolock(&this->Ptr, a2, a3, a4);
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>(&v10);
  return (unsigned int)v4;
}
