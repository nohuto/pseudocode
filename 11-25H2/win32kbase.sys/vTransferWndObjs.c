/*
 * XREFs of ?vTransferWndObjs@@YAXPEAVSURFACE@@PEAUHDEV__@@1@Z
 * Callers:
 *     ?DrvTransferGdiObjects@@YAXPEAUHDEV__@@0K@Z
 * Callees:
 *     ??0?$SEMOBJ@$0CB@@@QEAA@AEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     ?GreGetCurrentThreadCrossSessionCheck@@YAPEAU_GRETHREAD@@XZ
 *     ?GreReleaseSemaphoreSharedInternal@@YAXPEAUHSEMAPHORE__@@@Z
 *     ?vReferencePdev@PDEVOBJ@@QEAAXXZ
 *     ?vUnreferencePdev@PDEVOBJ@@QEAAXXZ
 *     EtwTraceGreLockReleaseSemaphore
 *     GetgptoWrap
 */

void __fastcall vTransferWndObjs(struct SURFACE *a1, HDEV a2, HDEV a3, __int64 a4)
{
  __int64 SessionState; // rax
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // r8
  __int64 v11; // r9
  __int64 v12; // rdx
  __int64 i; // rbx
  __int64 v14; // r8
  __int64 v15; // r9
  __int64 j; // rdi
  __int64 v17; // rdx
  __int64 v18; // r8
  __int64 v19; // r9
  _ERESOURCE *v20; // rbx
  struct _GRETHREAD *v21; // rax
  HDEV v22; // [rsp+48h] [rbp+10h] BYREF
  HDEV v23; // [rsp+50h] [rbp+18h] BYREF
  HSEMAPHORE v24; // [rsp+58h] [rbp+20h] BYREF

  SessionState = W32GetSessionState(a1, a2, a3, a4);
  SEMOBJ<33>::SEMOBJ<33>((_ERESOURCE **)&v24, *(_ERESOURCE ***)(SessionState + 88));
  v23 = a2;
  v22 = a3;
  for ( i = *(_QWORD *)GetgptoWrap(v9, v8, v10, v11); i; i = *(_QWORD *)(i + 8) )
  {
    if ( *(struct SURFACE **)(i + 32) == a1 )
    {
      for ( j = *(_QWORD *)(i + 24); j; j = *(_QWORD *)(j + 160) )
      {
        PDEVOBJ::vReferencePdev((PDEVOBJ *)&v22, v12, v14, v15);
        PDEVOBJ::vUnreferencePdev(&v23, v17, v18, v19);
      }
    }
  }
  v20 = (_ERESOURCE *)v24;
  if ( v24 )
  {
    EtwTraceGreLockReleaseSemaphore((__int64)L"Wndobj", (__int64)v24, v14);
    v21 = GreGetCurrentThreadCrossSessionCheck();
    if ( v21 )
    {
      *(_QWORD *)v21 &= ~0x200000000uLL;
    }
    GreReleaseSemaphoreSharedInternal(v20);
  }
}
