/*
 * XREFs of DxgkProcessDisplayCalloutBatch
 * Callers:
 *     <none>
 * Callees:
 *     ??0DXGAUTOMUTEX@@QEAA@QEAVDXGFASTMUTEX@@E@Z
 *     ??1DXGPROCESSCOPYPROTECTIONMUTEX@@QEAA@XZ
 *     ??_GDISPLAY_CALLOUT_ENTRY@@QEAAPEAXI@Z
 *     ?Acquire@DXGAUTOMUTEX@@QEAAXXZ
 *     ?DxgkHandleMonitorEvent@@YAJU_LUID@@IW4MONITOR_EVENT@@_KPEAU_D3DKMT_DISPLAY_CALLOUT_BATCH_ACTION@@@Z
 *     ?DxgkLogCodePointPacket@@YAXW4_DXGK_DIAG_CODE_POINT_TYPE@@IIIU_LUID@@@Z
 *     ?ExtendExistingHPDPeriod@RAPID_HPD_MANAGER@@QEAAXW4RAPID_HPD_EXTENSION@@U_LUID@@@Z
 *     ?GetCurrenRapidHPDState@RAPID_HPD_MANAGER@@QEAAX_NPEAW4_DXGK_RAPID_HPD_TYPE@@PEAU_GUID@@PEAU_DXGK_RAPID_HPD_DIAG@@@Z
 *     ?GetDisplayCalloutEntry@DXGDISPLAYCALLOUTQUEUE@@QEAAEPEAPEAUDISPLAY_CALLOUT_ENTRY@@@Z
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?Release@CDisplayScenarioContextCarrier@@QEAAXXZ
 *     ?StartProcessingBatch@DXGDISPLAYCALLOUTQUEUE@@QEAAEPEAPEAUDISPLAY_CALLOUT_ENTRY@@@Z
 *     DxgkSkipProcessingDisplayBatches
 *     Feature_DisableRecalcOverMonitorSleep2__private_IsEnabledDeviceUsageNoInline
 */

