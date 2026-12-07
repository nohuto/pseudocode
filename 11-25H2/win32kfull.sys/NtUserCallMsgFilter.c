/*
 * XREFs of NtUserCallMsgFilter
 * Callers:
 *     <none>
 * Callees:
 *     ??0EnterLeaveCritShared@@QEAA@W4HandleToObjILCheck@@@Z
 *     SetLastNtError
 *     UserSetLastError
 *     xxxCallMsgFilter
 */

__int64 __fastcall NtUserCallMsgFilter(_OWORD *a1, unsigned int a2)
{
  _BYTE *v4; // rdx
  __int64 v5; // rdi
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11[2]; // [rsp+38h] [rbp-50h] BYREF
  __int128 v12; // [rsp+48h] [rbp-40h]
  __int128 v13; // [rsp+58h] [rbp-30h]
  __int64 v15; // [rsp+A0h] [rbp+18h] BYREF

  *(_OWORD *)v11 = 0LL;
  v12 = 0LL;
  v13 = 0LL;
  EnterLeaveCritShared::EnterLeaveCritShared(&v15, 1LL);
  v4 = a1;
  if ( (unsigned __int64)a1 >= MmUserProbeAddress )
  {
    v4 = (_BYTE *)MmUserProbeAddress;
  }
  *v4 = *v4;
  v4[47] = v4[47];
  *(_OWORD *)v11 = *a1;
  v12 = a1[1];
  v13 = a1[2];
  if ( (v11[1] & 0xFFFE0000) != 0 )
  {
    UserSetLastError(87);
    UserSessionSwitchLeaveCrit(v10, v9);
    return 0LL;
  }
  else
  {
    v5 = (int)xxxCallMsgFilter((__int64)v11, a2);
    *a1 = *(_OWORD *)v11;
    a1[1] = v12;
    a1[2] = v13;
    UserSessionSwitchLeaveCrit(v7, v6);
    return v5;
  }
}
