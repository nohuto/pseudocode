/*
 * XREFs of ?CheckPrimaryContent@VIDPNSOURCEINFO@@QEAAJXZ
 * Callers:
 *     ?CheckPrimaryContentState@DISPLAYSTATECHECKER@@QEAAJXZ
 * Callees:
 *     ??0DXGDEVICEACCESSLOCKEXCLUSIVE@@QEAA@PEAVDXGDEVICE@@@Z
 *     ??1DXGDEVICEACCESSLOCKEXCLUSIVE@@QEAA@XZ
 *     ?CheckPrimaryContentWorker@VIDPNSOURCEINFO@@AEAAJPEAVDXGALLOCATION@@@Z
 *     ?DxgkReferenceDxgAllocation@@YAXPEAVDXGALLOCATION@@@Z
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?GetDisplayedPrimary@DXGDEVICE@@QEAAPEBVDXGALLOCATION@@I@Z
 *     ?TryAcquire@DXGDEVICEACCESSLOCKEXCLUSIVE@@QEAAHXZ
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall VIDPNSOURCEINFO::CheckPrimaryContent(VIDPNSOURCEINFO *this)
{
  __int64 CurrentProcess; // rax
  unsigned int v4; // ebx
  __int64 v5; // rax
  _EX_RUNDOWN_REF *DisplayedPrimary; // rax
  _EX_RUNDOWN_REF *v7; // rdi
  __int64 Count; // rsi
  int v9; // ebp
  __int64 v10; // [rsp+20h] [rbp-58h]
  __int64 v11; // [rsp+28h] [rbp-50h]
  __int64 v12; // [rsp+50h] [rbp-28h] BYREF
  int v13; // [rsp+58h] [rbp-20h]
  _BYTE v14[16]; // [rsp+60h] [rbp-18h] BYREF
  LARGE_INTEGER Interval; // [rsp+80h] [rbp+8h] BYREF

  if ( *((_DWORD *)this + 12) )
  {
    return 0LL;
  }
  if ( DXGPROCESS::GetCurrent() )
  {
    DXGDEVICEACCESSLOCKEXCLUSIVE::DXGDEVICEACCESSLOCKEXCLUSIVE(
      (DXGDEVICEACCESSLOCKEXCLUSIVE *)v14,
      *(struct DXGDEVICE **)this);
    DisplayedPrimary = (_EX_RUNDOWN_REF *)DXGDEVICE::GetDisplayedPrimary(
                                            *(struct _KTHREAD ***)this,
                                            *((_DWORD *)this + 2));
    v7 = DisplayedPrimary;
    if ( DisplayedPrimary )
    {
      DxgkReferenceDxgAllocation(DisplayedPrimary);
      Count = v7[1].Count;
      v13 = 0;
      v12 = Count;
      if ( Count != *(_QWORD *)this )
      {
        v9 = 0;
        while ( !(unsigned int)DXGDEVICEACCESSLOCKEXCLUSIVE::TryAcquire((DXGDEVICEACCESSLOCKEXCLUSIVE *)&v12) )
        {
          Interval.QuadPart = -160000LL;
          KeDelayExecutionThread(0, 0, &Interval);
          if ( (unsigned int)++v9 >= 0xA )
          {
            v4 = -2147483631;
            WdLogSingleEntry1(2LL, Count);
            WdLogGlobalForLineNumber = 1942;
            DxgkLogInternalTriageEvent(
              0LL,
              0x40000LL,
              0xFFFFFFFFLL,
              L"Device access lock for rendering device (0x%I64x) couldn't acquired within reasonable time",
              Count,
              0LL,
              0LL,
              0LL,
              0LL);
            goto LABEL_13;
          }
        }
      }
      v4 = VIDPNSOURCEINFO::CheckPrimaryContentWorker(this, (struct DXGALLOCATION *)v7);
LABEL_13:
      ExReleaseRundownProtection(v7 + 11);
      DXGDEVICEACCESSLOCKEXCLUSIVE::~DXGDEVICEACCESSLOCKEXCLUSIVE((DXGDEVICEACCESSLOCKEXCLUSIVE *)&v12);
    }
    else
    {
      WdLogSingleEntry3(2LL, *((unsigned int *)this + 2), *((int *)this + 5), *((int *)this + 5));
      v11 = *((int *)this + 5);
      v10 = *((unsigned int *)this + 2);
      WdLogGlobalForLineNumber = 1893;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"There is no primary allocation for VidPnSource (0x%I64x) on Adapter with LUID (0x%I64x : 0x%I64x)",
        v10,
        v11,
        v11,
        0LL,
        0LL);
      v4 = -1071775482;
    }
    DXGDEVICEACCESSLOCKEXCLUSIVE::~DXGDEVICEACCESSLOCKEXCLUSIVE((DXGDEVICEACCESSLOCKEXCLUSIVE *)v14);
  }
  else
  {
    CurrentProcess = PsGetCurrentProcess();
    v4 = -1073741811;
    WdLogSingleEntry2(2LL, -1073741811LL, CurrentProcess);
    WdLogGlobalForLineNumber = 1875;
    v5 = PsGetCurrentProcess();
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"0x%I64x 0x%I64x encountered exception",
      -1073741811LL,
      v5,
      0LL,
      0LL,
      0LL);
  }
  return v4;
}
