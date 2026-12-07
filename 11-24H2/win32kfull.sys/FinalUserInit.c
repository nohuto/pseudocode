/*
 * XREFs of FinalUserInit
 * Callers:
 *     xxxInitWindowStation
 * Callees:
 *     AreUserModeMenusEnabled
 *     DestroyClass
 *     GetCharDimensions
 *     GreSelectFont
 *     GreSetBkColor
 *     GreSetBkMode
 *     GreSetTextColor
 *     MNSetupAnimationDC
 */

__int64 __fastcall FinalUserInit(__int64 a1)
{
  __int64 v1; // rsi
  __int64 v2; // rcx
  __int64 UserSessionState; // rax
  __int64 v4; // rcx
  __int64 v5; // rdi
  __int64 v6; // rbx
  __int64 v7; // rcx
  __int64 v8; // rax
  HFONT v9; // rbx
  __int64 v10; // rcx
  __int64 v11; // rax
  __int64 v12; // rcx
  __int64 v13; // rax
  __int64 v14; // rcx
  __int64 v15; // rax
  __int64 CompatibleDC; // rbx
  __int64 v17; // rcx
  __int64 v18; // rcx
  __int64 v19; // rcx
  __int64 v20; // rbx
  __int64 v21; // rax
  __int64 v22; // rcx
  __int64 v23; // rax
  __int64 v24; // rcx
  __int64 v25; // rcx
  __int64 v26; // rcx
  __int64 v27; // rcx
  __int64 v28; // rax
  __int64 Bitmap; // rbx
  __int64 v30; // rcx
  __int64 v31; // rcx
  __int64 v32; // rcx
  __int64 v33; // rax
  __int64 v34; // rcx
  __int64 v35; // rcx
  __int64 v36; // rbx
  __int64 v37; // rax
  __int64 v38; // rcx
  __int64 v39; // rax
  __int64 v40; // rcx
  __int64 v41; // rcx
  __int64 v42; // rbx
  __int64 v43; // rax
  __int64 v44; // rcx
  __int64 v45; // rax
  __int64 v46; // rcx
  __int64 v47; // rax
  __int64 v48; // rcx
  __int64 v49; // rax
  __int64 CurrentProcessWin32Process; // rax
  __int64 v51; // rcx
  struct _CALLPROCDATA ***i; // rbx
  unsigned __int64 v53; // rax

  v1 = *(_QWORD *)(W32GetUserSessionState(a1) + 21056);
  UserSessionState = W32GetUserSessionState(v2);
  *(_DWORD *)(v1 + 5128) = GetCharDimensions(
                             *(_QWORD *)(*(_QWORD *)(UserSessionState + 44480) + 72LL),
                             v1 + 5136,
                             (_DWORD *)(v1 + 5132));
  v5 = *(_QWORD *)(W32GetUserSessionState(v4) + 21056);
  v6 = *(_QWORD *)(v5 + 5224);
  v8 = W32GetUserSessionState(v7);
  v9 = GreSelectFont(*(Gre::Base **)(*(_QWORD *)(v8 + 44480) + 72LL), v6);
  v11 = W32GetUserSessionState(v10);
  *(_DWORD *)(v5 + 5232) = GetCharDimensions(
                             *(_QWORD *)(*(_QWORD *)(v11 + 44480) + 72LL),
                             v5 + 5240,
                             (_DWORD *)(v5 + 5236));
  v13 = W32GetUserSessionState(v12);
  GreSelectFont(*(Gre::Base **)(*(_QWORD *)(v13 + 44480) + 72LL), (__int64)v9);
  v15 = W32GetUserSessionState(v14);
  CompatibleDC = GreCreateCompatibleDC(*(_QWORD *)(*(_QWORD *)(v15 + 44480) + 64LL));
  v18 = *(_QWORD *)(W32GetUserSessionState(v17) + 44480);
  *(_QWORD *)(v18 + 80) = CompatibleDC;
  v19 = *(_QWORD *)(W32GetUserSessionState(v18) + 44480);
  if ( !*(_QWORD *)(v19 + 80) )
  {
    return 0LL;
  }
  v20 = *(_QWORD *)(v1 + 5120);
  v21 = W32GetUserSessionState(v19);
  GreSelectFont(*(Gre::Base **)(*(_QWORD *)(v21 + 44480) + 80LL), v20);
  v23 = W32GetUserSessionState(v22);
  GreSetDCOwnerEx(*(_QWORD *)(*(_QWORD *)(v23 + 44480) + 80LL), 0LL, 0LL, 0LL);
  LODWORD(v20) = 40 * *(_DWORD *)(v1 + 5128);
  v25 = *(_QWORD *)(W32GetUserSessionState(v24) + 44480);
  *(_DWORD *)(v25 + 96) = v20;
  LODWORD(v20) = *(_DWORD *)(v1 + 5132) + 2;
  v26 = *(_QWORD *)(W32GetUserSessionState(v25) + 44480);
  *(_DWORD *)(v26 + 100) = v20;
  v27 = *(_QWORD *)(W32GetUserSessionState(v26) + 44480);
  LODWORD(v20) = *(_DWORD *)(v27 + 100);
  v28 = W32GetUserSessionState(v27);
  Bitmap = GreCreateBitmap(*(unsigned int *)(*(_QWORD *)(v28 + 44480) + 96LL), (unsigned int)v20, 1LL, 1LL, 0LL);
  v31 = *(_QWORD *)(W32GetUserSessionState(v30) + 44480);
  *(_QWORD *)(v31 + 88) = Bitmap;
  v32 = *(_QWORD *)(W32GetUserSessionState(v31) + 44480);
  if ( !*(_QWORD *)(v32 + 88) )
  {
    return 0LL;
  }
  v33 = W32GetUserSessionState(v32);
  GreSetBitmapOwner(*(_QWORD *)(*(_QWORD *)(v33 + 44480) + 88LL), 0LL);
  v35 = *(_QWORD *)(W32GetUserSessionState(v34) + 44480);
  v36 = *(_QWORD *)(v35 + 88);
  v37 = W32GetUserSessionState(v35);
  GreSelectBitmap(*(_QWORD *)(*(_QWORD *)(v37 + 44480) + 80LL), v36);
  v39 = W32GetUserSessionState(v38);
  GreSetTextColor(*(Gre::Base **)(*(_QWORD *)(v39 + 44480) + 80LL), 0);
  v41 = *(_QWORD *)(W32GetUserSessionState(v40) + 21056);
  v42 = *(_QWORD *)(v41 + 4944);
  v43 = W32GetUserSessionState(v41);
  GreSelectBrush(*(_QWORD *)(*(_QWORD *)(v43 + 44480) + 80LL), v42);
  v45 = W32GetUserSessionState(v44);
  GreSetBkMode(*(Gre::Base **)(*(_QWORD *)(v45 + 44480) + 80LL), 2);
  v47 = W32GetUserSessionState(v46);
  GreSetBkColor(*(Gre::Base **)(*(_QWORD *)(v47 + 44480) + 80LL), 0xFFFFFF);
  if ( !AreUserModeMenusEnabled() )
  {
    v49 = W32GetUserSessionState(v48);
    MNSetupAnimationDC(v49 + 53400);
  }
  CurrentProcessWin32Process = PsGetCurrentProcessWin32Process(v48);
  if ( CurrentProcessWin32Process )
  {
    v51 = -*(_QWORD *)CurrentProcessWin32Process;
    CurrentProcessWin32Process &= -(__int64)(*(_QWORD *)CurrentProcessWin32Process != 0LL);
  }
  for ( i = (struct _CALLPROCDATA ***)(CurrentProcessWin32Process + 368);
        *i && (*((_DWORD *)(*i)[1] + 2) & 0x4000) == 0;
        DestroyClass((struct tagPROCESSINFO *)v53, i) )
  {
    v53 = PsGetCurrentProcessWin32Process(v51);
    if ( v53 )
    {
      v53 &= -(__int64)(*(_QWORD *)v53 != 0LL);
    }
  }
  return 1LL;
}
