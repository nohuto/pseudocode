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
  __int64 v12; // rdi
  int v13; // eax
  char v14; // r14
  char v15; // r15
  __int64 UserSessionState; // rax
  __int64 v18; // rax
  int v19; // eax
  int v20; // [rsp+90h] [rbp+8h]
  unsigned int v21; // [rsp+A0h] [rbp+18h] BYREF
  int v22; // [rsp+A8h] [rbp+20h]

  v2 = *(unsigned __int64 **)(a1 + 1232);
  v3 = 0;
  v20 = 0;
  v22 = 0;
  v21 = 0;
  v6 = 0;
  v7 = 0;
  v8 = 0;
  v9 = 0;
  W32AcquirePushLockExclusiveEx(v2, 0);
  v12 = **(_QWORD **)(a1 + 1240);
  if ( v12 )
  {
    while ( 1 )
    {
      v13 = *(_DWORD *)(v12 + 48);
      if ( v13 == a2 )
      {
        if ( !*(_QWORD *)(v12 + 208) )
        {
          if ( v13 == 2 )
          {
            v11 = (__int64)WPP_GLOBAL_Control;
            if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
              || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
              || (v14 = 1, WPP_GLOBAL_Control->Level < 4u) )
            {
              v14 = 0;
            }
            v15 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
            if ( v14 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            {
              UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, v10);
              WPP_RECORDER_AND_TRACE_SF_q(
                WPP_GLOBAL_Control->Logger,
                v14,
                v15,
                *(void **)(UserSessionState + 56728),
                4u,
                2u,
                0x18u,
                &WPP_e707f73c5ff83dc2c29746b23add0a6c_Traceguids,
                v12);
            }
            v7 = v20;
          }
          goto LABEL_12;
        }
        if ( !v13 )
        {
          ++v6;
          v11 = *(unsigned __int16 *)(v12 + 464);
          if ( v9 <= *(unsigned __int16 *)(v12 + 466) )
          {
            v9 = *(unsigned __int16 *)(v12 + 466);
          }
          if ( (v11 & 0x8000u) != 0LL )
          {
            v22 = 1;
            LOWORD(v11) = v11 & 0x7FFF;
          }
          if ( (_WORD)v11 == 32 || (_WORD)v11 == 64 || (_WORD)v11 == 256 )
          {
            v20 = ++v7;
          }
          goto LABEL_12;
        }
        v19 = v13 - 1;
        if ( !v19 )
        {
          if ( anonymous_namespace_::GetKeyboardProcessor(v11, v10) )
          {
            CKeyboardProcessor::GatherKeyboardDeviceSummaryInfo(
              (CKeyboardProcessor *)v11,
              (struct DEVICEINFO *)v12,
              &v21);
          }
          goto LABEL_12;
        }
        if ( v19 == 1 && (*(_DWORD *)(v12 + 184) & 0x80u) != 0 )
        {
          goto LABEL_20;
        }
      }
      else
      {
        if ( a2 != 2 )
        {
          if ( a2 || v13 != 2 )
          {
            goto LABEL_12;
          }
LABEL_20:
          v18 = *(_QWORD *)(v12 + 480);
          if ( !v18 || (unsigned int)(*(_DWORD *)(v18 + 24) - 1) > 6 )
          {
            goto LABEL_12;
          }
LABEL_17:
          ++v6;
          goto LABEL_12;
        }
        if ( !v13 )
        {
          goto LABEL_17;
        }
      }
LABEL_12:
      v12 = *(_QWORD *)(v12 + 56);
      if ( !v12 )
      {
        v3 = v21;
        v8 = v22;
        break;
      }
    }
  }
  W32ReleasePushLockExclusiveEx((struct W32_PUSH_LOCK *)v2, 0);
  return ApiSetApplyGatheredDeviceInfoSummaryInformation(a2, v6, v9, v7, v8, v3);
}
