/*
 * XREFs of ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 * Callers:
 *     ?AddSidMappingToLsa@@YAJPEAU_UNICODE_STRING@@0PEAXPEAW4_LSA_SID_NAME_MAPPING_OPERATION_ERROR@@@Z
 *     ?ConnectWithName@CPortClient@@QEAAJPEBG@Z
 *     ?EnsureConnected@CApiPortClient@@AEAAJXZ
 *     ?MapDwmVirtualAccountAndAdjustPrivileges@@YAJXZ
 *     ?SendComplexSyncRequest@CPortClient@@QEAAJKPEBXFPEAXI1FPEAJ@Z
 *     ?SendNotification@CApiPortClient@@QEAAJPEAXF@Z
 *     ?SendRequest@CApiPortClient@@QEAAJPEBXFPEAXIPEAJ1F@Z
 *     ?WilResultLoggingCallback_MaybeFailFast@@YAXAEBUFailureInfo@wil@@@Z
 *     DwmpTerminateSessionProcess
 * Callees:
 *     ?DoStackCapture@@YAXJIPEAX@Z
 *     ?MilInstrumentationHandleFailure_MaybeFailFast@@YAXJKIPEAX@Z
 */

void __fastcall MilInstrumentationCheckHR_MaybeFailFast(
        unsigned int a1,
        const int *const a2,
        unsigned int a3,
        DWORD a4,
        unsigned int a5,
        void *a6)
{
  void *v6; // r11
  char v8; // bl
  _DWORD *v9; // rax
  unsigned int v10; // r9d
  unsigned int v11; // eax
  unsigned int v12; // eax
  void *retaddr; // [rsp+28h] [rbp+0h]

  v6 = a6;
  if ( !a6 )
  {
    v6 = retaddr;
  }
  v8 = 0;
  v9 = &unk_180014D90;
  v10 = 0;
  while ( *v9 != a4 )
  {
    ++v10;
    ++v9;
    if ( v10 >= 9 )
    {
      goto LABEL_8;
    }
  }
  v8 = 1;
LABEL_8:
  if ( (a1 & 0x10) != 0 && v8 )
  {
    if ( !a2 || !a3 )
    {
LABEL_22:
      MilInstrumentationHandleFailure_MaybeFailFast(a4, (const unsigned __int16 *)a1, a5, v6);
      return;
    }
    v11 = 0;
    while ( a4 != *a2 )
    {
      ++v11;
      ++a2;
      if ( v11 >= a3 )
      {
        goto LABEL_22;
      }
    }
  }
  else
  {
    if ( a2 && a3 )
    {
      v12 = 0;
    }
    else
    {
      v12 = 0;
      a2 = (const int *const)&unk_180014DB8;
      a3 = 10;
    }
    while ( a4 != *a2 )
    {
      ++v12;
      ++a2;
      if ( v12 >= a3 )
      {
        goto LABEL_22;
      }
    }
  }
  if ( (a1 & 4) != 0 )
  {
    if ( v8 )
    {
      DoStackCapture(a4, a5, (unsigned __int64)v6);
    }
  }
}
