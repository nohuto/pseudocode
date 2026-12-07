/*
 * XREFs of ?bGarbageCollect@XEPALOBJ2@@QEAA_NXZ
 * Callers:
 *     ??$vGarbageCollectObject@VXEPALOBJ2@@@@YAXPEAUHOBJ__@@@Z
 * Callees:
 *     ??0?$SEMOBJ@$0N@@@QEAA@AEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     ?bDeletePalette@XEPALOBJ@@QEAAHW4_CLEANUPTYPE@@@Z
 *     ?GreGetCurrentThreadCrossSessionCheck@@YAPEAU_GRETHREAD@@XZ
 *     ?GreReleaseSemaphoreSharedInternal@@YAXPEAUHSEMAPHORE__@@@Z
 *     EtwTraceGreLockReleaseSemaphore
 */

bool __fastcall XEPALOBJ2::bGarbageCollect(XEPALOBJ2 *this, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 SessionState; // rax
  __int64 v6; // r8
  __int64 v7; // r9
  int v8; // eax
  __int64 v9; // r8
  _ERESOURCE *v10; // rbx
  bool v11; // di
  struct _GRETHREAD *v12; // rax
  bool v13; // zf
  _ERESOURCE *v15; // rbx
  struct _GRETHREAD *v16; // rax
  HSEMAPHORE v17; // [rsp+30h] [rbp+8h] BYREF

  SessionState = W32GetSessionState(this, a2, a3, a4);
  SEMOBJ<13>::SEMOBJ<13>((_ERESOURCE **)&v17, *(_ERESOURCE ***)(SessionState + 88));
  if ( *(_QWORD *)this )
  {
    v8 = XEPALOBJ::bDeletePalette(this, 1LL, v6, v7);
    v10 = (_ERESOURCE *)v17;
    v11 = v8 != 0;
    if ( v17 )
    {
      EtwTraceGreLockReleaseSemaphore((__int64)L"Palette", (__int64)v17, v9);
      v12 = GreGetCurrentThreadCrossSessionCheck();
      if ( v12 )
      {
        v13 = (*((_BYTE *)v12 + 21))-- == 1;
        if ( v13 )
        {
          *(_QWORD *)v12 &= ~0x2000uLL;
        }
      }
      GreReleaseSemaphoreSharedInternal(v10);
    }
    return v11;
  }
  else
  {
    v15 = (_ERESOURCE *)v17;
    if ( v17 )
    {
      EtwTraceGreLockReleaseSemaphore((__int64)L"Palette", (__int64)v17, v6);
      v16 = GreGetCurrentThreadCrossSessionCheck();
      if ( v16 )
      {
        v13 = (*((_BYTE *)v16 + 21))-- == 1;
        if ( v13 )
        {
          *(_QWORD *)v16 &= ~0x2000uLL;
        }
      }
      GreReleaseSemaphoreSharedInternal(v15);
    }
    return 0;
  }
}
