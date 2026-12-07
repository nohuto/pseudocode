/*
 * XREFs of ?ApplyCursorDisplayChangeOptions@CCursorClip@@AEAAXW4CursorDisplayChangeOptions@@@Z
 * Callers:
 *     ?OnDisplayStateChange@CCursorClip@@QEAAXW4CursorDisplayChangeOptions@@@Z
 * Callees:
 *     ??0CLockedInputSpace@@QEAA@XZ
 *     ?GetMouseInputSpace@CInputConfig@@QEAAXPEAVCLockedInputSpace@@@Z
 *     EngMulDiv
 */

void __fastcall CCursorClip::ApplyCursorDisplayChangeOptions(_DWORD *a1, __int64 a2, __int64 a3)
{
  char v4; // di
  unsigned int *v5; // r14
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 UserSessionState; // rax
  _QWORD **v9; // rbx
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // r15
  _QWORD *i; // rdx
  unsigned int *v14; // rsi
  __int64 v15; // rcx
  INT v16; // edi
  INT v17; // ebx
  __int64 v18; // rax
  int v19; // ebx
  __int64 v20; // rdx
  __int64 v21; // rcx
  __int64 v22; // rcx
  INT v23; // edi
  INT v24; // ebx
  __int64 v25; // rdx
  __int64 v26; // rax
  int v27; // ebx
  __int64 v28; // rdx
  __int64 v29; // rcx
  __int64 v30; // rdx
  __int64 v31; // rcx
  __int64 v32; // rcx
  __int64 v33; // rdx
  int v34; // ebx
  __int64 v35; // rcx
  __int64 v36; // rdx
  int v37; // ebx
  _QWORD v38[5]; // [rsp+20h] [rbp-28h] BYREF

  if ( (a2 & 1) != 0 )
  {
    v4 = 0;
    CLockedInputSpace::CLockedInputSpace((CLockedInputSpace *)v38, a2, a3);
    v5 = 0LL;
    UserSessionState = W32GetUserSessionState(v7, v6);
    CInputConfig::GetMouseInputSpace(*(CInputConfig **)(UserSessionState + 19824), (struct CLockedInputSpace *)v38);
    v9 = (_QWORD **)(v38[0] + 1456LL);
    v12 = W32GetUserSessionState(v11, v10);
    ExEnterCriticalRegionAndAcquireResourceShared(*(PERESOURCE *)(v12 + 19832));
    for ( i = *v9; ; i = (_QWORD *)*i )
    {
      v14 = 0LL;
      if ( i != v9 )
      {
        v14 = (unsigned int *)(i + 2);
      }
      if ( !v14 )
      {
        break;
      }
      v15 = v14[4];
      if ( (v15 & 1) != 0 )
      {
        v5 = v14;
      }
      if ( ((unsigned __int8)v15 & (unsigned __int8)a1[16] & 2) != 0
        && v14[6] == a1[18]
        && v14[7] == a1[19]
        && v14[8] == a1[20] )
      {
        v16 = a1[14] - a1[12];
        v17 = v14[2] - *v14;
        v18 = W32GetUserSessionState(v15, i);
        v19 = *v14 + EngMulDiv(*(_DWORD *)(*(_QWORD *)(v18 + 21056) + 4960LL) - a1[12], v17, v16);
        v22 = *(_QWORD *)(W32GetUserSessionState(v21, v20) + 21056);
        *(_DWORD *)(v22 + 4960) = v19;
        v23 = a1[15] - a1[13];
        v24 = v14[3] - v14[1];
        v26 = W32GetUserSessionState(v22, v25);
        v27 = v14[1] + EngMulDiv(*(_DWORD *)(*(_QWORD *)(v26 + 21056) + 4964LL) - a1[13], v24, v23);
        v4 = 1;
        *(_DWORD *)(*(_QWORD *)(W32GetUserSessionState(v29, v28) + 21056) + 4964LL) = v27;
        break;
      }
    }
    ExReleaseResourceAndLeaveCriticalRegion(*(PERESOURCE *)(v12 + 19832));
    if ( !v4 )
    {
      if ( v5 )
      {
        v32 = *v5;
        v33 = (unsigned int)((int)(v5[2] - v32) >> 31);
        LODWORD(v33) = (int)(v5[2] - v32) % 2;
        v34 = v32 + (int)(v5[2] - v32) / 2;
        *(_DWORD *)(*(_QWORD *)(W32GetUserSessionState(v32, v33) + 21056) + 4960LL) = v34;
        v35 = v5[1];
        v36 = (unsigned int)((int)(v5[3] - v35) >> 31);
        LODWORD(v36) = (int)(v5[3] - v35) % 2;
        v37 = v35 + (int)(v5[3] - v35) / 2;
        *(_DWORD *)(*(_QWORD *)(W32GetUserSessionState(v35, v36) + 21056) + 4964LL) = v37;
      }
      else
      {
        *(_QWORD *)(*(_QWORD *)(W32GetUserSessionState(v31, v30) + 21056) + 4960LL) = 0LL;
      }
    }
    ExReleaseResourceAndLeaveCriticalRegion(*(PERESOURCE *)v38[1]);
  }
}
