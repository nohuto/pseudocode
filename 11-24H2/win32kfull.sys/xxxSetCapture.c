/*
 * XREFs of xxxSetCapture
 * Callers:
 *     NtUserSetCapture
 *     xxxDCETrackCaptionButton
 *     xxxDragObject
 *     xxxIsDragging
 *     xxxRealDefWindowProc
 *     xxxTrackCaptionButton
 * Callees:
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ?xxxCapture@@YAXPEAUtagTHREADINFO@@PEAUtagWND@@I@Z
 *     HMValidateHandleNoSecure
 */

__int64 __fastcall xxxSetCapture(struct tagWND *a1, __int64 a2)
{
  struct tagTHREADINFO *v3; // rbp
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // rbx
  unsigned __int64 v7; // rbx
  __int64 v8; // rdi
  __int64 v9; // rdx

  v3 = PtiCurrent((__int64)a1, a2);
  v6 = *((_QWORD *)PtiCurrent(v5, v4) + 59);
  if ( (*(_DWORD *)(v6 + 500) & 0x100000) != 0 || a1 && *(_QWORD *)(*((_QWORD *)a1 + 2) + 472LL) != v6 )
  {
    return 0LL;
  }
  v7 = *(_QWORD *)(v6 + 128);
  v8 = v7 ? *(_QWORD *)v7 : 0LL;
  xxxCapture(v3, a1, 2);
  if ( !v8 )
  {
    return 0LL;
  }
  LOBYTE(v9) = 1;
  return v7 & -(__int64)(HMValidateHandleNoSecure(v8, v9) != 0);
}
