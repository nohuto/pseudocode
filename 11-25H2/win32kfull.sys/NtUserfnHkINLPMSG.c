/*
 * XREFs of ?NtUserfnHkINLPMSG@@YA_JHK_KREAUtagMSG@@@Z
 * Callers:
 *     NtUserCallNextHookEx
 * Callees:
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ?xxxCallNextHookEx@@YA_JH_K_J@Z
 */

__int64 __fastcall NtUserfnHkINLPMSG(int a1, unsigned int a2, __int64 a3, struct tagMSG *volatile a4)
{
  struct tagMSG *volatile v7; // r8
  BOOL v8; // eax
  __int64 result; // rax
  __int64 v10[2]; // [rsp+30h] [rbp-38h] BYREF
  __int128 v11; // [rsp+40h] [rbp-28h]
  __int128 v12; // [rsp+50h] [rbp-18h]

  *(_OWORD *)v10 = 0LL;
  v11 = 0LL;
  v12 = 0LL;
  v7 = (struct tagMSG *volatile)MmUserProbeAddress;
  if ( (unsigned __int64)a4 < MmUserProbeAddress )
  {
    v7 = a4;
  }
  *(_OWORD *)v10 = *(_OWORD *)&v7->hwnd;
  v11 = *(_OWORD *)&v7->wParam;
  v12 = *(_OWORD *)&v7->time;
  if ( a1 == 3 )
  {
    v8 = LODWORD(v10[1]) == 576;
    if ( LODWORD(v10[1]) == 576 || (LOBYTE(v8) = LODWORD(v10[1]) == 281, v8) )
    {
      *((_QWORD *)&v11 + 1) = *((_QWORD *)PtiCurrent() + 93);
      *(_QWORD *)&v11 = *((_QWORD *)PtiCurrent() + 94);
    }
  }
  result = xxxCallNextHookEx(a2, a3, (unsigned int *)v10);
  if ( a1 == 3 )
  {
    *(_OWORD *)&a4->hwnd = *(_OWORD *)v10;
    *(_OWORD *)&a4->wParam = v11;
    *(_OWORD *)&a4->time = v12;
  }
  return result;
}
