/*
 * XREFs of ?bInit@UMPDOBJ@@QEAAHXZ
 * Callers:
 *     ??0XUMPDOBJ@@QEAA@XZ
 * Callees:
 *     ??0PROXYPORT@@QEAA@_K@Z
 *     ??1HmgInsertObjectHelper@@QEAA@XZ
 *     ?bSandboxedCurrentProcess@@YAEXZ
 *     ?CreateUMPDHeap@UMPDOBJ@@AEAAPEAU_UMPDHEAP@@XZ
 *     ?FreeNonCachedUserMem@UMPDOBJ@@QEAAXXZ
 *     ?GreGetCurrentThread@@YAPEAU_GRETHREAD@@XZ
 *     ?InterlockedDecrementExclusiveLockCount@OBJECT@@QEAAXXZ
 *     memset_0
 */

__int64 __fastcall UMPDOBJ::bInit(UMPDOBJ *this)
{
  __int64 v2; // rcx
  _QWORD *CurrentProcessWin32Process; // rax
  _QWORD *v4; // rsi
  struct _GRETHREAD *CurrentThread; // rax
  struct _GRETHREAD *v6; // rdi
  __int64 v7; // rcx
  bool v8; // al
  UMPDOBJ *v9; // rcx
  __int64 v10; // rax
  __int64 v11; // rax
  struct _UMPDHEAP *v12; // rax
  struct _UMPDHEAP *UMPDHeap; // rax
  __int64 v14; // rax
  __int64 v15; // rdi
  char v16; // si
  __int64 v17; // r8
  _KEVENT *v18; // rcx
  OBJECT *v19; // rcx
  void *v21; // rcx
  _OWORD v22[2]; // [rsp+20h] [rbp-38h] BYREF
  OBJECT *v23; // [rsp+40h] [rbp-18h]
  __int64 v24; // [rsp+68h] [rbp+10h] BYREF

  memset_0(this, 0, 0x1D0uLL);
  *((_DWORD *)this + 13) = 1886221639;
  CurrentProcessWin32Process = (_QWORD *)PsGetCurrentProcessWin32Process(v2);
  v4 = CurrentProcessWin32Process;
  if ( CurrentProcessWin32Process && !*CurrentProcessWin32Process )
  {
    GreGetCurrentThread();
    return 0LL;
  }
  CurrentThread = GreGetCurrentThread();
  v6 = CurrentThread;
  if ( !v4 || !CurrentThread )
  {
    return 0LL;
  }
  *((_QWORD *)this + 54) = KeGetCurrentThread();
  *((_DWORD *)this + 110) = (unsigned int)PsGetCurrentProcessId() & 0xFFFFFFFC;
  v8 = bSandboxedCurrentProcess(v7);
  *((_BYTE *)this + 456) = v8;
  if ( !v8 )
  {
    if ( *((struct _GRETHREAD **)v6 + 9) == (struct _GRETHREAD *)((char *)v6 + 72) )
    {
      v12 = (struct _UMPDHEAP *)*((_QWORD *)v6 + 6);
      if ( !v12 )
      {
        UMPDHeap = UMPDOBJ::CreateUMPDHeap(v9);
        *((_QWORD *)this + 9) = UMPDHeap;
        *((_QWORD *)v6 + 6) = UMPDHeap;
        v12 = (struct _UMPDHEAP *)*((_QWORD *)this + 9);
        goto LABEL_18;
      }
      *((_DWORD *)v12 + 6) = 0;
    }
    else
    {
      v12 = UMPDOBJ::CreateUMPDHeap(v9);
    }
    *((_QWORD *)this + 9) = v12;
LABEL_18:
    if ( !v12 )
    {
      return 0LL;
    }
    goto LABEL_19;
  }
  v10 = *((_QWORD *)v6 + 7);
  if ( v10 )
  {
    *((_QWORD *)this + 53) = v10;
    *(_DWORD *)(v10 + 72) = 0;
  }
  else
  {
    PROXYPORT::PROXYPORT((PROXYPORT *)&v24);
    v11 = v24;
    if ( !v24 )
    {
      return 0LL;
    }
    *((_QWORD *)this + 53) = v24;
    *((_QWORD *)v6 + 7) = v11;
  }
  *((_QWORD *)this + 5) = v6;
LABEL_19:
  v14 = Win32AllocPoolNonPaged(24LL, 1886221639LL);
  *((_QWORD *)this + 4) = v14;
  if ( !v14 )
  {
LABEL_33:
    UMPDOBJ::FreeNonCachedUserMem(this);
    return 0LL;
  }
  v15 = *((_QWORD *)v6 + 42);
  v16 = 0;
  if ( v15 && *(_BYTE *)(v15 + 80) )
  {
    *(_BYTE *)(v15 + 80) = 0;
    v16 = 1;
  }
  memset(v22, 0, sizeof(v22));
  PushThreadGuardedObject(
    (__int64)v22,
    (__int64)v22,
    (__int64)UnexpectedThreadTerminationHandler<HmgInsertObjectHelper>::OnUnexpectedThreadTerminationStatic);
  v23 = 0LL;
  LOBYTE(v17) = 17;
  if ( !HmgInsertObjectInternal((__int64)this, 11LL, v17) )
  {
    HmgInsertObjectHelper::~HmgInsertObjectHelper((HmgInsertObjectHelper *)v22);
    if ( v16 )
    {
      *(_BYTE *)(v15 + 80) = 1;
    }
    v21 = (void *)*((_QWORD *)this + 4);
    if ( v21 )
    {
      Win32FreePool(v21);
    }
    goto LABEL_33;
  }
  v23 = this;
  GreInitializePushLock((__int64)this + 400);
  v18 = (_KEVENT *)*((_QWORD *)this + 4);
  *((_QWORD *)this + 3) = 0LL;
  KeInitializeEvent(v18, NotificationEvent, 1u);
  v19 = v23;
  *((_BYTE *)this + 457) = 0;
  if ( v19 )
  {
    OBJECT::InterlockedDecrementExclusiveLockCount(v19);
  }
  PopThreadGuardedObject((__int64)v22);
  if ( v16 )
  {
    *(_BYTE *)(v15 + 80) = 1;
  }
  return 1LL;
}
