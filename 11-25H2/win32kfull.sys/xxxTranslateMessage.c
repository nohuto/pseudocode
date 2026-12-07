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

__int64 __fastcall xxxTranslateMessage(__int64 a1, int a2)
{
  int v3; // ecx
  int v5; // r15d
  int v6; // ecx
  int v7; // ecx
  struct tagTHREADINFO *v8; // rax
  unsigned int v9; // ebx
  struct tagTHREADINFO *v10; // rdi
  __int64 v11; // rcx
  __int64 v12; // rcx
  unsigned int v13; // esi
  __int64 v14; // rbp
  int v15; // eax
  int v16; // edi
  int v17; // ebp
  int v18; // r15d
  int v19; // esi
  unsigned int v20; // ebp
  __int64 v21; // rax
  int v22; // r15d
  _WORD *v23; // r14
  __int64 v24; // rcx
  __int64 v26; // rcx
  int v27; // ecx
  __int64 v28; // rcx
  __int64 *v29; // rax
  __int64 v30; // rax
  __int64 v31; // [rsp+20h] [rbp-88h]
  __int64 v32; // [rsp+28h] [rbp-80h]
  int v33; // [rsp+40h] [rbp-68h] BYREF
  _BYTE v34[32]; // [rsp+48h] [rbp-60h] BYREF

  v3 = *(_DWORD *)(a1 + 8);
  v33 = 0;
  v5 = 0;
  v6 = v3 - 256;
  if ( v6 )
  {
    v7 = v6 - 1;
    if ( v7 )
    {
      v27 = v7 - 3;
      if ( v27 )
      {
        if ( v27 != 1 )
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
  v9 = *(_DWORD *)(a1 + 8);
  v10 = v8;
  LOBYTE(v11) = *((_BYTE *)PtiCurrent() + 1496);
  EtwTraceBeginTranslateMessage(v11, v9);
  v12 = *((_QWORD *)v10 + 82);
  if ( v12 && ((v29 = *(__int64 **)(*(_QWORD *)v12 + 16LL)) != 0LL ? (v30 = *v29) : (v30 = 0LL), v30 == *(_QWORD *)a1) )
  {
    v13 = a2 | 1;
  }
  else
  {
    v13 = a2 & 0xFFFFFFFE;
  }
  v14 = *(_QWORD *)(a1 + 24);
  LODWORD(v32) = v13;
  LODWORD(v31) = 16;
  v15 = xxxInternalToUnicode(
          *(unsigned __int16 *)(a1 + 16),
          WORD1(v14),
          *((_QWORD *)v10 + 59) + 344LL,
          (__int64)v34,
          v31,
          v32,
          (__int64)&v33,
          0LL);
  v16 = v15;
  v17 = v33 & 0x4000000 | v14;
  if ( v15 )
  {
    v18 = 4 * v5;
    if ( v15 <= 0 )
    {
      v16 = -v15;
    }
    v19 = v18 + (v15 <= 0) + 258;
    if ( (v33 & 0x8000) != 0 )
    {
      v20 = v17 | 0x80000000;
    }
    else
    {
      v20 = v17 & 0x7FFFFFFF;
    }
    v21 = ValidateHwnd(*(_QWORD *)a1);
    v22 = v21;
    if ( v21 )
    {
      v23 = v34;
      while ( v16 > 0 )
      {
        PostMessageExtended(v22, v19, (unsigned __int16)*v23, v20 | ((unsigned int)v16 > 1 ? 0x2000000 : 0), 0LL);
        *v23 = 0;
        --v16;
        ++v23;
      }
      LOBYTE(v24) = *((_BYTE *)PtiCurrent() + 1496);
      EtwTraceEndTranslateMessage(v24, v9);
      return 1LL;
    }
    LOBYTE(v28) = *((_BYTE *)PtiCurrent() + 1496);
    EtwTraceEndTranslateMessage(v28, v9);
  }
  else
  {
    LOBYTE(v26) = *((_BYTE *)PtiCurrent() + 1496);
    EtwTraceEndTranslateMessage(v26, v9);
    if ( (v13 & 2) == 0 )
    {
      return 1LL;
    }
  }
  return 0LL;
}
