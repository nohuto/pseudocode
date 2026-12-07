/*
 * XREFs of ?InformUMObservers@CMouseProcessor@@AEAAXAEBVCMouseEvent@1@AEBUtagPOINT@@1@Z
 * Callers:
 *     ?ProcessMouseButton@CMouseProcessor@@AEAAXAEBVCButtonEvent@1@@Z
 *     ?ProcessMouseMove@CMouseProcessor@@AEAAXAEBVCMoveEvent@1@@Z
 *     ?ProcessMouseWheel@CMouseProcessor@@AEAAXAEBVCWheelEvent@1@@Z
 * Callees:
 *     ?GetButtonMessage@CButtonEvent@CMouseProcessor@@QEBAIXZ
 *     ?GetMessageWParamInfo@CButtonEvent@CMouseProcessor@@QEBA_KXZ
 *     ?GetPublicExtraInfo@CMouseEvent@CMouseProcessor@@QEBA_KXZ
 *     ?GetWheelMessage@CWheelEvent@CMouseProcessor@@QEBAKXZ
 *     ?InformUMObservers@Mouse@InputTraceLogging@@SAXAEBU_MIT_MOUSE_INPUT_OBSERVER_PACKET@@@Z
 *     IsInputThreadDesktopActive
 *     memset
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     SendMessageTo
 */

void __fastcall CMouseProcessor::InformUMObservers(
        CMouseProcessor *this,
        const struct CMouseProcessor::CMouseEvent *a2,
        const struct tagPOINT *a3,
        const struct tagPOINT *a4)
{
  char v8; // al
  __int64 v9; // rax
  __int64 v10; // rcx
  __int64 v11; // rax
  __int64 PublicExtraInfo; // rax
  int v13; // ecx
  int v14; // ecx
  int v15; // ecx
  int WheelMessage; // eax
  _QWORD v17[10]; // [rsp+30h] [rbp-50h] BYREF

  if ( !IsInputThreadDesktopActive((__int64)this, (__int64)a2) || (v8 = 1, (*((_DWORD *)this + 2) & 6) == 0) )
  {
    v8 = 0;
  }
  if ( v8 )
  {
    memset(v17, 0, 0x48uLL);
    v9 = *((_QWORD *)a2 + 1);
    LODWORD(v17[0]) = 72;
    v10 = *(_QWORD *)(v9 + 96);
    v17[3] = *a3;
    v11 = (__int64)*a4;
    v17[1] = v10;
    *(_QWORD *)((char *)&v17[7] + 4) = v11;
    PublicExtraInfo = CMouseProcessor::CMouseEvent::GetPublicExtraInfo(a2);
    v13 = *((_DWORD *)a2 + 4);
    v17[5] = PublicExtraInfo;
    LODWORD(v17[6]) = 4;
    v14 = v13 - 1;
    if ( !v14 )
    {
      LODWORD(v17[7]) = 0;
      LODWORD(v17[4]) = 512;
      goto LABEL_13;
    }
    v15 = v14 - 1;
    if ( v15 )
    {
      if ( v15 != 1 )
      {
        MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 4138);
LABEL_13:
        LODWORD(v17[2]) = v17[2] & 0xFFFFFFFE | (*(_DWORD *)(*((_QWORD *)a2 + 1) + 128LL) >> 7) & 1;
        InputTraceLogging::Mouse::InformUMObservers((const struct _MIT_MOUSE_INPUT_OBSERVER_PACKET *)v17);
        SendMessageTo(11LL, v17, 72LL);
        return;
      }
      LODWORD(v17[7]) = *((unsigned __int16 *)a2 + 16);
      WheelMessage = CMouseProcessor::CWheelEvent::GetWheelMessage(a2);
    }
    else
    {
      LODWORD(v17[7]) = CMouseProcessor::CButtonEvent::GetMessageWParamInfo(a2);
      WheelMessage = CMouseProcessor::CButtonEvent::GetButtonMessage(a2);
    }
    LODWORD(v17[4]) = WheelMessage;
    goto LABEL_13;
  }
}
