/*
 * XREFs of UnlinkWindow
 * Callers:
 *     ?ImeSetTopmost@@YAXPEAUtagWND@@H0@Z
 *     ?xxxDestroyWindow_Phase3@@YAXPEAUtagWND@@PEAUtagTHREADINFO@@H@Z
 *     ?xxxFW_DestroyAllChildren@@YAXPEAUtagWND@@@Z
 *     ?xxxSetParentWorker@@YAPEAUtagWND@@PEAU1@00H@Z
 *     ?zzzChangeStates@@YAJPEAUtagWND@@PEAUtagSMWP@@@Z
 *     SetWindowGroupBand
 *     xxxCreateWindowEx
 * Callees:
 *     DirtyVisRgnTrackers
 *     IsDesktopWindow
 *     IsMessageParentWindow
 */

LONG_PTR __fastcall UnlinkWindow(__int64 a1, __int64 *a2)
{
  int v4; // r15d
  __int64 *v5; // rdi
  __int64 v6; // rdx
  __int64 v7; // r8
  __int64 *v8; // rsi
  __int64 v9; // rax
  __int64 v10; // rcx
  __int64 v11; // r8
  __int64 v12; // rax
  __int64 v13; // rdx
  LONG_PTR result; // rax
  __int64 v15; // rdx
  __int64 v16; // rcx
  __int64 v17; // rdi
  __int64 v18; // rsi
  void *v19; // rbx
  __int64 v20; // rdx
  __int64 v21; // rcx
  int v22; // eax
  __int64 v23; // rcx
  int v24; // eax
  __int64 v25; // rdx
  __int64 v26; // rcx
  __int64 v27; // rdx
  __int64 v28; // rax
  __int64 v29; // rcx
  _QWORD *v30; // r8
  __int64 v31; // rax
  __int64 v32; // rdx
  _QWORD *v33; // [rsp+20h] [rbp-60h] BYREF
  __int64 v34; // [rsp+28h] [rbp-58h]
  _QWORD v35[2]; // [rsp+30h] [rbp-50h] BYREF
  _OWORD v36[2]; // [rsp+40h] [rbp-40h] BYREF
  __int64 v37; // [rsp+60h] [rbp-20h]
  int v38; // [rsp+68h] [rbp-18h]
  _QWORD v39[2]; // [rsp+6Ch] [rbp-14h]

  if ( (*(_DWORD *)(a1 + 380) & 0x2000000) == 0
    || !(unsigned int)IsWindowDesktopComposed(a1)
    || (LOBYTE(v22) = IsDesktopWindow(a1), v22)
    || (LOBYTE(v24) = IsMessageParentWindow(v23), v24)
    || a2 == *(__int64 **)(W32GetUserSessionState(v26, v25) + 56040) )
  {
    v4 = 0;
  }
  else
  {
    DirtyVisRgnTrackers((struct tagWND *)a1, v27);
    v4 = 1;
  }
  v5 = (__int64 *)(a1 + 88);
  if ( a2[14] == a1 )
  {
    v6 = *v5;
    if ( *v5 )
    {
      v7 = *(_QWORD *)(v6 + 48);
    }
    else
    {
      v7 = 0LL;
    }
    *(_QWORD *)(a2[5] + 56) = v7;
    v33 = a2 + 14;
    v34 = v6;
LABEL_7:
    HMAssignmentLock((__int64)&v33, 0LL);
    goto LABEL_8;
  }
  v28 = *(_QWORD *)(a1 + 96);
  if ( v28 )
  {
    v29 = *v5;
    v30 = (_QWORD *)(v28 + 88);
    v31 = *(_QWORD *)(v28 + 40);
    if ( *v5 )
    {
      v32 = *(_QWORD *)(v29 + 48);
    }
    else
    {
      v32 = 0LL;
    }
    *(_QWORD *)(v31 + 72) = v32;
    v33 = v30;
    v34 = v29;
    goto LABEL_7;
  }
LABEL_8:
  v8 = (__int64 *)(a1 + 96);
  v9 = *v5;
  if ( *v5 )
  {
    v10 = *v8;
    v11 = v9 + 96;
    v12 = *(_QWORD *)(v9 + 40);
    if ( *v8 )
    {
      v13 = *(_QWORD *)(v10 + 48);
    }
    else
    {
      v13 = 0LL;
    }
    *(_QWORD *)(v12 + 80) = v13;
    v35[1] = v10;
    v35[0] = v11;
    HMAssignmentLock((__int64)v35, 0LL);
    *(_QWORD *)(*(_QWORD *)(a1 + 40) + 72LL) = 0LL;
    HMAssignmentUnlock(a1 + 88);
  }
  *(_QWORD *)(*(_QWORD *)(a1 + 40) + 80LL) = 0LL;
  result = HMAssignmentUnlock(a1 + 96);
  *(_DWORD *)(a1 + 380) &= 0xFCFFFFFF;
  if ( v4 )
  {
    v17 = *a2;
    v18 = *(_QWORD *)a1;
    v19 = (void *)ReferenceDwmApiPort(v16, v15);
    result = W32GetSessionState(v21, v20);
    _InterlockedIncrement64((volatile signed __int64 *)(*(_QWORD *)(result + 96) + 4648LL));
    if ( v19 )
    {
      memset(v36, 0, sizeof(v36));
      WORD2(v36[0]) = 0x8000;
      v37 = 0LL;
      LODWORD(v36[0]) = 3932180;
      v38 = 1073741843;
      v39[0] = v18;
      v39[1] = v17;
      LpcRequestPort((__int64)v19, (__int64)v36);
      return ObfDereferenceObject(v19);
    }
  }
  return result;
}
