/*
 * XREFs of AMLIRegEventHandler
 * Callers:
 *     OSInitializeCallbacks
 *     RegisterOperationRegionHandler
 *     UnRegisterOperationRegionHandler
 * Callees:
 *     AcpiDiagTraceAmlError
 *     LogError
 *     PrintDebugMessage
 *     RegEventHandler
 *     RegOpcodeHandler
 *     RegRSAccess
 *     Simulator_AllocAndInitTestData
 *     Simulator_Free_Arguments
 *     Simulator_TestNotify
 *     Simulator_TestNotifyRet
 */

__int64 __fastcall AMLIRegEventHandler(unsigned int a1, __int64 a2, __int64 a3, __int64 a4)
{
  _DWORD *v4; // r14
  const void *v5; // rbx
  _DWORD *inited; // rax
  __int64 result; // rax
  const void *v11; // r15
  int v12; // ebx
  int v13; // ebx
  int v14; // ebx
  int v15; // ebx
  __int64 *v16; // rcx
  unsigned int v17; // eax
  int v18; // r9d
  char v19; // r9
  int v20; // ebx
  int v21; // ebx
  int v22; // ebx
  int v23; // ebx
  int v24; // ebx
  int v25; // ebx
  int v26; // ebx
  int v27; // ebx
  int v28; // ebx
  int v29; // ebx
  int v30; // ebx
  unsigned int v31; // ebx

  v4 = 0LL;
  v5 = (const void *)a1;
  dword_14008BD48 = 0;
  pszDest[0] = 0;
  if ( !g_SimulatorCallbackObject )
  {
    v11 = (const void *)a1;
LABEL_7:
    if ( (unsigned int)v5 <= 0xB )
    {
      if ( (_DWORD)v5 == 11 )
      {
        v16 = &ghDestroyObj;
        goto LABEL_17;
      }
      if ( (unsigned int)v5 > 6 )
      {
        v20 = (_DWORD)v5 - 7;
        if ( v20 )
        {
          v21 = v20 - 1;
          if ( !v21 )
          {
            v16 = (__int64 *)&qword_14008BD28;
            goto LABEL_17;
          }
          v22 = v21 - 1;
          if ( !v22 )
          {
            v16 = &qword_14008BD38;
            goto LABEL_17;
          }
          if ( v22 == 1 )
          {
            v16 = (__int64 *)&ghCreate;
            goto LABEL_17;
          }
          goto LABEL_42;
        }
        v19 = 1;
      }
      else
      {
        if ( (_DWORD)v5 != 6 )
        {
          v12 = (_DWORD)v5 - 1;
          if ( v12 )
          {
            v13 = v12 - 1;
            if ( !v13 )
            {
              v16 = (__int64 *)&ghNotify;
              goto LABEL_17;
            }
            v14 = v13 - 1;
            if ( !v14 )
            {
              v16 = (__int64 *)&ghFatal;
              goto LABEL_17;
            }
            v15 = v14 - 1;
            if ( !v15 )
            {
              v16 = (__int64 *)&ghValidateTable;
              goto LABEL_17;
            }
            if ( v15 == 1 )
            {
              v16 = (__int64 *)&ghGlobalLock;
LABEL_17:
              v17 = RegEventHandler(v16, a3, a4);
              goto LABEL_53;
            }
LABEL_42:
            v31 = -1072431091;
            LogError(-1072431091);
            AcpiDiagTraceAmlError(0LL, -1072431091);
            PrintDebugMessage(0xA4u, v11, 0LL, 0LL, 0LL);
LABEL_55:
            if ( g_SimulatorCallbackObject )
            {
              if ( v4 )
              {
                v31 = Simulator_TestNotifyRet(v4, v31);
                if ( (unsigned int)(v4[1] - 1) <= 2 )
                {
                  Simulator_Free_Arguments(v4[8], *((_QWORD *)v4 + 5));
                }
                ExFreePoolWithTag(v4, 0);
              }
              else
              {
                return (unsigned int)-1073741823;
              }
            }
            return v31;
          }
          v18 = 0;
          goto LABEL_52;
        }
        v19 = 0;
      }
      v17 = RegRSAccess(a2, a3, a4, v19);
      goto LABEL_53;
    }
    v23 = (_DWORD)v5 - 12;
    if ( v23 )
    {
      v24 = v23 - 1;
      if ( !v24 )
      {
        v16 = (__int64 *)&ghMapTable;
        goto LABEL_17;
      }
      v25 = v24 - 1;
      if ( !v25 )
      {
        v16 = (__int64 *)&ghGetAcpiTableVersion;
        goto LABEL_17;
      }
      v26 = v25 - 1;
      if ( !v26 )
      {
        v16 = (__int64 *)&ghCheckOsiString;
        goto LABEL_17;
      }
      v27 = v26 - 1;
      if ( !v27 )
      {
        v16 = &ghMutexObject;
        goto LABEL_17;
      }
      v28 = v27 - 1;
      if ( !v28 )
      {
        v16 = (__int64 *)&ghQueryDLMSupportHandler;
        goto LABEL_17;
      }
      v29 = v28 - 1;
      if ( !v29 )
      {
        v16 = &ghLoadTable;
        goto LABEL_17;
      }
      v30 = v29 - 1;
      if ( !v30 )
      {
        v16 = &ghUnloadTable;
        goto LABEL_17;
      }
      if ( v30 == 1 )
      {
        v16 = (__int64 *)&ghNativeMethodEvalObject;
        goto LABEL_17;
      }
      goto LABEL_42;
    }
    v18 = 0x80000000;
LABEL_52:
    v17 = RegOpcodeHandler(a2, a3, a4, v18);
LABEL_53:
    v31 = v17;
    if ( v17 == 32772 )
    {
      v31 = 259;
    }
    goto LABEL_55;
  }
  inited = Simulator_AllocAndInitTestData();
  v4 = inited;
  if ( !inited )
  {
    return 3221225626LL;
  }
  *inited = 1;
  v11 = v5;
  inited[1] = 4;
  inited[2] = 4;
  *((_QWORD *)inited + 2) = v5;
  *((_QWORD *)inited + 3) = a2;
  *((_QWORD *)inited + 4) = a3;
  *((_QWORD *)inited + 5) = a4;
  result = Simulator_TestNotify(inited);
  if ( !(_DWORD)result )
  {
    a3 = *((_QWORD *)v4 + 4);
    a4 = *((_QWORD *)v4 + 5);
    goto LABEL_7;
  }
  return result;
}
