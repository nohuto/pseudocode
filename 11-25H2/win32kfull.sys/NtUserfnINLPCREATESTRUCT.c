/*
 * XREFs of NtUserfnINLPCREATESTRUCT
 * Callers:
 *     <none>
 * Callees:
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ?xxxWrapCallWindowProc@@YA_JPEAUtagWND@@I_K_J1@Z
 *     ?xxxWrapRealDefWindowProc@@YA_JPEAUtagWND@@I_K_J1@Z
 *     _guard_dispatch_icall
 *     memset_0
 */

__int64 __fastcall NtUserfnINLPCREATESTRUCT(
        struct tagWND *a1,
        unsigned int a2,
        unsigned __int64 a3,
        ULONG64 a4,
        unsigned __int64 a5,
        char a6,
        int a7)
{
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // r10
  _OWORD *v14; // rcx
  __int64 v15; // rdx
  __int64 v16; // rax
  unsigned int v17; // eax
  __int64 v18; // rax
  __int64 (__fastcall *v19)(struct tagWND *, unsigned int, unsigned __int64, unsigned __int64); // rax
  unsigned __int64 v20; // r9
  _OWORD v23[3]; // [rsp+40h] [rbp-78h] BYREF
  __int128 v24; // [rsp+70h] [rbp-48h]
  __int128 v25; // [rsp+80h] [rbp-38h]
  unsigned __int64 v26; // [rsp+90h] [rbp-28h]
  __int64 v27; // [rsp+98h] [rbp-20h]
  unsigned __int64 v28; // [rsp+A0h] [rbp-18h]
  __int64 v29; // [rsp+A8h] [rbp-10h]

  memset_0(v23, 0, 0x70uLL);
  PtiCurrent();
  v13 = 0LL;
  if ( !a4 )
  {
    if ( a2 == 129 )
    {
      return v13;
    }
    goto LABEL_37;
  }
  v14 = (_OWORD *)a4;
  if ( a4 >= MmUserProbeAddress )
  {
    v14 = (_OWORD *)MmUserProbeAddress;
  }
  v23[0] = *v14;
  v23[1] = v14[1];
  v23[2] = v14[2];
  v24 = v14[3];
  v25 = v14[4];
  v15 = *((_QWORD *)&v24 + 1);
  if ( a7 )
  {
    if ( *((_QWORD *)&v24 + 1) )
    {
      v15 = *((_QWORD *)&v24 + 1);
    }
    v27 = v15;
    HIDWORD(v26) |= 0x80000000;
    v12 = -1LL;
    if ( v15 )
    {
      v18 = -1LL;
      do
      {
        ++v18;
      }
      while ( *(_BYTE *)(v15 + v18) );
      LODWORD(v26) = v18;
      HIDWORD(v26) = (v18 + 1) | 0x80000000;
    }
    else
    {
      v26 = 0x8000000000000000uLL;
    }
    v11 = v25;
    if ( (v25 & 0xFFFFFFFFFFFF0000uLL) == 0 )
    {
      goto LABEL_37;
    }
    if ( (_QWORD)v25 )
    {
      v11 = v25;
    }
    v29 = v11;
    HIDWORD(v28) |= 0x80000000;
    if ( !v11 )
    {
      v28 = 0x8000000000000000uLL;
      goto LABEL_37;
    }
    do
    {
      ++v12;
    }
    while ( *(_BYTE *)(v11 + v12) );
    v17 = (v12 + 1) | 0x80000000;
    goto LABEL_19;
  }
  if ( *((_QWORD *)&v24 + 1) )
  {
    if ( (BYTE8(v24) & 1) != 0 )
    {
      goto LABEL_20;
    }
    v15 = *((_QWORD *)&v24 + 1);
  }
  v27 = v15;
  HIDWORD(v26) &= ~0x80000000;
  v12 = -1LL;
  if ( v15 )
  {
    v16 = -1LL;
    do
    {
      ++v16;
    }
    while ( *(_WORD *)(v15 + 2 * v16) );
    LODWORD(v26) = 2 * v16;
    HIDWORD(v26) = (2 * v16 + 2) & 0x7FFFFFFF;
  }
  else
  {
    v26 = 0LL;
  }
  v11 = v25;
  if ( (v25 & 0xFFFFFFFFFFFF0000uLL) == 0 )
  {
    goto LABEL_37;
  }
  if ( !(_QWORD)v25 )
  {
    goto LABEL_16;
  }
  if ( (v25 & 1) != 0 )
  {
LABEL_20:
    ExRaiseDatatypeMisalignment();
  }
  v11 = v25;
LABEL_16:
  v29 = v11;
  HIDWORD(v28) &= ~0x80000000;
  if ( !v11 )
  {
    v28 = 0LL;
    goto LABEL_37;
  }
  do
  {
    ++v12;
  }
  while ( *(_WORD *)(v11 + 2 * v12) );
  v12 = (unsigned int)(2 * v12);
  v17 = (v12 + 2) & 0x7FFFFFFF;
LABEL_19:
  v28 = __PAIR64__(v17, v12);
LABEL_37:
  v19 = *(__int64 (__fastcall **)(struct tagWND *, unsigned int, unsigned __int64, unsigned __int64))(W32GetUserSessionState(v12, v11) + 8LL * ((a6 + 6) & 0x1F) + 58408);
  v20 = (unsigned __int64)v23 & -(__int64)(a4 != 0);
  if ( v19 == xxxWrapRealDefWindowProc )
  {
    return xxxWrapRealDefWindowProc(a1, a2, a3, v20);
  }
  if ( (char *)v19 == (char *)xxxWrapCallWindowProc )
  {
    return xxxWrapCallWindowProc(a1, a2, a3, v20, a5);
  }
  return ((__int64 (__fastcall *)(struct tagWND *, _QWORD, unsigned __int64, unsigned __int64, unsigned __int64))v19)(
           a1,
           a2,
           a3,
           v20,
           a5);
}
