/*
 * XREFs of _anonymous_namespace_::DeferPointerCursorOperation
 * Callers:
 *     _anonymous_namespace_::ContactVisualizationWorker
 * Callees:
 *     __security_check_cookie
 *     memset_0
 */

int __fastcall anonymous_namespace_::DeferPointerCursorOperation(__int64 a1, __int64 a2)
{
  __int64 v4; // rcx
  __int64 v5; // rdi
  __int64 v6; // rbx
  __int64 UserSessionState; // rax
  __int64 v8; // rdi
  int v9; // eax
  volatile __int64 *v10; // rcx
  signed __int64 v11; // rdi
  __int64 v12; // rax
  unsigned __int64 v13; // rcx
  unsigned __int64 v14; // rbx
  _OWORD v16[5]; // [rsp+28h] [rbp-E0h] BYREF
  __int128 v17; // [rsp+78h] [rbp-90h]
  __int128 v18; // [rsp+88h] [rbp-80h]
  _OWORD v19[7]; // [rsp+98h] [rbp-70h] BYREF
  _BYTE v20[128]; // [rsp+108h] [rbp+0h] BYREF

  v5 = ValidateHwnd(*(_QWORD *)(a1 + 24));
  if ( v5 )
  {
    memset_0(v16, 0, 0x70uLL);
    LODWORD(v16[0]) = 4;
    *(_QWORD *)&v17 = v5;
    v19[1] = v16[1];
    HIDWORD(v17) = 2;
    v19[0] = v16[0];
    v19[3] = v16[3];
    v19[2] = v16[2];
    v19[5] = v17;
    v19[4] = v16[4];
    v19[6] = v18;
    CInputDest::CInputDest((CInputDest *)v20, (const struct tagINPUTDEST *)v19);
    UpdateGlobalCursorOwner((__int64)v20, a1 + 32);
    CInputDest::~CInputDest((__int64)v20);
  }
  v6 = 0LL;
  while ( 1 )
  {
    UserSessionState = W32GetUserSessionState(v4);
    v4 = *(_QWORD *)(UserSessionState + 37504);
    v8 = _InterlockedExchange64((volatile __int64 *)(v4 + 8 * v6 + 48), 0LL);
    if ( v8 )
    {
      break;
    }
    v6 = (unsigned int)(v6 + 1);
    if ( (unsigned int)v6 >= 3 )
    {
      return UserSessionState;
    }
  }
  v9 = *(_DWORD *)(a2 + 8);
  *(_QWORD *)v8 = *(_QWORD *)a2;
  *(_DWORD *)(v8 + 8) = v9;
  v10 = *(volatile __int64 **)(W32GetUserSessionState(v4) + 37504);
  v11 = _InterlockedExchange64(v10, v8);
  if ( v11 )
  {
    v13 = v11 - *(_QWORD *)(W32GetUserSessionState(v10) + 37504) - 8;
    v14 = v13 / 0xC;
    v10 = *(volatile __int64 **)(W32GetUserSessionState(v13) + 37504);
    _InterlockedCompareExchange64(&v10[v14 + 6], v11, 0LL);
  }
  v12 = W32GetUserSessionState(v10);
  LODWORD(UserSessionState) = KeSetEvent(*(PRKEVENT *)(*(_QWORD *)(v12 + 37504) + 72LL), 1, 0);
  return UserSessionState;
}
