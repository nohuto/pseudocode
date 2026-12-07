/*
 * XREFs of ?sOnChildNotification@CIVChannel@@CAJPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?Reconnect@CIVChannel@@AEAAJXZ
 *     _guard_dispatch_icall
 *     isRootPartition
 */

__int64 __fastcall CIVChannel::sOnChildNotification(_DWORD *a1, __int64 a2)
{
  __int64 UserSessionState; // rax
  __int64 v4; // rdx
  CIVChannel *v5; // rbx
  __int64 v6; // rcx
  __int64 v7; // r8
  __int64 v8; // rdx
  unsigned int v9; // esi
  int v10; // eax
  __int64 v11; // rdx

  UserSessionState = W32GetUserSessionState(a1, a2);
  v4 = (unsigned int)a1[4];
  v5 = *(CIVChannel **)(UserSessionState + 8 * v4 + 20640);
  v9 = 0;
  if ( isRootPartition(v6, v4, v7) )
  {
    v10 = a1[2];
    v11 = (unsigned int)a1[3];
    if ( v10 == 1 )
    {
      _InterlockedIncrement((volatile signed __int32 *)v5 + 10);
      (*((void (__fastcall **)(_QWORD, __int64))v5 + 2))(*(_QWORD *)v5, v11);
    }
    else if ( v10 == 3 )
    {
      _InterlockedDecrement((volatile signed __int32 *)v5 + 10);
    }
  }
  else if ( a1[2] == 2 )
  {
    return (unsigned int)CIVChannel::Reconnect(v5, v8);
  }
  return v9;
}
