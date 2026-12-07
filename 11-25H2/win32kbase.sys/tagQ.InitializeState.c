/*
 * XREFs of ?InitializeState@tagQ@@AEAAXPEBUtagTHREADINFO@@@Z
 * Callers:
 *     ?Alloc@tagQ@@SAPEAU1@PEBUtagTHREADINFO@@@Z
 *     ?Reinitialize@tagQ@@QEAAXPEBUtagTHREADINFO@@@Z
 * Callees:
 *     ?InitUIPIFromThread@tagQ@@AEAAXPEBUtagTHREADINFO@@@Z
 *     ApiSetEditionIsGetKeyStateBlocked
 *     isChildPartition
 *     IsKeyStateCached
 *     LockQCursor
 */

void __fastcall tagQ::InitializeState(tagQ *this, const struct tagTHREADINFO *a2)
{
  __int64 v3; // rdx
  __int64 v4; // rcx
  __int64 v5; // r8
  __int64 v6; // r9
  __int64 v7; // rdx
  __int64 v8; // rcx
  int i; // edi
  __int64 v10; // rdx
  __int64 v11; // rcx
  unsigned __int64 v12; // r14
  int v13; // r15d
  __int64 v14; // rdx
  __int64 UserSessionState; // rax
  __int64 v16; // rax
  __int64 v17; // rdx
  __int64 v18; // rcx
  __int64 v19; // r8
  __int64 v20; // rdx
  __int64 v21; // rcx
  __int64 v22; // rdx
  __int64 v23; // r8
  __int64 v24; // r9

  *((_DWORD *)this + 15) = 2;
  *((_QWORD *)this + 10) = this;
  *((_DWORD *)this + 130) = (SharedUserData.TickCountQuad * SharedUserData.TickCountMultiplier) >> 24;
  tagQ::InitUIPIFromThread(this, a2);
  if ( (unsigned int)ApiSetEditionIsGetKeyStateBlocked(v4, v3, v5, v6) )
  {
    for ( i = 0; i < 256; ++i )
    {
      if ( IsKeyStateCached(i) )
      {
        v12 = (unsigned __int64)(unsigned __int8)i >> 2;
        v13 = i & 3;
        LOBYTE(v14) = *(_BYTE *)(v12 + W32GetUserSessionState(v11, v10) + 15356);
        if ( ((unsigned __int8)v14 & (unsigned __int8)(1 << (2 * v13))) != 0 )
        {
          *((_BYTE *)this + v12 + 344) |= 1 << (2 * v13);
        }
        UserSessionState = W32GetUserSessionState((unsigned int)(2 * v13), v14);
        v11 = (unsigned int)(2 * v13 + 1);
        LOBYTE(v10) = *(_BYTE *)(v12 + UserSessionState + 15356);
        if ( ((unsigned __int8)v10 & (unsigned __int8)(1 << (2 * v13 + 1))) != 0 )
        {
          *((_BYTE *)this + v12 + 344) |= 1 << (2 * v13 + 1);
        }
      }
    }
  }
  else
  {
    v16 = W32GetUserSessionState(v8, v7);
    *(_OWORD *)((char *)this + 344) = *(_OWORD *)(v16 + 15356);
    *(_OWORD *)((char *)this + 360) = *(_OWORD *)(v16 + 15372);
    *(_OWORD *)((char *)this + 376) = *(_OWORD *)(v16 + 15388);
    *(_OWORD *)((char *)this + 392) = *(_OWORD *)(v16 + 15404);
  }
  v18 = *(unsigned int *)(W32GetUserSessionState(v11, v10) + 56016);
  if ( (v18 & 1) == 0 )
  {
    *((_DWORD *)this + 124) = -1;
  }
  if ( isChildPartition(v18, v17, v19) )
  {
    v22 = *(_QWORD *)(W32GetUserSessionState(v21, v20) + 23064);
  }
  else
  {
    v22 = *(_QWORD *)(W32GetUserSessionState(v21, v20) + 24168);
  }
  LockQCursor((__int64)this, v22, v23, v24);
}
