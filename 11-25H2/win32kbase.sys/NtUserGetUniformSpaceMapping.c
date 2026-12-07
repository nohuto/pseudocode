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
  __int64 v7; // rax
  _BYTE *v8; // rdx
  ULONG64 v9; // rcx
  __int64 v10; // r8
  __int64 v12; // rbx
  __int64 UserSessionState; // rax
  __int64 v14; // r9
  __int128 v15; // [rsp+38h] [rbp-20h] BYREF
  __int64 v17; // [rsp+70h] [rbp+18h] BYREF

  v15 = 0LL;
  v5 = 0;
  EnterLeaveCritShared::EnterLeaveCritShared(&v17, 1LL, a3);
  v7 = HMValidateSharedHandle(a1, v6);
  if ( v7 )
  {
    v12 = *(_QWORD *)(v7 + 88);
    if ( v12 )
    {
      UserSessionState = W32GetUserSessionState(v9, v8);
      if ( (unsigned int)DrvGetUniformSpaceMapping(
                           *(_QWORD *)(*(_QWORD *)(UserSessionState + 44480) + 16LL),
                           v12,
                           &v15,
                           v14) )
      {
        v5 = 1;
        v8 = a2;
        v9 = MmUserProbeAddress;
        if ( (unsigned __int64)a2 >= MmUserProbeAddress )
        {
          v8 = (_BYTE *)MmUserProbeAddress;
        }
        *v8 = *v8;
        v8[15] = v8[15];
        *a2 = v15;
      }
    }
  }
  UserSessionSwitchLeaveCritWithNonPaged(v9, (__int64)v8, v10);
  return v5;
}
