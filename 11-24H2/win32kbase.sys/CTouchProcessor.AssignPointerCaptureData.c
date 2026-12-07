/*
 * XREFs of ?AssignPointerCaptureData@CTouchProcessor@@AEAAXPEAUCInputPointerNode@@PEAUCPointerMsgData@@@Z
 * Callers:
 *     ?CreateAndReferenceMsgData@CTouchProcessor@@AEAA_KGKW4tagHPD_TYPE@@KIH@Z
 * Callees:
 *     ?IsLockedShared@tagDomLock@@QEBA_NXZ
 *     ?Win32AllocPoolZInitImpl@@YAPEAX_K0K@Z
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 */

void __fastcall CTouchProcessor::AssignPointerCaptureData(
        PERESOURCE *this,
        struct CInputPointerNode *a2,
        struct CPointerMsgData *a3)
{
  __int64 v3; // rbx
  int v6; // eax
  __int64 v7; // rax
  __int64 *v8; // rcx
  __int64 v9; // rdx
  __int64 v11; // rcx

  v3 = 0LL;
  if ( !tagDomLock::IsLockedShared(this + 4) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 10035);
  }
  if ( *((_QWORD *)a3 + 5) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 10036);
  }
  v6 = *((_DWORD *)a3 + 9);
  if ( (v6 & 1) == 0 )
  {
    if ( (v6 & 8) != 0 )
    {
      goto LABEL_7;
    }
    v11 = *((_QWORD *)a2 + 32);
    if ( (struct CInputPointerNode *)v11 != (struct CInputPointerNode *)((char *)a2 + 256) )
    {
      v3 = *((_QWORD *)a2 + 32);
      if ( (*(_DWORD *)(v11 + 36) & 0x80u) != 0 )
      {
        MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 10052);
      }
    }
    if ( (*((_DWORD *)a3 + 9) & 2) != 0 || !v3 || (*(_DWORD *)(v3 + 36) & 1) != 0 )
    {
      goto LABEL_7;
    }
    if ( !*(_QWORD *)(v3 + 40) )
    {
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 10062);
    }
    v7 = *(_QWORD *)(v3 + 40);
    if ( !v7 )
    {
LABEL_7:
      v7 = Win32AllocPoolZInitImpl(256LL, 0x138uLL, 1131443029LL);
      if ( !v7 )
      {
        return;
      }
      *(_WORD *)(v7 + 20) = *((_WORD *)a3 + 8);
      *(_DWORD *)(v7 + 24) = *((_DWORD *)a3 + 7);
      v8 = (__int64 *)((char *)a2 + 240);
      v9 = *((_QWORD *)a2 + 30);
      if ( *(struct CInputPointerNode **)(v9 + 8) != (struct CInputPointerNode *)((char *)a2 + 240) )
      {
        __fastfail(3u);
      }
      *(_QWORD *)v7 = v9;
      *(_QWORD *)(v7 + 8) = v8;
      *(_QWORD *)(v9 + 8) = v7;
      *v8 = v7;
    }
    *((_QWORD *)a3 + 5) = v7;
    if ( (*(_DWORD *)(v7 + 16))++ == -1 )
    {
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 10085);
    }
  }
}