__int64 __fastcall DxgkProcessDisplayCalloutBatch(__int64 a1)
{
  int v2; // r12d
  RAPID_HPD_MANAGER *v3; // rbp
  __int64 result; // rax
  struct DXGGLOBAL *Global; // rax
  bool started; // al
  struct DISPLAY_CALLOUT_ENTRY *v7; // rbx
  bool v8; // r13
  int v9; // r15d
  CDisplayScenarioContextCarrier *v10; // r14
  int v11; // eax
  bool v12; // r14
  int v13; // eax
  struct DXGGLOBAL *v14; // rax
  bool DisplayCalloutEntry; // al
  struct DXGGLOBAL *v16; // rbx
  _BYTE v17[16]; // [rsp+30h] [rbp-38h] BYREF
  struct DISPLAY_CALLOUT_ENTRY *v18; // [rsp+78h] [rbp+10h] BYREF

  v2 = 0;
  v18 = 0LL;
  v3 = 0LL;
  if ( !(unsigned int)Feature_DisableRecalcOverMonitorSleep2__private_IsEnabledDeviceUsageNoInline() )
  {
    v3 = (struct DXGGLOBAL *)((char *)DXGGLOBAL::GetGlobal() + 305640);
  }
  if ( DxgkSkipProcessingDisplayBatches() )
  {
    WdLogSingleEntry0(3LL);
    WdLogGlobalForLineNumber = 4570;
    v18 = 0LL;
    DxgkLogCodePointPacket(0x87u, 0, 0, 0, 0LL);
    *(_BYTE *)a1 |= 1u;
    return 0LL;
  }
  Global = DXGGLOBAL::GetGlobal();
  started = DXGDISPLAYCALLOUTQUEUE::StartProcessingBatch((struct DXGGLOBAL *)((char *)Global + 1808), &v18);
  v7 = v18;
  v8 = started;
  if ( !v18 )
  {
    goto LABEL_29;
  }
  v9 = 0;
  v10 = (CDisplayScenarioContextCarrier *)(a1 + 24);
  while ( 1 )
  {
    if ( (unsigned int)Feature_DisableRecalcOverMonitorSleep2__private_IsEnabledDeviceUsageNoInline()
      && *((_BYTE *)v7 + 22) )
    {
      *(_BYTE *)(a1 + 1) |= 2u;
    }
    CDisplayScenarioContextCarrier::Release(v10);
    *(_BYTE *)v10 = *((_BYTE *)v7 + 64);
    *((_QWORD *)v10 + 1) = *((_QWORD *)v7 + 9);
    *((_BYTE *)v7 + 64) = 0;
    *((_QWORD *)v7 + 9) = 0LL;
    v11 = *((_DWORD *)v7 + 4);
    if ( v11 == 1 )
    {
      v2 = DxgkHandleMonitorEvent(
             *(struct _LUID *)((char *)v7 + 24),
             *((_DWORD *)v7 + 8),
             *((_DWORD *)v7 + 9),
             *((_QWORD *)v7 + 5),
             a1);
      v12 = v2 < 0 || (*(_BYTE *)a1 & 0x44) == 68;
LABEL_17:
      v9 = 1;
      goto LABEL_19;
    }
    if ( v11 == 2 )
    {
      *(_BYTE *)a1 |= 4u;
      v12 = 1;
      v13 = *((_DWORD *)v7 + 12);
      *(_BYTE *)a1 &= ~0x80u;
      *(_DWORD *)(a1 + 4) = v13;
      *(_DWORD *)(a1 + 8) = *((_DWORD *)v7 + 10);
      *(_QWORD *)(a1 + 16) = *((_QWORD *)v7 + 3);
      if ( (unsigned int)Feature_DisableRecalcOverMonitorSleep2__private_IsEnabledDeviceUsageNoInline() )
      {
        goto LABEL_19;
      }
      RAPID_HPD_MANAGER::ExtendExistingHPDPeriod((__int64)v3, 2u, *((_QWORD *)v7 + 3));
      goto LABEL_17;
    }
    v12 = v11 == 3;
LABEL_19:
    if ( *((_BYTE *)v7 + 20) )
    {
      break;
    }
    DISPLAY_CALLOUT_ENTRY::`scalar deleting destructor'(v7);
    if ( !v12 )
    {
      v14 = DXGGLOBAL::GetGlobal();
      DisplayCalloutEntry = DXGDISPLAYCALLOUTQUEUE::GetDisplayCalloutEntry(
                              (struct DXGGLOBAL *)((char *)v14 + 1808),
                              &v18);
      v7 = v18;
      v10 = (CDisplayScenarioContextCarrier *)(a1 + 24);
      v8 = DisplayCalloutEntry;
      if ( v18 )
      {
        continue;
      }
    }
    goto LABEL_24;
  }
  *(_QWORD *)(a1 + 80) = (char *)v7 + 56;
LABEL_24:
  if ( !(unsigned int)Feature_DisableRecalcOverMonitorSleep2__private_IsEnabledDeviceUsageNoInline()
    && v9
    && (*(_BYTE *)a1 & 4) != 0 )
  {
    RAPID_HPD_MANAGER::GetCurrenRapidHPDState(
      v3,
      1u,
      (enum _DXGK_RAPID_HPD_TYPE *)(a1 + 40),
      (struct _GUID *)(a1 + 44),
      (struct _DXGK_RAPID_HPD_DIAG *)(a1 + 64));
  }
  v16 = DXGGLOBAL::GetGlobal();
  DXGAUTOMUTEX::DXGAUTOMUTEX((DXGAUTOMUTEX *)v17, (struct DXGGLOBAL *)((char *)v16 + 1808), 0);
  DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)v17);
  *((_QWORD *)v16 + 234) = 0LL;
  DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v17);
LABEL_29:
  result = (unsigned int)v2;
  *(_BYTE *)a1 = *(_BYTE *)a1 & 0xFE | !v8;
  return result;
}
