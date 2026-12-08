/*
 * XREFs of DbgUiConvertStateChangeStructureWorker
 * Callers:
 *     DbgUiConvertStateChangeStructure
 *     DbgUiConvertStateChangeStructureEx
 * Callees:
 *     ZwQueryInformationThread
 */

__int64 __fastcall DbgUiConvertStateChangeStructureWorker(PDBGUI_WAIT_STATE_CHANGE a1, LPDEBUG_EVENT a2, char a3)
{
  DBG_STATE NewState; // edx
  __int32 v5; // edx
  __int32 v6; // edx
  __int32 v7; // edx
  int v8; // edx
  int v9; // edx
  int v10; // edx
  int v11; // edx
  _DBGUI_WAIT_STATE_CHANGE::$DFB751F30B0DF5AABE51A2ACC3EC5D08 *p_StateInfo; // rax
  _DEBUG_EVENT::$1CA59A7E570F154F98F56770E4FE79B4 *p_u; // rdx
  int v15; // edx
  NTSTATUS InformationThread; // eax
  _EXCEPTION_RECORD *v17; // rcx
  WORD v18; // di
  WORD v19; // ax
  NTSTATUS v20; // eax
  unsigned __int64 v21; // rcx
  _OWORD ThreadInformation[2]; // [rsp+30h] [rbp-38h] BYREF
  __int64 v23; // [rsp+50h] [rbp-18h]
  int v24; // [rsp+58h] [rbp-10h]

  v23 = 0LL;
  v24 = 0;
  a2->dwProcessId = (DWORD)a1->AppClientId.UniqueProcess;
  a2->dwThreadId = (DWORD)a1->AppClientId.UniqueThread;
  NewState = a1->NewState;
  memset(ThreadInformation, 0, sizeof(ThreadInformation));
  v5 = NewState - 2;
  if ( !v5 )
  {
    a2->dwDebugEventCode = 2;
    a2->u.CreateThread.hThread = a1->StateInfo.CreateThread.HandleToThread;
    a2->u.Exception.ExceptionRecord.ExceptionAddress = a1->StateInfo.Exception.ExceptionRecord.ExceptionAddress;
    InformationThread = ZwQueryInformationThread(
                          a1->StateInfo.CreateThread.HandleToThread,
                          ThreadBasicInformation,
                          ThreadInformation,
                          0x30u,
                          0LL);
    v17 = (_EXCEPTION_RECORD *)*((_QWORD *)&ThreadInformation[0] + 1);
    if ( InformationThread < 0 )
    {
      v17 = 0LL;
    }
    a2->u.Exception.ExceptionRecord.ExceptionRecord = v17;
    return 0LL;
  }
  v6 = v5 - 1;
  if ( !v6 )
  {
    a2->dwDebugEventCode = 3;
    *(_OWORD *)&a2->u.DebugString.fUnicode = *(_OWORD *)&a1->StateInfo.Exception.ExceptionRecord.ExceptionCode;
    a2->u.CreateThread.hThread = a1->StateInfo.CreateProcessInfo.NewProcess.FileHandle;
    *(_OWORD *)(&a2->u.RipInfo + 3) = *((_OWORD *)&a1->StateInfo.UnloadDll + 2);
    a2->u.Exception.ExceptionRecord.ExceptionInformation[2] = a1->StateInfo.Exception.ExceptionRecord.ExceptionInformation[3];
    v20 = ZwQueryInformationThread(
            a1->StateInfo.Exception.ExceptionRecord.ExceptionRecord,
            ThreadBasicInformation,
            ThreadInformation,
            0x30u,
            0LL);
    v21 = *((_QWORD *)&ThreadInformation[0] + 1);
    a2->u.Exception.ExceptionRecord.ExceptionInformation[3] = 0LL;
    if ( v20 < 0 )
    {
      v21 = 0LL;
    }
    a2->u.CreateProcessInfo.fUnicode = 1;
    a2->u.Exception.ExceptionRecord.ExceptionInformation[1] = v21;
    return 0LL;
  }
  v7 = v6 - 1;
  if ( !v7 )
  {
    a2->dwDebugEventCode = 4;
    goto LABEL_29;
  }
  v8 = v7 - 1;
  if ( !v8 )
  {
    a2->dwDebugEventCode = 5;
LABEL_29:
    a2->u.Exception.ExceptionRecord.ExceptionCode = a1->StateInfo.Exception.ExceptionRecord.ExceptionCode;
    return 0LL;
  }
  v9 = v8 - 1;
  if ( !v9 || (v10 = v9 - 1) == 0 || (v11 = v10 - 1) == 0 )
  {
    p_StateInfo = &a1->StateInfo;
    p_u = &a2->u;
    if ( a1->StateInfo.Exception.ExceptionRecord.ExceptionCode == 1073807370 )
    {
      v18 = 0;
      a2->dwDebugEventCode = 8;
      if ( a3 )
      {
        v18 = 1;
        p_u->CreateThread.hThread = (HANDLE)a1->StateInfo.Exception.ExceptionRecord.ExceptionInformation[1];
        v19 = 2 * *((_WORD *)&a1->StateInfo.UnloadDll + 16);
      }
      else
      {
        p_u->CreateThread.hThread = a1->StateInfo.CreateProcessInfo.NewProcess.InitialThread.StartAddress;
        v19 = *((_WORD *)&a1->StateInfo.UnloadDll + 24);
      }
    }
    else
    {
      if ( p_StateInfo->Exception.ExceptionRecord.ExceptionCode != 1073807366 )
      {
        if ( p_StateInfo->Exception.ExceptionRecord.ExceptionCode == 1073807367 )
        {
          a2->dwDebugEventCode = 9;
          a2->u.Exception.ExceptionRecord.ExceptionFlags = a1->StateInfo.CreateProcessInfo.NewProcess.DebugInfoFileOffset;
          p_u->Exception.ExceptionRecord.ExceptionCode = *((_DWORD *)&a1->StateInfo.UnloadDll + 8);
        }
        else
        {
          a2->dwDebugEventCode = 1;
          *(_OWORD *)&p_u->Exception.ExceptionRecord.ExceptionCode = *(_OWORD *)&p_StateInfo->Exception.ExceptionRecord.ExceptionCode;
          *((_OWORD *)&a2->u.RipInfo + 1) = *((_OWORD *)&a1->StateInfo.UnloadDll + 1);
          *((_OWORD *)&a2->u.RipInfo + 2) = *((_OWORD *)&a1->StateInfo.UnloadDll + 2);
          *((_OWORD *)&a2->u.RipInfo + 3) = *((_OWORD *)&a1->StateInfo.UnloadDll + 3);
          *((_OWORD *)&a2->u.RipInfo + 4) = *((_OWORD *)&a1->StateInfo.UnloadDll + 4);
          *((_OWORD *)&a2->u.RipInfo + 5) = *((_OWORD *)&a1->StateInfo.UnloadDll + 5);
          *((_OWORD *)&a2->u.RipInfo + 6) = *((_OWORD *)&a1->StateInfo.UnloadDll + 6);
          *((_OWORD *)&a2->u.RipInfo + 7) = *((_OWORD *)&a1->StateInfo.UnloadDll + 7);
          *((_OWORD *)&a2->u.RipInfo + 8) = *((_OWORD *)&a1->StateInfo.UnloadDll + 8);
          a2->u.Exception.ExceptionRecord.ExceptionInformation[14] = a1->StateInfo.Exception.ExceptionRecord.ExceptionInformation[14];
          a2->u.Exception.dwFirstChance = a1->StateInfo.Exception.FirstChance;
        }
        return 0LL;
      }
      a2->dwDebugEventCode = 8;
      v18 = 0;
      p_u->CreateThread.hThread = (HANDLE)a1->StateInfo.Exception.ExceptionRecord.ExceptionInformation[1];
      v19 = *((_WORD *)&a1->StateInfo.UnloadDll + 16);
    }
    a2->u.DebugString.nDebugStringLength = v19;
    a2->u.DebugString.fUnicode = v18;
    return 0LL;
  }
  v15 = v11 - 1;
  if ( !v15 )
  {
    a2->dwDebugEventCode = 6;
    *(_OWORD *)&a2->u.Exception.ExceptionRecord.ExceptionCode = *(_OWORD *)&a1->StateInfo.Exception.ExceptionRecord.ExceptionCode;
    *((_OWORD *)&a2->u.RipInfo + 1) = *((_OWORD *)&a1->StateInfo.UnloadDll + 1);
    a2->u.LoadDll.fUnicode = 1;
    return 0LL;
  }
  if ( v15 == 1 )
  {
    a2->dwDebugEventCode = 7;
    a2->u.CreateThread.hThread = a1->StateInfo.CreateThread.HandleToThread;
    return 0LL;
  }
  return 3221225473LL;
}
