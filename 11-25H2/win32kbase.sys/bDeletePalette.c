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

__int64 __fastcall bDeletePalette(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 SessionState; // rax
  __int64 v6; // rdx
  __int64 v7; // r8
  __int64 v8; // r9
  unsigned int v9; // edi
  __int64 v10; // r8
  __int64 v11; // r9
  __int64 v12; // r8
  _ERESOURCE *v13; // rbx
  struct _GRETHREAD *v14; // rax
  struct _BASEOBJECT *v17; // [rsp+20h] [rbp-30h] BYREF
  _OWORD v18[2]; // [rsp+28h] [rbp-28h] BYREF
  HSEMAPHORE v19; // [rsp+68h] [rbp+18h] BYREF

  SessionState = W32GetSessionState(a1, a2, a3, a4);
  SEMOBJ<13>::SEMOBJ<13>((_ERESOURCE **)&v19, *(_ERESOURCE ***)(SessionState + 88));
  v17 = 0LL;
  memset(v18, 0, sizeof(v18));
  PushThreadGuardedObject(
    v18,
    (__int64)&v17,
    (__int64)UnexpectedThreadTerminationHandler<XEPALOBJ2>::OnUnexpectedThreadTerminationStatic);
  LOBYTE(v6) = 8;
  v9 = 0;
  v17 = (struct _BASEOBJECT *)HmgShareLockCheck(a1, v6, v7, v8);
  if ( v17 )
  {
    v9 = XEPALOBJ::bDeletePalette((XEPALOBJ *)&v17, 0LL, v10, v11);
    if ( v17 )
    {
      HmgDecrementShareReferenceCountEx(v17, 0LL);
      v17 = 0LL;
    }
  }
  PopThreadGuardedObject(v18);
  v13 = (_ERESOURCE *)v19;
  if ( v19 )
  {
    EtwTraceGreLockReleaseSemaphore((__int64)L"Palette", (__int64)v19, v12);
    v14 = GreGetCurrentThreadCrossSessionCheck();
    if ( v14 )
    {
      if ( (*((_BYTE *)v14 + 21))-- == 1 )
      {
        *(_QWORD *)v14 &= ~0x2000uLL;
      }
    }
    GreReleaseSemaphoreSharedInternal(v13);
  }
  return v9;
}
