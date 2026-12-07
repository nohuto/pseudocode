/*
 * XREFs of ?SetSharedPowerComponentState@DXGGLOBAL@@QEAAJQEAX0KE@Z
 * Callers:
 *     DxgSetSharedPowerComponentStateCB
 * Callees:
 *     ??2@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ??_GDXGSHAREDPOWERREGISTRATIONOBJECT@@IEAAPEAXI@Z
 *     ?AcquireShared@DXGADAPTERLISTLOCK@@QEAAXXZ
 *     ?AcquireShared@DXGPUSHLOCK@@QEAAXXZ
 *     ?ReleaseShared@DXGADAPTERLISTLOCK@@QEAAXXZ
 *     ?SetPowerComponentActiveCB@DXGADAPTER@@QEAAXI@Z
 *     ?SetPowerComponentIdleCB@DXGADAPTER@@QEAAXI@Z
 *     ?ValidateAdapterValidAndInRunningState@DXGGLOBAL@@QEAAEPEAVDXGADAPTER@@@Z
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall DXGGLOBAL::SetSharedPowerComponentState(
        DXGGLOBAL *this,
        DXGADAPTER *a2,
        void *const a3,
        unsigned int a4,
        unsigned __int8 a5)
{
  DXGADAPTERLISTLOCK *v5; // r12
  unsigned int v10; // ebx
  __int64 *v11; // rdi
  __int64 *v12; // r9
  unsigned int v13; // ecx
  __int64 *v14; // rdx
  char v15; // al
  __int64 *i; // rcx
  _QWORD *v17; // rax
  __int64 v18; // r8
  __int64 *v19; // rcx
  __int64 v20; // rdx
  __int64 *v21; // rdx
  __int64 **v22; // rax
  unsigned __int16 v24; // [rsp+9Ah] [rbp+22h]

  v24 = HIWORD(a4);
  v5 = (DXGGLOBAL *)((char *)this + 672);
  v10 = 0;
  DXGADAPTERLISTLOCK::AcquireShared((DXGGLOBAL *)((char *)this + 672));
  DXGPUSHLOCK::AcquireShared((PULONG_PTR)this + 220);
  v11 = (__int64 *)*((_QWORD *)this + 224);
  if ( DXGGLOBAL::ValidateAdapterValidAndInRunningState(this, a2) )
  {
    v13 = (unsigned __int16)a4 + *((unsigned __int16 *)a2 + v24 + 1644);
    if ( v13 >= *((_DWORD *)a2 + 854) || *(_DWORD *)(520LL * v13 + *((_QWORD *)a2 + 409) + 208) != 7 )
    {
LABEL_28:
      v10 = -1073741811;
      goto LABEL_29;
    }
    while ( 1 )
    {
      if ( v11 == v12 || !v11 )
      {
        goto LABEL_28;
      }
      if ( (DXGADAPTER *)v11[4] == a2 && (void *const)v11[3] == a3 )
      {
        break;
      }
      v11 = (__int64 *)*v11;
    }
    v14 = (__int64 *)v11[8];
    v15 = 0;
    for ( i = (__int64 *)*v14; i != v14; i = (__int64 *)*i )
    {
      if ( !i )
      {
        goto LABEL_17;
      }
      if ( *((_DWORD *)i + 6) == a4 )
      {
        v15 = 1;
        goto LABEL_17;
      }
    }
    i = 0LL;
LABEL_17:
    if ( a5 )
    {
      if ( v15 )
      {
        goto LABEL_29;
      }
      v17 = operator new(0x20uLL, 0x4B677844u, POOL_FLAG_PAGED);
      if ( !v17 )
      {
        WdLogSingleEntry0(6LL);
        WdLogGlobalForLineNumber = 7037;
        DxgkLogInternalTriageEvent(
          0LL,
          262145LL,
          0xFFFFFFFFLL,
          L"Out of memory allocating pNewListObj of type DXGSHAREDPOWERINUSELISTOBJECT",
          7037LL,
          0LL,
          0LL,
          0LL,
          0LL);
        v10 = -1073741801;
        goto LABEL_29;
      }
      v17[2] = this;
      *(_OWORD *)v17 = 0LL;
      *((_DWORD *)v17 + 6) = a4;
      v19 = (__int64 *)v11[8];
      v20 = *v19;
      if ( *(__int64 **)(*v19 + 8) == v19 )
      {
        *v17 = v20;
        v17[1] = v19;
        *(_QWORD *)(v20 + 8) = v17;
        *v19 = (__int64)v17;
        DXGADAPTER::SetPowerComponentActiveCB(a2, a4, v18);
        goto LABEL_29;
      }
    }
    else
    {
      if ( !v15 )
      {
        goto LABEL_29;
      }
      v21 = (__int64 *)*i;
      if ( *(__int64 **)(*i + 8) == i )
      {
        v22 = (__int64 **)i[1];
        if ( *v22 == i )
        {
          *v22 = v21;
          v21[1] = (__int64)v22;
          DXGSHAREDPOWERREGISTRATIONOBJECT::`scalar deleting destructor'((DXGSHAREDPOWERREGISTRATIONOBJECT *)i);
          DXGADAPTER::SetPowerComponentIdleCB(a2, a4);
          goto LABEL_29;
        }
      }
    }
    __fastfail(3u);
  }
  v10 = -1073741130;
LABEL_29:
  _InterlockedDecrement((volatile signed __int32 *)this + 444);
  ExReleasePushLockSharedEx((PULONG_PTR)this + 220, 0);
  KeLeaveCriticalRegion();
  DXGADAPTERLISTLOCK::ReleaseShared(v5);
  return v10;
}
