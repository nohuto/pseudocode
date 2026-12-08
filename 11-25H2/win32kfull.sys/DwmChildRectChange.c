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
  __int64 v6; // rcx
  int v7; // eax
  INT v8; // r14d
  __int64 v9; // rdi
  __int64 v10; // rdx
  __int64 v11; // rcx
  void *v12; // rbx
  __int64 v13; // rdx
  __int64 v14; // rcx
  LONG_PTR result; // rax
  __int64 v16; // rcx
  unsigned __int16 ScaledLogPixels; // ax
  __int64 v18; // rbx
  INT v19; // edi
  INT a; // [rsp+30h] [rbp-89h] BYREF
  struct tagRECT v21; // [rsp+38h] [rbp-81h] BYREF
  int v22; // [rsp+50h] [rbp-69h] BYREF
  __int16 v23; // [rsp+54h] [rbp-65h]
  int v24; // [rsp+78h] [rbp-41h]
  __int64 v25; // [rsp+7Ch] [rbp-3Dh]
  struct tagRECT v26; // [rsp+84h] [rbp-35h]
  struct tagRECT v27; // [rsp+94h] [rbp-25h]
  struct tagRECT v28; // [rsp+A4h] [rbp-15h]
  INT v29; // [rsp+B4h] [rbp-5h]
  struct tagRECT v30; // [rsp+C0h] [rbp+7h] BYREF
  struct tagRECT v31; // [rsp+D0h] [rbp+17h] BYREF
  struct tagRECT v32; // [rsp+E0h] [rbp+27h] BYREF

  v1 = *((_QWORD *)a1 + 5);
  a = 0;
  v30 = *(struct tagRECT *)(v1 + 88);
  v31 = *(struct tagRECT *)(v1 + 104);
  v32 = *CalculateContentRect(&v21, a1, &a);
  CurrentThreadWin32Thread = (_QWORD *)PsGetCurrentThreadWin32Thread(v4, v3);
  if ( CurrentThreadWin32Thread
    && *CurrentThreadWin32Thread
    && *((_QWORD *)PtiCurrent() + 62)
    && (*(_DWORD *)(**(_QWORD **)(*((_QWORD *)PtiCurrent() + 62) + 8LL) + 64LL) & 1) != 0
    && (v6 = *((_QWORD *)a1 + 5), v7 = *(_DWORD *)(v6 + 288), (v7 & 0xF) == 0)
    && (v7 & 0x40000000) != 0
    && (v16 = *(unsigned __int16 *)(v6 + 284), (_WORD)v16 != 96) )
  {
    *(_QWORD *)&v21.left = 0LL;
    ScaledLogPixels = GreGetScaledLogPixels(v16);
    v18 = *(_QWORD *)&v21.left;
    v19 = ScaledLogPixels;
    ScaleDPIRect(&v30, (__m128i *)&v30, ScaledLogPixels, 0x60u, *(__int64 *)&v21.left, *(__int64 *)&v21.left);
    ScaleDPIRect(&v31, (__m128i *)&v31, v19, 0x60u, v18, v18);
    ScaleDPIRect(&v32, (__m128i *)&v32, v19, 0x60u, v18, v18);
    v8 = EngMulDiv(a, v19, 96);
  }
  else
  {
    v8 = a;
  }
  WindowMargins::CheckForChanges(a1, 5LL);
  v9 = *(_QWORD *)a1;
  v12 = (void *)ReferenceDwmApiPort(v11, v10);
  result = IncrementDWMWindowUniqueness(v14, v13);
  if ( v12 )
  {
    memset_0(&v22, 0, 0x68uLL);
    v22 = 6815808;
    v26 = v30;
    v23 = 0x8000;
    v24 = 1073741845;
    v25 = v9;
    v28 = v32;
    v29 = v8;
    v27 = v31;
    EtwUpdateEvent(v9, 1073741845LL);
    LpcRequestPort((__int64)v12, (__int64)&v22);
    return ObfDereferenceObject(v12);
  }
  return result;
}
