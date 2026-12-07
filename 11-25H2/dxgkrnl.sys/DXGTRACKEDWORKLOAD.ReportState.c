/*
 * XREFs of ?ReportState@DXGTRACKEDWORKLOAD@@QEAAXI@Z
 * Callers:
 *     ?DestroyTrackedWorkload@DXGTRACKEDWORKLOAD@@QEAAXXZ
 * Callees:
 *     ??0DXGAUTOPUSHLOCKEXCLUSIVE@@QEAA@QEAVDXGPUSHLOCK@@@Z
 *     ??1DXGAUTOPUSHLOCK@@QEAA@XZ
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?ReportState@TrackedWorkloadMonitor@@QEAAXXZ
 *     ?ReportStats@DXGTRACKEDWORKLOAD@@QEAAXXZ
 *     __security_check_cookie
 *     McTemplateK0ppqqqqqqPR7_EtwWriteTransfer
 *     memmove
 *     memset
 */

void __fastcall DXGTRACKEDWORKLOAD::ReportState(DXGTRACKEDWORKLOAD *this, int a2)
{
  __int64 v4; // rcx
  __int64 v5; // r8
  int v6; // edi
  int v7; // edi
  unsigned int v8; // edi
  const EVENT_DESCRIPTOR *v9; // rdx
  _BYTE v10[32]; // [rsp+60h] [rbp-238h] BYREF
  _BYTE v11[512]; // [rsp+80h] [rbp-218h] BYREF

  memset(v11, 0, sizeof(v11));
  v6 = a2 - 444;
  if ( !v6 )
  {
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x20000) == 0 )
    {
      goto LABEL_17;
    }
    v8 = *((_DWORD *)this + 270);
    if ( v8 )
    {
      memmove(v11, (char *)this + 568, 8LL * v8);
    }
    v9 = (const EVENT_DESCRIPTOR *)&EventCreateTrackedWorkload;
    goto LABEL_16;
  }
  v7 = v6 - 37;
  if ( !v7 )
  {
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x20000) == 0 )
    {
      goto LABEL_17;
    }
    v8 = *((_DWORD *)this + 270);
    if ( v8 )
    {
      memmove(v11, (char *)this + 568, 8LL * v8);
    }
    v9 = (const EVENT_DESCRIPTOR *)&EventReportTrackedWorkload;
    goto LABEL_16;
  }
  if ( v7 == 1 && (Microsoft_Windows_DxgKrnlEnableBits & 0x20000) != 0 )
  {
    v8 = *((_DWORD *)this + 270);
    if ( v8 )
    {
      memmove(v11, (char *)this + 568, 8LL * v8);
    }
    v9 = (const EVENT_DESCRIPTOR *)&EventDestroyTrackedWorkload;
LABEL_16:
    McTemplateK0ppqqqqqqPR7_EtwWriteTransfer(
      v4,
      v9,
      v5,
      this,
      *((_QWORD *)this + 2),
      *((_DWORD *)this + 20),
      *((_DWORD *)this + 286),
      *((_DWORD *)this + 287),
      *((_DWORD *)this + 288),
      *((_DWORD *)this + 26),
      v8,
      v11);
  }
LABEL_17:
  if ( (qword_14016A4C0 & 0x10000000) != 0 )
  {
    DXGAUTOPUSHLOCKEXCLUSIVE::DXGAUTOPUSHLOCKEXCLUSIVE((DXGAUTOPUSHLOCKEXCLUSIVE *)v10, (struct _KTHREAD **)this + 5);
    TrackedWorkloadMonitor::ReportState((DXGTRACKEDWORKLOAD *)((char *)this + 328));
    DXGTRACKEDWORKLOAD::ReportStats(this);
    DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v10);
  }
  DXGGLOBAL::GetGlobal();
}
