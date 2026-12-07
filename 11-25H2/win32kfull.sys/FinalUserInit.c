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

__int64 __fastcall FinalUserInit(__int64 a1, __int64 a2)
{
  __int64 v2; // rsi
  __int64 v3; // rdx
  __int64 v4; // rcx
  __int64 UserSessionState; // rax
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // rdi
  __int64 v9; // rbx
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // rax
  HFONT v13; // rbx
  __int64 v14; // rdx
  __int64 v15; // rcx
  __int64 v16; // rax
  __int64 v17; // rdx
  __int64 v18; // rcx
  __int64 v19; // rax
  __int64 v20; // rdx
  __int64 v21; // rcx
  __int64 v22; // rax
  __int64 CompatibleDC; // rbx
  __int64 v24; // rdx
  __int64 v25; // rcx
  __int64 v26; // rcx
  __int64 v27; // rdx
  __int64 v28; // rdx
  __int64 v29; // rcx
  __int64 v30; // rbx
  __int64 v31; // rax
  __int64 v32; // rdx
  __int64 v33; // rcx
  __int64 v34; // rax
  __int64 v35; // rdx
  __int64 v36; // rcx
  __int64 v37; // rcx
  __int64 v38; // rdx
  __int64 v39; // rcx
  __int64 v40; // rdx
  __int64 v41; // rcx
  __int64 v42; // rdx
  __int64 v43; // rax
  __int64 Bitmap; // rbx
  __int64 v45; // rdx
  __int64 v46; // rcx
  __int64 v47; // rcx
  __int64 v48; // rdx
  __int64 v49; // rdx
  __int64 v50; // rcx
  __int64 v51; // rax
  __int64 v52; // rdx
  __int64 v53; // rcx
  __int64 v54; // rcx
  __int64 v55; // rbx
  __int64 v56; // rdx
  __int64 v57; // rax
  __int64 v58; // rdx
  __int64 v59; // rcx
  __int64 v60; // rax
  __int64 v61; // rdx
  __int64 v62; // rcx
  __int64 v63; // rcx
  __int64 v64; // rbx
  __int64 v65; // rdx
  __int64 v66; // rax
  __int64 v67; // rdx
  __int64 v68; // rcx
  __int64 v69; // rax
  __int64 v70; // rdx
  __int64 v71; // rcx
  __int64 v72; // rax
  __int64 v73; // rdx
  __int64 v74; // rcx
  __int64 v75; // rax
  __int64 v76; // rdx
  __int64 CurrentProcessWin32Process; // rax
  __int64 v78; // rcx
  struct _CALLPROCDATA ***i; // rbx
  unsigned __int64 v80; // rax

  v2 = *(_QWORD *)(W32GetUserSessionState(a1, a2) + 21056);
  UserSessionState = W32GetUserSessionState(v4, v3);
  *(_DWORD *)(v2 + 5128) = GetCharDimensions(
                             *(_QWORD *)(*(_QWORD *)(UserSessionState + 44480) + 72LL),
                             v2 + 5136,
                             (_DWORD *)(v2 + 5132));
  v8 = *(_QWORD *)(W32GetUserSessionState(v7, v6) + 21056);
  v9 = *(_QWORD *)(v8 + 5224);
  v12 = W32GetUserSessionState(v11, v10);
  v13 = GreSelectFont(*(Gre::Base **)(*(_QWORD *)(v12 + 44480) + 72LL), v9);
  v16 = W32GetUserSessionState(v15, v14);
  *(_DWORD *)(v8 + 5232) = GetCharDimensions(
                             *(_QWORD *)(*(_QWORD *)(v16 + 44480) + 72LL),
                             v8 + 5240,
                             (_DWORD *)(v8 + 5236));
  v19 = W32GetUserSessionState(v18, v17);
  GreSelectFont(*(Gre::Base **)(*(_QWORD *)(v19 + 44480) + 72LL), (__int64)v13);
  v22 = W32GetUserSessionState(v21, v20);
  CompatibleDC = GreCreateCompatibleDC(*(_QWORD *)(*(_QWORD *)(v22 + 44480) + 64LL));
  v26 = *(_QWORD *)(W32GetUserSessionState(v25, v24) + 44480);
  *(_QWORD *)(v26 + 80) = CompatibleDC;
  v29 = *(_QWORD *)(W32GetUserSessionState(v26, v27) + 44480);
  if ( !*(_QWORD *)(v29 + 80) )
  {
    return 0LL;
  }
  v30 = *(_QWORD *)(v2 + 5120);
  v31 = W32GetUserSessionState(v29, v28);
  GreSelectFont(*(Gre::Base **)(*(_QWORD *)(v31 + 44480) + 80LL), v30);
  v34 = W32GetUserSessionState(v33, v32);
  GreSetDCOwnerEx(*(_QWORD *)(*(_QWORD *)(v34 + 44480) + 80LL), 0LL, 0LL, 0LL);
  LODWORD(v30) = 40 * *(_DWORD *)(v2 + 5128);
  v37 = *(_QWORD *)(W32GetUserSessionState(v36, v35) + 44480);
  *(_DWORD *)(v37 + 96) = v30;
  LODWORD(v30) = *(_DWORD *)(v2 + 5132) + 2;
  v39 = *(_QWORD *)(W32GetUserSessionState(v37, v38) + 44480);
  *(_DWORD *)(v39 + 100) = v30;
  v41 = *(_QWORD *)(W32GetUserSessionState(v39, v40) + 44480);
  LODWORD(v30) = *(_DWORD *)(v41 + 100);
  v43 = W32GetUserSessionState(v41, v42);
  Bitmap = GreCreateBitmap(*(unsigned int *)(*(_QWORD *)(v43 + 44480) + 96LL), (unsigned int)v30, 1LL, 1LL, 0LL);
  v47 = *(_QWORD *)(W32GetUserSessionState(v46, v45) + 44480);
  *(_QWORD *)(v47 + 88) = Bitmap;
  v50 = *(_QWORD *)(W32GetUserSessionState(v47, v48) + 44480);
  if ( !*(_QWORD *)(v50 + 88) )
  {
    return 0LL;
  }
  v51 = W32GetUserSessionState(v50, v49);
  GreSetBitmapOwner(*(_QWORD *)(*(_QWORD *)(v51 + 44480) + 88LL), 0LL);
  v54 = *(_QWORD *)(W32GetUserSessionState(v53, v52) + 44480);
  v55 = *(_QWORD *)(v54 + 88);
  v57 = W32GetUserSessionState(v54, v56);
  GreSelectBitmap(*(_QWORD *)(*(_QWORD *)(v57 + 44480) + 80LL), v55);
  v60 = W32GetUserSessionState(v59, v58);
  GreSetTextColor(*(Gre::Base **)(*(_QWORD *)(v60 + 44480) + 80LL), 0);
  v63 = *(_QWORD *)(W32GetUserSessionState(v62, v61) + 21056);
  v64 = *(_QWORD *)(v63 + 4944);
  v66 = W32GetUserSessionState(v63, v65);
  GreSelectBrush(*(_QWORD *)(*(_QWORD *)(v66 + 44480) + 80LL), v64);
  v69 = W32GetUserSessionState(v68, v67);
  GreSetBkMode(*(Gre::Base **)(*(_QWORD *)(v69 + 44480) + 80LL), 2);
  v72 = W32GetUserSessionState(v71, v70);
  GreSetBkColor(*(Gre::Base **)(*(_QWORD *)(v72 + 44480) + 80LL), 0xFFFFFF);
  if ( !AreUserModeMenusEnabled() )
  {
    v75 = W32GetUserSessionState(v74, v73);
    MNSetupAnimationDC(v75 + 53400, v76);
  }
  CurrentProcessWin32Process = PsGetCurrentProcessWin32Process(v74);
  if ( CurrentProcessWin32Process )
  {
    v78 = -*(_QWORD *)CurrentProcessWin32Process;
    CurrentProcessWin32Process &= -(__int64)(*(_QWORD *)CurrentProcessWin32Process != 0LL);
  }
  for ( i = (struct _CALLPROCDATA ***)(CurrentProcessWin32Process + 368);
        *i && (*((_DWORD *)(*i)[1] + 2) & 0x4000) == 0;
        DestroyClass((struct tagPROCESSINFO *)v80, i) )
  {
    v80 = PsGetCurrentProcessWin32Process(v78);
    if ( v80 )
    {
      v80 &= -(__int64)(*(_QWORD *)v80 != 0LL);
    }
  }
  return 1LL;
}
