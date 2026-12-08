/*
 * XREFs of DwmChildRectChange
 * Callers:
 *     ?DwmNotifyChildrenCreateDestroy@@YAXPEBUtagDESKTOP@@H@Z
 *     ?xxxSendChangedMsgs@@YAXPEAUtagSMWP@@@Z
 *     OffsetWindow
 *     xxxCreateWindowEx
 *     zzzUpdateLayeredWindow
 * Callees:
 *     ?CalculateContentRect@@YA?AUtagRECT@@PEBUtagWND@@PEAH@Z
 *     ?CheckForChanges@WindowMargins@@YAXPEAUtagWND@@W4ChangeReason@1@@Z
 *     ?IncrementDWMWindowUniqueness@@YA_JXZ
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     __security_check_cookie
 *     memset_0
 *     ScaleDPIRect
 */

LONG_PTR __fastcall DwmChildRectChange(struct tagWND *a1)
{
  __int64 v1; // rax
  __int64 v3; // rdx
  __int64 v4; // rcx
  _QWORD *CurrentThreadWin32Thread; // rax
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // rcx
  int v11; // eax
  INT v12; // r14d
  __int64 v13; // rdi
  __int64 v14; // rdx
  __int64 v15; // rcx
  void *v16; // rbx
  int v17; // edx
  int v18; // ecx
  LONG_PTR result; // rax
  __int64 v20; // rcx
  unsigned __int16 ScaledLogPixels; // ax
  __int64 v22; // rbx
  INT v23; // edi
  INT a; // [rsp+30h] [rbp-89h] BYREF
  struct tagRECT v25; // [rsp+38h] [rbp-81h] BYREF
  int v26; // [rsp+50h] [rbp-69h] BYREF
  __int16 v27; // [rsp+54h] [rbp-65h]
  int v28; // [rsp+78h] [rbp-41h]
  __int64 v29; // [rsp+7Ch] [rbp-3Dh]
  struct tagRECT v30; // [rsp+84h] [rbp-35h]
  struct tagRECT v31; // [rsp+94h] [rbp-25h]
  struct tagRECT v32; // [rsp+A4h] [rbp-15h]
  INT v33; // [rsp+B4h] [rbp-5h]
  struct tagRECT v34; // [rsp+C0h] [rbp+7h] BYREF
  struct tagRECT v35; // [rsp+D0h] [rbp+17h] BYREF
  struct tagRECT v36; // [rsp+E0h] [rbp+27h] BYREF

  v1 = *((_QWORD *)a1 + 5);
  a = 0;
  v34 = *(struct tagRECT *)(v1 + 88);
  v35 = *(struct tagRECT *)(v1 + 104);
  v36 = *CalculateContentRect(&v25, a1, &a);
  CurrentThreadWin32Thread = (_QWORD *)PsGetCurrentThreadWin32Thread(v4, v3);
  if ( CurrentThreadWin32Thread
    && *CurrentThreadWin32Thread
    && *((_QWORD *)PtiCurrent(v7, v6) + 62)
    && (*(_DWORD *)(**(_QWORD **)(*((_QWORD *)PtiCurrent(v9, v8) + 62) + 8LL) + 64LL) & 1) != 0
    && (v10 = *((_QWORD *)a1 + 5), v11 = *(_DWORD *)(v10 + 288), (v11 & 0xF) == 0)
    && (v11 & 0x40000000) != 0
    && (v20 = *(unsigned __int16 *)(v10 + 284), (_WORD)v20 != 96) )
  {
    *(_QWORD *)&v25.left = 0LL;
    ScaledLogPixels = GreGetScaledLogPixels(v20);
    v22 = *(_QWORD *)&v25.left;
    v23 = ScaledLogPixels;
    ScaleDPIRect(&v34, (__m128i *)&v34, ScaledLogPixels, 0x60u, *(__int64 *)&v25.left, *(__int64 *)&v25.left);
    ScaleDPIRect(&v35, (__m128i *)&v35, v23, 0x60u, v22, v22);
    ScaleDPIRect(&v36, (__m128i *)&v36, v23, 0x60u, v22, v22);
    v12 = EngMulDiv(a, v23, 96);
  }
  else
  {
    v12 = a;
  }
  WindowMargins::CheckForChanges(a1, 5);
  v13 = *(_QWORD *)a1;
  v16 = (void *)ReferenceDwmApiPort(v15, v14);
  result = IncrementDWMWindowUniqueness(v18, v17);
  if ( v16 )
  {
    memset_0(&v26, 0, 0x68uLL);
    v26 = 6815808;
    v30 = v34;
    v27 = 0x8000;
    v28 = 1073741845;
    v29 = v13;
    v32 = v36;
    v33 = v12;
    v31 = v35;
    EtwUpdateEvent(v13, 1073741845LL);
    LpcRequestPort((__int64)v16, (__int64)&v26);
    return ObfDereferenceObject(v16);
  }
  return result;
}
