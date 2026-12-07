/*
 * XREFs of LinkWindow
 * Callers:
 *     ?ImeSetTopmost@@YAXPEAUtagWND@@H0@Z
 *     ?xxxSetParentWorker@@YAPEAUtagWND@@PEAU1@00H@Z
 *     ?zzzChangeStates@@YAJPEAUtagWND@@PEAUtagSMWP@@@Z
 *     SetWindowGroupBand
 *     xxxCreateDesktopEx
 *     xxxCreateWindowEx
 * Callees:
 *     _GetDesktopWindow
 *     DirtyVisRgnTrackers
 *     DwmAsyncChildLink
 *     GetBandOrdinal
 *     GetLastTopMostWindow
 *     HWInsertAfter
 *     IsDesktopWindow
 *     IsMessageParentWindow
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     TrackLayeredZorder
 */

void __fastcall LinkWindow(struct tagWND *a1, struct tagWND **a2, __int64 a3)
{
  struct tagWND **LastTopMostWindow; // rbx
  unsigned int BandOrdinal; // edi
  __int64 v7; // rax
  __int64 v8; // rdx
  __int64 v9; // r8
  int v10; // r9d
  __int64 v11; // r8
  __int64 v12; // rax
  __int64 v13; // rcx
  int v14; // eax
  struct tagWND *v15; // rcx
  bool v16; // zf
  int v17; // eax
  __int64 v18; // rcx
  int v19; // eax
  __int64 v20; // rcx
  __int64 v21; // rdx
  int v22; // r14d
  __int64 v23; // rax
  __int64 v24; // rdi
  __int64 v25; // rbx
  __int64 v26; // rsi
  __int64 v27; // rdx
  __int64 v28; // rcx
  void *v29; // rax
  __int64 v30; // rdx
  __int64 i; // r12
  int v32; // eax
  struct tagWND **v33; // r10
  struct tagWND *v34; // r8
  struct tagWND **v35; // r8
  struct tagWND **v36; // rdi
  struct tagWND *v37; // rdx
  __int64 v38; // rcx
  __int64 v39; // rax
  struct tagWND *v40; // rdx
  __int64 v41; // rcx
  struct tagWND *v42; // rax
  __int64 v43; // rcx
  struct tagWND *v44; // rcx
  __int64 v45; // rax
  __int64 v46; // rax
  __int64 v47; // rcx
  struct tagWND *v48; // rdx
  __int64 v49; // rcx
  __int64 v50; // r8
  __int64 DesktopWindow; // rax
  __int64 v52; // rdx
  __int64 v53; // rdx
  __int64 v54; // rcx
  int v55; // r14d
  __int64 v56; // rax
  __int64 v57; // rdi
  __int64 v58; // rbx
  __int64 v59; // rsi
  __int64 v60; // rdx
  __int64 v61; // rcx
  void *v62; // rax
  char *v63; // [rsp+30h] [rbp-10h] BYREF
  struct tagWND *v64; // [rsp+38h] [rbp-8h]

  LastTopMostWindow = a2;
  BandOrdinal = 0;
  if ( *(struct tagWND **)(a3 + 112) == a1 )
  {
    return;
  }
  if ( (unsigned __int64)a2 - 2 <= 0xFFFFFFFFFFFFFFFBuLL )
  {
    GetDesktopWindow((__int64)a1);
    DesktopWindow = GetDesktopWindow((__int64)LastTopMostWindow);
    if ( DesktopWindow != v52 )
    {
      if ( a3 == GetDesktopWindow((__int64)a1) )
      {
        LastTopMostWindow = (struct tagWND **)GetLastTopMostWindow(v54, v53);
      }
      else
      {
        LastTopMostWindow = 0LL;
      }
    }
  }
  if ( (*(_BYTE *)(_HMPheFromObject((__int64)a1) + 25) & 1) != 0 )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM((const size_t *)"IXPTelAssert", 0x20000, 3212);
  }
  if ( *(char *)(*((_QWORD *)a1 + 5) + 19LL) < 0 )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM((const size_t *)"IXPTelAssert", 0x20000, 3213);
  }
  if ( *(__int16 *)(*((_QWORD *)a1 + 5) + 42LL) < 0 )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM((const size_t *)"IXPTelAssert", 0x20000, 3214);
  }
  v7 = GetDesktopWindow(a3);
  v9 = 1LL;
  if ( a3 == v7 )
  {
    BandOrdinal = GetBandOrdinal(*(_DWORD *)(v8 + 236));
  }
  else
  {
    v10 = 0;
  }
  if ( LastTopMostWindow )
  {
    if ( LastTopMostWindow == (struct tagWND **)v9 )
    {
      LastTopMostWindow = *(struct tagWND ***)(a3 + 112);
      if ( LastTopMostWindow && (*((_BYTE *)LastTopMostWindow[5] + 20) & 0x20) == 0 )
      {
        while ( 1 )
        {
          v33 = (struct tagWND **)LastTopMostWindow[11];
          if ( !v33 )
          {
            break;
          }
          if ( v10 && (unsigned int)GetBandOrdinal(*((_DWORD *)v33[5] + 59)) < BandOrdinal )
          {
            goto LABEL_41;
          }
          if ( (*((_BYTE *)v33[5] + 20) & 0x20) != 0 )
          {
            break;
          }
          LastTopMostWindow = v33;
        }
        if ( !v10 )
        {
          goto LABEL_52;
        }
LABEL_41:
        if ( (unsigned int)GetBandOrdinal(*((_DWORD *)LastTopMostWindow[5] + 59)) >= BandOrdinal )
        {
          goto LABEL_52;
        }
      }
    }
    else
    {
      if ( !v10 )
      {
        goto LABEL_52;
      }
      if ( BandOrdinal <= (unsigned int)GetBandOrdinal(*((_DWORD *)LastTopMostWindow[5] + 59)) )
      {
        while ( 1 )
        {
          v34 = LastTopMostWindow[11];
          if ( !v34 || (unsigned int)GetBandOrdinal(*(_DWORD *)(*((_QWORD *)v34 + 5) + 236LL)) <= BandOrdinal )
          {
            break;
          }
          LastTopMostWindow = v35;
        }
        goto LABEL_52;
      }
      while ( 1 )
      {
        LastTopMostWindow = (struct tagWND **)LastTopMostWindow[12];
        if ( !LastTopMostWindow )
        {
          break;
        }
        if ( BandOrdinal <= (unsigned int)GetBandOrdinal(*((_DWORD *)LastTopMostWindow[5] + 59)) )
        {
          goto LABEL_52;
        }
      }
    }
  }
  v11 = *(_QWORD *)(a3 + 112);
  if ( v11 )
  {
    if ( !v10 )
    {
LABEL_62:
      v46 = *((_QWORD *)a1 + 6);
      v47 = *(_QWORD *)(v11 + 40);
      v63 = (char *)(v11 + 96);
      v64 = a1;
      *(_QWORD *)(v47 + 80) = v46;
      HMAssignmentLock((__int64)&v63, 0LL);
      v48 = *(struct tagWND **)(a3 + 112);
      if ( v48 )
      {
        v49 = *((_QWORD *)v48 + 6);
      }
      else
      {
        v49 = 0LL;
      }
      *(_QWORD *)(*((_QWORD *)a1 + 5) + 72LL) = v49;
      v64 = v48;
      v63 = (char *)a1 + 88;
      HMAssignmentLock((__int64)&v63, 0LL);
      goto LABEL_13;
    }
    if ( (unsigned int)GetBandOrdinal(*(_DWORD *)(*(_QWORD *)(v11 + 40) + 236LL)) <= BandOrdinal )
    {
      LastTopMostWindow = 0LL;
      goto LABEL_62;
    }
    do
    {
      LastTopMostWindow = (struct tagWND **)v11;
      v50 = *(_QWORD *)(v11 + 88);
    }
    while ( v50 && (unsigned int)GetBandOrdinal(*(_DWORD *)(*(_QWORD *)(v50 + 40) + 236LL)) > BandOrdinal );
LABEL_52:
    if ( *((char *)LastTopMostWindow[5] + 19) < 0 )
    {
      MicrosoftTelemetryAssertTriggeredArgsKM((const size_t *)"IXPTelAssert", 0x20000, 3412);
    }
    if ( (*(_BYTE *)(_HMPheFromObject((__int64)a1) + 25) & 1) != 0 )
    {
      MicrosoftTelemetryAssertTriggeredArgsKM((const size_t *)"IXPTelAssert", 0x20000, 3413);
    }
    v36 = LastTopMostWindow + 11;
    v37 = LastTopMostWindow[11];
    if ( v37 )
    {
      v38 = *((_QWORD *)v37 + 5);
      v39 = *((_QWORD *)a1 + 6);
      v63 = (char *)v37 + 96;
      v64 = a1;
      *(_QWORD *)(v38 + 80) = v39;
      HMAssignmentLock((__int64)&v63, 0LL);
      v40 = *v36;
      if ( *v36 )
      {
        v41 = *((_QWORD *)v40 + 6);
      }
      else
      {
        v41 = 0LL;
      }
      *(_QWORD *)(*((_QWORD *)a1 + 5) + 72LL) = v41;
      v64 = v40;
      v63 = (char *)a1 + 88;
      HMAssignmentLock((__int64)&v63, 0LL);
    }
    v42 = LastTopMostWindow[6];
    v43 = *((_QWORD *)a1 + 5);
    v63 = (char *)a1 + 96;
    v64 = (struct tagWND *)LastTopMostWindow;
    *(_QWORD *)(v43 + 80) = v42;
    HMAssignmentLock((__int64)&v63, 0LL);
    v44 = LastTopMostWindow[5];
    v45 = *((_QWORD *)a1 + 6);
    v63 = (char *)(LastTopMostWindow + 11);
    *((_QWORD *)v44 + 9) = v45;
    goto LABEL_14;
  }
