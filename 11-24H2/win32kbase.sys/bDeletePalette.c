/*
 * XREFs of bDeletePalette
 * Callers:
 *     ?GrepCloseCurrentProcess@@YAHXZ
 *     GrepThreadCallout
 * Callees:
 *     ??0?$SEMOBJ@$0N@@@QEAA@AEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     ?bDeletePalette@XEPALOBJ@@QEAAHW4_CLEANUPTYPE@@@Z
 *     ?GreGetCurrentThreadCrossSessionCheck@@YAPEAU_GRETHREAD@@XZ
 *     ?GreReleaseSemaphoreSharedInternal@@YAXPEAUHSEMAPHORE__@@@Z
 *     EtwTraceGreLockReleaseSemaphore
 *     HmgDecrementShareReferenceCountEx
 *     HmgShareLockCheck
 *     PopThreadGuardedObject
 *     PushThreadGuardedObject
 */

__int64 __fastcall bDeletePalette(__int64 a1)
{
  __int64 SessionState; // rax
  unsigned int v3; // edi
  __int64 v4; // r8
  _ERESOURCE *v5; // rbx
  struct _GRETHREAD *v6; // rax
  struct _BASEOBJECT *v9; // [rsp+20h] [rbp-30h] BYREF
  _OWORD v10[2]; // [rsp+28h] [rbp-28h] BYREF
  HSEMAPHORE v11; // [rsp+68h] [rbp+18h] BYREF

  SessionState = W32GetSessionState(a1);
  SEMOBJ<13>::SEMOBJ<13>((_ERESOURCE **)&v11, *(_ERESOURCE ***)(SessionState + 88));
  v9 = 0LL;
  memset(v10, 0, sizeof(v10));
  PushThreadGuardedObject(
    v10,
    (__int64)&v9,
    (__int64)UnexpectedThreadTerminationHandler<XEPALOBJ2>::OnUnexpectedThreadTerminationStatic);
  v3 = 0;
  v9 = (struct _BASEOBJECT *)HmgShareLockCheck(a1, 8);
  if ( v9 )
  {
    v3 = XEPALOBJ::bDeletePalette((XEPALOBJ *)&v9, 0);
    if ( v9 )
    {
      HmgDecrementShareReferenceCountEx(v9, 0LL);
      v9 = 0LL;
    }
  }
  PopThreadGuardedObject(v10);
  v5 = (_ERESOURCE *)v11;
  if ( v11 )
  {
    EtwTraceGreLockReleaseSemaphore((__int64)L"Palette", (__int64)v11, v4);
    v6 = GreGetCurrentThreadCrossSessionCheck();
    if ( v6 )
    {
      if ( (*((_BYTE *)v6 + 21))-- == 1 )
      {
        *(_QWORD *)v6 &= ~0x2000uLL;
      }
    }
    GreReleaseSemaphoreSharedInternal(v5);
  }
  return v3;
}
