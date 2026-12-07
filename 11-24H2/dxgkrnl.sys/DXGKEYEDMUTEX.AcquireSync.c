/*
 * XREFs of ?AcquireSync@DXGKEYEDMUTEX@@SAJI_KHPEAT_LARGE_INTEGER@@PEA_KPEAXI2_N@Z
 * Callers:
 *     ?AcquireCPU@DXGDXGIKEYEDMUTEX@@QEAAJ_KHPEAT_LARGE_INTEGER@@PEAVDXGCONTEXT@@W4_OUTPUTDUPL_MUTEX_TYPE@@@Z
 *     ?VmBusAcquireKeyedMutexSync@DXG_HOST_GLOBAL_VMBUS@@SAEPEAUDXGADAPTER_VMBUS_PACKET@@@Z
 *     DxgkAcquireKeyedMutex
 *     DxgkAcquireKeyedMutex2
 * Callees:
 *     ??0DXGKEYEDMUTEXBYHANDLE@@QEAA@IPEAVDXGPROCESS@@PEAPEAVDXGKEYEDMUTEX@@@Z
 *     ??0DXGKEYEDMUTEXLOCK@@QEAA@PEAVDXGKEYEDMUTEX@@@Z
 *     ??1DXGKEYEDMUTEXBYHANDLE@@QEAA@XZ
 *     ??1DXGPROCESSCOPYPROTECTIONMUTEX@@QEAA@XZ
 *     ?Acquire@DXGAUTOMUTEX@@QEAAXXZ
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?IsSameWaiter@DXGKEYEDMUTEX@@SAEIPEAUDXGKEYEDMUTEXWAITER@@@Z
 *     ?Release@DXGAUTOMUTEX@@QEAAXXZ
 *     ?ReleaseReference@DXGKEYEDMUTEX@@QEAAXXZ
 *     ?VmBusSendAcquireKeyedMutexSync@DXG_GUEST_GLOBAL_VMBUS@@QEAAJPEAVDXGPROCESS@@PEAVDXGKEYEDMUTEX@@I_KHPEAT_LARGE_INTEGER@@PEA_K4@Z
 *     DxgkLogInternalTriageEvent
 *     memmove
 *     memset
 */

