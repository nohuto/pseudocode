/*
 * XREFs of ?CanCallerAccessDestination@CInputDest@@QEBA_NXZ
 * Callers:
 *     ?GenerateMessage@CTouchProcessor@@AEAAHPEBUCPointerInfoNode@@_KPEBUCPointerInputFrame@@IKHHVCInputDest@@@Z
 * Callees:
 *     ?CheckAccess@UIPrivilegeIsolation@@YA_NAEBUUIPIAccessor@@0W4AccessCheckOptions@1@@Z
 *     ?GetUserWindow@CInputDest@@QEBAPEAUtagWND@@XZ
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 */

char __fastcall CInputDest::CanCallerAccessDestination(CInputDest *this)
{
  struct tagWND *UserWindow; // rbx
  struct tagTHREADINFO *v4; // rax

  if ( !*(_DWORD *)this )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 1123);
  }
  UserWindow = CInputDest::GetUserWindow(this);
  if ( !UserWindow )
  {
    return 1;
  }
  v4 = PtiCurrent();
  return UIPrivilegeIsolation::CheckAccess(
           (*((_QWORD *)v4 + 58) + 296LL) & -(__int64)(*((_QWORD *)v4 + 58) != 0LL),
           (*(_QWORD *)(*((_QWORD *)UserWindow + 2) + 464LL) + 296LL) & -(__int64)(*(_QWORD *)(*((_QWORD *)UserWindow + 2)
                                                                                             + 464LL) != 0LL),
           0);
}
