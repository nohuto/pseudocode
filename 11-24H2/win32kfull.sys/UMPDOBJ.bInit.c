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
  __int64 v4; // rdx
  __int64 v5; // rcx
  _QWORD *v6; // rsi
  struct _GRETHREAD *CurrentThread; // rax
  struct _GRETHREAD *v8; // rdi
  __int64 v9; // rcx
  bool v10; // al
  UMPDOBJ *v11; // rcx
  __int64 v12; // rax
  __int64 v13; // rax
  struct _UMPDHEAP *v14; // rax
  struct _UMPDHEAP *UMPDHeap; // rax
  __int64 v16; // rax
  __int64 v17; // rdi
  char v18; // si
  __int64 v19; // r8
  _KEVENT *v20; // rcx
  OBJECT *v21; // rcx
  void *v23; // rcx
  _OWORD v24[2]; // [rsp+20h] [rbp-38h] BYREF
  OBJECT *v25; // [rsp+40h] [rbp-18h]
  __int64 v26; // [rsp+68h] [rbp+10h] BYREF

  memset_0(this, 0, 0x1D0uLL);
  *((_DWORD *)this + 13) = 1886221639;
  CurrentProcessWin32Process = (_QWORD *)PsGetCurrentProcessWin32Process(v2);
  v6 = CurrentProcessWin32Process;
  if ( CurrentProcessWin32Process && !*CurrentProcessWin32Process )
  {
    GreGetCurrentThread(v5, v4);
    return 0LL;
  }
  CurrentThread = GreGetCurrentThread(v5, v4);
  v8 = CurrentThread;
  if ( !v6 || !CurrentThread )
  {
    return 0LL;
  }
  *((_QWORD *)this + 54) = KeGetCurrentThread();
  *((_DWORD *)this + 110) = (unsigned int)PsGetCurrentProcessId() & 0xFFFFFFFC;
  v10 = bSandboxedCurrentProcess(v9);
  *((_BYTE *)this + 456) = v10;
  if ( !v10 )
  {
    if ( *((struct _GRETHREAD **)v8 + 9) == (struct _GRETHREAD *)((char *)v8 + 72) )
    {
      v14 = (struct _UMPDHEAP *)*((_QWORD *)v8 + 6);
      if ( !v14 )
      {
        UMPDHeap = UMPDOBJ::CreateUMPDHeap(v11);
        *((_QWORD *)this + 9) = UMPDHeap;
        *((_QWORD *)v8 + 6) = UMPDHeap;
        v14 = (struct _UMPDHEAP *)*((_QWORD *)this + 9);
        goto LABEL_18;
      }
      *((_DWORD *)v14 + 6) = 0;
    }
    else
    {
      v14 = UMPDOBJ::CreateUMPDHeap(v11);
    }
    *((_QWORD *)this + 9) = v14;
LABEL_18:
    if ( !v14 )
    {
      return 0LL;
    }
    goto LABEL_19;
  }
  v12 = *((_QWORD *)v8 + 7);
  if ( v12 )
  {
    *((_QWORD *)this + 53) = v12;
    *(_DWORD *)(v12 + 72) = 0;
  }
  else
  {
    PROXYPORT::PROXYPORT((PROXYPORT *)&v26);
    v13 = v26;
    if ( !v26 )
    {
      return 0LL;
    }
    *((_QWORD *)this + 53) = v26;
    *((_QWORD *)v8 + 7) = v13;
  }
  *((_QWORD *)this + 5) = v8;
LABEL_19:
  v16 = Win32AllocPoolNonPaged(24LL, 1886221639LL);
  *((_QWORD *)this + 4) = v16;
  if ( !v16 )
  {
LABEL_33:
    UMPDOBJ::FreeNonCachedUserMem(this);
    return 0LL;
  }
  v17 = *((_QWORD *)v8 + 42);
  v18 = 0;
  if ( v17 && *(_BYTE *)(v17 + 80) )
  {
    *(_BYTE *)(v17 + 80) = 0;
    v18 = 1;
  }
  memset(v24, 0, sizeof(v24));
  PushThreadGuardedObject(
    (__int64)v24,
    (__int64)v24,
    (__int64)UnexpectedThreadTerminationHandler<HmgInsertObjectHelper>::OnUnexpectedThreadTerminationStatic);
  v25 = 0LL;
  LOBYTE(v19) = 17;
  if ( !HmgInsertObjectInternal((__int64)this, 11LL, v19) )
  {
    HmgInsertObjectHelper::~HmgInsertObjectHelper((HmgInsertObjectHelper *)v24);
    if ( v18 )
    {
      *(_BYTE *)(v17 + 80) = 1;
    }
    v23 = (void *)*((_QWORD *)this + 4);
    if ( v23 )
    {
      Win32FreePool(v23);
    }
    goto LABEL_33;
  }
  v25 = this;
  GreInitializePushLock((__int64)this + 400);
  v20 = (_KEVENT *)*((_QWORD *)this + 4);
  *((_QWORD *)this + 3) = 0LL;
  KeInitializeEvent(v20, NotificationEvent, 1u);
  v21 = v25;
  *((_BYTE *)this + 457) = 0;
  if ( v21 )
  {
    OBJECT::InterlockedDecrementExclusiveLockCount(v21);
  }
  PopThreadGuardedObject((__int64)v24);
  if ( v18 )
  {
    *(_BYTE *)(v17 + 80) = 1;
  }
  return 1LL;
}
