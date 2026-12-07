/*
 * XREFs of ?CreateAndReferenceMsgData@CTouchProcessor@@AEAA_KGKW4tagHPD_TYPE@@KIH@Z
 * Callers:
 *     ?TryCoalesceQFrame@CTouchProcessor@@AEAAXPEAUCPointerInputFrame@@PEBU2@PEBUCPointerQFrame@@@Z
 * Callees:
 *     ?AssignPointerCaptureData@CTouchProcessor@@AEAAXPEAUCInputPointerNode@@PEAUCPointerMsgData@@@Z
 *     ?CreateMsgData@PointerMsg@InputTraceLogging@@SAX_K@Z
 *     ?IsLockedShared@tagDomLock@@QEBA_NXZ
 *     ?ReferenceMsgData@CTouchProcessor@@AEAAX_KW4tagPOINTERMSGDATA_REFTYPE@@PEAX@Z
 *     ?Win32AllocPoolZInitImpl@@YAPEAX_K0K@Z
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 */

__int64 __fastcall CTouchProcessor::CreateAndReferenceMsgData(
        __int64 a1,
        __int16 a2,
        int a3,
        int a4,
        int a5,
        unsigned int a6,
        char a7)
{
  int v11; // esi
  __int64 *i; // rdi
  __int64 v14; // rax
  __int64 v15; // rdx
  __int64 v16; // r8
  __int64 v17; // r9
  __int64 v18; // rbx
  int v19; // eax
  __int64 *v20; // rdi
  __int64 v21; // rax

  v11 = 0;
  if ( !tagDomLock::IsLockedShared((PERESOURCE *)(a1 + 32)) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 9984);
  }
  if ( !tagDomLock::IsLockedShared((PERESOURCE *)(a1 + 32)) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 8549);
  }
  for ( i = *(__int64 **)(a1 + 64); ; i = (__int64 *)*i )
  {
    if ( i == (__int64 *)(a1 + 64) )
    {
      return 0LL;
    }
    if ( *((_WORD *)i + 16) == a2 )
    {
      break;
    }
  }
  v14 = Win32AllocPoolZInitImpl(256LL, 0x40uLL, 1685091157LL);
  v18 = v14;
  if ( !v14 )
  {
    return 0LL;
  }
  InputTraceLogging::PointerMsg::CreateMsgData(v14, v15, v16, v17);
  *(_DWORD *)(v18 + 32) = a5;
  v19 = *(_DWORD *)(v18 + 36);
  *(_WORD *)(v18 + 16) = a2;
  *(_DWORD *)(v18 + 28) = a3;
  LOBYTE(v11) = (a6 & 0x40004) == 0;
  *(_DWORD *)(v18 + 48) = a4;
  *(_DWORD *)(v18 + 36) = (a6 >> 9) & 0x10 | (8 * a7) & 8 ^ (v19 & 0xFFFFFFE0 | v11 & 0xFFFFFFE1 | ((a6 & 0x10000 | (a6 >> 1) & 0x20000) >> 15));
  CTouchProcessor::AssignPointerCaptureData(
    (PERESOURCE *)a1,
    (struct CInputPointerNode *)i,
    (struct CPointerMsgData *)v18);
  v20 = i + 32;
  v21 = *v20;
  if ( *(__int64 **)(*v20 + 8) != v20 )
  {
    __fastfail(3u);
  }
  *(_QWORD *)v18 = v21;
  *(_QWORD *)(v18 + 8) = v20;
  *(_QWORD *)(v21 + 8) = v18;
  *v20 = v18;
  CTouchProcessor::ReferenceMsgData((PERESOURCE *)a1, v18, 1);
  return v18;
}
