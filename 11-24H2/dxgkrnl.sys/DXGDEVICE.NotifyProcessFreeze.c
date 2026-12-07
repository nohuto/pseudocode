/*
 * XREFs of ?NotifyProcessFreeze@DXGDEVICE@@QEAAXXZ
 * Callers:
 *     ?NotifyProcessFreeze@DXGPROCESS@@QEAAXXZ
 * Callees:
 *     ??0COREACCESS@@QEAA@QEAVDXGADAPTER@@_N@Z
 *     ??0DXGAUTOPUSHLOCKSHARED@@QEAA@QEAVDXGPUSHLOCK@@@Z
 *     ??1COREACCESS@@QEAA@XZ
 *     ??1COREDEVICEACCESS@@QEAA@XZ
 *     ??1DXGADAPTERSTOPRESETLOCKSHARED@@QEAA@XZ
 *     ??1DXGAUTOPUSHLOCK@@QEAA@XZ
 *     ??1DXGDEVICEACCESSLOCKEXCLUSIVE@@QEAA@XZ
 *     ?Acquire@DXGADAPTERSTOPRESETLOCKSHARED@@QEAAXXZ
 *     ?Acquire@DXGDEVICEACCESSLOCKEXCLUSIVE@@QEAAXXZ
 *     ?AcquireShared@COREDEVICEACCESS@@QEAAJPEBD@Z
 *     ?FlushDeferredDestruction@DXGDEVICE@@QEAAXPEAVCOREDEVICEACCESS@@EE@Z
 *     ?FlushPagingQueues@DXGDEVICE@@QEAAXXZ
 *     ?FlushScheduler@DXGDEVICE@@QEAAXW4DXGDEVICE_FLUSHSCHEDULER_REASON@@I_N@Z
 *     ?IsDxgmms2@DXGADAPTER@@QEBAEXZ
 *     ?NotifyContextCreation@DXGADAPTER@@QEAAXPEAVDXGCONTEXT@@EI@Z
 *     ?Release@COREDEVICEACCESS@@QEAAXXZ
 *     ?TrimAllDmaPoolsToMinimum@DXGDEVICE@@QEAAXXZ
 *     ?TryAcquire@DXGDEVICEACCESSLOCKEXCLUSIVE@@QEAAHXZ
 *     ?VidMmSuspendResumeDevice@VIDMM_EXPORT@@QEAAXPEAVVIDMM_DEVICE@@_N1@Z
 *     __security_check_cookie
 *     DpiEnableD3Requests
 */

