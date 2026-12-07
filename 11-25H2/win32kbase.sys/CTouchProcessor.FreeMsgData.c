/*
 * XREFs of ?FreeMsgData@CTouchProcessor@@AEAAX_K@Z
 * Callers:
 *     ?UnreferenceMsgData@CTouchProcessor@@AEAAX_KW4tagPOINTERMSGDATA_REFTYPE@@PEAX@Z
 * Callees:
 *     ?FreeMsgDataInt@CTouchProcessor@@AEAAXPEAUCPointerMsgData@@@Z
 *     ?FreeNode@CTouchProcessor@@AEAAXPEAUCInputPointerNode@@@Z
 *     ?FreePointerCaptureData@CTouchProcessor@@AEAAXPEAUCPointerCaptureData@@@Z
 *     ?GetNonConstMsgData@CTouchProcessor@@AEAAPEAUCPointerMsgData@@_K@Z
 *     ?IsLockedShared@tagDomLock@@QEBA_NXZ
 *     ?ReleasePointerCaptureInt@CTouchProcessor@@AEAAXPEAUCPointerCaptureInfo@@@Z
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 */

void __fastcall CTouchProcessor::FreeMsgData(PERESOURCE *this, __int64 a2)
{
  struct CPointerMsgData *NonConstMsgData; // rbx
  CTouchProcessor *v4; // rcx
  __int64 v5; // r8
  __int64 v6; // r9
  struct CPointerMsgData *v7; // rdi
  __int16 v8; // r14
  __int64 v9; // rsi
  struct CPointerMsgData **v10; // rax
  _QWORD *v12; // rbx

  NonConstMsgData = CTouchProcessor::GetNonConstMsgData((CTouchProcessor *)this, a2);
  if ( !tagDomLock::IsLockedShared(this + 4) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 11538);
  }
  if ( *((_DWORD *)NonConstMsgData + 6) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 11540);
  }
  v7 = *(struct CPointerMsgData **)NonConstMsgData;
  v8 = *((_WORD *)NonConstMsgData + 8);
  v9 = *((_QWORD *)NonConstMsgData + 5);
  if ( *(struct CPointerMsgData **)(*(_QWORD *)NonConstMsgData + 8LL) != NonConstMsgData
    || (v10 = (struct CPointerMsgData **)*((_QWORD *)NonConstMsgData + 1), *v10 != NonConstMsgData) )
  {
    __fastfail(3u);
  }
  *v10 = v7;
  *((_QWORD *)v7 + 1) = v10;
  *((_QWORD *)NonConstMsgData + 1) = NonConstMsgData;
  *(_QWORD *)NonConstMsgData = NonConstMsgData;
  CTouchProcessor::FreeMsgDataInt(v4, NonConstMsgData, v5, v6);
  if ( v9 )
  {
    if ( *(_DWORD *)(v9 + 16) == 1 )
    {
      CTouchProcessor::ReleasePointerCaptureInt(this, (struct CPointerCaptureInfo *)(v9 + 32));
      CTouchProcessor::ReleasePointerCaptureInt(this, (struct CPointerCaptureInfo *)(v9 + 168));
    }
    if ( (*(_DWORD *)(v9 + 16))-- == 1 )
    {
      CTouchProcessor::FreePointerCaptureData(this, (struct CPointerCaptureData *)v9);
    }
  }
  if ( *(struct CPointerMsgData **)v7 == v7 )
  {
    v12 = (_QWORD *)((char *)v7 - 256);
    if ( *((_WORD *)v7 - 112) != v8 )
    {
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 11584);
    }
    if ( *(struct CPointerMsgData **)v7 != v7 )
    {
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 11585);
    }
    if ( (_QWORD *)v12[30] != v12 + 30 )
    {
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 11586);
    }
    if ( *((_DWORD *)v12 + 14) == 3 && !*((_DWORD *)v12 + 9) )
    {
      CTouchProcessor::FreeNode(this, (struct CPointerMsgData *)((char *)v7 - 256));
    }
  }
}
