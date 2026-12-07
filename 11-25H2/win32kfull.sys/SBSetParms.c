/*
 * XREFs of ?SBSetParms@@YAHPEAUtagSBDATA@@PEAUtagSCROLLINFO@@PEAHPEAJ@Z
 * Callers:
 *     xxxSetScrollBar
 * Callees:
 *     WPP_RECORDER_AND_TRACE_SF_dlDdddddl
 */

__int64 __fastcall SBSetParms(struct tagSBDATA *a1, unsigned __int64 nPos, int *a3, int *a4)
{
  UINT fMask; // r10d
  struct tagSCROLLINFO *v7; // r15
  char v9; // r8
  int v10; // eax
  int v11; // ecx
  unsigned int v12; // r9d
  UINT v13; // ecx
  __int64 UserSessionState; // rax
  int v16; // eax
  UINT nPage; // ecx
  UINT v18; // eax
  int v19; // eax
  int v20; // ecx
  bool v21; // cf
  int v22; // eax
  int v23; // ecx
  __int64 v24; // [rsp+20h] [rbp-A8h]
  __int64 v25; // [rsp+28h] [rbp-A0h]
  __int64 v26; // [rsp+30h] [rbp-98h]
  __int64 v27; // [rsp+38h] [rbp-90h]
  BOOL v28; // [rsp+90h] [rbp-38h]
  char v29; // [rsp+94h] [rbp-34h]
  char v30; // [rsp+D8h] [rbp+10h]

  v28 = 0;
  fMask = *(_DWORD *)(nPos + 4);
  v7 = (struct tagSCROLLINFO *)nPos;
  if ( (fMask & 0x1000) != 0 )
  {
    *a4 = *((_DWORD *)a1 + 3);
  }
  v9 = 1;
  v29 = 1;
  if ( (fMask & 1) != 0 )
  {
    v10 = *(_DWORD *)(nPos + 8);
    v11 = *(_DWORD *)(nPos + 12);
    nPos = v10 == v11;
    v28 = v10 == v11;
    if ( v10 > v11 )
    {
      v7->nMax = v10;
      v11 = v10;
    }
    if ( *(_DWORD *)a1 != v10 || *((_DWORD *)a1 + 1) != v11 )
    {
      *(_DWORD *)a1 = v10;
      *((_DWORD *)a1 + 1) = v7->nMax;
      fMask = v7->fMask;
      if ( (fMask & 2) == 0 )
      {
        fMask |= 2u;
        v7->fMask = fMask;
        v7->nPage = *((_DWORD *)a1 + 2);
      }
      if ( (fMask & 4) == 0 )
      {
        fMask |= 4u;
        v7->fMask = fMask;
        v7->nPos = *((_DWORD *)a1 + 3);
      }
      v28 = 1;
    }
  }
  if ( (fMask & 2) == 0 )
  {
    goto LABEL_9;
  }
  v16 = *(_DWORD *)a1 - *((_DWORD *)a1 + 1);
  if ( v16 < 0 )
  {
    v16 = *((_DWORD *)a1 + 1) - *(_DWORD *)a1;
  }
  nPage = v7->nPage;
  v18 = v16 + 1;
  if ( nPage > v18 )
  {
    v7->nPage = v18;
    nPage = v18;
  }
  if ( *((_DWORD *)a1 + 2) == nPage )
  {
LABEL_9:
    v12 = v28;
  }
  else
  {
    *((_DWORD *)a1 + 2) = nPage;
    fMask = v7->fMask;
    if ( (fMask & 4) == 0 )
    {
      fMask |= 4u;
      v7->fMask = fMask;
      v7->nPos = *((_DWORD *)a1 + 3);
    }
    v12 = 1;
    v28 = 1;
  }
  if ( (fMask & 4) != 0 )
  {
    v19 = *((_DWORD *)a1 + 2);
    v20 = v19 - 1;
    v21 = v19 != 0;
    v22 = *(_DWORD *)a1;
    v23 = *((_DWORD *)a1 + 1) - (v21 ? v20 : 0);
    nPos = (unsigned int)v7->nPos;
    if ( (int)nPos >= *(_DWORD *)a1 )
    {
      v22 = v7->nPos;
      if ( (int)nPos > v23 )
      {
        v7->nPos = v23;
        v22 = v23;
      }
    }
    else
    {
      v7->nPos = v22;
    }
    if ( *((_DWORD *)a1 + 3) != v22 )
    {
      *((_DWORD *)a1 + 3) = v22;
      v12 = 1;
      v28 = 1;
    }
  }
  v13 = v7->fMask;
  if ( (v13 & 0x1000) == 0 )
  {
    *a4 = *((_DWORD *)a1 + 3);
  }
  if ( (v13 & 1) != 0 )
  {
    if ( *(_DWORD *)a1 == *((_DWORD *)a1 + 1) )
    {
      *a3 = 0;
      goto LABEL_15;
    }
LABEL_41:
    *a3 = *((_DWORD *)a1 + 2) <= *((_DWORD *)a1 + 1) - *(_DWORD *)a1;
    goto LABEL_15;
  }
  if ( (v13 & 2) != 0 )
  {
    goto LABEL_41;
  }
LABEL_15:
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 0x100) == 0
    || WPP_GLOBAL_Control->Level < 4u )
  {
    v9 = 0;
    v29 = 0;
  }
  v30 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
  if ( v9 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, nPos);
    WPP_RECORDER_AND_TRACE_SF_dlDdddddl(
      WPP_GLOBAL_Control->Logger,
      v29,
      v30,
      *(void **)(UserSessionState + 56744),
      v24,
      v25,
      v26,
      v27);
    return v28;
  }
  return v12;
}
