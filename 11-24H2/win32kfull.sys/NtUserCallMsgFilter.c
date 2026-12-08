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
  struct tagMSG v11; // [rsp+38h] [rbp-50h] BYREF
  __int64 v13; // [rsp+A0h] [rbp+18h] BYREF

  memset(&v11, 0, sizeof(v11));
  EnterLeaveCritShared::EnterLeaveCritShared(&v13, 1LL);
  v4 = a1;
  if ( (unsigned __int64)a1 >= MmUserProbeAddress )
  {
    v4 = (_BYTE *)MmUserProbeAddress;
  }
  *v4 = *v4;
  v4[47] = v4[47];
  v11 = *(struct tagMSG *)a1;
  if ( (v11.message & 0xFFFE0000) != 0 )
  {
    UserSetLastError(87);
    UserSessionSwitchLeaveCrit(v10, v9);
    return 0LL;
  }
  else
  {
    v5 = (int)xxxCallMsgFilter(&v11, a2);
    *(struct tagMSG *)a1 = v11;
    UserSessionSwitchLeaveCrit(v7, v6);
    return v5;
  }
}