__int64 __fastcall DXGKEYEDMUTEX::AcquireSync(
        unsigned int a1,
        unsigned __int64 a2,
        int a3,
        union _LARGE_INTEGER *a4,
        DXGKEYEDMUTEX *a5,
        void *a6,
        size_t Size,
        unsigned __int64 *a8,
        bool a9)
{
  __int64 v9; // rbx
  unsigned __int64 *v10; // r12
  unsigned int v11; // esi
  struct _KTHREAD **Current; // r13
  struct DXGKEYEDMUTEX *v13; // rdi
  void *v14; // r15
  unsigned int v15; // r14d
  int v16; // eax
  int v17; // eax
  _LIST_ENTRY *Flink; // rax
  const void *v19; // rdx
  ULONG64 v20; // rax
  _LIST_ENTRY ***v22; // rcx
  unsigned __int32 Lock; // r13d
  _LIST_ENTRY *Blink; // rcx
  _LIST_ENTRY *v25; // rax
  int v26; // eax
  struct DXGGLOBAL *Global; // rax
  struct DXGKEYEDMUTEX *v28; // [rsp+50h] [rbp-A8h] BYREF
  _BYTE v29[24]; // [rsp+58h] [rbp-A0h] BYREF
  _KEVENT v30[5]; // [rsp+70h] [rbp-88h] BYREF

  v9 = a1;
  v10 = (unsigned __int64 *)a5;
  if ( !a5 )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 4557;
    DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"pFenceValue", 4557LL, 0LL, 0LL, 0LL, 0LL);
  }
  *v10 = 0LL;
  v11 = 0;
  Current = (struct _KTHREAD **)DXGPROCESS::GetCurrent();
  v28 = 0LL;
  DXGKEYEDMUTEXBYHANDLE::DXGKEYEDMUTEXBYHANDLE((DXGKEYEDMUTEXBYHANDLE *)&a5, v9, Current, &v28);
  v13 = v28;
  if ( !v28 )
  {
    v11 = -1073741811;
    WdLogSingleEntry2(3LL, v9, -1073741811LL);
    WdLogGlobalForLineNumber = 4570;
LABEL_30:
    if ( a5 )
    {
      DXGKEYEDMUTEX::ReleaseReference(a5);
    }
    return v11;
  }
  DXGKEYEDMUTEXLOCK::DXGKEYEDMUTEXLOCK((DXGKEYEDMUTEXLOCK *)v29, v28);
  DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)v29);
  v14 = a6;
  if ( a6 )
  {
    v15 = Size;
    if ( !(_DWORD)Size )
    {
      v11 = -1073741811;
      WdLogSingleEntry2(3LL, (__int64)v13, -1073741811LL);
      WdLogGlobalForLineNumber = 4591;
      goto LABEL_29;
    }
    if ( (_DWORD)Size != *((_DWORD *)v13 + 42) )
    {
      v11 = -1073741811;
      WdLogSingleEntry4(3LL, (__int64)v13, (unsigned int)Size, *((unsigned int *)v13 + 42), -1073741811LL);
      WdLogGlobalForLineNumber = 4600;
      goto LABEL_29;
    }
  }
  else
  {
    v15 = Size;
    if ( (_DWORD)Size )
    {
      v11 = -1073741811;
      WdLogSingleEntry1(3LL, -1073741811LL);
      WdLogGlobalForLineNumber = 4583;
      DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v29);
      DXGKEYEDMUTEXBYHANDLE::~DXGKEYEDMUTEXBYHANDLE(&a5);
      return v11;
    }
  }
  if ( *((_BYTE *)v13 + 176) )
  {
    Global = DXGGLOBAL::GetGlobal();
    v11 = DXG_GUEST_GLOBAL_VMBUS::VmBusSendAcquireKeyedMutexSync(
            *((DXG_GUEST_GLOBAL_VMBUS **)Global + 210),
            (struct DXGPROCESS *)Current,
            (void **)v13,
            v9,
            a2,
            a3,
            a4,
            v10,
            a8);
LABEL_23:
    if ( v14 )
    {
      if ( a9 )
      {
        v19 = (const void *)*((_QWORD *)v13 + 20);
        v20 = (ULONG64)v14 + v15;
        if ( v20 <= (unsigned __int64)v14 || v20 > MmUserProbeAddress )
        {
          *(_BYTE *)MmUserProbeAddress = 0;
        }
        memmove(v14, v19, v15);
      }
      else
      {
        memmove(v14, *((const void **)v13 + 20), v15);
      }
    }
    goto LABEL_29;
  }
  v16 = *((_DWORD *)v13 + 14);
  if ( v16 == 3 )
  {
    WdLogSingleEntry2(3LL, (__int64)v13, 128LL);
    WdLogGlobalForLineNumber = 4626;
LABEL_55:
    DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v29);
    if ( a5 )
    {
      DXGKEYEDMUTEX::ReleaseReference(a5);
    }
    return 128LL;
  }
  if ( !v16
    && (_DWORD)v9
    && *((_DWORD *)v13 + 15) == (_DWORD)v9
    && *((struct DXGPROCESS **)v13 + 8) == DXGPROCESS::GetCurrent() )
  {
    v11 = -1073741811;
    WdLogSingleEntry3(2LL, -1073741811LL, (__int64)v13, v9);
    WdLogGlobalForLineNumber = 4633;
LABEL_50:
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Keyed mutex does not support recursive Acquire's, returning 0x%I64x, pKeyedMutex  = 0x%I64x, hKeyedMutex = 0x%I64x",
      -1073741811LL,
      (__int64)v13,
      v9,
      0LL,
      0LL);
