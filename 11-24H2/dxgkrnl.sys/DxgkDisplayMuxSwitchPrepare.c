/*
 * XREFs of DxgkDisplayMuxSwitchPrepare
 * Callers:
 *     NtDxgkDisplayMuxSwitchPrepare
 * Callees:
 *     ??0DXGAUTOMUTEX@@QEAA@QEAVDXGFASTMUTEX@@E@Z
 *     ??1DXGPROCESSCOPYPROTECTIONMUTEX@@QEAA@XZ
 *     ?Acquire@DXGAUTOMUTEX@@QEAAXXZ
 *     ?CreateSwitchOperation@DISPLAY_MUX_MGR@@QEAAXPEAU_D3DKMT_DISPLAYMUX_SWITCH_PREPARE@@@Z
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     DXGETWPROFILER_BASE_PushProfilerEntry
 *     McTemplateK0q_EtwWriteTransfer
 */

void __fastcall DxgkDisplayMuxSwitchPrepare(struct _D3DKMT_DISPLAYMUX_SWITCH_PREPARE *a1, __int64 a2, __int64 a3)
{
  DISPLAY_MUX_MGR *v4; // rbx
  __int64 v5; // rcx
  __int64 v6; // r8
  _BYTE v7[16]; // [rsp+20h] [rbp-30h] BYREF
  int v8; // [rsp+30h] [rbp-20h] BYREF
  __int64 v9; // [rsp+38h] [rbp-18h]
  char v10; // [rsp+40h] [rbp-10h]

  v8 = -1;
  v9 = 0LL;
  if ( (qword_1401694D0 & 2) != 0 )
  {
    v10 = 1;
    v8 = 2225;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer((__int64)a1, &EventProfilerEnter, a3, 2225);
    }
  }
  else
  {
    v10 = 0;
  }
  DXGETWPROFILER_BASE_PushProfilerEntry((__int64)&v8, 2225);
  DISPLAY_MUX_MGR::CreateSwitchOperation(qword_14016C590, a1);
  if ( *((int *)a1 + 22) >= 0 )
  {
    v4 = qword_14016C590;
    DXGAUTOMUTEX::DXGAUTOMUTEX((DXGAUTOMUTEX *)v7, (DISPLAY_MUX_MGR *)((char *)qword_14016C590 + 16), 0);
    DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)v7);
    *(_OWORD *)((char *)v4 + 116) = 0LL;
    *((_DWORD *)v4 + 33) = 0;
    DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v7);
  }
  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v8);
  if ( v10 )
  {
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v5, &EventProfilerExit, v6, v8);
    }
  }
}
