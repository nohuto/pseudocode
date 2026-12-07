/*
 * XREFs of ??$vGarbageCollectObject@VCOLORSPACEGC@@@@YAXPEAUHOBJ__@@@Z
 * Callers:
 *     ?vGarbageCollectObjects@@YAXXZ
 * Callees:
 *     ??0HANDLELOCK@@QEAA@PEAUHOBJ__@@W4HandleLockOptions@@@Z
 *     ??1COLORSPACEREF@@QEAA@XZ
 *     ??1HANDLELOCK@@QEAA@XZ
 *     ?bDeleteColorSpace@@YAHPEAUHCOLORSPACE__@@W4_CLEANUPTYPE@@@Z
 *     ?HmgShareLockEx@@YAPEAU_BASEOBJECT@@PEAUHOBJ__@@EW4HandleLockOptions@@@Z
 *     ?vUnlock@HANDLELOCK@@QEAAXXZ
 *     PushThreadGuardedObject
 */

void __fastcall vGarbageCollectObject<COLORSPACEGC>(__int64 a1)
{
  __int64 v2; // rax
  __int64 v3; // r9
  __int64 v4; // r8
  __int64 v5; // r9
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // r8
  __int64 v9; // r9
  __int64 v10; // [rsp+20h] [rbp-40h] BYREF
  int v11; // [rsp+28h] [rbp-38h]
  char v12; // [rsp+2Dh] [rbp-33h]
  _OWORD v13[2]; // [rsp+38h] [rbp-28h] BYREF
  struct HOBJ__ **v14; // [rsp+58h] [rbp-8h]

  memset(v13, 0, sizeof(v13));
  PushThreadGuardedObject(
    v13,
    (__int64)v13,
    (__int64)UnexpectedThreadTerminationHandler<COLORSPACEREF>::OnUnexpectedThreadTerminationStatic);
  v14 = 0LL;
  v2 = HmgShareLockEx(a1, 9, 0);
  v14 = (struct HOBJ__ **)v2;
  if ( v2 && *(_DWORD *)(v2 + 8) <= 1u && (*(_BYTE *)(v2 + 14) & 0x40) != 0 )
  {
    HANDLELOCK::HANDLELOCK((__int64)&v10, a1, 1LL, v3);
    if ( v11 )
    {
      if ( (*(_DWORD *)(v10 + 8) & 0xFFFFFFFE) == 0x80000012 )
      {
        HANDLELOCK::vUnlock((HANDLELOCK *)&v10);
        if ( (unsigned int)bDeleteColorSpace(*v14, 1LL, v4, v5) )
        {
          v14 = 0LL;
          _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(W32GetSessionState(v7, v6, v8, v9) + 88) + 1756LL));
        }
        goto LABEL_10;
      }
      HANDLELOCK::vUnlock((HANDLELOCK *)&v10);
    }
    v12 = 1;
LABEL_10:
    HANDLELOCK::~HANDLELOCK((HANDLELOCK *)&v10);
  }
  COLORSPACEREF::~COLORSPACEREF((COLORSPACEREF *)v13);
}
