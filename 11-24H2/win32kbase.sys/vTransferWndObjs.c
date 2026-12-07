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

void __fastcall vTransferWndObjs(struct SURFACE *a1, HDEV a2, HDEV a3)
{
  __int64 SessionState; // rax
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // r8
  __int64 v10; // r9
  __int64 i; // rbx
  __int64 v12; // r8
  __int64 j; // rdi
  _ERESOURCE *v14; // rbx
  struct _GRETHREAD *v15; // rax
  HDEV v16; // [rsp+48h] [rbp+10h] BYREF
  HDEV v17; // [rsp+50h] [rbp+18h] BYREF
  HSEMAPHORE v18; // [rsp+58h] [rbp+20h] BYREF

  SessionState = W32GetSessionState(a1);
  SEMOBJ<33>::SEMOBJ<33>((_ERESOURCE **)&v18, *(_ERESOURCE ***)(SessionState + 88));
  v17 = a2;
  v16 = a3;
  for ( i = *(_QWORD *)GetgptoWrap(v8, v7, v9, v10); i; i = *(_QWORD *)(i + 8) )
  {
    if ( *(struct SURFACE **)(i + 32) == a1 )
    {
      for ( j = *(_QWORD *)(i + 24); j; j = *(_QWORD *)(j + 160) )
      {
        PDEVOBJ::vReferencePdev((PDEVOBJ *)&v16);
        PDEVOBJ::vUnreferencePdev(&v17);
      }
    }
  }
  v14 = (_ERESOURCE *)v18;
  if ( v18 )
  {
    EtwTraceGreLockReleaseSemaphore((__int64)L"Wndobj", (__int64)v18, v12);
    v15 = GreGetCurrentThreadCrossSessionCheck();
    if ( v15 )
    {
      *(_QWORD *)v15 &= ~0x200000000uLL;
    }
    GreReleaseSemaphoreSharedInternal(v14);
  }
}
