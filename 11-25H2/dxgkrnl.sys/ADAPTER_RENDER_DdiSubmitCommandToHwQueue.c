/*
 * XREFs of ADAPTER_RENDER_DdiSubmitCommandToHwQueue
 * Callers:
 *     <none>
 * Callees:
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?GetCurrent@DXGTHREAD@@SAPEAV1@XZ
 *     ?GetSessionData@DXGGLOBAL@@QEAAPEAVDXGSESSIONDATA@@XZ
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0q_EtwWriteTransfer
 *     McTemplateK0zqqzxxxxx_EtwWriteTransfer
 */

__int64 __fastcall ADAPTER_RENDER_DdiSubmitCommandToHwQueue(__int64 a1, __int64 a2, __int64 a3)
{
  struct DXGTHREAD *v3; // rbx
  int v6; // esi
  struct DXGTHREAD *Current; // rax
  int v8; // eax
  KIRQL CurrentIrql; // al
  __int64 v10; // rbp
  struct DXGTHREAD *v11; // r15
  __int64 v12; // r14
  __int64 v13; // rcx
  __int64 (__fastcall *v14)(_QWORD, __int64); // rax
  int v15; // r14d
  __int64 v16; // rcx
  __int64 v17; // r8
  __int64 v20; // r13
  __int64 v21; // rdx
  __int64 v22; // rcx
  __int64 v23; // r8
  int v24; // eax
  struct DXGPROCESS *v25; // rax
  int v26; // ecx
  struct DXGSESSIONDATA *SessionData; // rax
  _KPROCESS *v28; // rcx
  __int64 v29; // rdx
  __int64 v30; // rcx
  __int64 v31; // r8
  struct DXGTHREAD *v32; // rax
  KIRQL v33; // al
  int v34; // [rsp+60h] [rbp-88h]
  int v35; // [rsp+64h] [rbp-84h]
  char v36; // [rsp+68h] [rbp-80h]
  _KAPC_STATE ApcState; // [rsp+70h] [rbp-78h] BYREF

  v3 = 0LL;
  v35 = -1;
  v6 = qword_14016A4C0 & 2;
  if ( (qword_14016A4C0 & 2) != 0 )
  {
    v35 = 5112;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(a1, &EventProfilerEnter, a3, 5112);
    }
  }
  if ( KeGetCurrentIrql() < 2u )
  {
    Current = DXGTHREAD::GetCurrent();
    v3 = Current;
    if ( Current )
    {
      if ( *((int *)Current + 13) < 0 )
      {
        WdLogSingleEntry0(1LL);
        WdLogGlobalForLineNumber = 201;
        DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"m_ProfilerEntryCount >= 0", 201LL, 0LL, 0LL, 0LL, 0LL);
      }
      v8 = *((_DWORD *)v3 + 13);
      if ( !v8 )
      {
        *((_DWORD *)v3 + 14) = 5112;
      }
      *((_DWORD *)v3 + 13) = v8 + 1;
    }
  }
  _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(a1 + 16) + 4852LL));
  CurrentIrql = KeGetCurrentIrql();
  v10 = CurrentIrql;
  v11 = 0LL;
  if ( CurrentIrql < 2u && (v32 = DXGTHREAD::GetCurrent(), (v11 = v32) != 0LL) )
  {
    v34 = *((_DWORD *)v32 + 12);
  }
  else
  {
    v34 = 0;
  }
  v12 = *(_QWORD *)(a1 + 16);
  v36 = 0;
  if ( KeGetCurrentIrql() < 2u )
  {
    if ( !*(_QWORD *)&DXGGLOBAL::m_pGlobal )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 2730;
      if ( bTracingEnabled )
      {
        if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x200000000LL) != 0 )
        {
          McTemplateK0zqqzxxxxx_EtwWriteTransfer(v22, v21, v23, 0LL, 2, -1, L"m_pGlobal != NULL", 170, 0, 0, 0, 0);
        }
      }
    }
    v20 = *(_QWORD *)&DXGGLOBAL::m_pGlobal;
    if ( *(_DWORD *)(*(_QWORD *)&DXGGLOBAL::m_pGlobal + 1652LL) )
    {
      v24 = *(_DWORD *)(v12 + 444);
      if ( (v24 & 0x20) == 0 && (v24 & 4) == 0 )
      {
        v25 = DXGPROCESS::GetCurrent();
        if ( v25 )
        {
          if ( (*((_BYTE *)v25 + 408) & 1) == 0 && (*((_DWORD *)v25 + 102) & 2) == 0 )
          {
            v26 = *(_DWORD *)(v20 + 1652);
            if ( v26 == 2 || v26 == 1 && *((_BYTE *)v25 + 573) )
            {
              if ( !*(_QWORD *)&DXGGLOBAL::m_pGlobal )
              {
                WdLogSingleEntry0(1LL);
                WdLogGlobalForLineNumber = 2730;
                if ( bTracingEnabled )
                {
                  if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x200000000LL) != 0 )
                  {
                    McTemplateK0zqqzxxxxx_EtwWriteTransfer(
                      v30,
                      v29,
                      v31,
                      0LL,
                      2,
                      -1,
                      L"m_pGlobal != NULL",
                      170,
                      0,
                      0,
                      0,
                      0);
                  }
                }
              }
              SessionData = DXGGLOBAL::GetSessionData(*(DXGGLOBAL **)&DXGGLOBAL::m_pGlobal);
              if ( SessionData )
              {
                v28 = (_KPROCESS *)*((_QWORD *)SessionData + 2357);
                if ( v28 )
                {
                  KeStackAttachProcess(v28, &ApcState);
                  v36 = 1;
                }
              }
            }
          }
        }
      }
    }
  }
  v13 = *(_QWORD *)(a1 + 16);
  v14 = *(__int64 (__fastcall **)(_QWORD, __int64))(v13 + 1120);
  if ( v14 )
  {
    v15 = v14(*(_QWORD *)(v13 + 288), a2);
  }
  else
  {
    v15 = -1073741822;
  }
  if ( v36 )
  {
    KeUnstackDetachProcess(&ApcState);
  }
  if ( (_BYTE)v10 != KeGetCurrentIrql() )
  {
    v33 = KeGetCurrentIrql();
    WdLogSingleEntry5(0LL, 275LL, 16LL, a1, v10, v33);
    WdLogGlobalForLineNumber = 1488;
  }
  if ( v11 )
  {
    v16 = *((int *)v11 + 12);
    if ( (_DWORD)v16 != v34 )
    {
      WdLogSingleEntry5(0LL, 275LL, 38LL, *((int *)v11 + 12), v34, 0LL);
      WdLogGlobalForLineNumber = 73;
    }
  }
  _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(a1 + 16) + 4852LL));
  if ( v15 && v15 != -1073741822 && v15 != -1073741811 )
  {
    WdLogSingleEntry1(2LL, v15);
    WdLogGlobalForLineNumber = 1490;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Driver returned an invalid NTSTATUS code: 0x%I64x",
      v15,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  if ( v3 )
  {
    if ( *((int *)v3 + 13) <= 0 )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 211;
      DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"m_ProfilerEntryCount > 0", 211LL, 0LL, 0LL, 0LL, 0LL);
    }
    if ( (*((_DWORD *)v3 + 13))-- == 1 )
    {
      *((_DWORD *)v3 + 14) = -1;
    }
  }
  if ( v6 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
  {
    McTemplateK0q_EtwWriteTransfer(v16, &EventProfilerExit, v17, v35);
  }
  return (unsigned int)v15;
}
