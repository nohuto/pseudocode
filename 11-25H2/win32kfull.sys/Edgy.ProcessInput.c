/*
 * XREFs of ?ProcessInput@Edgy@@YAHPEAXPEAPEAX@Z
 * Callers:
 *     EditionEdgyProcessInput
 * Callees:
 *     ?_OnInput@Edgy@@YA?AUtagSTATE_TRANSITION_DATA@1@AEAUtagEDGY_DATA@@PEAX@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 */

__int64 __fastcall Edgy::ProcessInput(Edgy *this, _QWORD *a2, void **a3)
{
  unsigned int v3; // edi
  __int64 v6; // rbp
  int v8; // ebx
  __int128 *v9; // rax
  bool v10; // zf
  int v11; // ebx
  struct tagTHREADINFO *v12; // rcx
  __int128 v13; // [rsp+20h] [rbp-18h] BYREF

  v3 = 0;
  if ( a2 )
  {
    *a2 = 0LL;
  }
  v6 = *(_QWORD *)(*(_QWORD *)(W32GetUserSessionState(this, a2) + 20328) + 5400LL);
  if ( !v6 )
  {
    return 1LL;
  }
  v8 = *(_DWORD *)(v6 + 16);
  *(_QWORD *)(v6 + 232) = this;
  v9 = (__int128 *)Edgy::_OnInput((__int64)&v13, v6, (__int64)this);
  v10 = v8 == 1;
  v13 = *v9;
  v11 = v13;
  if ( v10 )
  {
    if ( (_DWORD)v13 == 1 )
    {
      return v3;
    }
    if ( a2 )
    {
      *a2 = *((_QWORD *)&v13 + 1);
    }
    v12 = 0LL;
  }
  else
  {
    if ( (_DWORD)v13 != 1 )
    {
      return 1;
    }
    v12 = PtiCurrent();
  }
  *(_QWORD *)(v6 + 288) = v12;
  if ( v11 != 1 )
  {
    return 1;
  }
  return v3;
}
