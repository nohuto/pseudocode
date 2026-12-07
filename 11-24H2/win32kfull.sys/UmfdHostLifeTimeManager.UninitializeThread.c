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

void __fastcall UmfdHostLifeTimeManager::UninitializeThread(__int64 a1, __int64 a2)
{
  int v2; // esi
  struct _GRETHREAD *CurrentThread; // rax
  int v4; // edx
  int v5; // ecx
  __int64 SessionState; // rax
  int v7; // edx
  int v8; // ecx
  __int64 v9; // rbx
  __int64 v10; // rdx
  __int64 v11; // rcx
  struct UmfdTls *v12; // rax
  int v13; // edx
  struct UmfdTls *v14; // rbx
  int v15; // edi
  __int64 v16; // rdx
  __int64 v17; // rcx
  _SLIST_HEADER **ServerPort; // rdi
  CMultipleConsumerWorkQueue::CWaitableWorkItem **v19; // rbx
  struct _GRETHREAD *v20; // rax
  _QWORD *v21; // rcx

  v2 = a1;
  CurrentThread = GreGetCurrentThread(a1, a2);
  if ( CurrentThread && *((_QWORD *)CurrentThread + 39) )
  {
    SessionState = W32GetSessionState(v5, v4);
    v9 = *(_QWORD *)(SessionState + 96) + 24256LL;
    if ( *(_QWORD *)(SessionState + 96) != -24256LL )
    {
      GreAcquirePushLockExclusive(v9);
    }
    v11 = *(_QWORD *)(W32GetSessionState(v8, v7) + 96);
    *(_BYTE *)(v11 + 24288) = 0;
    if ( v9 )
    {
      GreReleasePushLockExclusive(v9);
    }
    v12 = UmfdTls::EnsureTls(v11, v10);
    v14 = v12;
    v15 = *((_DWORD *)v12 + 2);
    if ( v2 == 1 )
    {
      UmfdHostLifeTimeManager::RecordUnhandledException(*((const struct FontDriverDdiRequest **)v12 + 3));
    }
    ServerPort = (_SLIST_HEADER **)UmfdGetServerPort(v15, v13);
    if ( ServerPort )
    {
      v19 = (CMultipleConsumerWorkQueue::CWaitableWorkItem **)*((_QWORD *)v14 + 2);
      if ( v19 )
      {
        if ( *v19 )
        {
          CMultipleConsumerWorkQueue::CWaitableWorkItem::Cancel(*v19);
          *v19 = 0LL;
        }
        EngFreeMem(v19);
      }
      UmfdCancelServerOutstandingRequests(ServerPort);
    }
    v20 = GreGetCurrentThread(v17, v16);
    if ( v20 )
    {
      v21 = (_QWORD *)*((_QWORD *)v20 + 39);
      if ( v21 )
      {
        *((_QWORD *)v20 + 39) = 0LL;
        UmfdTls::Destroy(v21);
      }
    }
  }
}
