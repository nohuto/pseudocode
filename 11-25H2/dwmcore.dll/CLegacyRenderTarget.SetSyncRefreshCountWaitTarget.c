/*
 * XREFs of ?SetSyncRefreshCountWaitTarget@CLegacyRenderTarget@@UEAAJIPEAPEAX@Z
 * Callers:
 *     ?WaitForNextTick@CMonitorClock@@UEAA?AW4WaitResult@ICompositorClock@@PEAX@Z
 * Callees:
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?reset@?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAAXPEAX@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CLegacyRenderTarget::SetSyncRefreshCountWaitTarget(
        CLegacyRenderTarget *this,
        unsigned int a2,
        void **a3)
{
  __int64 *v5; // rcx
  void **v7; // rdi
  __int64 v8; // rax
  signed __int32 v9; // ebp
  __int64 result; // rax
  unsigned int v11; // ebx
  void *v12; // [rsp+38h] [rbp-20h] BYREF
  char v13; // [rsp+40h] [rbp-18h]

  v5 = (__int64 *)*((_QWORD *)this + 4);
  if ( v5 )
  {
    v7 = (void **)((char *)this + 33264);
    if ( (unsigned __int64)(*((_QWORD *)this + 4158) - 1LL) <= 0xFFFFFFFFFFFFFFFDuLL )
    {
      goto LABEL_6;
    }
    v8 = *v5;
    v12 = 0LL;
    v13 = 1;
    v9 = (*(__int64 (__fastcall **)(__int64 *, void **))(v8 + 72))(v5, &v12);
    if ( v13 )
    {
      wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
        v7,
        v12);
      v7 = (void **)((char *)this + 33264);
    }
    if ( v9 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v9, 0x3B4u, 0LL);
      return (unsigned int)v9;
    }
    else
    {
LABEL_6:
      result = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 4) + 56LL))(*((_QWORD *)this + 4), a2);
      v11 = result;
      if ( (int)result < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, result, 0x3B7u, 0LL);
        return v11;
      }
      else
      {
        *a3 = *v7;
      }
    }
  }
  else
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x88980006, 0x3BDu, 0LL);
    return 2291662854LL;
  }
  return result;
}
