/*
 * XREFs of xxxSetSysColors
 * Callers:
 *     ?ResetSystemColors@@YAXXZ
 *     NtUserSetSysColors
 *     xxxODI_ColorInit
 * Callees:
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     _guard_dispatch_icall
 *     CreateBitmapStrip
 *     GreGetDeviceCaps
 *     IsCreateBitmapStripSupported
 *     SetSysColor
 *     xxxInternalInvalidate
 *     xxxSendNotifyMessage
 */

__int64 __fastcall xxxSetSysColors(__int64 a1, __int64 a2, char *a3, struct tagPALETTEENTRY *a4, char a5)
{
  struct tagPALETTEENTRY *v5; // rsi
  __int64 v6; // rdi
  char *v7; // r15
  __int64 UserSessionState; // rax
  char v9; // bp
  bool v10; // cc
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // r8
  __int64 v14; // r9
  int v15; // eax
  __int64 v16; // rbx
  __int64 v18; // rdx
  __int64 v19; // rcx
  __int64 v20; // r8
  __int64 v21; // r9
  int (*v22)(void); // rax
  void (*v23)(void); // rax
  __int64 v24; // rdx
  __int64 v25; // rcx
  __int64 v26; // r8
  __int64 v27; // r9
  __int64 v28; // rdx
  __int64 v29; // rcx
  __int64 v30; // r8
  __int64 v31; // r9
  int (*v32)(void); // rax
  int (*v33)(void); // rax
  __int64 v34; // rdx
  __int64 v35; // r8
  __int64 v36; // r9
  __int64 v37; // rcx
  struct tagTHREADINFO *v38; // rbx
  __int64 v39; // rdx
  __int64 v40; // rcx
  __int64 v41; // rdx
  __int64 v42; // rcx
  __int64 v43; // rdx
  __int64 v44; // rcx
  __int64 v45; // rcx
  __int64 v46; // rdx
  __int64 v47; // rax
  __int64 v48; // rdx
  __int64 v49; // r8
  __int64 v50; // r9
  int (*v51)(void); // rax
  __int64 v52; // r8
  __int64 v53; // r9
  unsigned int (__fastcall *v54)(__int64); // rax
  struct tagPALETTEENTRY *v55; // rbx
  __int64 v56; // r12
  unsigned int v57; // ecx

  v5 = a4;
  v6 = (unsigned int)a2;
  v7 = a3;
  if ( (a5 & 1) != 0 )
  {
    a1 = *(_QWORD *)(W32GetWin32kBaseApiSetTable(a1, a2, a3, a4) + 48);
    v51 = *(int (**)(void))(a1 + 3576);
    if ( v51 )
    {
      if ( v51() >= 0 )
      {
        v54 = *(unsigned int (__fastcall **)(__int64))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(a1, a2, v52, v53) + 48)
                                                     + 3584LL);
        if ( !v54 || !v54(16LL) )
        {
          return 0LL;
        }
      }
    }
  }
  UserSessionState = W32GetUserSessionState(a1, a2);
  v9 = a5 | 8;
  v10 = (int)GreGetDeviceCaps(*(HDC *)(*(_QWORD *)(UserSessionState + 44480) + 64LL), 0x18u) <= 16;
  v15 = 1146882;
  if ( !v10 )
  {
    v9 = a5;
  }
  if ( (v9 & 4) != 0 )
  {
    if ( (_DWORD)v6 )
    {
      v55 = v5;
      v56 = v6;
      do
      {
        v57 = *(unsigned int *)((char *)v55 + v7 - (char *)v5);
        if ( v57 <= 0x14 && _bittest(&v15, v57) )
        {
          SetSysColor(v57, *v55, v9);
          v15 = 1146882;
        }
        ++v55;
        --v56;
      }
      while ( v56 );
      goto LABEL_6;
    }
  }
  else if ( (_DWORD)v6 )
  {
LABEL_6:
    v16 = v6;
    do
    {
      v12 = *(unsigned int *)v7;
      v7 += 4;
      v11 = (__int64)*v5++;
      if ( (unsigned int)v12 < 0x1F && ((v9 & 4) == 0 || (unsigned int)v12 > 0x14 || !_bittest(&v15, v12)) )
      {
        SetSysColor(v12, (struct tagPALETTEENTRY)v11, v9);
      }
      v15 = 1146882;
      --v16;
    }
    while ( v16 );
  }
  if ( (v9 & 1) != 0 )
  {
    v19 = *(_QWORD *)(W32GetWin32kBaseApiSetTable(v12, v11, v13, v14) + 48);
    v22 = *(int (**)(void))(v19 + 3592);
    if ( v22 )
    {
      if ( v22() >= 0 )
      {
        v19 = *(_QWORD *)(W32GetWin32kBaseApiSetTable(v19, v18, v20, v21) + 48);
        v23 = *(void (**)(void))(v19 + 3600);
        if ( v23 )
        {
          v23();
        }
      }
    }
    if ( (int)IsCreateBitmapStripSupported(v19, v18, v20, v21) >= 0 )
    {
      CreateBitmapStrip(v25, v24, v26, v27);
    }
    v29 = *(_QWORD *)(W32GetWin32kBaseApiSetTable(v25, v24, v26, v27) + 48);
    v32 = *(int (**)(void))(v29 + 3608);
    if ( v32 && v32() >= 0 )
    {
      xxxSendNotifyMessage(v29, 21LL, 0LL, v31);
    }
    v33 = *(int (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v29, v28, v30, v31) + 48) + 3624LL);
    if ( v33 && v33() >= 0 )
    {
      if ( *((_QWORD *)PtiCurrent() + 62) )
      {
        v37 = *(_QWORD *)(*(_QWORD *)(*((_QWORD *)PtiCurrent() + 62) + 8LL) + 24LL);
      }
      else
      {
        v37 = 0LL;
      }
      xxxInternalInvalidate(v37, v34, v35, v36);
      v38 = PtiCurrent();
      v42 = *(_QWORD *)(W32GetUserSessionState(v40, v39) + 20328);
      if ( *((_QWORD *)v38 + 62) != v42 )
      {
        v44 = **(_QWORD **)(*(_QWORD *)(W32GetUserSessionState(v42, v41) + 20328) + 8LL);
        if ( (*(_DWORD *)(v44 + 64) & 1) == 0 )
        {
          v45 = *(_QWORD *)(W32GetUserSessionState(v44, v43) + 20328);
          v46 = *(_QWORD *)(v45 + 8);
          if ( *(_QWORD *)(v46 + 24) )
          {
            v47 = W32GetUserSessionState(v45, v46);
            xxxInternalInvalidate(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v47 + 20328) + 8LL) + 24LL), v48, v49, v50);
          }
        }
      }
    }
  }
  return 1LL;
}
