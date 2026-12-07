/*
 * XREFs of ?CheckAndActivateWindowResizeHighlight@CTouchProcessor@@AEAAX_KPEAUCPointerCaptureInfo@@@Z
 * Callers:
 *     ?SetPointerCapture@CTouchProcessor@@QEAAH_KAEBVCInputDest@@W4CPointerCaptureMode@@HH@Z
 * Callees:
 *     ?GetNonConstMsgData@CTouchProcessor@@AEAAPEAUCPointerMsgData@@_K@Z
 *     ?GetWindowHandle@CInputDest@@QEBAPEAUHWND__@@XZ
 *     ?IsLockedShared@tagDomLock@@QEBA_NXZ
 *     ?ReferenceFrame@CTouchProcessor@@AEAAPEBUCPointerInputFrame@@KW4CPointerInputFramePhase@@@Z
 *     ?UnreferenceFrame@CTouchProcessor@@AEAAXPEBUCPointerInputFrame@@W4CPointerInputFramePhase@@@Z
 *     EditionTouchResizeAction
 *     IsTouchResizeActionSupported
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 */

void __fastcall CTouchProcessor::CheckAndActivateWindowResizeHighlight(
        PERESOURCE *this,
        __int64 a2,
        struct CPointerCaptureInfo *a3)
{
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // r8
  __int64 v9; // r9
  int v10; // ebx
  CTouchProcessor *v11; // rcx
  unsigned int v12; // ebp
  struct CPointerMsgData *NonConstMsgData; // rax
  struct CPointerMsgData *v14; // rbx
  _QWORD *v15; // rax
  int v16; // ebx
  HWND WindowHandle; // rax
  __int64 v18; // r9

  if ( !tagDomLock::IsLockedShared(this + 4) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 3808);
  }
  v10 = *((_DWORD *)a3 + 32);
  if ( (unsigned int)(v10 - 10) <= 7 && *(_DWORD *)a3 == 1 )
  {
    if ( *((_DWORD *)a3 + 25) )
    {
      if ( (int)IsTouchResizeActionSupported(v7, v6, v8, v9) >= 0 )
      {
        v12 = v10 - 9;
        NonConstMsgData = CTouchProcessor::GetNonConstMsgData(v11, a2);
        v14 = NonConstMsgData;
        if ( NonConstMsgData )
        {
          if ( (*((_DWORD *)NonConstMsgData + 9) & 0x10) != 0 )
          {
            v15 = CTouchProcessor::ReferenceFrame((__int64)this, *((_DWORD *)NonConstMsgData + 7));
            if ( v15 )
            {
              v16 = *(_DWORD *)(480LL * *((unsigned int *)v14 + 8) + v15[30] + 168);
              CTouchProcessor::UnreferenceFrame(this, (__int64)v15);
              if ( v16 == 2 )
              {
                WindowHandle = CInputDest::GetWindowHandle((struct CPointerCaptureInfo *)((char *)a3 + 8));
                EditionTouchResizeAction((__int64)WindowHandle, v12, 0LL, v18);
                *((_DWORD *)a3 + 33) |= 1u;
              }
            }
          }
        }
      }
    }
  }
}
