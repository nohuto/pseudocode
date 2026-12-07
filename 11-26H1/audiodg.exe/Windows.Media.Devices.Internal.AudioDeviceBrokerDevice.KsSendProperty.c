/*
 * XREFs of ?KsSendProperty@AudioDeviceBrokerDevice@Internal@Devices@Media@Windows@@AEAAJPEAUKSIDENTIFIER@@KPEAXIPEAK@Z
 * Callers:
 *     ?GetAudioModules@AudioDeviceBrokerDevice@Internal@Devices@Media@Windows@@UEAAJPEAU?$IVector@PEAVAudioDeviceModule@Devices@Media@Windows@@@Collections@Foundation@5@@Z
 *     ?SendCommand@AudioDeviceBrokerDevice@Internal@Devices@Media@Windows@@UEAAJPEAUIAudioDeviceModule@345@PEAUIBuffer@Streams@Storage@5@PEAPEAU7895@@Z
 *     ?TryRetrieveNotificationDeviceId@AudioDeviceBrokerDevice@Internal@Devices@Media@Windows@@AEAAJXZ
 * Callees:
 *     ??1?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ
 *     ?GetLastErrorFailHr@details@wil@@YAJXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall Windows::Media::Devices::Internal::AudioDeviceBrokerDevice::KsSendProperty(
        RTL_SRWLOCK *this,
        struct KSIDENTIFIER *a2,
        __int64 a3,
        void *a4,
        DWORD nOutBufferSize,
        unsigned int *lpBytesReturned)
{
  PVOID Ptr; // rcx
  DWORD v9; // ebp
  RTL_SRWLOCK *v11; // rbx
  bool v12; // zf
  __int64 v13; // rdx
  wil::details *v14; // rcx
  __int64 v15; // r8
  const char *v16; // r9
  unsigned int LastErrorFailHr; // edi
  int v19; // eax
  unsigned int v20; // ecx
  RTL_SRWLOCK *v21; // [rsp+60h] [rbp+8h] BYREF

  Ptr = this[12].Ptr;
  v9 = a3;
  if ( Ptr )
  {
    v19 = (*(__int64 (__fastcall **)(PVOID, struct KSIDENTIFIER *, __int64, void *, DWORD, unsigned int *))(*(_QWORD *)Ptr + 24LL))(
            Ptr,
            a2,
            a3,
            a4,
            nOutBufferSize,
            lpBytesReturned);
    v20 = 0;
    if ( v19 < 0 )
    {
      return (unsigned int)v19;
    }
    return v20;
  }
  else
  {
    v11 = this + 25;
    AcquireSRWLockExclusive(this + 25);
    v12 = LOBYTE(this[26].Ptr) == 0;
    v21 = this + 25;
    if ( v12 )
    {
      if ( DeviceIoControl(this[14].Ptr, 0x2F0003u, a2, v9, a4, nOutBufferSize, lpBytesReturned, 0LL) )
      {
        wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>(&v21);
        return 0LL;
      }
      else
      {
        LastErrorFailHr = wil::details::GetLastErrorFailHr(v14, v13, v15, v16);
        if ( v11 )
        {
          ReleaseSRWLockExclusive(v11);
        }
        return LastErrorFailHr;
      }
    }
    else
    {
      if ( this != (RTL_SRWLOCK *)-200LL )
      {
        ReleaseSRWLockExclusive(this + 25);
      }
      return 2147944017LL;
    }
  }
}
