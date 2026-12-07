/*
 * XREFs of ?UpdateSavedPoint@CMouseProcessor@@QEAAXXZ
 * Callers:
 *     UpdateSavedPoint
 * Callees:
 *     <none>
 */

void __fastcall CMouseProcessor::UpdateSavedPoint(CMouseProcessor *this, __int64 a2)
{
  __int64 v3; // rdx
  __int64 v4; // rcx
  __int64 v5; // rdx
  int v6; // ebx
  __int64 v7; // rcx
  __int64 v8; // rdx
  int v9; // eax
  __int64 v10; // rcx
  __int64 v11; // rcx

  v3 = *(_QWORD *)(W32GetUserSessionState(this, a2) + 21056);
  *(_QWORD *)(v3 + 4952) = 0LL;
  v5 = *(_QWORD *)(W32GetUserSessionState(v4, v3) + 21056);
  v6 = *(_DWORD *)(v5 + 4960);
  v8 = *(_QWORD *)(W32GetUserSessionState(v7, v5) + 21056);
  v9 = *(_DWORD *)(v8 + 4964);
  *((_DWORD *)this + 11) = v6;
  *((_DWORD *)this + 12) = v9;
  *((_DWORD *)this + 13) = 18;
  v11 = *(_QWORD *)(W32GetUserSessionState(v10, v8) + 20368);
  *(_QWORD *)((char *)this + 4188) = 0LL;
  *(_QWORD *)((char *)this + 4180) = v11;
}