void __fastcall DXGDEVICE::NotifyProcessFreeze(DXGDEVICE *this)
{
  DXGADAPTER *v2; // rcx
  bool v3; // si
  __int64 v4; // rax
  int *i; // rbx
  __int64 v6; // rcx
  int v7; // eax
  int v8; // ebx
  __int64 v9; // r8
  DXGDEVICE *v10; // [rsp+30h] [rbp-D0h] BYREF
  int v11; // [rsp+38h] [rbp-C8h]
  LARGE_INTEGER Timeout; // [rsp+40h] [rbp-C0h] BYREF
  _BYTE v13[8]; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v14; // [rsp+50h] [rbp-B0h]
  char v15; // [rsp+58h] [rbp-A8h]
  _BYTE v16[32]; // [rsp+60h] [rbp-A0h] BYREF
  _BYTE v17[8]; // [rsp+80h] [rbp-80h] BYREF
  _BYTE v18[64]; // [rsp+88h] [rbp-78h] BYREF
  _BYTE v19[64]; // [rsp+C8h] [rbp-38h] BYREF
  DXGDEVICE *v20; // [rsp+108h] [rbp+8h]
  char v21; // [rsp+110h] [rbp+10h]

  v2 = *(DXGADAPTER **)(*((_QWORD *)this + 2) + 16LL);
  if ( !*((_BYTE *)v2 + 209) )
  {
    v11 = 0;
    v10 = this;
    if ( DXGADAPTER::IsDxgmms2(v2) )
    {
      v3 = (unsigned int)DXGDEVICEACCESSLOCKEXCLUSIVE::TryAcquire((DXGDEVICEACCESSLOCKEXCLUSIVE *)&v10) != 0;
    }
    else
    {
      DXGDEVICEACCESSLOCKEXCLUSIVE::Acquire((DXGDEVICEACCESSLOCKEXCLUSIVE *)&v10);
      v3 = 1;
    }
    v4 = *((_QWORD *)this + 2);
    v15 = 0;
    v14 = *(_QWORD *)(v4 + 16);
    DXGADAPTERSTOPRESETLOCKSHARED::Acquire((DXGADAPTERSTOPRESETLOCKSHARED *)v13);
    COREACCESS::COREACCESS((COREACCESS *)v18, *(struct DXGADAPTER *const *)(*((_QWORD *)this + 2) + 16LL));
    COREACCESS::COREACCESS((COREACCESS *)v19, *(struct DXGADAPTER *const *)(*((_QWORD *)this + 2) + 16LL));
    v20 = this;
    v21 = 0;
    if ( (int)COREDEVICEACCESS::AcquireShared((COREDEVICEACCESS *)v17, 0LL) < 0 )
    {
      COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v17);
    }
    else
    {
      DXGAUTOPUSHLOCKSHARED::DXGAUTOPUSHLOCKSHARED((DXGAUTOPUSHLOCKSHARED *)v16, (struct _KTHREAD **)this + 50);
      for ( i = (int *)*((_QWORD *)this + 62); i != (int *)((char *)this + 496) && i; i = *(int **)i )
      {
        DXGADAPTER::NotifyContextCreation(
          *(DXGADAPTER **)(*((_QWORD *)this + 2) + 16LL),
          (struct DXGCONTEXT *)i,
          0,
          i[95]);
        *((_BYTE *)i + 433) = 1;
      }
      DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v16);
      if ( v3 )
      {
        if ( DXGADAPTER::IsDxgmms2(*(DXGADAPTER **)(*((_QWORD *)this + 2) + 16LL)) )
        {
          _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(*(_QWORD *)(v6 + 216) + 64LL) + 4232LL));
        }
        COREDEVICEACCESS::Release((COREDEVICEACCESS *)v17);
        if ( DXGADAPTER::IsDxgmms2(*(DXGADAPTER **)(*((_QWORD *)this + 2) + 16LL)) )
        {
          if ( *((_QWORD *)this + 241) )
          {
            v7 = *((_DWORD *)this + 480);
            Timeout.QuadPart = -5000000LL;
            do
            {
              v8 = v7;
              KeWaitForSingleObject(*((PVOID *)this + 241), Executive, 0, 0, &Timeout);
              v7 = *((_DWORD *)this + 480);
            }
            while ( v8 != v7 );
          }
          DXGDEVICE::FlushPagingQueues(this);
          LOBYTE(v9) = 1;
          VIDMM_EXPORT::VidMmSuspendResumeDevice(
            *(VIDMM_EXPORT **)(*((_QWORD *)this + 2) + 760LL),
            *((struct VIDMM_DEVICE **)this + 99),
            v9,
            1);
          DpiEnableD3Requests(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)this + 2) + 16LL) + 216LL));
        }
        else
        {
          DXGDEVICE::FlushScheduler(this, 1, 0xFFFFFFFD, 0);
          DXGDEVICE::FlushDeferredDestruction(this, 0LL, 0, 0);
          DXGDEVICE::TrimAllDmaPoolsToMinimum(this);
        }
      }
      else
      {
        WdLogSingleEntry1(3LL, (__int64)this);
        WdLogGlobalForLineNumber = 8050;
      }
      COREACCESS::~COREACCESS((COREACCESS *)v19);
      COREACCESS::~COREACCESS((COREACCESS *)v18);
    }
    DXGADAPTERSTOPRESETLOCKSHARED::~DXGADAPTERSTOPRESETLOCKSHARED((DXGADAPTERSTOPRESETLOCKSHARED *)v13);
    DXGDEVICEACCESSLOCKEXCLUSIVE::~DXGDEVICEACCESSLOCKEXCLUSIVE((DXGDEVICEACCESSLOCKEXCLUSIVE *)&v10);
  }
}
