/*
 * XREFs of ?SBSetParms@@YAHPEAUtagSBDATA@@PEAUtagSCROLLINFO@@PEAHPEAJ@Z
 * Callers:
 *     xxxSetScrollBar
 * Callees:
 *     WPP_RECORDER_AND_TRACE_SF_dlDdddddl
 */

__int64 __fastcall SBSetParms(struct tagSBDATA *a1, struct tagSCROLLINFO *a2, int *a3, int *a4)
{
  UINT fMask; // r10d
  char v9; // r8
  int nMin; // eax
  int nMax; // ecx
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
  int nPos; // edx
  __int64 v25; // [rsp+20h] [rbp-A8h]
  __int64 v26; // [rsp+28h] [rbp-A0h]
  __int64 v27; // [rsp+30h] [rbp-98h]
  __int64 v28; // [rsp+38h] [rbp-90h]
  BOOL v29; // [rsp+90h] [rbp-38h]
  char v30; // [rsp+94h] [rbp-34h]
  char v31; // [rsp+D8h] [rbp+10h]

  v29 = 0;
  fMask = a2->fMask;
  if ( (fMask & 0x1000) != 0 )
  {
    *a4 = *((_DWORD *)a1 + 3);
  }
  v9 = 1;
  v30 = 1;
  if ( (fMask & 1) != 0 )
  {
    nMin = a2->nMin;
    nMax = a2->nMax;
    v29 = nMin == nMax;
    if ( nMin > nMax )
    {
      a2->nMax = nMin;
      nMax = nMin;
    }
    if ( *(_DWORD *)a1 != nMin || *((_DWORD *)a1 + 1) != nMax )
    {
      *(_DWORD *)a1 = nMin;
      *((_DWORD *)a1 + 1) = a2->nMax;
      fMask = a2->fMask;
      if ( (fMask & 2) == 0 )
      {
        fMask |= 2u;
        a2->fMask = fMask;
        a2->nPage = *((_DWORD *)a1 + 2);
      }
      if ( (fMask & 4) == 0 )
      {
        fMask |= 4u;
        a2->fMask = fMask;
        a2->nPos = *((_DWORD *)a1 + 3);
      }
      v29 = 1;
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
  nPage = a2->nPage;
  v18 = v16 + 1;
  if ( nPage > v18 )
  {
    a2->nPage = v18;
    nPage = v18;
  }
  if ( *((_DWORD *)a1 + 2) == nPage )
  {
LABEL_9:
    v12 = v29;
  }
  else
  {
    *((_DWORD *)a1 + 2) = nPage;
    fMask = a2->fMask;
    if ( (fMask & 4) == 0 )
    {
      fMask |= 4u;
      a2->fMask = fMask;
      a2->nPos = *((_DWORD *)a1 + 3);
    }
    v12 = 1;
    v29 = 1;
  }
  if ( (fMask & 4) != 0 )
  {
    v19 = *((_DWORD *)a1 + 2);
    v20 = v19 - 1;
    v21 = v19 != 0;
    v22 = *(_DWORD *)a1;
    v23 = *((_DWORD *)a1 + 1) - (v21 ? v20 : 0);
    nPos = a2->nPos;
    if ( nPos >= *(_DWORD *)a1 )
    {
      v22 = nPos;
      if ( nPos > v23 )
      {
        a2->nPos = v23;
        v22 = v23;
      }
    }
    else
    {
      a2->nPos = v22;
    }
    if ( *((_DWORD *)a1 + 3) != v22 )
    {
      *((_DWORD *)a1 + 3) = v22;
      v12 = 1;
      v29 = 1;
    }
  }
  v13 = a2->fMask;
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
    v30 = 0;
  }
  v31 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
  if ( v9 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control);
    WPP_RECORDER_AND_TRACE_SF_dlDdddddl(
      WPP_GLOBAL_Control->Logger,
      v30,
      v31,
      *(void **)(UserSessionState + 56744),
      v25,
      v26,
      v27,
      v28);
    return v29;
  }
  return v12;
}
