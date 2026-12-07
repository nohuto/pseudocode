/*
 * XREFs of ?SendKeyUpDown@@YAXEE@Z
 * Callers:
 *     ?MapFlexibleKeys@@YAHPEAUtagKE@@EPEAUDEVICEINFO@@@Z
 * Callees:
 *     __security_check_cookie
 *     GetCurrentKbdTables
 *     InternalMapVirtualKeyEx
 *     xxxProcessKeyEvent
 */

void __fastcall SendKeyUpDown(unsigned __int8 a1, __int64 a2)
{
  unsigned int v2; // ebx
  __int16 v3; // ax
  __int64 v4; // rcx
  __int16 v5; // ax
  __int64 CurrentKbdTables; // rax
  __int64 v7; // r8
  _OWORD v8[2]; // [rsp+40h] [rbp-38h] BYREF

  v2 = a1;
  v3 = a1;
  v4 = 0x4000LL;
  v5 = v3 | 0x4000;
  memset(v8, 0, sizeof(v8));
  WORD1(v8[0]) = v5;
  if ( (_BYTE)a2 )
  {
    v4 = 0x8000LL;
    WORD1(v8[0]) = v5 | 0x8000;
  }
  CurrentKbdTables = GetCurrentKbdTables(v4, a2);
  if ( CurrentKbdTables )
  {
    LOBYTE(v8[0]) = InternalMapVirtualKeyEx(v2, 0, CurrentKbdTables);
  }
  LOBYTE(v7) = 1;
  xxxProcessKeyEvent((struct tagKE *)v8, 0LL, v7, 0, 0LL, 0LL, -1LL);
}
