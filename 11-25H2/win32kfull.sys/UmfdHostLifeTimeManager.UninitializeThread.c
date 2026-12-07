/*
 * XREFs of ?UninitializeThread@UmfdHostLifeTimeManager@@SAXW4ThreadTerminationType@1@@Z
 * Callers:
 *     ?UmfdDispatchEscape@@YAXPEAUtagUMFD_ESCAPE_ARGUMENT@@@Z
 *     UmfdUninitializeThread
 * Callees:
 *     ?Cancel@CWaitableWorkItem@CMultipleConsumerWorkQueue@@QEAAXXZ
 *     ?Destroy@UmfdTls@@CAXPEAV1@@Z
 *     ?EnsureTls@UmfdTls@@SAPEAV1@XZ
 *     ?GreGetCurrentThread@@YAPEAU_GRETHREAD@@XZ
 *     ?RecordUnhandledException@UmfdHostLifeTimeManager@@SAXPEBVFontDriverDdiRequest@@@Z
 *     ?UmfdCancelServerOutstandingRequests@@YAJPEAX@Z
 *     ?UmfdGetServerPort@@YAPEAXW4FontDriverType@@@Z
 */

void __fastcall UmfdHostLifeTimeManager::UninitializeThread(int a1)
{
  struct _GRETHREAD *CurrentThread; // rax
  __int64 v3; // rdx
  __int64 v4; // rcx
  __int64 SessionState; // rax
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // rbx
  __int64 v9; // rdx
  __int64 v10; // rcx
  struct UmfdTls *v11; // rax
  __int64 v12; // rdx
  struct UmfdTls *v13; // rbx
  unsigned int v14; // edi
  _SLIST_HEADER **ServerPort; // rdi
  CMultipleConsumerWorkQueue::CWaitableWorkItem **v16; // rbx
  struct _GRETHREAD *v17; // rax
  _QWORD *v18; // rcx

  CurrentThread = GreGetCurrentThread();
  if ( CurrentThread && *((_QWORD *)CurrentThread + 39) )
  {
    SessionState = W32GetSessionState(v4, v3);
    v8 = *(_QWORD *)(SessionState + 96) + 24256LL;
    if ( *(_QWORD *)(SessionState + 96) != -24256LL )
    {
      GreAcquirePushLockExclusive(v8);
    }
    v10 = *(_QWORD *)(W32GetSessionState(v7, v6) + 96);
    *(_BYTE *)(v10 + 24288) = 0;
    if ( v8 )
    {
      GreReleasePushLockExclusive(v8);
    }
    v11 = UmfdTls::EnsureTls(v10, v9);
    v13 = v11;
    v14 = *((_DWORD *)v11 + 2);
    if ( a1 == 1 )
    {
      UmfdHostLifeTimeManager::RecordUnhandledException(*((const struct FontDriverDdiRequest **)v11 + 3));
    }
    ServerPort = (_SLIST_HEADER **)UmfdGetServerPort(v14, v12);
    if ( ServerPort )
    {
      v16 = (CMultipleConsumerWorkQueue::CWaitableWorkItem **)*((_QWORD *)v13 + 2);
      if ( v16 )
      {
        if ( *v16 )
        {
          CMultipleConsumerWorkQueue::CWaitableWorkItem::Cancel(*v16);
          *v16 = 0LL;
        }
        EngFreeMem(v16);
      }
      UmfdCancelServerOutstandingRequests(ServerPort);
    }
    v17 = GreGetCurrentThread();
    if ( v17 )
    {
      v18 = (_QWORD *)*((_QWORD *)v17 + 39);
      if ( v18 )
      {
        *((_QWORD *)v17 + 39) = 0LL;
        UmfdTls::Destroy(v18);
      }
    }
  }
}
