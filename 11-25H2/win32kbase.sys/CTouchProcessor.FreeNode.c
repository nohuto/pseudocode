/*
 * XREFs of ?FreeNode@CTouchProcessor@@AEAAXPEAUCInputPointerNode@@@Z
 * Callers:
 *     ?CancelActivePointer@CTouchProcessor@@AEAAXPEAUCInputPointerNode@@PEAH@Z
 *     ?CheckFreeOnDeparture@CTouchProcessor@@AEAAXG@Z
 *     ?FreeMsgData@CTouchProcessor@@AEAAX_K@Z
 * Callees:
 *     ??1CInputDest@@QEAA@XZ
 *     ?IsLockedShared@tagDomLock@@QEBA_NXZ
 *     GreDeleteFastMutex
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 */

void __fastcall CTouchProcessor::FreeNode(PERESOURCE *this, struct CInputPointerNode *a2)
{
  __int64 v3; // r8
  __int64 v4; // rax
  struct CInputPointerNode **v5; // rcx
  char *v6; // rax
  __int64 v7; // rdx
  __int64 *v8; // rcx

  if ( !tagDomLock::IsLockedShared(this + 4) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 10806);
  }
  if ( *((_DWORD *)a2 + 9) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 10808);
  }
  if ( *((struct CInputPointerNode **)a2 + 32) != (struct CInputPointerNode *)((char *)a2 + 256) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 10809);
  }
  if ( *((struct CInputPointerNode **)a2 + 30) != (struct CInputPointerNode *)((char *)a2 + 240) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 10810);
  }
  v4 = *(_QWORD *)a2;
  if ( *(struct CInputPointerNode **)(*(_QWORD *)a2 + 8LL) != a2 )
  {
    goto LABEL_18;
  }
  v5 = (struct CInputPointerNode **)*((_QWORD *)a2 + 1);
  if ( *v5 != a2 )
  {
    goto LABEL_18;
  }
  *v5 = (struct CInputPointerNode *)v4;
  *(_QWORD *)(v4 + 8) = v5;
  v6 = (char *)a2 + 16;
  *((_QWORD *)a2 + 1) = a2;
  *(_QWORD *)a2 = a2;
  v7 = *((_QWORD *)a2 + 2);
  if ( (struct CInputPointerNode *)v7 == (struct CInputPointerNode *)((char *)a2 + 16) )
  {
    goto LABEL_15;
  }
  if ( *(char **)(v7 + 8) != v6 || (v8 = (__int64 *)*((_QWORD *)a2 + 3), (char *)*v8 != v6) )
  {
LABEL_18:
    __fastfail(3u);
  }
  *v8 = v7;
  *(_QWORD *)(v7 + 8) = v8;
LABEL_15:
  if ( *((_DWORD *)a2 + 18) )
  {
    CInputDest::~CInputDest((struct CInputPointerNode *)((char *)a2 + 72), v7, v3);
  }
  GreDeleteFastMutex((char *)a2);
}
