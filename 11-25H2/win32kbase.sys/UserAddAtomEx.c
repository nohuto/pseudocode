/*
 * XREFs of UserAddAtomEx
 * Callers:
 *     Win32UserInitialize
 * Callees:
 *     ?LkdForAtomAdditionFailure@@YAXPEAXJ@Z
 *     SetLastNtError
 */

__int64 __fastcall UserAddAtomEx(__int64 a1, __int64 a2, unsigned int a3)
{
  int v4; // ebp
  __int64 UserSessionState; // rax
  struct _RTL_ATOM_TABLE *v7; // rsi
  unsigned __int32 v8; // ebx
  __int64 result; // rax
  RTL_ATOM v10; // [rsp+58h] [rbp+20h] BYREF

  v4 = a2;
  UserSessionState = W32GetUserSessionState(a1, a2);
  v10 = 0;
  v7 = *(struct _RTL_ATOM_TABLE **)(UserSessionState + 42576);
  v8 = RtlAddAtomToAtomTableEx((__int64)v7, a1, (__int64)&v10, a3);
  if ( (int)(v8 + 0x80000000) >= 0 && v8 != -1073741773 )
  {
    LkdForAtomAdditionFailure(v7, v8);
    SetLastNtError(v8);
  }
  result = v10;
  if ( v10 )
  {
    if ( v4 )
    {
      RtlPinAtomInAtomTable(v7, v10);
      return v10;
    }
  }
  return result;
}
