/*
 * XREFs of ??0XFERDCOBJ@@QEAA@PEAUHDC__@@@Z
 * Callers:
 *     ?GreExtEscape@@YAHPEAUHDC__@@HHPEADH1W4EntryPoint@RFONTOBJ@@@Z
 * Callees:
 *     ??0DCOBJ@@QEAA@XZ
 *     ?vLock@XDCOBJ@@QEAAXPEAUHDC__@@@Z
 *     ?vUnlockNoNullSet@XDCOBJ@@QEAAXXZ
 *     __security_check_cookie
 */

XFERDCOBJ *__fastcall XFERDCOBJ::XFERDCOBJ(XFERDCOBJ *this, __int64 a2)
{
  int v4; // eax
  __int64 v5; // r8
  _DWORD v7[4]; // [rsp+20h] [rbp-28h] BYREF

  DCOBJ::DCOBJ(this);
  *((_DWORD *)this + 26) = 0;
  *((_DWORD *)this + 8) = 3;
  v4 = PushThreadGuardedObject((__int64)this + 72, (__int64)this, (__int64)XFERDCOBJ::ThreadCleanup);
  *((_DWORD *)this + 26) = v4;
  if ( v4 )
  {
    XDCOBJ::vLock(this, a2, v5);
  }
  if ( *(_QWORD *)this && *(_WORD *)(*(_QWORD *)this + 12LL) != 1 )
  {
    v7[2] = 0;
    v7[1] = 1;
    v7[0] = 51368611;
    RtlLogUnexpectedCodepath((__int64)v7);
    XDCOBJ::vUnlockNoNullSet(this);
    *(_QWORD *)this = 0LL;
    PopThreadGuardedObject((__int64)this + 72);
    *((_DWORD *)this + 26) = 0;
  }
  return this;
}
