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

__int64 __fastcall xxxTranslateMessage(__int64 a1, __int64 a2)
{
  int v3; // ecx
  int v4; // esi
  int v5; // r15d
  __int64 v6; // rcx
  struct tagTHREADINFO *v7; // rax
  unsigned int v8; // ebx
  struct tagTHREADINFO *v9; // rdi
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // rcx
  __int64 v13; // rcx
  unsigned int v14; // esi
  __int64 v15; // rbp
  int v16; // eax
  __int64 v17; // rdx
  int v18; // edi
  __int64 v19; // rcx
  int v20; // ebp
  int v21; // r15d
  int v22; // esi
  unsigned int v23; // ebp
  __int64 v24; // rax
  __int64 v25; // rdx
  __int64 v26; // rcx
  int v27; // r15d
  _WORD *v28; // r14
  __int64 v29; // rcx
  __int64 v31; // rcx
  __int64 v32; // rcx
  __int64 *v33; // rax
  __int64 v34; // rax
  __int64 v35; // [rsp+20h] [rbp-88h]
  __int64 v36; // [rsp+28h] [rbp-80h]
  int v37; // [rsp+40h] [rbp-68h] BYREF
  _BYTE v38[32]; // [rsp+48h] [rbp-60h] BYREF

  v3 = *(_DWORD *)(a1 + 8);
  v4 = a2;
  v37 = 0;
  v5 = 0;
  v6 = (unsigned int)(v3 - 256);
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
  v8 = *(_DWORD *)(a1 + 8);
  v9 = v7;
  LOBYTE(v12) = *((_BYTE *)PtiCurrent(v11, v10) + 1496);
  EtwTraceBeginTranslateMessage(v12, v8);
  v13 = *((_QWORD *)v9 + 82);
  if ( v13 && ((v33 = *(__int64 **)(*(_QWORD *)v13 + 16LL)) != 0LL ? (v34 = *v33) : (v34 = 0LL), v34 == *(_QWORD *)a1) )
  {
    v14 = v4 | 1;
  }
  else
  {
    v14 = v4 & 0xFFFFFFFE;
  }
  v15 = *(_QWORD *)(a1 + 24);
  LODWORD(v36) = v14;
  LODWORD(v35) = 16;
  v16 = xxxInternalToUnicode(
          *(unsigned __int16 *)(a1 + 16),
          WORD1(v15),
          *((_QWORD *)v9 + 59) + 344LL,
          (__int64)v38,
          v35,
          v36,
          (__int64)&v37,
          0LL);
  v18 = v16;
  v19 = v37 & 0x4000000;
  v20 = v19 | v15;
  if ( v16 )
  {
    v21 = 4 * v5;
    if ( v16 <= 0 )
    {
      v18 = -v16;
    }
    v22 = v21 + (v16 <= 0) + 258;
    if ( (v37 & 0x8000) != 0 )
    {
      v23 = v20 | 0x80000000;
    }
    else
    {
      v23 = v20 & 0x7FFFFFFF;
    }
    v24 = ValidateHwnd(*(_QWORD *)a1);
    v27 = v24;
    if ( v24 )
    {
      v28 = v38;
      while ( v18 > 0 )
      {
        PostMessageExtended(v27, v22, (unsigned __int16)*v28, v23 | ((unsigned int)v18 > 1 ? 0x2000000 : 0), 0LL);
        *v28 = 0;
        --v18;
        ++v28;
      }
      LOBYTE(v29) = *((_BYTE *)PtiCurrent(v26, v25) + 1496);
      EtwTraceEndTranslateMessage(v29, v8);
      return 1LL;
    }
    LOBYTE(v32) = *((_BYTE *)PtiCurrent(v26, v25) + 1496);
    EtwTraceEndTranslateMessage(v32, v8);
  }
  else
  {
    LOBYTE(v31) = *((_BYTE *)PtiCurrent(v19, v17) + 1496);
    EtwTraceEndTranslateMessage(v31, v8);
    if ( (v14 & 2) == 0 )
    {
      return 1LL;
    }
  }
  return 0LL;
}
