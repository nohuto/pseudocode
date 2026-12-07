/*
 * XREFs of ?ReleaseSync@DXGKEYEDMUTEX@@QEAAJI_K0PEAXI_N@Z
 * Callers:
 *     ?Release@DXGDXGIKEYEDMUTEX@@QEAAJ_KPEAVDXGCONTEXT@@W4_OUTPUTDUPL_MUTEX_TYPE@@@Z
 *     ?VmBusReleaseKeyedMutexSync@DXG_HOST_GLOBAL_VMBUS@@SAEPEAUDXGADAPTER_VMBUS_PACKET@@@Z
 *     DxgkReleaseKeyedMutex
 *     DxgkReleaseKeyedMutex2
 * Callees:
 *     ??0DXGKEYEDMUTEXLOCK@@QEAA@PEAVDXGKEYEDMUTEX@@@Z
 *     ??1DXGPROCESSCOPYPROTECTIONMUTEX@@QEAA@XZ
 *     ?Acquire@DXGAUTOMUTEX@@QEAAXXZ
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?VmBusSendReleaseKeyedMutexSync@DXG_GUEST_GLOBAL_VMBUS@@QEAAJPEAVDXGPROCESS@@PEAVDXGKEYEDMUTEX@@I_K2@Z
 *     DxgkLogInternalTriageEvent
 *     memmove
 */

__int64 __fastcall DXGKEYEDMUTEX::ReleaseSync(
        void **this,
        int a2,
        unsigned __int64 a3,
        unsigned __int64 a4,
        char *Src,
        size_t Size,
        bool a7)
{
  unsigned int v11; // ebx
  int v12; // eax
  unsigned int v13; // esi
  void *v15; // r9
  char *v16; // rcx
  char v17; // si
  DXGKEYEDMUTEX *i; // rax
  _KEVENT *v19; // rcx
  DXG_GUEST_GLOBAL_VMBUS *v20; // rbx
  struct DXGPROCESS *Current; // rax
  _BYTE v22[16]; // [rsp+50h] [rbp-18h] BYREF

  DXGKEYEDMUTEXLOCK::DXGKEYEDMUTEXLOCK((DXGKEYEDMUTEXLOCK *)v22, (struct DXGKEYEDMUTEX *)this);
  DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)v22);
  v11 = 0;
  if ( !*((_BYTE *)this + 176) )
  {
    v12 = *((_DWORD *)this + 14);
    if ( v12 == 3 )
    {
      v13 = 128;
      WdLogSingleEntry2(3LL, (__int64)this, 128LL);
      WdLogGlobalForLineNumber = 4807;
      goto LABEL_8;
    }
    if ( v12 || !a2 || *((_DWORD *)this + 15) != a2 || this[8] != DXGPROCESS::GetCurrent() )
    {
      v13 = -1073741811;
      WdLogSingleEntry2(2LL, (__int64)this, -1073741811LL);
      WdLogGlobalForLineNumber = 4814;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"Keyed mutex 0x%I64x is not owned by this device, returning 0x%I64x",
        (__int64)this,
        -1073741811LL,
        0LL,
        0LL,
        0LL);
LABEL_8:
      DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v22);
      return v13;
    }
  }
  if ( Src )
  {
    if ( !(_DWORD)Size )
    {
      v13 = -1073741811;
      WdLogSingleEntry2(3LL, (__int64)this, -1073741811LL);
      WdLogGlobalForLineNumber = 4832;
      goto LABEL_8;
    }
    if ( (_DWORD)Size != *((_DWORD *)this + 42) )
    {
      v13 = -1073741811;
      WdLogSingleEntry4(3LL, (__int64)this, (unsigned int)Size, *((unsigned int *)this + 42), -1073741811LL);
      WdLogGlobalForLineNumber = 4841;
      goto LABEL_8;
    }
    if ( a7 )
    {
      v15 = this[20];
      v16 = &Src[(unsigned int)Size];
      if ( v16 < Src || (unsigned __int64)v16 > MmUserProbeAddress )
      {
        *(_BYTE *)MmUserProbeAddress = 0;
      }
      memmove(v15, Src, (unsigned int)Size);
    }
    else
    {
      memmove(this[20], Src, (unsigned int)Size);
    }
  }
  else if ( (_DWORD)Size )
  {
    v13 = -1073741811;
    WdLogSingleEntry1(3LL, -1073741811LL);
    WdLogGlobalForLineNumber = 4824;
    goto LABEL_8;
  }
  *((_DWORD *)this + 15) = 0;
  this[8] = 0LL;
  if ( *((_BYTE *)this + 176) )
  {
    v20 = (DXG_GUEST_GLOBAL_VMBUS *)*((_QWORD *)DXGGLOBAL::GetGlobal() + 210);
    Current = DXGPROCESS::GetCurrent();
    v11 = DXG_GUEST_GLOBAL_VMBUS::VmBusSendReleaseKeyedMutexSync(v20, Current, (const void **)this, a2, a3, a4);
  }
  else
  {
    v17 = 0;
    for ( i = (DXGKEYEDMUTEX *)this[12]; i != (DXGKEYEDMUTEX *)(this + 12); i = *(DXGKEYEDMUTEX **)i )
    {
      v19 = (_KEVENT *)((char *)i - 64);
      if ( *((_QWORD *)i - 8) == a3 )
      {
        v17 = 1;
        *((_DWORD *)this + 14) = 2;
        this[11] = v19;
        v19[2].Header.Lock = 0;
        v19[2].Header.WaitListHead.Flink = (_LIST_ENTRY *)a4;
        KeSetEvent(v19 + 1, 0, 0);
        break;
      }
    }
    if ( !v17 )
    {
      *((_DWORD *)this + 14) = 1;
      this[9] = (void *)a3;
      this[10] = (void *)a4;
    }
  }
  DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v22);
  return v11;
}
