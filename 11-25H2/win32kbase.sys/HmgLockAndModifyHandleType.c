/*
 * XREFs of HmgLockAndModifyHandleType
 * Callers:
 *     GreMakeBitmapNonStock
 * Callees:
 *     ??1HANDLELOCK@@QEAA@XZ
 *     ?vLockHandle@HANDLELOCK@@AEAAXIW4HandleLockOptions@@@Z
 *     ?vUnlock@HANDLELOCK@@QEAAXXZ
 *     HmgModifyHandleType
 */

__int64 __fastcall HmgLockAndModifyHandleType(_DWORD *a1, __int64 a2, __int64 a3, __int64 a4)
{
  unsigned int v4; // edi
  __int64 v7; // r8
  int v8; // edx
  int v9; // eax
  __int64 v10; // rdx
  __int64 v11; // r8
  __int64 v12; // r9
  __int64 v14; // [rsp+20h] [rbp-28h] BYREF
  int v15; // [rsp+28h] [rbp-20h]
  __int16 v16; // [rsp+2Ch] [rbp-1Ch]
  __int64 v17; // [rsp+30h] [rbp-18h]

  v4 = 0;
  v14 = 0LL;
  v15 = 0;
  v16 = 0;
  v7 = *(_QWORD *)(W32GetSessionState(a1, a2, a3, a4) + 88);
  v8 = (*a1 >> 8) & 0xFF0000;
  v9 = (unsigned __int16)*a1;
  v17 = v7;
  HANDLELOCK::vLockHandle((HANDLELOCK *)&v14, v9 | v8, 0);
  if ( v15 )
  {
    HmgModifyHandleType(a2, v10, v11, v12);
    HANDLELOCK::vUnlock((HANDLELOCK *)&v14);
    v4 = 1;
  }
  HANDLELOCK::~HANDLELOCK((HANDLELOCK *)&v14);
  return v4;
}
