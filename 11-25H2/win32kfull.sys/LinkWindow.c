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
  __int64 v20; // rdx
  __int64 v21; // rcx
  __int64 v22; // rdx
  int v23; // r14d
  __int64 v24; // rax
  __int64 v25; // rdi
  __int64 v26; // rbx
  __int64 v27; // rsi
  __int64 v28; // rdx
  __int64 v29; // rcx
  void *v30; // rax
  __int64 v31; // rdx
  __int64 i; // r12
  int v33; // eax
  struct tagWND **v34; // r10
  struct tagWND *v35; // r8
  struct tagWND **v36; // r8
  struct tagWND **v37; // rdi
  struct tagWND *v38; // rdx
  __int64 v39; // rcx
  __int64 v40; // rax
  struct tagWND *v41; // rdx
  __int64 v42; // rcx
  struct tagWND *v43; // rax
  __int64 v44; // rcx
  struct tagWND *v45; // rcx
  __int64 v46; // rax
  __int64 v47; // rax
  __int64 v48; // rcx
  struct tagWND *v49; // rdx
  __int64 v50; // rcx
  __int64 v51; // r8
  __int64 DesktopWindow; // rax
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
    if ( DesktopWindow != v53 )
    {
      if ( a3 == GetDesktopWindow((__int64)a1) )
      {
        LastTopMostWindow = (struct tagWND **)GetLastTopMostWindow(v54);
      }
      else
      {
        LastTopMostWindow = 0LL;
      }
    }
  }
  if ( (*(_BYTE *)(_HMPheFromObject((__int64)a1) + 25) & 1) != 0 )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM((const size_t *)"IXPTelAssert", 0x20000, 3225);
  }
  if ( *(char *)(*((_QWORD *)a1 + 5) + 19LL) < 0 )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM((const size_t *)"IXPTelAssert", 0x20000, 3226);
  }
  if ( *(__int16 *)(*((_QWORD *)a1 + 5) + 42LL) < 0 )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM((const size_t *)"IXPTelAssert", 0x20000, 3227);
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
          v34 = (struct tagWND **)LastTopMostWindow[11];
          if ( !v34 )
          {
            break;
          }
          if ( v10 && (unsigned int)GetBandOrdinal(*((_DWORD *)v34[5] + 59)) < BandOrdinal )
          {
            goto LABEL_41;
          }
          if ( (*((_BYTE *)v34[5] + 20) & 0x20) != 0 )
          {
            break;
          }
          LastTopMostWindow = v34;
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
          v35 = LastTopMostWindow[11];
          if ( !v35 || (unsigned int)GetBandOrdinal(*(_DWORD *)(*((_QWORD *)v35 + 5) + 236LL)) <= BandOrdinal )
          {
            break;
          }
          LastTopMostWindow = v36;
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
      v47 = *((_QWORD *)a1 + 6);
      v48 = *(_QWORD *)(v11 + 40);
      v63 = (char *)(v11 + 96);
      v64 = a1;
      *(_QWORD *)(v48 + 80) = v47;
      HMAssignmentLock((__int64)&v63, 0LL);
      v49 = *(struct tagWND **)(a3 + 112);
      if ( v49 )
      {
        v50 = *((_QWORD *)v49 + 6);
      }
      else
      {
        v50 = 0LL;
      }
      *(_QWORD *)(*((_QWORD *)a1 + 5) + 72LL) = v50;
      v64 = v49;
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
      v51 = *(_QWORD *)(v11 + 88);
    }
    while ( v51 && (unsigned int)GetBandOrdinal(*(_DWORD *)(*(_QWORD *)(v51 + 40) + 236LL)) > BandOrdinal );
LABEL_52:
    if ( *((char *)LastTopMostWindow[5] + 19) < 0 )
    {
      MicrosoftTelemetryAssertTriggeredArgsKM((const size_t *)"IXPTelAssert", 0x20000, 3425);
    }
    if ( (*(_BYTE *)(_HMPheFromObject((__int64)a1) + 25) & 1) != 0 )
    {
      MicrosoftTelemetryAssertTriggeredArgsKM((const size_t *)"IXPTelAssert", 0x20000, 3426);
    }
    v37 = LastTopMostWindow + 11;
    v38 = LastTopMostWindow[11];
    if ( v38 )
    {
      v39 = *((_QWORD *)v38 + 5);
      v40 = *((_QWORD *)a1 + 6);
      v63 = (char *)v38 + 96;
      v64 = a1;
      *(_QWORD *)(v39 + 80) = v40;
      HMAssignmentLock((__int64)&v63, 0LL);
      v41 = *v37;
      if ( *v37 )
      {
        v42 = *((_QWORD *)v41 + 6);
      }
      else
      {
        v42 = 0LL;
      }
      *(_QWORD *)(*((_QWORD *)a1 + 5) + 72LL) = v42;
      v64 = v41;
      v63 = (char *)a1 + 88;
      HMAssignmentLock((__int64)&v63, 0LL);
    }
    v43 = LastTopMostWindow[6];
    v44 = *((_QWORD *)a1 + 5);
    v63 = (char *)a1 + 96;
    v64 = (struct tagWND *)LastTopMostWindow;
    *(_QWORD *)(v44 + 80) = v43;
    HMAssignmentLock((__int64)&v63, 0LL);
    v45 = LastTopMostWindow[5];
    v46 = *((_QWORD *)a1 + 6);
    v63 = (char *)(LastTopMostWindow + 11);
    *((_QWORD *)v45 + 9) = v46;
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
        if ( !v19 && a3 != *(_QWORD *)(W32GetUserSessionState(v21, v20) + 56040) )
        {
          DirtyVisRgnTrackers(a1, v22);
          v23 = *(_DWORD *)(*((_QWORD *)a1 + 5) + 236LL);
          v24 = HWInsertAfter((__int64)LastTopMostWindow);
          v25 = *(_QWORD *)a3;
          v26 = v24;
          v27 = *(_QWORD *)a1;
          v30 = (void *)ReferenceDwmApiPort(v29, v28);
          DwmAsyncChildLink(v30, v27, v25, v26, v23);
          for ( i = *((_QWORD *)a1 + 11); i; i = *(_QWORD *)(i + 88) )
          {
            v33 = *(_DWORD *)(i + 380);
            if ( (v33 & 0x2000000) == 0 )
            {
              *(_DWORD *)(i + 380) = v33 | 0x2000000;
              DirtyVisRgnTrackers((struct tagWND *)i, v31);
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
