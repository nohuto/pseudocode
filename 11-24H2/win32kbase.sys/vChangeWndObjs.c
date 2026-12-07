/*
 * XREFs of ?vChangeWndObjs@@YAXPEAVSURFACE@@PEAUHDEV__@@01@Z
 * Callers:
 *     bDynamicModeChange
 * Callees:
 *     ??0?$SEMOBJ@$0CB@@@QEAA@AEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     ?GreGetCurrentThreadCrossSessionCheck@@YAPEAU_GRETHREAD@@XZ
 *     ?GreReleaseSemaphoreSharedInternal@@YAXPEAUHSEMAPHORE__@@@Z
 *     ?vReferencePdev@PDEVOBJ@@QEAAXXZ
 *     ?vUnreferencePdev@PDEVOBJ@@QEAAXXZ
 *     EtwTraceGreLockReleaseSemaphore
 *     GetgptoWrap
 */

void __fastcall vChangeWndObjs(struct SURFACE *a1, HDEV a2, struct SURFACE *a3, HDEV a4)
{
  __int64 SessionState; // rax
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // r8
  __int64 v12; // r9
  _QWORD *i; // rbx
  __int64 v14; // r8
  _ERESOURCE *v15; // rbx
  struct SURFACE *v16; // rax
  struct _GRETHREAD *v17; // rax
  __int64 j; // rdi
  __int64 k; // rdi
  HSEMAPHORE v20; // [rsp+20h] [rbp-28h] BYREF
  HDEV v21; // [rsp+58h] [rbp+10h] BYREF
  HDEV v22; // [rsp+68h] [rbp+20h] BYREF

  SessionState = W32GetSessionState(a1);
  SEMOBJ<33>::SEMOBJ<33>((_ERESOURCE **)&v20, *(_ERESOURCE ***)(SessionState + 88));
  v21 = a2;
  v22 = a4;
  for ( i = *(_QWORD **)GetgptoWrap(v10, v9, v11, v12); i; i = (_QWORD *)i[1] )
  {
    v16 = (struct SURFACE *)i[4];
    if ( v16 == a1 )
    {
      for ( j = i[3]; j; j = *(_QWORD *)(j + 160) )
      {
        PDEVOBJ::vReferencePdev((PDEVOBJ *)&v22);
        PDEVOBJ::vUnreferencePdev(&v21);
      }
    }
    else if ( v16 == a3 )
    {
      for ( k = i[3]; k; k = *(_QWORD *)(k + 160) )
      {
        PDEVOBJ::vReferencePdev((PDEVOBJ *)&v21);
        PDEVOBJ::vUnreferencePdev(&v22);
      }
    }
  }
  v15 = (_ERESOURCE *)v20;
  if ( v20 )
  {
    EtwTraceGreLockReleaseSemaphore((__int64)L"Wndobj", (__int64)v20, v14);
    v17 = GreGetCurrentThreadCrossSessionCheck();
    if ( v17 )
    {
      *(_QWORD *)v17 &= ~0x200000000uLL;
    }
    GreReleaseSemaphoreSharedInternal(v15);
  }
}
