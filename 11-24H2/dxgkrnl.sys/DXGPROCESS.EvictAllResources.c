/*
 * XREFs of ?EvictAllResources@DXGPROCESS@@QEAAJPEAU_D3DKMT_EVICTION_CRITERIA@@@Z
 * Callers:
 *     ?DxgEscapeEvictByCriteria@@YAJPEAU_D3DKMT_VIDMM_ESCAPE@@@Z
 * Callees:
 *     ??0COREDEVICEACCESS@@QEAA@QEAVDXGDEVICE@@W4_DXGDEVICEACCESS_TYPE@@I_N@Z
 *     ??0DXGAUTOMUTEX@@QEAA@QEAVDXGFASTMUTEX@@E@Z
 *     ??0DXGAUTOPUSHLOCKEXCLUSIVE@@QEAA@QEAVDXGPUSHLOCK@@@Z
 *     ??0DXGDEVICEACCESSLOCKEXCLUSIVE@@QEAA@PEAVDXGDEVICE@@@Z
 *     ??0DXGHANDLETABLELOCKSHARED@@QEAA@PEAVDXGPROCESS@@@Z
 *     ??1COREDEVICEACCESS@@QEAA@XZ
 *     ??1DXGAUTOPUSHLOCK@@QEAA@XZ
 *     ??1DXGDEVICEACCESSLOCKEXCLUSIVE@@QEAA@XZ
 *     ??1DXGPROCESSCOPYPROTECTIONMUTEX@@QEAA@XZ
 *     ?Acquire@DXGAUTOMUTEX@@QEAAXXZ
 *     ?AcquireShared@COREDEVICEACCESS@@QEAAJPEBD@Z
 *     ?GetCurrent@ITERATOR@?$DXGNODELIST@VDXGPROCESS@@VDXGDEVICE@@@@QEBAPEAVDXGDEVICE@@XZ
 *     ?VidMmEvictAllocation@VIDMM_EXPORT@@QEAAXPEAVVIDMM_GLOBAL@@PEAUVIDMM_MULTI_ALLOC@@PEAUVIDMM_MULTI_GLOBAL_ALLOC@@PEAU_D3DKMT_EVICTION_CRITERIA@@@Z
 *     __security_check_cookie
 */

__int64 __fastcall DXGPROCESS::EvictAllResources(DXGPROCESS *this, struct _D3DKMT_EVICTION_CRITERIA *a2)
{
  unsigned __int64 *v2; // r14
  unsigned int v4; // ebx
  _QWORD *v5; // r15
  struct DXGDEVICE *Current; // rax
  __int64 v7; // rsi
  __int64 v8; // r13
  __int64 v9; // r9
  __int64 v10; // rdi
  struct VIDMM_MULTI_ALLOC *v11; // r8
  _QWORD *v12; // rdi
  __int64 i; // rsi
  struct VIDMM_MULTI_ALLOC *v14; // r8
  __int128 v17; // [rsp+38h] [rbp-C8h] BYREF
  _BYTE v18[16]; // [rsp+48h] [rbp-B8h] BYREF
  _BYTE v19[16]; // [rsp+58h] [rbp-A8h] BYREF
  _BYTE v20[24]; // [rsp+68h] [rbp-98h] BYREF
  _BYTE v21[32]; // [rsp+80h] [rbp-80h] BYREF
  _BYTE v22[160]; // [rsp+A0h] [rbp-60h] BYREF

  v2 = (unsigned __int64 *)((char *)this + 216);
  KeEnterCriticalRegion();
  ExAcquirePushLockExclusiveEx(v2, 0);
  v4 = 0;
  v2[1] = (unsigned __int64)KeGetCurrentThread();
  v5 = (_QWORD *)*((_QWORD *)this + 40);
  *(_QWORD *)&v17 = (char *)this + 320;
  while ( 1 )
  {
    *((_QWORD *)&v17 + 1) = v5;
    Current = (struct DXGDEVICE *)DXGNODELIST<DXGPROCESS,DXGDEVICE>::ITERATOR::GetCurrent(&v17);
    v7 = (__int64)Current;
    if ( !Current )
    {
      break;
    }
    v8 = *((_QWORD *)Current + 2);
    DXGDEVICEACCESSLOCKEXCLUSIVE::DXGDEVICEACCESSLOCKEXCLUSIVE((DXGDEVICEACCESSLOCKEXCLUSIVE *)v19, Current);
    COREDEVICEACCESS::COREDEVICEACCESS((__int64)v22, v7, 2, v9, 0);
    if ( (int)COREDEVICEACCESS::AcquireShared((COREDEVICEACCESS *)v22, 0LL) < 0 )
    {
      COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v22);
      DXGDEVICEACCESSLOCKEXCLUSIVE::~DXGDEVICEACCESSLOCKEXCLUSIVE((DXGDEVICEACCESSLOCKEXCLUSIVE *)v19);
      v17 = 0LL;
      v2[1] = 0LL;
      ExReleasePushLockExclusiveEx(v2, 0);
      v4 = -1073741130;
      goto LABEL_20;
    }
    DXGHANDLETABLELOCKSHARED::DXGHANDLETABLELOCKSHARED((DXGHANDLETABLELOCKSHARED *)v20, (struct _KTHREAD **)this);
    v10 = *(_QWORD *)(v7 + 48);
    if ( v10 )
    {
      do
      {
        v11 = *(struct VIDMM_MULTI_ALLOC **)(v10 + 24);
        if ( v11 )
        {
          VIDMM_EXPORT::VidMmEvictAllocation(
            *(VIDMM_EXPORT **)(v8 + 760),
            *(struct VIDMM_GLOBAL **)(v8 + 768),
            v11,
            0LL,
            a2);
        }
        v10 = *(_QWORD *)(v10 + 64);
      }
      while ( v10 );
      v2 = (unsigned __int64 *)((char *)this + 216);
    }
    DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v20);
    DXGAUTOPUSHLOCKEXCLUSIVE::DXGAUTOPUSHLOCKEXCLUSIVE((DXGAUTOPUSHLOCKEXCLUSIVE *)v21, (struct _KTHREAD **)(v7 + 240));
    v12 = *(_QWORD **)(v7 + 56);
    if ( v12 )
    {
      do
      {
        DXGAUTOMUTEX::DXGAUTOMUTEX((DXGAUTOMUTEX *)v18, (struct DXGFASTMUTEX *const)(v12 + 10), 0);
        DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)v18);
        for ( i = v12[3]; i; i = *(_QWORD *)(i + 64) )
        {
          v14 = *(struct VIDMM_MULTI_ALLOC **)(i + 24);
          if ( v14 )
          {
            VIDMM_EXPORT::VidMmEvictAllocation(
              *(VIDMM_EXPORT **)(v8 + 760),
              *(struct VIDMM_GLOBAL **)(v8 + 768),
              v14,
              0LL,
              a2);
          }
        }
        v12 = (_QWORD *)v12[5];
        DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v18);
      }
      while ( v12 );
      v2 = (unsigned __int64 *)((char *)this + 216);
    }
    DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v21);
    COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v22);
    DXGDEVICEACCESSLOCKEXCLUSIVE::~DXGDEVICEACCESSLOCKEXCLUSIVE((DXGDEVICEACCESSLOCKEXCLUSIVE *)v19);
    v5 = (_QWORD *)*v5;
  }
  v17 = 0LL;
  v2[1] = 0LL;
  ExReleasePushLockExclusiveEx(v2, 0);
LABEL_20:
  KeLeaveCriticalRegion();
  return v4;
}
