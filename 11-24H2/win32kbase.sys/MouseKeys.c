/*
 * XREFs of ?MouseKeys@@YAHPEAUtagKE@@KH@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??8?$SGACCESSIBILITYgMKPreviousVk@E@@QEBA_NAEBE@Z
 *     ??B?$SGACCESSIBILITYgbMKMouseMode@E@@QEBA_NXZ
 *     ?MKButtonSelect@@YAHG@Z
 *     ?xxxMKButtonClick@@YAHG@Z
 *     ?xxxMKButtonDoubleClick@@YAHG@Z
 *     ?xxxMKButtonSetState@@YAHG@Z
 *     ?xxxMKMouseMove@@YAHG@Z
 *     ?xxxMKToggleMouseKeys@@YAHG@Z
 *     _guard_dispatch_icall
 *     ApiSetEditionKillAccessibilityTimer
 *     ApiSetEditionPostAccessibilityShortcutNotification
 *     ApiSetEditionPostRitSound
 */

__int64 __fastcall MouseKeys(struct tagKE *a1, __int64 a2)
{
  __int16 v2; // si
  __int16 v4; // r13
  int v5; // r13d
  unsigned __int8 *UserSessionState; // rax
  __int64 v7; // rcx
  int v8; // r15d
  __int64 v9; // rdx
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // rdx
  __int64 v15; // rcx
  __int16 v17; // bp
  unsigned int v18; // ebx
  int v19; // r14d
  __int64 i; // rdi
  __int64 v21; // rdx
  __int64 v22; // rcx
  __int64 v23; // rdi
  __int64 v24; // rcx
  bool v25; // al
  __int64 v26; // rdx
  __int64 v27; // rcx
  __int64 v28; // r8
  __int64 v29; // r9
  __int64 v30; // rdx
  __int64 v31; // rax
  __int64 v32; // rdx
  __int64 v33; // rcx
  __int64 v34; // rdx
  __int64 v35; // rcx
  __int64 v36; // rdx
  __int64 v37; // r8
  __int64 v38; // r9
  __int64 v39; // rax
  __int64 v40; // rdx
  __int64 v41; // rcx
  __int64 v42; // rax
  __int64 v43; // rdx
  __int64 v44; // rcx
  __int64 v45; // r8
  __int64 v46; // r9
  char v47; // [rsp+50h] [rbp+8h] BYREF

  v2 = *((unsigned __int8 *)a1 + 2);
  v4 = *((_WORD *)a1 + 1);
  v47 = *((_BYTE *)a1 + 2);
  v5 = v4 & 0x8000;
  UserSessionState = (unsigned __int8 *)W32GetUserSessionState(a1, a2);
  v7 = UserSessionState[23033];
  v8 = UserSessionState[23029] | v7 | UserSessionState[23034];
  v11 = *(unsigned int *)(W32GetUserSessionState(v7, v9) + 21764);
  if ( (v11 & 1) == 0 )
  {
    v13 = *(unsigned int *)(W32GetUserSessionState(v11, v10) + 21764);
    if ( (v13 & 4) != 0 && v2 == *(_WORD *)(W32GetUserSessionState(v13, v12) + 15000) && !v5 && v8 == 17 )
    {
      *(_BYTE *)(W32GetUserSessionState(v15, v14) + 22070) = v2;
      if ( (*(_DWORD *)(W32GetUserSessionState(v35, v34) + 21764) & 0x10) != 0 )
      {
        ApiSetEditionPostRitSound(0LL, v36, 0LL, v38);
      }
      ApiSetEditionPostAccessibilityShortcutNotification(3LL, v36, v37, v38);
      return 0LL;
    }
    return 1LL;
  }
  v17 = v2 | *((_WORD *)a1 + 1) & 0x100;
  v18 = 0;
  v19 = 0;
  for ( i = 0LL; i < 32; i += 2LL )
  {
    v11 = *(_QWORD *)(W32GetUserSessionState(v11, v10) + 15216);
    if ( v17 == *(_WORD *)(i + v11) )
    {
      break;
    }
    ++v19;
  }
  if ( v19 == 16
    || !SGACCESSIBILITYgbMKMouseMode<unsigned char>::operator bool(v11, v10)
    && v2 != *(_WORD *)(W32GetUserSessionState(v22, v21) + 15000) )
  {
    return 1LL;
  }
  if ( (_BYTE)v2 == 46 )
  {
    LOBYTE(v22) = (v8 & 0x30) != 0;
    if ( ((unsigned __int8)v22 & ((v8 & 0xC) != 0)) != 0 )
    {
      return 1LL;
    }
  }
  v23 = W32GetUserSessionState(v22, v21);
  v25 = SGACCESSIBILITYgMKPreviousVk<unsigned char>::operator==(v24, &v47);
  if ( v5 )
  {
    if ( v25 )
    {
      v30 = *(_QWORD *)(v23 + 21792);
      if ( v30 )
      {
        ApiSetEditionKillAccessibilityTimer(v27, v30, v28, v29);
        *(_QWORD *)(v23 + 21792) = 0LL;
      }
      v31 = W32GetUserSessionState(v27, v30);
      *(_DWORD *)(v31 + 54352) &= ~0x2000u;
      *(_BYTE *)(W32GetUserSessionState(v33, v32) + 22070) = 0;
    }
    LOBYTE(v18) = v2 == *(_WORD *)(W32GetUserSessionState(v27, v26) + 15000);
    return v18;
  }
  else
  {
    if ( v25 )
    {
      v39 = W32GetUserSessionState(v27, v26);
      *(_DWORD *)(v39 + 54352) |= 0x2000u;
    }
    else
    {
      v42 = W32GetUserSessionState(v27, v26);
      *(_DWORD *)(v42 + 54352) &= ~0x2000u;
    }
    if ( (*(_DWORD *)(W32GetUserSessionState(v41, v40) + 54352) & 0x2000) == 0 )
    {
      v43 = *(_QWORD *)(v23 + 21792);
      if ( v43 )
      {
        ApiSetEditionKillAccessibilityTimer(v44, v43, v45, v46);
        *(_QWORD *)(v23 + 21792) = 0LL;
      }
    }
    *(_BYTE *)(W32GetUserSessionState(v44, v43) + 22070) = v2;
    return funcs_140131BC8[v19](word_14027FAD8[v19]);
  }
}
