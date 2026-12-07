/*
 * XREFs of ?ApplyCursorDisplayChangeOptions@CCursorClip@@AEAAXW4CursorDisplayChangeOptions@@@Z
 * Callers:
 *     ?OnDisplayStateChange@CCursorClip@@QEAAXW4CursorDisplayChangeOptions@@@Z
 * Callees:
 *     ??0CLockedInputSpace@@QEAA@XZ
 *     ?GetMouseInputSpace@CInputConfig@@QEAAXPEAVCLockedInputSpace@@@Z
 *     EngMulDiv
 */

void __fastcall CCursorClip::ApplyCursorDisplayChangeOptions(_DWORD *a1, __int64 a2)
{
  char v3; // di
  unsigned int *v4; // r14
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 UserSessionState; // rax
  _QWORD **v8; // rbx
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // r15
  _QWORD *i; // rdx
  unsigned int *v13; // rsi
  __int64 v14; // rcx
  INT v15; // edi
  INT v16; // ebx
  __int64 v17; // rax
  int v18; // ebx
  __int64 v19; // rdx
  __int64 v20; // rcx
  __int64 v21; // rcx
  INT v22; // edi
  INT v23; // ebx
  __int64 v24; // rdx
  __int64 v25; // rax
  int v26; // ebx
  __int64 v27; // rdx
  __int64 v28; // rcx
  __int64 v29; // rdx
  __int64 v30; // rcx
  __int64 v31; // rcx
  __int64 v32; // rdx
  int v33; // ebx
  __int64 v34; // rcx
  __int64 v35; // rdx
  int v36; // ebx
  _QWORD v37[5]; // [rsp+20h] [rbp-28h] BYREF

  if ( (a2 & 1) != 0 )
  {
    v3 = 0;
    CLockedInputSpace::CLockedInputSpace((CLockedInputSpace *)v37, a2);
    v4 = 0LL;
    UserSessionState = W32GetUserSessionState(v6, v5);
    CInputConfig::GetMouseInputSpace(*(CInputConfig **)(UserSessionState + 19824), (struct CLockedInputSpace *)v37);
    v8 = (_QWORD **)(v37[0] + 1456LL);
    v11 = W32GetUserSessionState(v10, v9);
    ExEnterCriticalRegionAndAcquireResourceShared(*(PERESOURCE *)(v11 + 19832));
    for ( i = *v8; ; i = (_QWORD *)*i )
    {
      v13 = 0LL;
      if ( i != v8 )
      {
        v13 = (unsigned int *)(i + 2);
      }
      if ( !v13 )
      {
        break;
      }
      v14 = v13[4];
      if ( (v14 & 1) != 0 )
      {
        v4 = v13;
      }
      if ( ((unsigned __int8)v14 & (unsigned __int8)a1[16] & 2) != 0
        && v13[6] == a1[18]
        && v13[7] == a1[19]
        && v13[8] == a1[20] )
      {
        v15 = a1[14] - a1[12];
        v16 = v13[2] - *v13;
        v17 = W32GetUserSessionState(v14, i);
        v18 = *v13 + EngMulDiv(*(_DWORD *)(*(_QWORD *)(v17 + 21056) + 4960LL) - a1[12], v16, v15);
        v21 = *(_QWORD *)(W32GetUserSessionState(v20, v19) + 21056);
        *(_DWORD *)(v21 + 4960) = v18;
        v22 = a1[15] - a1[13];
        v23 = v13[3] - v13[1];
        v25 = W32GetUserSessionState(v21, v24);
        v26 = v13[1] + EngMulDiv(*(_DWORD *)(*(_QWORD *)(v25 + 21056) + 4964LL) - a1[13], v23, v22);
        v3 = 1;
        *(_DWORD *)(*(_QWORD *)(W32GetUserSessionState(v28, v27) + 21056) + 4964LL) = v26;
        break;
      }
    }
    ExReleaseResourceAndLeaveCriticalRegion(*(PERESOURCE *)(v11 + 19832));
    if ( !v3 )
    {
      if ( v4 )
      {
        v31 = *v4;
        v32 = (unsigned int)((int)(v4[2] - v31) >> 31);
        LODWORD(v32) = (int)(v4[2] - v31) % 2;
        v33 = v31 + (int)(v4[2] - v31) / 2;
        *(_DWORD *)(*(_QWORD *)(W32GetUserSessionState(v31, v32) + 21056) + 4960LL) = v33;
        v34 = v4[1];
        v35 = (unsigned int)((int)(v4[3] - v34) >> 31);
        LODWORD(v35) = (int)(v4[3] - v34) % 2;
        v36 = v34 + (int)(v4[3] - v34) / 2;
        *(_DWORD *)(*(_QWORD *)(W32GetUserSessionState(v34, v35) + 21056) + 4964LL) = v36;
      }
      else
      {
        *(_QWORD *)(*(_QWORD *)(W32GetUserSessionState(v30, v29) + 21056) + 4960LL) = 0LL;
      }
    }
    ExReleaseResourceAndLeaveCriticalRegion(*(PERESOURCE *)v37[1]);
  }
}
