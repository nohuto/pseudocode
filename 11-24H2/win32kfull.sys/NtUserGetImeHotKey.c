/*
 * XREFs of NtUserGetImeHotKey
 * Callers:
 *     <none>
 * Callees:
 *     ??0EnterLeaveCritShared@@QEAA@W4HandleToObjILCheck@@@Z
 *     ?GetImeHotKey@@YAHKPEAI0PEAPEAUHKL__@@@Z
 */

__int64 __fastcall NtUserGetImeHotKey(int a1, unsigned int *a2, unsigned int *a3, HKL *a4)
{
  _DWORD *v5; // rdx
  _DWORD *v6; // rdx
  _QWORD *v7; // rdx
  HKL *v8; // rdx
  HKL v9; // rcx
  int ImeHotKey; // ebx
  unsigned int v12; // [rsp+20h] [rbp-38h] BYREF
  unsigned int v13; // [rsp+24h] [rbp-34h] BYREF
  HKL *v14; // [rsp+28h] [rbp-30h]
  __int64 v15; // [rsp+30h] [rbp-28h] BYREF
  __int64 v16[4]; // [rsp+38h] [rbp-20h] BYREF

  v12 = 0;
  v13 = 0;
  v15 = 0LL;
  v14 = 0LL;
  EnterLeaveCritShared::EnterLeaveCritShared(v16, 1LL);
  v5 = a2;
  if ( (unsigned __int64)a2 >= MmUserProbeAddress )
  {
    v5 = (_DWORD *)MmUserProbeAddress;
  }
  *v5 = *v5;
  v6 = a3;
  if ( (unsigned __int64)a3 >= MmUserProbeAddress )
  {
    v6 = (_DWORD *)MmUserProbeAddress;
  }
  *v6 = *v6;
  if ( a4 )
  {
    v7 = a4;
    if ( (unsigned __int64)a4 >= MmUserProbeAddress )
    {
      v7 = (_QWORD *)MmUserProbeAddress;
    }
    *v7 = *v7;
    v14 = (HKL *)&v15;
  }
  ImeHotKey = GetImeHotKey(a1, &v12, &v13, v14);
  if ( ImeHotKey )
  {
    *a2 = v12;
    v8 = (HKL *)a3;
    v9 = (HKL)v13;
    *a3 = v13;
    if ( a4 )
    {
      v8 = a4;
      v9 = *v14;
      *a4 = *v14;
    }
  }
  UserSessionSwitchLeaveCrit(v9, v8);
  return ImeHotKey;
}
