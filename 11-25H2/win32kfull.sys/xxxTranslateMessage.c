/*
 * XREFs of xxxTranslateMessage
 * Callers:
 *     ?xxxMoveSize@@YAXPEAUtagWND@@IK@Z
 *     ?xxxSBTrackLoop@@YAXPEAUtagWND@@_JPEAUtagSBCALC@@@Z
 *     NtUserTranslateMessage
 *     xxxHandleMenuMessages
 *     xxxHelpLoop
 *     xxxMNLoop
 * Callees:
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     __security_check_cookie
 *     _PostMessageExtended
 */

__int64 __fastcall xxxTranslateMessage(struct tagMSG *a1, int a2)
{
  UINT message; // ecx
  int v5; // r15d
  UINT v6; // ecx
  UINT v7; // ecx
  struct tagTHREADINFO *v8; // rax
  UINT v9; // ebx
  struct tagTHREADINFO *v10; // rdi
  __int64 v11; // rcx
  __int64 v12; // rcx
  unsigned int v13; // esi
  LPARAM lParam; // rbp
  int v15; // eax
  int v16; // edi
  unsigned __int64 v17; // rbp
  int v18; // r15d
  unsigned int v19; // esi
  struct tagWND *v20; // r15
  _WORD *v21; // r14
  __int64 v22; // rcx
  __int64 v24; // rcx
  UINT v25; // ecx
  __int64 v26; // rcx
  HWND *v27; // rax
  HWND v28; // rax
  __int64 v29; // [rsp+20h] [rbp-88h]
  __int64 v30; // [rsp+28h] [rbp-80h]
  int v31; // [rsp+40h] [rbp-68h] BYREF
  _BYTE v32[32]; // [rsp+48h] [rbp-60h] BYREF

  message = a1->message;
  v31 = 0;
  v5 = 0;
  v6 = message - 256;
  if ( v6 )
  {
    v7 = v6 - 1;
    if ( v7 )
    {
      v25 = v7 - 3;
      if ( v25 )
      {
        if ( v25 != 1 )
        {
          return 0LL;
        }
      }
      else
      {
        v5 = 1;
      }
    }
  }
  v8 = PtiCurrent();
  v9 = a1->message;
  v10 = v8;
  LOBYTE(v11) = *((_BYTE *)PtiCurrent() + 1496);
  EtwTraceBeginTranslateMessage(v11, v9);
  v12 = *((_QWORD *)v10 + 82);
  if ( v12 && ((v27 = *(HWND **)(*(_QWORD *)v12 + 16LL)) != 0LL ? (v28 = *v27) : (v28 = 0LL), v28 == a1->hwnd) )
  {
    v13 = a2 | 1;
  }
  else
  {
    v13 = a2 & 0xFFFFFFFE;
  }
  lParam = a1->lParam;
  LODWORD(v30) = v13;
  LODWORD(v29) = 16;
  v15 = xxxInternalToUnicode(
          LOWORD(a1->wParam),
          WORD1(lParam),
          *((_QWORD *)v10 + 59) + 344LL,
          (__int64)v32,
          v29,
          v30,
          (__int64)&v31,
          0LL);
  v16 = v15;
  v17 = v31 & 0x4000000 | (unsigned __int64)lParam;
  if ( v15 )
  {
    v18 = 4 * v5;
    if ( v15 <= 0 )
    {
      v16 = -v15;
    }
    v19 = v18 + (v15 <= 0) + 258;
    if ( (v31 & 0x8000) != 0 )
    {
      v17 |= 0x80000000uLL;
    }
    else
    {
      LODWORD(v17) = v17 & 0x7FFFFFFF;
    }
    v20 = (struct tagWND *)ValidateHwnd((__int64)a1->hwnd);
    if ( v20 )
    {
      v21 = v32;
      while ( v16 > 0 )
      {
        PostMessageExtended(v20, v19, (unsigned __int16)*v21, v17 | ((unsigned int)v16 > 1 ? 0x2000000 : 0), 0LL);
        *v21 = 0;
        --v16;
        ++v21;
      }
      LOBYTE(v22) = *((_BYTE *)PtiCurrent() + 1496);
      EtwTraceEndTranslateMessage(v22, v9);
      return 1LL;
    }
    LOBYTE(v26) = *((_BYTE *)PtiCurrent() + 1496);
    EtwTraceEndTranslateMessage(v26, v9);
  }
  else
  {
    LOBYTE(v24) = *((_BYTE *)PtiCurrent() + 1496);
    EtwTraceEndTranslateMessage(v24, v9);
    if ( (v13 & 2) == 0 )
    {
      return 1LL;
    }
  }
  return 0LL;
}
