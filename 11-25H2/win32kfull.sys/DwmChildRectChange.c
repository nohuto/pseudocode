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
  void *v10; // rbx
  __int64 v11; // rdx
  __int64 v12; // rcx
  LONG_PTR result; // rax
  __int64 v14; // rcx
  unsigned __int16 ScaledLogPixels; // ax
  __int64 v16; // rbx
  INT v17; // edi
  INT a; // [rsp+30h] [rbp-89h] BYREF
  struct tagRECT v19; // [rsp+38h] [rbp-81h] BYREF
  int v20; // [rsp+50h] [rbp-69h] BYREF
  __int16 v21; // [rsp+54h] [rbp-65h]
  int v22; // [rsp+78h] [rbp-41h]
  __int64 v23; // [rsp+7Ch] [rbp-3Dh]
  __m128i v24; // [rsp+84h] [rbp-35h]
  __m128i v25; // [rsp+94h] [rbp-25h]
  __m128i v26; // [rsp+A4h] [rbp-15h]
  INT v27; // [rsp+B4h] [rbp-5h]
  __m128i v28; // [rsp+C0h] [rbp+7h] BYREF
  __m128i v29; // [rsp+D0h] [rbp+17h] BYREF
  __m128i v30; // [rsp+E0h] [rbp+27h] BYREF

  v1 = *((_QWORD *)a1 + 5);
  a = 0;
  v28 = *(__m128i *)(v1 + 88);
  v29 = *(__m128i *)(v1 + 104);
  v30 = *(__m128i *)CalculateContentRect(&v19, a1, &a);
  CurrentThreadWin32Thread = (_QWORD *)PsGetCurrentThreadWin32Thread(v4, v3);
  if ( CurrentThreadWin32Thread
    && *CurrentThreadWin32Thread
    && *((_QWORD *)PtiCurrent() + 62)
    && (*(_DWORD *)(**(_QWORD **)(*((_QWORD *)PtiCurrent() + 62) + 8LL) + 64LL) & 1) != 0
    && (v6 = *((_QWORD *)a1 + 5), v7 = *(_DWORD *)(v6 + 288), (v7 & 0xF) == 0)
    && (v7 & 0x40000000) != 0
    && (v14 = *(unsigned __int16 *)(v6 + 284), (_WORD)v14 != 96) )
  {
    *(_QWORD *)&v19.left = 0LL;
    ScaledLogPixels = GreGetScaledLogPixels(v14);
    v16 = *(_QWORD *)&v19.left;
    v17 = ScaledLogPixels;
    ScaleDPIRect(&v28, &v28, ScaledLogPixels, 0x60u, *(__int64 *)&v19.left, *(__int64 *)&v19.left);
    ScaleDPIRect(&v29, &v29, v17, 0x60u, v16, v16);
    ScaleDPIRect(&v30, &v30, v17, 0x60u, v16, v16);
    v8 = EngMulDiv(a, v17, 96);
  }
  else
  {
    v8 = a;
  }
  WindowMargins::CheckForChanges(a1, 5LL);
  v9 = *(_QWORD *)a1;
  v10 = (void *)ReferenceDwmApiPort();
  result = IncrementDWMWindowUniqueness(v12, v11);
  if ( v10 )
  {
    memset_0(&v20, 0, 0x68uLL);
    v20 = 6815808;
    v24 = v28;
    v21 = 0x8000;
    v22 = 1073741845;
    v23 = v9;
    v26 = v30;
    v27 = v8;
    v25 = v29;
    EtwUpdateEvent(v9, 1073741845LL);
    LpcRequestPort((__int64)v10, (__int64)&v20);
    return ObfDereferenceObject(v10);
  }
  return result;
}
