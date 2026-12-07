/*
 * XREFs of NtUserInteractiveControlQueryUsage
 * Callers:
 *     <none>
 * Callees:
 *     ??0EnterLeaveCritShared@@QEAA@W4HandleToObjILCheck@@@Z
 *     ?GetReportExtendedUsage@InteractiveControlManager@@QEAAJKKGGGPEAJ@Z
 *     ?Instance@InteractiveControlManager@@SAPEAV1@XZ
 *     SetLastNtError
 */

__int64 __fastcall NtUserInteractiveControlQueryUsage(
        unsigned int a1,
        USHORT a2,
        unsigned __int16 a3,
        USAGE a4,
        int *a5)
{
  int v9; // ebx
  _DWORD *v10; // rdx
  InteractiveControlManager *v11; // rax
  __int64 v12; // rdx
  int *v13; // rcx
  int v15[6]; // [rsp+40h] [rbp-38h] BYREF
  __int64 v16[3]; // [rsp+58h] [rbp-20h] BYREF

  v15[0] = 0;
  v9 = 1;
  EnterLeaveCritShared::EnterLeaveCritShared(v16, 1LL);
  v10 = a5;
  if ( (unsigned __int64)a5 >= MmUserProbeAddress )
  {
    v10 = (_DWORD *)MmUserProbeAddress;
  }
  *v10 = *v10;
  v11 = InteractiveControlManager::Instance(MmUserProbeAddress, (__int64)v10);
  if ( (int)InteractiveControlManager::GetReportExtendedUsage(v11, (unsigned __int16)a1, HIWORD(a1), a3, a2, a4, v15) < 0 )
  {
    v9 = 0;
  }
  else
  {
    v13 = a5;
    *a5 = v15[0];
  }
  UserSessionSwitchLeaveCrit(v13, v12);
  return v9;
}
