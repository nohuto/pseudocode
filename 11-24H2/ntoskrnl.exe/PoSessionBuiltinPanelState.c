/*
 * XREFs of PoSessionBuiltinPanelState
 * Callers:
 *     TtmpCallSetBuiltinPanelState
 * Callees:
 *     PopBlockSessionSwitch
 *     PopInvokeWin32Callout
 */

__int64 __fastcall PoSessionBuiltinPanelState(int a1, int a2)
{
  __int128 v4; // [rsp+20h] [rbp-40h] BYREF
  __int128 v5; // [rsp+30h] [rbp-30h]
  __int128 v6; // [rsp+40h] [rbp-20h]
  __int64 v7; // [rsp+50h] [rbp-10h]
  ULONG v8; // [rsp+70h] [rbp+10h] BYREF
  int v9; // [rsp+78h] [rbp+18h] BYREF
  int v10; // [rsp+80h] [rbp+20h] BYREF

  v9 = a2;
  v8 = 0;
  PopBlockSessionSwitch(1, &v8);
  v10 = a1;
  v5 = 0LL;
  v7 = 0LL;
  BYTE4(v5) = 0;
  v6 = (unsigned __int64)&v10;
  v4 = 0LL;
  LODWORD(v5) = 7;
  DWORD2(v5) = 4;
  PopInvokeWin32Callout(5, &v4, 1, &v9);
  return PopBlockSessionSwitch(0, &v8);
}
