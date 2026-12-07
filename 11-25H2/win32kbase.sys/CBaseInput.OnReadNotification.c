/*
 * XREFs of ?OnReadNotification@CBaseInput@@AEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ??0MaybeEnterLeaveCrit@@QEAA@_N@Z
 *     ??0ThreadLockedPerfRegion@InputTraceLogging@@QEAA@PEBDPEBU01@@Z
 *     ?Cleanup@ThreadLockedPerfRegion@InputTraceLogging@@AEAAXXZ
 *     ?IsInputSuppressRequested@CBaseInput@@IEBA_NXZ
 *     ?OnInputSuppressed@CBaseInput@@AEBAXXZ
 *     ?OnReadNotification@Win32k@InputTraceLogging@@SAXPEAXK@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ?Read@CBaseInput@@QEAAJXZ
 *     _guard_dispatch_icall
 *     GreDeleteFastMutex
 *     UserSessionSwitchLeaveCritWithNonPaged
 */

__int64 __fastcall CBaseInput::OnReadNotification(void **this)
{
  char v2; // si
  __int64 v3; // rdx
  __int64 v4; // r8
  __int64 v5; // r8
  __int64 v6; // r9
  __int64 v7; // rdx
  CBaseInput *v8; // rcx
  __int64 v9; // r8
  __int64 v10; // rdx
  __int64 v11; // r8
  char *v12; // rcx
  unsigned int v13; // edi
  void **v14; // rbx
  __int64 v16; // rdx
  __int64 v17; // r8
  char v18; // [rsp+40h] [rbp+8h] BYREF
  void **v19; // [rsp+48h] [rbp+10h] BYREF

  InputTraceLogging::ThreadLockedPerfRegion::ThreadLockedPerfRegion(&v19, "OnReadNotification", 0LL);
  if ( *((int *)this + 8) < 0 )
  {
    v2 = 0;
  }
  else
  {
    v2 = 1;
    LOBYTE(v3) = (*((__int64 (__fastcall **)(void **))*this + 6))(this);
    MaybeEnterLeaveCrit::MaybeEnterLeaveCrit((MaybeEnterLeaveCrit *)&v18, v3, v4);
    InputTraceLogging::Win32k::OnReadNotification(this[6], *((_DWORD *)this + 10), v5, v6);
    (*((void (__fastcall **)(void **, void *, _QWORD, _QWORD, void *))*this + 7))(
      this,
      this[8],
      *((unsigned int *)this + 6),
      *((unsigned int *)this + 10),
      this[6]);
    if ( CBaseInput::IsInputSuppressRequested(v8, v7, v9) )
    {
      CBaseInput::OnInputSuppressed(this);
    }
    else
    {
      (*((void (__fastcall **)(void **, void *, _QWORD, _QWORD, void *))*this + 8))(
        this,
        this[8],
        *((unsigned int *)this + 6),
        *((unsigned int *)this + 10),
        this[6]);
    }
    v12 = (char *)this[9];
    if ( this[8] != v12 )
    {
      if ( v12 != (char *)(this + 10) )
      {
        GreDeleteFastMutex(v12);
      }
      this[9] = this[8];
      *((_DWORD *)this + 14) = *((_DWORD *)this + 10);
    }
    if ( v18 )
    {
      UserSessionSwitchLeaveCritWithNonPaged((__int64)v12, v10, v11);
    }
  }
  v13 = CBaseInput::Read((CBaseInput *)this);
  if ( v2 )
  {
    (*((void (__fastcall **)(void **))*this + 9))(this);
  }
  v14 = v19;
  if ( v19 )
  {
    *((_QWORD *)PtiCurrent() + 48) = v14[6];
    InputTraceLogging::ThreadLockedPerfRegion::Cleanup(&v19, v16, v17);
  }
  return v13;
}
