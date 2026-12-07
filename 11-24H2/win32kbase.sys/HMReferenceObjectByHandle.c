/*
 * XREFs of HMReferenceObjectByHandle
 * Callers:
 *     ReferenceUMenuObject
 * Callees:
 *     <none>
 */

__int64 __fastcall HMReferenceObjectByHandle(__int64 a1, __int64 a2, _QWORD *a3)
{
  unsigned __int64 v3; // rbp
  __int16 v5; // edi^2
  unsigned int v6; // esi
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 UserSessionState; // rbx
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // rcx
  __int64 v13; // rbx
  __int64 v14; // rdx
  __int64 v15; // rax
  __int64 v16; // r15
  __int16 v17; // di
  __int64 v18; // rbp
  __int64 v19; // rax

  v3 = (unsigned __int16)a1;
  *a3 = 0LL;
  v5 = WORD1(a1);
  v6 = -1073741816;
  v7 = *(_QWORD *)(W32GetUserSessionState(a1, a2) + 21056);
  if ( v3 < *(_QWORD *)(v7 + 8) )
  {
    UserSessionState = W32GetUserSessionState(v8, v7);
    v12 = (unsigned int)(*(_DWORD *)(W32GetUserSessionState(v11, v10) + 21080) * v3);
    v13 = v12 + *(_QWORD *)(UserSessionState + 21072);
    v15 = W32GetUserSessionState(v12, v14);
    v16 = *(_QWORD *)(v15 + 21016);
    v17 = v5 & 0x7FFF;
    v18 = 5LL * (unsigned int)((v13 - *(_QWORD *)(v15 + 21072)) >> 5);
    if ( (v5 & 0x7FFF) == *(_WORD *)(v13 + 26) || v17 == 0x7FFF || !v17 && PsGetCurrentProcessWow64Process() )
    {
      if ( *(_BYTE *)(v13 + 24) == 24 )
      {
        if ( (*(_BYTE *)(v13 + 25) & 1) == 0 )
        {
          v19 = *(_QWORD *)(v16 + 8 * v18);
          _InterlockedIncrement((volatile signed __int32 *)(v19 + 8));
          *a3 = v19;
          return 0;
        }
      }
      else
      {
        return (unsigned int)-1073741788;
      }
    }
  }
  return v6;
}
