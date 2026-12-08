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

__int64 __fastcall xxxTranslateMessage(struct tagMSG *a1, __int64 a2)
{
  UINT message; // ecx
  int v4; // esi
  int v5; // r15d
  __int64 v6; // rcx
  struct tagTHREADINFO *v7; // rax
  UINT v8; // ebx
  struct tagTHREADINFO *v9; // rdi
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // rcx
  __int64 v13; // rcx
  unsigned int v14; // esi
  LPARAM lParam; // rbp
  int v16; // eax
  __int64 v17; // rdx
  int v18; // edi
  __int64 v19; // rcx
  __int64 v20; // rbp
  int v21; // r15d
  unsigned int v22; // esi
  __int64 v23; // rdx
  __int64 v24; // rcx
  struct tagWND *v25; // r15
  _WORD *v26; // r14
  __int64 v27; // rcx
  __int64 v29; // rcx
  __int64 v30; // rcx
  HWND *v31; // rax
  HWND v32; // rax
  __int64 v33; // [rsp+20h] [rbp-88h]
  __int64 v34; // [rsp+28h] [rbp-80h]
  int v35; // [rsp+40h] [rbp-68h] BYREF
  _BYTE v36[32]; // [rsp+48h] [rbp-60h] BYREF

  message = a1->message;
  v4 = a2;
  v35 = 0;
  v5 = 0;
  v6 = message - 256;
  if ( (_DWORD)v6 )
  {
    v6 = (unsigned int)(v6 - 1);
    if ( (_DWORD)v6 )
    {
      v6 = (unsigned int)(v6 - 3);
      if ( (_DWORD)v6 )
      {
        if ( (_DWORD)v6 != 1 )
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
  v7 = PtiCurrent(v6, a2);
  v8 = a1->message;
  v9 = v7;
  LOBYTE(v12) = *((_BYTE *)PtiCurrent(v11, v10) + 1496);
  EtwTraceBeginTranslateMessage(v12, v8);
  v13 = *((_QWORD *)v9 + 82);
  if ( v13 && ((v31 = *(HWND **)(*(_QWORD *)v13 + 16LL)) != 0LL ? (v32 = *v31) : (v32 = 0LL), v32 == a1->hwnd) )
  {
    v14 = v4 | 1;
  }
  else
  {
    v14 = v4 & 0xFFFFFFFE;
  }
  lParam = a1->lParam;
  LODWORD(v34) = v14;
  LODWORD(v33) = 16;
  v16 = xxxInternalToUnicode(
          LOWORD(a1->wParam),
          WORD1(lParam),
          *((_QWORD *)v9 + 59) + 344LL,
          (__int64)v36,
          v33,
          v34,
          (__int64)&v35,
          0LL);
  v18 = v16;
  v19 = v35 & 0x4000000;
  v20 = v19 | lParam;
  if ( v16 )
  {
    v21 = 4 * v5;
    if ( v16 <= 0 )
    {
      v18 = -v16;
    }
    v22 = v21 + (v16 <= 0) + 258;
    if ( (v35 & 0x8000) != 0 )
    {
      v20 |= 0x80000000uLL;
    }
    else
    {
      LODWORD(v20) = v20 & 0x7FFFFFFF;
    }
    v25 = (struct tagWND *)ValidateHwnd((__int64)a1->hwnd);
    if ( v25 )
    {
      v26 = v36;
      while ( v18 > 0 )
      {
        PostMessageExtended(v25, v22, (unsigned __int16)*v26, v20 | ((unsigned int)v18 > 1 ? 0x2000000 : 0), 0LL);
        *v26 = 0;
        --v18;
        ++v26;
      }
      LOBYTE(v27) = *((_BYTE *)PtiCurrent(v24, v23) + 1496);
      EtwTraceEndTranslateMessage(v27, v8);
      return 1LL;
    }
    LOBYTE(v30) = *((_BYTE *)PtiCurrent(v24, v23) + 1496);
    EtwTraceEndTranslateMessage(v30, v8);
  }
  else
  {
    LOBYTE(v29) = *((_BYTE *)PtiCurrent(v19, v17) + 1496);
    EtwTraceEndTranslateMessage(v29, v8);
    if ( (v14 & 2) == 0 )
    {
      return 1LL;
    }
  }
  return 0LL;
}
