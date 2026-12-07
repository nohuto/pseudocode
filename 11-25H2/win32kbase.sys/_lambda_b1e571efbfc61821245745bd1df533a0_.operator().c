/*
 * XREFs of _lambda_b1e571efbfc61821245745bd1df533a0_::operator()
 * Callers:
 *     ?ProcessInput@CPTPEngine@@MEAAJPEAUPTPInput@@@Z
 * Callees:
 *     ?CancelMouseUpTimer@CPTPEngine@@AEAAXH@Z
 *     ?SendInertiaOutput@CBasePTPEngine@@IEAAXW4Action@Inertia@Payload@PTPEngineOutput@@@Z
 *     ?TPAAPSetCurtainState@CPTPEngine@@AEAAXH@Z
 *     ?TPAAPShouldAllowNow@CPTPEngine@@AEAAHPEAUPTPInput@@KH@Z
 */

char __fastcall lambda_b1e571efbfc61821245745bd1df533a0_::operator()(
        struct tagPOINT **a1,
        char a2,
        __int64 a3,
        __int64 a4)
{
  struct tagPOINT *v4; // r10
  int v5; // ebp
  char v6; // bl
  int v8; // eax
  struct PTPInput ***v10; // rsi
  char v11; // dl
  LONG x; // eax
  struct PTPInput ***v13; // r14
  struct PTPInput *v14; // rcx

  v4 = *a1;
  v5 = a3;
  v6 = a2;
  v8 = (*a1)[389].y & a3;
  if ( a2 )
  {
    if ( !v8 )
    {
      return 0;
    }
    goto LABEL_22;
  }
  if ( !v8 )
  {
    return v6;
  }
  if ( !v4[386].x || (v10 = (struct PTPInput ***)(a1 + 1), *(_DWORD *)(*(_QWORD *)a1[1] + 36LL)) || v4[13].x == 2 )
  {
    v11 = 1;
    v10 = (struct PTPInput ***)(a1 + 1);
  }
  else
  {
    v11 = 0;
  }
  x = v4[390].x;
  if ( x == 3 )
  {
    goto LABEL_21;
  }
  if ( x == 6 )
  {
    goto LABEL_21;
  }
  if ( (_DWORD)a3 == 16 )
  {
    if ( v4[385].y )
    {
      goto LABEL_21;
    }
    if ( v4[418].x )
    {
      v10 = (struct PTPInput ***)(a1 + 1);
      if ( !*(_DWORD *)(*(_QWORD *)a1[1] + 36LL) )
      {
        goto LABEL_21;
      }
    }
  }
  if ( *((_DWORD *)**v10 + 10) || v4[3].x )
  {
    goto LABEL_21;
  }
  v13 = v10;
  if ( !v11 )
  {
    goto LABEL_16;
  }
  if ( !(unsigned int)CPTPEngine::TPAAPShouldAllowNow((CPTPEngine *)v4, **v10) )
  {
LABEL_21:
    v6 = 1;
LABEL_22:
    (*a1)[389].y &= ~v5;
    return v6;
  }
  v13 = (struct PTPInput ***)(a1 + 1);
LABEL_16:
  v6 = 0;
  CPTPEngine::CancelMouseUpTimer(*a1, 1, a3, a4);
  v14 = **v10;
  if ( *((_DWORD *)v14 + 10) || *((_DWORD *)v14 + 13) )
  {
    CBasePTPEngine::SendInertiaOutput((__int64)*a1, 3);
    *((_DWORD *)**v13 + 10) = 0;
  }
  if ( v5 == 16 )
  {
    CPTPEngine::TPAAPSetCurtainState((CPTPEngine *)*a1, 0);
  }
  return v6;
}
