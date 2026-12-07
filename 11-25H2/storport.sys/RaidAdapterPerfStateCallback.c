/*
 * XREFs of RaidAdapterPerfStateCallback
 * Callers:
 *     <none>
 * Callees:
 *     RaCallMiniportAdapterControl
 */

__int64 __fastcall RaidAdapterPerfStateCallback(__int64 a1, int a2, char a3, __int64 a4)
{
  __int64 result; // rax
  _DWORD v6[3]; // [rsp+20h] [rbp-28h] BYREF
  char v7; // [rsp+2Ch] [rbp-1Ch]
  __int16 v8; // [rsp+2Dh] [rbp-1Bh]
  char v9; // [rsp+2Fh] [rbp-19h]
  __int64 v10; // [rsp+30h] [rbp-18h]

  v6[2] = a2;
  v7 = a3;
  v8 = 0;
  v9 = 0;
  v6[0] = 1;
  v6[1] = 24;
  v10 = a4;
  RaCallMiniportAdapterControl(a1 + 376, 15LL, (__int64)v6);
  result = *(_QWORD *)(a1 + 4960);
  if ( result )
  {
    _interlockedbittestandreset((volatile signed __int32 *)(result + 120), 0);
  }
  return result;
}
