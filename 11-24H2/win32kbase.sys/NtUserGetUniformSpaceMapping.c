/*
 * XREFs of NtUserGetUniformSpaceMapping
 * Callers:
 *     <none>
 * Callees:
 *     ??0EnterLeaveCritShared@@QEAA@W4HandleToObjILCheck@@@Z
 *     DrvGetUniformSpaceMapping
 *     HMValidateSharedHandle
 *     SetLastNtError
 *     UserSessionSwitchLeaveCritWithNonPaged
 */

__int64 __fastcall NtUserGetUniformSpaceMapping(__int64 a1, _OWORD *a2, __int64 a3)
{
  int v5; // edi
  __int64 v6; // rdx
  __int64 v7; // r8
  __int64 v8; // rax
  _BYTE *v9; // rdx
  ULONG64 v10; // rcx
  __int64 v11; // r8
  __int64 v13; // rbx
  __int64 UserSessionState; // rax
  __int128 v15; // [rsp+38h] [rbp-20h] BYREF
  __int64 v17; // [rsp+70h] [rbp+18h] BYREF

  v15 = 0LL;
  v5 = 0;
  EnterLeaveCritShared::EnterLeaveCritShared(&v17, 1LL, a3);
  v8 = HMValidateSharedHandle(a1, v6, v7);
  if ( v8 )
  {
    v13 = *(_QWORD *)(v8 + 88);
    if ( v13 )
    {
      UserSessionState = W32GetUserSessionState(v10, v9);
      if ( (unsigned int)DrvGetUniformSpaceMapping(*(_QWORD *)(*(_QWORD *)(UserSessionState + 44480) + 16LL), v13, &v15) )
      {
        v5 = 1;
        v9 = a2;
        v10 = MmUserProbeAddress;
        if ( (unsigned __int64)a2 >= MmUserProbeAddress )
        {
          v9 = (_BYTE *)MmUserProbeAddress;
        }
        *v9 = *v9;
        v9[15] = v9[15];
        *a2 = v15;
      }
    }
  }
  UserSessionSwitchLeaveCritWithNonPaged(v10, (__int64)v9, v11);
  return v5;
}
