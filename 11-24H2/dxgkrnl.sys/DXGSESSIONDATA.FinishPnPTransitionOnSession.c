/*
 * XREFs of ?FinishPnPTransitionOnSession@DXGSESSIONDATA@@QEAAXPEAU_PNP_TRANS_TOKEN@@@Z
 * Callers:
 *     ?CompletePnPTransition@DXGSESSIONMGR@@QEAAXPEAX@Z
 *     ?FinishPnPTransitionOnSession@DXGSESSIONMGR@@QEAAXPEAXK@Z
 * Callees:
 *     __security_check_cookie
 *     DxgkLogInternalTriageEvent
 */

void __fastcall DXGSESSIONDATA::FinishPnPTransitionOnSession(DXGSESSIONDATA *this, struct _PNP_TRANS_TOKEN *a2)
{
  unsigned int v3; // esi
  __int64 v4; // rdx
  DXGSESSIONDATA *v5; // rdi
  char v6; // bp
  DXGSESSIONDATA **v7; // rax
  char v8; // bl
  __int64 CurrentProcess; // rax
  bool v10; // zf
  NTSTATUS updated; // eax
  __int64 v12; // rbx
  __int64 v13; // rcx
  _QWORD *v14; // rdx
  __int64 v15; // rcx
  _QWORD *v16; // rax
  unsigned int v17; // esi
  char v18; // dl
  _BYTE ExplicitScope[56]; // [rsp+50h] [rbp-58h] BYREF

  v3 = 0;
  v4 = *((unsigned int *)this + 4694);
  v5 = this;
  v6 = 1;
  if ( (_DWORD)v4 )
  {
    v7 = (DXGSESSIONDATA **)(*((_QWORD *)this + 2348) + 8LL);
    do
    {
      this = *v7;
      if ( *v7 )
      {
        if ( this == a2 )
        {
          break;
        }
        v6 = 0;
      }
      ++v3;
      v7 += 4;
    }
    while ( v3 < (unsigned int)v4 );
  }
  if ( *((_QWORD *)v5 + 2317) )
  {
    v8 = 0;
    memset(&ExplicitScope[8], 0, 48);
    CurrentProcess = PsGetCurrentProcess(this, v4);
    if ( (unsigned int)PsGetProcessSessionIdEx(CurrentProcess) != *(_DWORD *)v5 )
    {
      v8 = 1;
      KeStackAttachProcess(*((PRKPROCESS *)v5 + 2332), (PRKAPC_STATE)&ExplicitScope[8]);
    }
    _InterlockedIncrement(*((volatile signed __int32 **)v5 + 2317));
    if ( v8 )
    {
      KeUnstackDetachProcess((PRKAPC_STATE)&ExplicitScope[8]);
    }
  }
  v10 = *((_BYTE *)a2 + 57) == 0;
  *(_DWORD *)ExplicitScope = *(_DWORD *)v5;
  if ( !v10 )
  {
    updated = ZwUpdateWnfStateData(&WNF_DX_REMOTE_ADAPTER_START, 0LL, 0, 0LL, (PCSID)ExplicitScope, 0, 0);
    if ( updated < 0 )
    {
      v12 = updated;
      WdLogSingleEntry2(2LL, *(unsigned int *)ExplicitScope, updated);
      WdLogGlobalForLineNumber = 4709;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"Failed to send Remote Adapter Start WNF in session 0x%I64x, (Status=0x%I64x)",
        *(unsigned int *)ExplicitScope,
        v12,
        0LL,
        0LL,
        0LL);
    }
  }
  if ( v3 < *((_DWORD *)v5 + 4694) )
  {
    v13 = 32LL * v3;
    *(_QWORD *)(*((_QWORD *)v5 + 2348) + v13 + 8) = 0LL;
    v14 = (_QWORD *)(v13 + *((_QWORD *)v5 + 2348) + 16LL);
    v15 = *v14;
    if ( *(_QWORD **)(*v14 + 8LL) != v14 || (v16 = (_QWORD *)v14[1], (_QWORD *)*v16 != v14) )
    {
      __fastfail(3u);
    }
    *v16 = v15;
    *(_QWORD *)(v15 + 8) = v16;
    --*((_DWORD *)a2 + 1);
    if ( *((_QWORD *)v5 + 2346) )
    {
      v17 = v3 + 1;
      if ( v6 )
      {
        while ( 1 )
        {
          v18 = 0;
          if ( v17 >= *((_DWORD *)v5 + 4694) )
          {
            break;
          }
          if ( !*(_QWORD *)(32LL * v17 + *((_QWORD *)v5 + 2348) + 8) )
          {
            v18 = v6;
          }
          ++v17;
          v6 = v18;
          if ( !v18 )
          {
            return;
          }
        }
        KeSetEvent(*((PRKEVENT *)v5 + 2346), 0, 0);
      }
    }
  }
}