LABEL_29:
    DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v29);
    goto LABEL_30;
  }
  if ( *((_DWORD *)v13 + 14) == 2 && DXGKEYEDMUTEX::IsSameWaiter(v9, *((struct DXGPROCESS ***)v13 + 11)) )
  {
    v11 = -1073741811;
    WdLogSingleEntry3(2LL, -1073741811LL, (__int64)v13, v9);
    WdLogGlobalForLineNumber = 4640;
    goto LABEL_50;
  }
  v17 = *((_DWORD *)v13 + 14);
  if ( (v17 & 0xFFFFFFFD) != 0 && (v17 != 1 || a2 == *((_QWORD *)v13 + 9) || a3) )
  {
    Flink = (_LIST_ENTRY *)*((_QWORD *)v13 + 10);
LABEL_18:
    *v10 = (unsigned __int64)Flink;
    if ( a8 )
    {
      *a8 = *((_QWORD *)v13 + 9);
    }
    if ( (unsigned int)(*((_DWORD *)v13 + 14) - 1) > 1 )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 4734;
      DxgkLogInternalTriageEvent(
        0LL,
        262146LL,
        0xFFFFFFFFLL,
        L"(pKeyedMutex->m_OwnershipState == STATE_EVENT_SIGNALLED) || (pKeyedMutex->m_OwnershipState == STATE_PENDING_RELEASE)",
        4734LL,
        0LL,
        0LL,
        0LL,
        0LL);
    }
    *((_DWORD *)v13 + 14) = 0;
    *((_DWORD *)v13 + 15) = v9;
    *((_QWORD *)v13 + 8) = DXGPROCESS::GetCurrent();
    *((_QWORD *)v13 + 11) = 0LL;
    goto LABEL_23;
  }
  memset(v30, 0, 0x50uLL);
  LODWORD(v30[0].Header.WaitListHead.Flink) = v9;
  v30[0].Header.WaitListHead.Blink = (_LIST_ENTRY *)DXGPROCESS::GetCurrent();
  *(_QWORD *)&v30[0].Header.Lock = a2;
  v30[2].Header.Lock = 0;
  KeInitializeEvent(&v30[1], NotificationEvent, 0);
  v22 = (_LIST_ENTRY ***)*((_QWORD *)v13 + 13);
  if ( *v22 != (_LIST_ENTRY **)((char *)v13 + 96) )
  {
LABEL_45:
    __fastfail(3u);
  }
  v30[2].Header.WaitListHead.Blink = (_LIST_ENTRY *)((char *)v13 + 96);
  *(_QWORD *)&v30[3].Header.Lock = v22;
  *v22 = &v30[2].Header.WaitListHead.Blink;
  *((_QWORD *)v13 + 13) = &v30[2].Header.WaitListHead.Blink;
  DXGAUTOMUTEX::Release((DXGAUTOMUTEX *)v29);
  v11 = KeWaitForSingleObject(&v30[1], Executive, 0, 1u, a4);
  DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)v29);
  Lock = v30[2].Header.Lock;
  if ( !v30[2].Header.Lock )
  {
    Blink = v30[2].Header.WaitListHead.Blink;
    v25 = *(_LIST_ENTRY **)&v30[3].Header.Lock;
    if ( (_LIST_ENTRY **)v30[2].Header.WaitListHead.Blink->Blink == &v30[2].Header.WaitListHead.Blink
      && **(_KEVENT ***)&v30[3].Header.Lock == (_KEVENT *)&v30[2].Header.WaitListHead.Blink )
    {
      **(_QWORD **)&v30[3].Header.Lock = v30[2].Header.WaitListHead.Blink;
      Blink->Blink = v25;
      v26 = *((_DWORD *)v13 + 14);
      if ( v26 == 2 && *((_KEVENT **)v13 + 11) == v30 )
      {
        v11 = 0;
      }
      if ( v11 )
      {
        goto LABEL_29;
      }
      if ( v26 != 3 )
      {
        Flink = v30[2].Header.WaitListHead.Flink;
        goto LABEL_18;
      }
      WdLogSingleEntry2(3LL, (__int64)v13, 128LL);
      WdLogGlobalForLineNumber = 4710;
      goto LABEL_55;
    }
    goto LABEL_45;
  }
  DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v29);
  if ( a5 )
  {
    DXGKEYEDMUTEX::ReleaseReference(a5);
  }
  return Lock;
}
