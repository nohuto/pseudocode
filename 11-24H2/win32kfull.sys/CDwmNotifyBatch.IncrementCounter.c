/*
 * XREFs of ?IncrementCounter@CDwmNotifyBatch@@IEAA_NPEAUtagWND@@@Z
 * Callers:
 *     ??0CDwmSwpNotifyBatch@@QEAA@PEAUtagSMWP@@@Z
 *     ??0CDwmWindowNotifyBatch@@QEAA@PEAUtagWND@@@Z
 * Callees:
 *     ??$GetProp@VCDwmWindowNotifyBatchProp@@@CWindowProp@@SAHPEBUtagWND@@PEAPEAVCDwmWindowNotifyBatchProp@@@Z
 *     ?SetProp@CWindowProp@@QEAAHPEAUtagWND@@@Z
 *     DwmAsyncWindowNotifyBatchStart
 */

char __fastcall CDwmNotifyBatch::IncrementCounter(CDwmNotifyBatch *this, struct tagWND *a2)
{
  __int64 v3; // rdx
  __int64 v4; // rcx
  _QWORD *v5; // rax
  __int64 v6; // rcx
  __int64 v7; // rdi
  __int16 v8; // dx
  __int64 v10; // rbx
  void *v11; // rax
  __int64 v12; // [rsp+30h] [rbp+8h] BYREF

  v12 = 0LL;
  if ( CWindowProp::GetProp<CDwmWindowNotifyBatchProp>((__int64)a2, &v12) )
  {
    v7 = v12;
  }
  else
  {
    v5 = (_QWORD *)Win32AllocPoolZInit(40LL, 1651405653LL);
    v7 = (__int64)v5;
    if ( !v5 )
    {
      return 0;
    }
    v5[1] = 0LL;
    v5[2] = 0LL;
    v5[3] = 0LL;
    v5[4] = 0LL;
    *v5 = &CDwmWindowNotifyBatchProp::`vftable';
    v8 = *(_WORD *)(W32GetUserSessionState(v6) + 43462);
    *(_DWORD *)(v7 + 28) = 0;
    *(_DWORD *)(v7 + 32) = 0;
    *(_DWORD *)(v7 + 36) = 0;
    *(_WORD *)(v7 + 24) = v8;
    if ( !(unsigned int)CWindowProp::SetProp((CWindowProp *)v7, (__int64)a2) )
    {
      Win32FreePool((void *)v7);
      return 0;
    }
  }
  if ( !*(_DWORD *)(v7 + 28) )
  {
    v10 = **(_QWORD **)(v7 + 16);
    v11 = (void *)ReferenceDwmApiPort(v4, v3);
    DwmAsyncWindowNotifyBatchStart(v11, v10);
  }
  ++*(_DWORD *)(v7 + 28);
  return 1;
}