LABEL_13:
  v12 = *((_QWORD *)a1 + 6);
  v13 = *(_QWORD *)(a3 + 40);
  v63 = (char *)(a3 + 112);
  *(_QWORD *)(v13 + 56) = v12;
LABEL_14:
  v64 = a1;
  HMAssignmentLock((__int64)&v63, 0LL);
  *((_DWORD *)a1 + 95) |= 0x1000000u;
  v14 = 0;
  v15 = *(struct tagWND **)(a3 + 112);
  while ( v15 )
  {
    v16 = v15 == a1;
    v15 = (struct tagWND *)*((_QWORD *)v15 + 11);
    if ( v16 )
    {
      v14 = 1;
    }
  }
  if ( v14 )
  {
    *((_DWORD *)a1 + 95) |= 0x2000000u;
  }
  else
  {
    *((_DWORD *)a1 + 95) &= ~0x2000000u;
  }
  if ( (*((_DWORD *)a1 + 95) & 0x2000000) != 0 )
  {
    if ( (unsigned int)IsWindowDesktopComposed((__int64)a1) )
    {
      LOBYTE(v17) = IsDesktopWindow((__int64)a1);
      if ( !v17 )
      {
        LOBYTE(v19) = IsMessageParentWindow(v18);
        if ( !v19 && a3 != *(_QWORD *)(W32GetUserSessionState(v20) + 56040) )
        {
          DirtyVisRgnTrackers(a1, v21);
          v22 = *(_DWORD *)(*((_QWORD *)a1 + 5) + 236LL);
          v23 = HWInsertAfter((__int64)LastTopMostWindow);
          v24 = *(_QWORD *)a3;
          v25 = v23;
          v26 = *(_QWORD *)a1;
          v29 = (void *)ReferenceDwmApiPort(v28, v27);
          DwmAsyncChildLink(v29, v26, v24, v25, v22);
          for ( i = *((_QWORD *)a1 + 11); i; i = *(_QWORD *)(i + 88) )
          {
            v32 = *(_DWORD *)(i + 380);
            if ( (v32 & 0x2000000) == 0 )
            {
              *(_DWORD *)(i + 380) = v32 | 0x2000000;
              DirtyVisRgnTrackers((struct tagWND *)i, v30);
              v55 = *(_DWORD *)(*(_QWORD *)(i + 40) + 236LL);
              v56 = HWInsertAfter(*(_QWORD *)(i + 96));
              v57 = *(_QWORD *)a3;
              v58 = v56;
              v59 = *(_QWORD *)i;
              v62 = (void *)ReferenceDwmApiPort(v61, v60);
              DwmAsyncChildLink(v62, v59, v57, v58, v55);
            }
          }
        }
      }
    }
  }
  if ( (*(_BYTE *)(*((_QWORD *)a1 + 5) + 26LL) & 8) != 0 )
  {
    TrackLayeredZorder(a1);
  }
}
