/*
 * XREFs of ?NtUserfnHkINLPMSG@@YA_JHK_KREAUtagMSG@@@Z
 * Callers:
 *     NtUserCallNextHookEx
 * Callees:
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ?xxxCallNextHookEx@@YA_JH_K_J@Z
 */

__int64 __fastcall NtUserfnHkINLPMSG(__int64 a1, __int64 a2, __int64 a3, struct tagMSG *volatile a4)
{
  unsigned int v5; // esi
  int v6; // ebx
  struct tagMSG *volatile v7; // r8
  BOOL v8; // eax
  __int64 v9; // rdx
  __int64 result; // rax
  __int64 v11[2]; // [rsp+30h] [rbp-38h] BYREF
  __int128 v12; // [rsp+40h] [rbp-28h]
  __int128 v13; // [rsp+50h] [rbp-18h]

  v5 = a2;
  v6 = a1;
  *(_OWORD *)v11 = 0LL;
  v12 = 0LL;
  v13 = 0LL;
  v7 = (struct tagMSG *volatile)MmUserProbeAddress;
  if ( (unsigned __int64)a4 < MmUserProbeAddress )
  {
    v7 = a4;
  }
  *(_OWORD *)v11 = *(_OWORD *)&v7->hwnd;
  v12 = *(_OWORD *)&v7->wParam;
  v13 = *(_OWORD *)&v7->time;
  if ( (_DWORD)a1 == 3 )
  {
    v8 = LODWORD(v11[1]) == 576;
    if ( LODWORD(v11[1]) == 576 || (LOBYTE(v8) = LODWORD(v11[1]) == 281, v8) )
    {
      *((_QWORD *)&v12 + 1) = *((_QWORD *)PtiCurrent(a1, a2) + 93);
      *(_QWORD *)&v12 = *((_QWORD *)PtiCurrent(*((__int64 *)&v12 + 1), v9) + 94);
    }
  }
  result = xxxCallNextHookEx(v5, a3, (unsigned int *)v11);
  if ( v6 == 3 )
  {
    *(_OWORD *)&a4->hwnd = *(_OWORD *)v11;
    *(_OWORD *)&a4->wParam = v12;
    *(_OWORD *)&a4->time = v13;
  }
  return result;
}
