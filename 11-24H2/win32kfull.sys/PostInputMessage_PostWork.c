/*
 * XREFs of ?PostInputMessage_PostWork@@YAXPEAUtagQ@@PEAUtagWND@@I_JPEAUtagQMSG@@AEBUPostInputOptions@@@Z
 * Callers:
 *     ?PostInputMessageWithSourceIdentity@@YA_NPEAUtagQ@@I_K_JK11W4PostInputFlags@@AEBVSourceSecurityIdentity@UIPrivilegeIsolation@@W4PostInputDelegation@@AEBUPostInputOptions@@@Z
 * Callees:
 *     ?AreMultipleThreadsAttached@tagQ@@QEBA_NXZ
 *     ?OnInput@InputTransform@@YAHPEAUtagWND@@_K@Z
 *     HMValidateHandleNoSecure
 *     IsAdaptiveQueueDetachExempted
 *     IsPointerInputMessageWithState
 */

void __fastcall PostInputMessage_PostWork(
        struct tagQ *this,
        struct tagWND *a2,
        unsigned int a3,
        __int64 a4,
        struct tagQMSG *a5,
        const struct PostInputOptions *a6)
{
  unsigned int *v10; // rdi
  __int64 v11; // rcx
  __int64 UserSessionState; // rax
  __int64 v13; // rdx
  __int64 v14; // rcx
  int v15; // eax
  __int64 v16; // rax
  __int64 v17; // rax
  _SLIST_HEADER *v18; // rcx
  char v19; // bp
  _QWORD *v20; // rdi
  __int64 v21; // rax
  unsigned int v22; // ebx
  unsigned int v23; // ebx
  unsigned int v24; // ebx
  unsigned int v25; // ebx
  unsigned int v26; // ebx
  unsigned int v27; // ebx
  unsigned int v28; // ebx
  unsigned int v29; // ebx
  _KEVENT *v30; // rcx
  __int64 v31; // rax

  v10 = (unsigned int *)((char *)a5 + 100);
  if ( IsPointerInputMessageWithState(a3) )
  {
    UserSessionState = W32GetUserSessionState(v11);
    CTouchProcessor::MarkPointerMessageGenerated(
      *(_QWORD *)(UserSessionState + 3256),
      a3,
      *((_QWORD *)a5 + 5),
      (unsigned int)-__CFSHR__(*v10, 6),
      (__int64)a5);
  }
  if ( (unsigned int)IsMiPMouseMessage(a3) )
  {
    v14 = *((_QWORD *)a6 + 1);
    if ( v14 )
    {
      if ( (unsigned int)IsGenuineMouseInput(v14) )
      {
        *v10 |= 0x400u;
        if ( a2 )
        {
          v15 = InputTransform::OnInput(a2, *((struct tagWND **)a5 + 19));
          *v10 = (v15 << 12) ^ (*v10 ^ (v15 << 12)) & 0xFFFFEFFF;
        }
      }
    }
  }
  v16 = *((_QWORD *)a6 + 1);
  if ( v16 && *(_DWORD *)(v16 + 4) == 2 )
  {
    if ( a3 != 255 )
    {
      return;
    }
    goto LABEL_11;
  }
  if ( a3 == 255 )
  {
LABEL_11:
    LOBYTE(v13) = 18;
    v17 = HMValidateHandleNoSecure(a4, v13);
    v18 = *(_SLIST_HEADER **)(v17 + 16);
    *(_DWORD *)(v17 + 48) &= ~1u;
    ExpInterlockedPushEntrySList(v18 + 73, (PSLIST_ENTRY)(v17 + 32));
    return;
  }
  if ( tagQ::AreMultipleThreadsAttached(this) )
  {
    v19 = 0;
    if ( a2 && (v20 = (_QWORD *)*((_QWORD *)a2 + 2), a2 == (struct tagWND *)v20[210]) )
    {
      v19 = 1;
    }
    else
    {
      v21 = *((_QWORD *)this + 18);
      if ( !v21 )
      {
        return;
      }
      v20 = *(_QWORD **)(v21 + 16);
      if ( v21 != v20[210] )
      {
        return;
      }
    }
    if ( v20 && !(unsigned int)IsAdaptiveQueueDetachExempted((__int64)v20) )
    {
      v22 = a3 - 260;
      if ( !v22 )
      {
        goto LABEL_37;
      }
      v23 = v22 - 253;
      if ( !v23 )
      {
        goto LABEL_37;
      }
      v24 = v23 - 3;
      if ( !v24 )
      {
        goto LABEL_37;
      }
      v25 = v24 - 3;
      if ( !v25 )
      {
        goto LABEL_37;
      }
      v26 = v25 - 3;
      if ( !v26 )
      {
        goto LABEL_37;
      }
      v27 = v26 - 1;
      if ( !v27 )
      {
        goto LABEL_37;
      }
      v28 = v27 - 3;
      if ( !v28 )
      {
        goto LABEL_37;
      }
      v29 = v28 - 55;
      if ( v29 )
      {
        if ( v29 != 1 )
        {
          return;
        }
        goto LABEL_37;
      }
      if ( v19 )
      {
        v30 = *(_KEVENT **)(*((_QWORD *)a2 + 2) + 1672LL);
LABEL_34:
        KeSetEvent(v30, 1, 0);
        return;
      }
      v31 = v20[90];
      if ( v31 )
      {
        if ( (*(_DWORD *)(v31 + 200) & 0x8000) != 0 )
        {
LABEL_37:
          v30 = (_KEVENT *)v20[209];
          goto LABEL_34;
        }
      }
    }
  }
}
