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
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // rdi
  __int16 v9; // dx
  __int64 v11; // rbx
  void *v12; // rax
  __int64 v13; // [rsp+30h] [rbp+8h] BYREF

  v13 = 0LL;
  if ( CWindowProp::GetProp<CDwmWindowNotifyBatchProp>((__int64)a2, &v13) )
  {
    v8 = v13;
  }
  else
  {
    v5 = (_QWORD *)Win32AllocPoolZInit(40LL, 1651405653LL);
    v8 = (__int64)v5;
    if ( !v5 )
    {
      return 0;
    }
    v5[1] = 0LL;
    v5[2] = 0LL;
    v5[3] = 0LL;
    v5[4] = 0LL;
    *v5 = &CDwmWindowNotifyBatchProp::`vftable';
    v9 = *(_WORD *)(W32GetUserSessionState(v7, v6) + 43462);
    *(_DWORD *)(v8 + 28) = 0;
    *(_DWORD *)(v8 + 32) = 0;
    *(_DWORD *)(v8 + 36) = 0;
    *(_WORD *)(v8 + 24) = v9;
    if ( !(unsigned int)CWindowProp::SetProp((CWindowProp *)v8, (__int64)a2) )
    {
      Win32FreePool((void *)v8);
      return 0;
    }
  }
  if ( !*(_DWORD *)(v8 + 28) )
  {
    v11 = **(_QWORD **)(v8 + 16);
    v12 = (void *)ReferenceDwmApiPort(v4, v3);
    DwmAsyncWindowNotifyBatchStart(v12, v11);
  }
  ++*(_DWORD *)(v8 + 28);
  return 1;
}
