/*
 * XREFs of UserGlobalAtomTableCallout
 * Callers:
 *     RealInternalRemoveProp
 *     W32CalloutDispatchWorker
 * Callees:
 *     _guard_dispatch_icall
 *     ApiSetIsCurrentProcessWinstaLocked
 *     Feature_829055289__private_IsEnabledDeviceUsageNoInline
 *     GetCurrentProcessAtomTable
 *     IsModerncoreAtomTableSupported
 *     IsProcessWin32kLockedOut
 */

__int64 __fastcall UserGlobalAtomTableCallout(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rcx
  _QWORD *CurrentProcessWin32Process; // rax
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // r8
  __int64 v9; // r9
  __int64 (*v10)(void); // rax
  __int64 CurrentProcessAtomTable; // rbx
  bool v12; // zf
  void **v14; // rdx
  __int64 v15; // r8
  __int64 v16; // r9

  if ( (int)IsModerncoreAtomTableSupported(a1, a2, a3, a4) < 0 )
  {
    if ( (unsigned int)Feature_829055289__private_IsEnabledDeviceUsageNoInline() )
    {
      CurrentProcessAtomTable = GetCurrentProcessAtomTable(0LL, v14, v15, v16);
      v12 = CurrentProcessAtomTable == 0;
      goto LABEL_11;
    }
    return GetCurrentProcessAtomTable(0LL, v14, v15, v16);
  }
  else
  {
    if ( !IsProcessWin32kLockedOut((void *)0xFFFFFFFFFFFFFFFFLL) )
    {
      CurrentProcessWin32Process = (_QWORD *)PsGetCurrentProcessWin32Process(v4);
      if ( !CurrentProcessWin32Process
        || !*CurrentProcessWin32Process
        || !(unsigned int)ApiSetIsCurrentProcessWinstaLocked(v7, v6, v8, v9) )
      {
        v10 = *(__int64 (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v7, v6, v8, v9) + 48) + 3552LL);
        if ( v10 )
        {
          CurrentProcessAtomTable = v10();
        }
        else
        {
          CurrentProcessAtomTable = 0LL;
        }
        if ( !(unsigned int)Feature_829055289__private_IsEnabledDeviceUsageNoInline() )
        {
          return CurrentProcessAtomTable;
        }
        v12 = CurrentProcessAtomTable == 0;
LABEL_11:
        if ( !v12 )
        {
          RtlReferenceAtomTable(CurrentProcessAtomTable);
        }
        return CurrentProcessAtomTable;
      }
    }
    return 0LL;
  }
}
