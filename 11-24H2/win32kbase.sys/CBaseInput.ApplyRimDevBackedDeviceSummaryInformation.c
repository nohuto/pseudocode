/*
 * XREFs of ?ApplyRimDevBackedDeviceSummaryInformation@CBaseInput@@AEAAXW4_RIM_DEVICE_TYPE@@@Z
 * Callers:
 *     ?RIMCallBack@CBaseInput@@AEAAXPEAURIMDevChangeStruct@@@Z
 * Callees:
 *     ?GatherKeyboardDeviceSummaryInfo@CKeyboardProcessor@@QEAAXPEAUDEVICEINFO@@PEAK@Z
 *     ?W32AcquirePushLockExclusiveEx@@YAXPEAVW32_PUSH_LOCK@@K@Z
 *     ?W32ReleasePushLockExclusiveEx@@YAXPEAVW32_PUSH_LOCK@@K@Z
 *     _anonymous_namespace_::GetKeyboardProcessor
 *     ApiSetApplyGatheredDeviceInfoSummaryInformation
 *     WPP_RECORDER_AND_TRACE_SF_q
 */

__int64 (*__fastcall CBaseInput::ApplyRimDevBackedDeviceSummaryInformation(__int64 a1, unsigned int a2))(void)
{
  unsigned __int64 *v2; // rbx
  unsigned int v3; // esi
  unsigned int v6; // ebp
  unsigned int v7; // r14d
  int v8; // r15d
  unsigned int v9; // r12d
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // r8
  __int64 v13; // rdi
  int v14; // eax
  char v15; // r14
  char v16; // r15
  __int64 UserSessionState; // rax
  __int64 v19; // rax
  int v20; // eax
  int v21; // [rsp+90h] [rbp+8h]
  unsigned int v22; // [rsp+A0h] [rbp+18h] BYREF
  int v23; // [rsp+A8h] [rbp+20h]

  v2 = *(unsigned __int64 **)(a1 + 1232);
  v3 = 0;
  v21 = 0;
  v23 = 0;
  v22 = 0;
  v6 = 0;
  v7 = 0;
  v8 = 0;
  v9 = 0;
  W32AcquirePushLockExclusiveEx(v2, 0);
  v13 = **(_QWORD **)(a1 + 1240);
  if ( v13 )
  {
    while ( 1 )
    {
      v14 = *(_DWORD *)(v13 + 48);
      if ( v14 == a2 )
      {
        if ( !*(_QWORD *)(v13 + 208) )
        {
          if ( v14 == 2 )
          {
            v11 = (__int64)WPP_GLOBAL_Control;
            if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
              || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
              || (v15 = 1, WPP_GLOBAL_Control->Level < 4u) )
            {
              v15 = 0;
            }
            v16 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
            if ( v15 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            {
              UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, v10);
              WPP_RECORDER_AND_TRACE_SF_q(
                WPP_GLOBAL_Control->Logger,
                v15,
                v16,
                *(void **)(UserSessionState + 56728),
                4u,
                2u,
                0x18u,
                &WPP_e707f73c5ff83dc2c29746b23add0a6c_Traceguids,
                v13);
            }
            v7 = v21;
          }
          goto LABEL_12;
        }
        if ( !v14 )
        {
          ++v6;
          v11 = *(unsigned __int16 *)(v13 + 464);
          if ( v9 <= *(unsigned __int16 *)(v13 + 466) )
          {
            v9 = *(unsigned __int16 *)(v13 + 466);
          }
          if ( (v11 & 0x8000u) != 0LL )
          {
            v23 = 1;
            LOWORD(v11) = v11 & 0x7FFF;
          }
          if ( (_WORD)v11 == 32 || (_WORD)v11 == 64 || (_WORD)v11 == 256 )
          {
            v21 = ++v7;
          }
          goto LABEL_12;
        }
        v20 = v14 - 1;
        if ( !v20 )
        {
          if ( anonymous_namespace_::GetKeyboardProcessor(v11, v10, v12) )
          {
            CKeyboardProcessor::GatherKeyboardDeviceSummaryInfo(
              (CKeyboardProcessor *)v11,
              (struct DEVICEINFO *)v13,
              &v22);
          }
          goto LABEL_12;
        }
        if ( v20 == 1 && (*(_DWORD *)(v13 + 184) & 0x80u) != 0 )
        {
          goto LABEL_20;
        }
      }
      else
      {
        if ( a2 != 2 )
        {
          if ( a2 || v14 != 2 )
          {
            goto LABEL_12;
          }
LABEL_20:
          v19 = *(_QWORD *)(v13 + 480);
          if ( !v19 || (unsigned int)(*(_DWORD *)(v19 + 24) - 1) > 6 )
          {
            goto LABEL_12;
          }
LABEL_17:
          ++v6;
          goto LABEL_12;
        }
        if ( !v14 )
        {
          goto LABEL_17;
        }
      }
LABEL_12:
      v13 = *(_QWORD *)(v13 + 56);
      if ( !v13 )
      {
        v3 = v22;
        v8 = v23;
        break;
      }
    }
  }
  W32ReleasePushLockExclusiveEx((struct W32_PUSH_LOCK *)v2, 0);
  return ApiSetApplyGatheredDeviceInfoSummaryInformation(a2, v6, v9, v7, v8, v3);
}
