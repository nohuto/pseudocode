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

LONG_PTR __fastcall UnlinkWindow(struct tagWND *a1, __int64 *a2)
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
  int v20; // edx
  int v21; // ecx
  int v22; // eax
  __int64 v23; // rcx
  int v24; // eax
  __int64 v25; // rcx
  __int64 v26; // rdx
  __int64 v27; // rax
  __int64 v28; // rcx
  __int64 *v29; // r8
  __int64 v30; // rax
  __int64 v31; // rdx
  __int64 *v32; // [rsp+20h] [rbp-60h] BYREF
  __int64 v33; // [rsp+28h] [rbp-58h]
  _QWORD v34[2]; // [rsp+30h] [rbp-50h] BYREF
  _OWORD v35[2]; // [rsp+40h] [rbp-40h] BYREF
  __int64 v36; // [rsp+60h] [rbp-20h]
  int v37; // [rsp+68h] [rbp-18h]
  _QWORD v38[2]; // [rsp+6Ch] [rbp-14h]

  if ( (*((_DWORD *)a1 + 95) & 0x2000000) == 0
    || !(unsigned int)IsWindowDesktopComposed((__int64)a1)
    || (LOBYTE(v22) = IsDesktopWindow((__int64)a1), v22)
    || (LOBYTE(v24) = IsMessageParentWindow(v23), v24)
    || a2 == *(__int64 **)(W32GetUserSessionState(v25) + 56040) )
  {
    v4 = 0;
  }
  else
  {
    DirtyVisRgnTrackers(a1, v26);
    v4 = 1;
  }
  v5 = (__int64 *)((char *)a1 + 88);
  if ( (struct tagWND *)a2[14] == a1 )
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
    v32 = a2 + 14;
    v33 = v6;
LABEL_7:
    HMAssignmentLock((__int64)&v32, 0LL);
    goto LABEL_8;
  }
  v27 = *((_QWORD *)a1 + 12);
  if ( v27 )
  {
    v28 = *v5;
    v29 = (__int64 *)(v27 + 88);
    v30 = *(_QWORD *)(v27 + 40);
    if ( *v5 )
    {
      v31 = *(_QWORD *)(v28 + 48);
    }
    else
    {
      v31 = 0LL;
    }
    *(_QWORD *)(v30 + 72) = v31;
    v32 = v29;
    v33 = v28;
    goto LABEL_7;
  }
LABEL_8:
  v8 = (__int64 *)((char *)a1 + 96);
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
    v34[1] = v10;
    v34[0] = v11;
    HMAssignmentLock((__int64)v34, 0LL);
    *(_QWORD *)(*((_QWORD *)a1 + 5) + 72LL) = 0LL;
    HMAssignmentUnlock((__int64)a1 + 88);
  }
  *(_QWORD *)(*((_QWORD *)a1 + 5) + 80LL) = 0LL;
  result = HMAssignmentUnlock((__int64)a1 + 96);
  *((_DWORD *)a1 + 95) &= 0xFCFFFFFF;
  if ( v4 )
  {
    v17 = *a2;
    v18 = *(_QWORD *)a1;
    v19 = (void *)ReferenceDwmApiPort(v16, v15);
    result = W32GetSessionState(v21, v20);
    _InterlockedIncrement64((volatile signed __int64 *)(*(_QWORD *)(result + 96) + 4648LL));
    if ( v19 )
    {
      memset(v35, 0, sizeof(v35));
      WORD2(v35[0]) = 0x8000;
      v36 = 0LL;
      LODWORD(v35[0]) = 3932180;
      v37 = 1073741843;
      v38[0] = v18;
      v38[1] = v17;
      LpcRequestPort((__int64)v19, (__int64)v35);
      return ObfDereferenceObject(v19);
    }
  }
  return result;
}
