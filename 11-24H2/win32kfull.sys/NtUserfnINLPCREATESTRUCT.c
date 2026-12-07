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
  __int64 v13; // rcx
  __int64 v14; // r10
  _OWORD *v15; // rcx
  __int64 v16; // rdx
  __int64 v17; // rax
  __int64 v18; // rdx
  unsigned int v19; // eax
  __int64 v20; // rax
  __int64 v21; // rdx
  __int64 (__fastcall *v22)(struct tagWND *, unsigned int, unsigned __int64, unsigned __int64); // rax
  unsigned __int64 v23; // r9
  _OWORD v26[3]; // [rsp+40h] [rbp-78h] BYREF
  __int128 v27; // [rsp+70h] [rbp-48h]
  __int128 v28; // [rsp+80h] [rbp-38h]
  unsigned __int64 v29; // [rsp+90h] [rbp-28h]
  __int64 v30; // [rsp+98h] [rbp-20h]
  unsigned __int64 v31; // [rsp+A0h] [rbp-18h]
  __int64 v32; // [rsp+A8h] [rbp-10h]

  memset_0(v26, 0, 0x70uLL);
  PtiCurrent(v12, v11);
  v14 = 0LL;
  if ( !a4 )
  {
    if ( a2 == 129 )
    {
      return v14;
    }
    goto LABEL_37;
  }
  v15 = (_OWORD *)a4;
  if ( a4 >= MmUserProbeAddress )
  {
    v15 = (_OWORD *)MmUserProbeAddress;
  }
  v26[0] = *v15;
  v26[1] = v15[1];
  v26[2] = v15[2];
  v27 = v15[3];
  v28 = v15[4];
  v16 = *((_QWORD *)&v27 + 1);
  if ( a7 )
  {
    if ( *((_QWORD *)&v27 + 1) )
    {
      v16 = *((_QWORD *)&v27 + 1);
    }
    v30 = v16;
    HIDWORD(v29) |= 0x80000000;
    v13 = -1LL;
    if ( v16 )
    {
      v20 = -1LL;
      do
      {
        ++v20;
      }
      while ( *(_BYTE *)(v16 + v20) );
      LODWORD(v29) = v20;
      HIDWORD(v29) = (v20 + 1) | 0x80000000;
    }
    else
    {
      v29 = 0x8000000000000000uLL;
    }
    v21 = v28;
    if ( (v28 & 0xFFFFFFFFFFFF0000uLL) == 0 )
    {
      goto LABEL_37;
    }
    if ( (_QWORD)v28 )
    {
      v21 = v28;
    }
    v32 = v21;
    HIDWORD(v31) |= 0x80000000;
    if ( !v21 )
    {
      v31 = 0x8000000000000000uLL;
      goto LABEL_37;
    }
    do
    {
      ++v13;
    }
    while ( *(_BYTE *)(v21 + v13) );
    v19 = (v13 + 1) | 0x80000000;
    goto LABEL_19;
  }
  if ( *((_QWORD *)&v27 + 1) )
  {
    if ( (BYTE8(v27) & 1) != 0 )
    {
      goto LABEL_20;
    }
    v16 = *((_QWORD *)&v27 + 1);
  }
  v30 = v16;
  HIDWORD(v29) &= ~0x80000000;
  v13 = -1LL;
  if ( v16 )
  {
    v17 = -1LL;
    do
    {
      ++v17;
    }
    while ( *(_WORD *)(v16 + 2 * v17) );
    LODWORD(v29) = 2 * v17;
    HIDWORD(v29) = (2 * v17 + 2) & 0x7FFFFFFF;
  }
  else
  {
    v29 = 0LL;
  }
  v18 = v28;
  if ( (v28 & 0xFFFFFFFFFFFF0000uLL) == 0 )
  {
    goto LABEL_37;
  }
  if ( !(_QWORD)v28 )
  {
    goto LABEL_16;
  }
  if ( (v28 & 1) != 0 )
  {
LABEL_20:
    ExRaiseDatatypeMisalignment();
  }
  v18 = v28;
LABEL_16:
  v32 = v18;
  HIDWORD(v31) &= ~0x80000000;
  if ( !v18 )
  {
    v31 = 0LL;
    goto LABEL_37;
  }
  do
  {
    ++v13;
  }
  while ( *(_WORD *)(v18 + 2 * v13) );
  v13 = (unsigned int)(2 * v13);
  v19 = (v13 + 2) & 0x7FFFFFFF;
LABEL_19:
  v31 = __PAIR64__(v19, v13);
LABEL_37:
  v22 = *(__int64 (__fastcall **)(struct tagWND *, unsigned int, unsigned __int64, unsigned __int64))(W32GetUserSessionState(v13) + 8LL * ((a6 + 6) & 0x1F) + 58408);
  v23 = (unsigned __int64)v26 & -(__int64)(a4 != 0);
  if ( v22 == xxxWrapRealDefWindowProc )
  {
    return xxxWrapRealDefWindowProc(a1, a2, a3, v23);
  }
  if ( (char *)v22 == (char *)xxxWrapCallWindowProc )
  {
    return xxxWrapCallWindowProc(a1, a2, a3, v23, a5);
  }
  return ((__int64 (__fastcall *)(struct tagWND *, _QWORD, unsigned __int64, unsigned __int64, unsigned __int64))v22)(
           a1,
           a2,
           a3,
           v23,
           a5);
}
