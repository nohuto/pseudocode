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
  __int64 v13; // rdx
  _QWORD *i; // rbx
  __int64 v15; // r8
  __int64 v16; // r9
  _ERESOURCE *v17; // rbx
  struct SURFACE *v18; // rax
  struct _GRETHREAD *v19; // rax
  __int64 j; // rdi
  __int64 v21; // rdx
  __int64 v22; // r8
  __int64 v23; // r9
  __int64 k; // rdi
  __int64 v25; // rdx
  __int64 v26; // r8
  __int64 v27; // r9
  HSEMAPHORE v28; // [rsp+20h] [rbp-28h] BYREF
  HDEV v29; // [rsp+58h] [rbp+10h] BYREF
  HDEV v30; // [rsp+68h] [rbp+20h] BYREF

  SessionState = W32GetSessionState(a1, a2, a3, a4);
  SEMOBJ<33>::SEMOBJ<33>((_ERESOURCE **)&v28, *(_ERESOURCE ***)(SessionState + 88));
  v29 = a2;
  v30 = a4;
  for ( i = *(_QWORD **)GetgptoWrap(v10, v9, v11, v12); i; i = (_QWORD *)i[1] )
  {
    v18 = (struct SURFACE *)i[4];
    if ( v18 == a1 )
    {
      for ( j = i[3]; j; j = *(_QWORD *)(j + 160) )
      {
        PDEVOBJ::vReferencePdev((PDEVOBJ *)&v30, v13, v15, v16);
        PDEVOBJ::vUnreferencePdev(&v29, v21, v22, v23);
      }
    }
    else if ( v18 == a3 )
    {
      for ( k = i[3]; k; k = *(_QWORD *)(k + 160) )
      {
        PDEVOBJ::vReferencePdev((PDEVOBJ *)&v29, v13, v15, v16);
        PDEVOBJ::vUnreferencePdev(&v30, v25, v26, v27);
      }
    }
  }
  v17 = (_ERESOURCE *)v28;
  if ( v28 )
  {
    EtwTraceGreLockReleaseSemaphore((__int64)L"Wndobj", (__int64)v28, v15);
    v19 = GreGetCurrentThreadCrossSessionCheck();
    if ( v19 )
    {
      *(_QWORD *)v19 &= ~0x200000000uLL;
    }
    GreReleaseSemaphoreSharedInternal(v17);
  }
}
