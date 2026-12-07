/*
 * XREFs of ??0MAPIDCOBJ@@QEAA@PEAUHDC__@@0@Z
 * Callers:
 *     BltIcon
 *     NtGdiMaskBlt
 *     NtGdiPlgBlt
 *     NtGdiTransparentBlt
 * Callees:
 *     ??0?$UnexpectedThreadTerminationHandler@VDCOBJ@@@@QEAA@XZ
 *     ??0XDCOBJ@@QEAA@XZ
 *     ?vLock@XDCOBJ@@QEAAXPEAUHDC__@@@Z
 *     ?vUnlockNoNullSet@XDCOBJ@@QEAAXXZ
 *     MicrosoftTelemetryAssertTriggeredNoArgsKM
 */

MAPIDCOBJ *__fastcall MAPIDCOBJ::MAPIDCOBJ(MAPIDCOBJ *this, __int64 a2, HDC a3)
{
  __int64 v6; // r8
  __int64 v7; // rcx
  __int64 v8; // rax
  __int64 v9; // rax

  XDCOBJ::XDCOBJ(this);
  UnexpectedThreadTerminationHandler<DCOBJ>::UnexpectedThreadTerminationHandler<DCOBJ>((MAPIDCOBJ *)((char *)this + 40));
  XDCOBJ::vLock(this, a2, v6);
  *(_OWORD *)((char *)this + 72) = 0LL;
  *(_OWORD *)((char *)this + 88) = 0LL;
  PushThreadGuardedObject(
    (__int64)this + 72,
    (unsigned __int64)this & ((unsigned __int128)-(__int128)((unsigned __int64)this + 72) >> 64),
    (__int64)UnexpectedThreadTerminationHandler<APIDCOBJ>::OnUnexpectedThreadTerminationStatic);
  v8 = *(_QWORD *)this;
  *((_BYTE *)this + 104) = 1;
  if ( v8 )
  {
    if ( *(_WORD *)(v8 + 12) != 1 )
    {
      MicrosoftTelemetryAssertTriggeredNoArgsKM(v7);
    }
    if ( *(_WORD *)(*(_QWORD *)this + 12LL) != 1 )
    {
      XDCOBJ::vUnlockNoNullSet(this);
      *(_QWORD *)this = 0LL;
    }
  }
  v9 = *((_QWORD *)this + 2);
  *((_QWORD *)this + 17) = 0LL;
  *((_QWORD *)this + 14) = 0LL;
  *((_DWORD *)this + 30) = 0;
  *((_DWORD *)this + 36) = 0;
  *((_QWORD *)this + 16) = v9;
  UnexpectedThreadTerminationHandler<DCOBJ>::UnexpectedThreadTerminationHandler<DCOBJ>((MAPIDCOBJ *)((char *)this + 152));
  *(_OWORD *)((char *)this + 184) = 0LL;
  *(_OWORD *)((char *)this + 200) = 0LL;
  PushThreadGuardedObject(
    (__int64)this + 184,
    ((unsigned __int64)this + 112) & ((unsigned __int128)-(__int128)((unsigned __int64)this + 184) >> 64),
    (__int64)UnexpectedThreadTerminationHandler<OPTAPIDCOBJ>::OnUnexpectedThreadTerminationStatic);
  *((_QWORD *)this + 27) = a3;
  *((_WORD *)this + 112) = 1;
  if ( *(_QWORD *)this && a3 == **(HDC **)this )
  {
    *((_WORD *)this + 112) = 256;
    *((_QWORD *)this + 14) = *(_QWORD *)this;
  }
  return this;
}
