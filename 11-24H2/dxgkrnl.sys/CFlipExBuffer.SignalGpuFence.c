/*
 * XREFs of ?SignalGpuFence@CFlipExBuffer@@UEAAJ_K_N@Z
 * Callers:
 *     ?SignalFlipImmediate@CFlipToken@@UEAAXXZ
 *     ?SignalGpuFence@CompositionSurfaceObject@@QEAAJ_K0_N@Z
 *     ?SignalGpuFenceAndPresentLimitSemaphore@CFlipToken@@IEAAX_N@Z
 * Callees:
 *     ?ImmediateSignalGpuFence@CFlipExBuffer@@QEAAJ_K@Z
 *     _guard_dispatch_icall
 *     DxgkGetSessionTokenManager
 *     Feature_FlipExFlipAwaySync__private_IsEnabledDeviceUsageNoInline
 */

__int64 __fastcall CFlipExBuffer::SignalGpuFence(CFlipExBuffer *this, __int64 a2, char a3)
{
  int v3; // ebx
  char v7; // cl
  __int64 v8; // rbx
  int v9; // ebp
  int SessionTokenManager; // eax
  __int64 v12; // r14
  __int64 v13; // rcx
  int v14; // ebx
  __int64 v15; // r9
  __int64 v16; // [rsp+68h] [rbp+10h] BYREF

  v3 = 0;
  if ( !a2 )
  {
    return (unsigned int)v3;
  }
  if ( !(unsigned int)Feature_FlipExFlipAwaySync__private_IsEnabledDeviceUsageNoInline()
    || !*((_BYTE *)this + 646)
    || *((_DWORD *)this + 164) )
  {
    if ( a3 )
    {
      return (unsigned int)CFlipExBuffer::ImmediateSignalGpuFence(this, a2);
    }
    v16 = 0LL;
    SessionTokenManager = DxgkGetSessionTokenManager(&v16);
    v12 = v16;
    v3 = SessionTokenManager;
    if ( SessionTokenManager >= 0 )
    {
      if ( *((_DWORD *)this + 164)
        && ((v13 = *((_QWORD *)this + 87),
             *((_BYTE *)this + 648) = 1,
             v14 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v13 + 24LL))(v13),
             v14 == (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v12 + 176LL))(v12))
          ? (v3 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, __int64))(**((_QWORD **)this + 87) + 48LL))(
                    *((_QWORD *)this + 87),
                    *((unsigned int *)this + 169),
                    *((_QWORD *)this + 45),
                    a2))
          : (v3 = -1073741823),
            --*((_DWORD *)this + 164),
            v3 >= 0) )
      {
        *((_BYTE *)this + 648) = 0;
      }
      else
      {
        v16 = 0LL;
        v3 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v12 + 168LL))(
               v12,
               *((_QWORD *)this + 47),
               &v16);
        if ( v3 >= 0 )
        {
          LOBYTE(v15) = *((_DWORD *)this + 169) == 0;
          v3 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64, __int64))(*(_QWORD *)v16 + 16LL))(
                 v16,
                 *((_QWORD *)this + 45),
                 a2,
                 v15);
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 8LL))(v16);
        }
      }
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 8LL))(v12);
    if ( v3 < 0 )
    {
      return (unsigned int)CFlipExBuffer::ImmediateSignalGpuFence(this, a2);
    }
    return (unsigned int)v3;
  }
  v16 = 0LL;
  if ( (int)DxgkGetSessionTokenManager(&v16) < 0 )
  {
    return (unsigned int)CFlipExBuffer::ImmediateSignalGpuFence(this, a2);
  }
  v7 = !a3 && !*((_DWORD *)this + 169);
  v8 = v16;
  v9 = (*(__int64 (__fastcall **)(__int64, CFlipExBuffer *, char *, _QWORD, __int64, char))(*(_QWORD *)v16 + 256LL))(
         v16,
         this,
         (char *)this + 376,
         *((_QWORD *)this + 45),
         a2,
         v7);
  (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 8LL))(v8);
  if ( v9 < 0 )
  {
    return (unsigned int)CFlipExBuffer::ImmediateSignalGpuFence(this, a2);
  }
  return (unsigned int)v9;
}
