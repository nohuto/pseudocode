/*
 * XREFs of ?BuildEnvironment@CPTPProcessor@@AEAAXQEAUtagHID_POINTER_DEVICE_INFO@@@Z
 * Callers:
 *     ?InitState@CPTPProcessor@@AEAAJPEAUtagHID_POINTER_DEVICE_INFO@@@Z
 *     ?UpdateEnvironment@CPTPProcessor@@AEAAXW4EnvironmentUpdateOptions@@PEAUtagHID_POINTER_DEVICE_INFO@@@Z
 * Callees:
 *     ?IsRectEmptyInl@@YAHPEBUtagRECT@@@Z
 *     EngMulDiv
 *     memset
 */

void __fastcall CPTPProcessor::BuildEnvironment(CPTPProcessor *this, struct tagHID_POINTER_DEVICE_INFO *const a2)
{
  char *v2; // rdi
  _OWORD *v5; // r14
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // r8
  __int64 v9; // rcx
  __int64 v10; // rdx
  __int64 v11; // r8
  _DWORD *UserSessionState; // rbp
  int v13; // r9d
  int v14; // r8d
  int v15; // edx
  int v16; // r8d
  bool v17; // sf
  int v18; // r9d
  int v19; // r8d
  int v20; // edx
  int v21; // r8d
  INT v22; // edx
  int v23; // ebp
  INT v24; // ebx
  int v25; // ebx
  INT v26; // eax
  INT v27; // r8d
  int v28; // eax
  int v29; // ecx
  int v30; // edx
  int v31; // eax
  _OWORD *v32; // rcx

  v2 = (char *)this + 560;
  memset((char *)this + 560, 0, 0xA8uLL);
  v5 = v2 + 16;
  *(_DWORD *)v2 = *((_DWORD *)a2 + 196);
  *((_OWORD *)v2 + 1) = *(_OWORD *)((char *)a2 + 140);
  *((_DWORD *)v2 + 22) = *((_DWORD *)a2 + 243);
  v9 = *(_QWORD *)(W32GetUserSessionState(v7, v6, v8) + 21056);
  *((_DWORD *)v2 + 3) = *(_DWORD *)(v9 + 1988) != 0;
  *((LARGE_INTEGER *)v2 + 10) = gliQpcFreq;
  UserSessionState = (_DWORD *)W32GetUserSessionState(v9, v10, v11);
  *((_DWORD *)this + 175) = -__CFSHR__(UserSessionState[4458], 3);
  *((_DWORD *)this + 176) = -__CFSHR__(UserSessionState[4458], 5);
  *((_DWORD *)this + 177) = -__CFSHR__(UserSessionState[4458], 4);
  *((_DWORD *)this + 178) = -__CFSHR__(UserSessionState[4458], 6);
  *((_DWORD *)this + 179) = UserSessionState[4459];
  *((_DWORD *)this + 180) = UserSessionState[4469];
  *((_DWORD *)this + 181) = -__CFSHR__(UserSessionState[4466], 3);
  *((_DWORD *)v2 + 1) = *((_DWORD *)a2 + 67);
  *((_OWORD *)v2 + 2) = *(_OWORD *)((char *)a2 + 140);
  *((_DWORD *)v2 + 8) += *((_DWORD *)a2 + 69);
  v13 = *((_DWORD *)v2 + 9) + *((_DWORD *)a2 + 70);
  v14 = *((_DWORD *)v2 + 11);
  v15 = *((_DWORD *)v2 + 8);
  *((_DWORD *)v2 + 9) = v13;
  *((_DWORD *)v2 + 10) -= *((_DWORD *)a2 + 71);
  v16 = v14 - *((_DWORD *)a2 + 72);
  v17 = *((_DWORD *)v2 + 10) - v15 < 0;
  *((_DWORD *)v2 + 11) = v16;
  if ( v17 || v16 - v13 < 0 )
  {
    *((_OWORD *)v2 + 2) = *(_OWORD *)((char *)a2 + 140);
  }
  *((_OWORD *)v2 + 3) = *(_OWORD *)((char *)a2 + 140);
  *((_DWORD *)v2 + 12) += *((_DWORD *)a2 + 73);
  v18 = *((_DWORD *)v2 + 13) + *((_DWORD *)a2 + 74);
  v19 = *((_DWORD *)v2 + 15);
  v20 = *((_DWORD *)v2 + 12);
  *((_DWORD *)v2 + 13) = v18;
  *((_DWORD *)v2 + 14) -= *((_DWORD *)a2 + 75);
  v21 = v19 - *((_DWORD *)a2 + 76);
  v17 = *((_DWORD *)v2 + 14) - v20 < 0;
  *((_DWORD *)v2 + 15) = v21;
  if ( v17 || v21 - v18 < 0 )
  {
    *((_OWORD *)v2 + 3) = *(_OWORD *)((char *)a2 + 140);
  }
  v22 = UserSessionState[4463];
  if ( !v22 )
  {
    v22 = *((_DWORD *)a2 + 77);
  }
  v23 = UserSessionState[4464];
  if ( !v23 )
  {
    v23 = *((_DWORD *)a2 + 78);
  }
  *((_OWORD *)v2 + 4) = *(_OWORD *)((char *)a2 + 140);
  v24 = *((_DWORD *)a2 + 37);
  v25 = v24 - EngMulDiv(v24, v22, 100);
  *((_DWORD *)v2 + 16) = v25;
  v26 = EngMulDiv(*((_DWORD *)a2 + 38), 100 - v23, 100);
  *((_DWORD *)v2 + 17) = v26;
  v27 = v26;
  v28 = *((_DWORD *)a2 + 37);
  v29 = v25;
  if ( v25 >= v28 )
  {
    v29 = *((_DWORD *)a2 + 37);
  }
  if ( v29 <= *((_DWORD *)a2 + 35) )
  {
    v25 = *((_DWORD *)a2 + 35);
  }
  else if ( v25 >= v28 )
  {
    v25 = *((_DWORD *)a2 + 37);
  }
  *((_DWORD *)v2 + 16) = v25;
  v30 = *((_DWORD *)a2 + 38) - ((*((_DWORD *)a2 + 92) & 8) == 0 ? 0x3E8 : 0);
  v31 = v30;
  if ( v27 < v30 )
  {
    v31 = v27;
  }
  if ( v31 <= *((_DWORD *)a2 + 36) )
  {
    v30 = *((_DWORD *)a2 + 36);
  }
  else if ( v27 < v30 )
  {
    v30 = v27;
  }
  *((_DWORD *)v2 + 17) = v30;
  *(_OWORD *)(v2 + 92) = *(_OWORD *)((char *)a2 + 332);
  *(_OWORD *)(v2 + 108) = *(_OWORD *)((char *)a2 + 348);
  if ( !IsRectEmptyInl((const struct tagRECT *)((char *)a2 + 316)) )
  {
    v5 = v32;
  }
  *(_OWORD *)(v2 + 124) = *v5;
  *((_DWORD *)v2 + 2) = *((_DWORD *)a2 + 68);
}
