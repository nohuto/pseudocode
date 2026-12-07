/*
 * XREFs of xxxDrawState
 * Callers:
 *     xxxDrawMenuItem
 * Callees:
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     __security_check_cookie
 *     BltColor
 *     GetDpiServerInfoForCurrentThread
 *     GreExtGetObjectW
 *     GreGetHFONT
 *     GreGetLayout
 *     GreGetTextAlign
 *     GreGetTextCharacterExtra
 *     GreGetTextColor
 *     GrePatBlt
 *     GrePolyPatBlt
 *     GreSelectFont
 *     GreSetBkColor
 *     GreSetBkMode
 *     GreSetTextAlign
 *     GreSetTextCharacterExtra
 *     GreSetTextColor
 *     GreSetViewportOrg
 *     memset_0
 *     MNIspItemValid
 *     xxxRealDrawMenuItem
 */

__int64 __fastcall xxxDrawState(
        Gre::Base *a1,
        __int64 a2,
        __int64 *a3,
        LONG a4,
        LONG a5,
        unsigned int a6,
        int a7,
        unsigned int a8)
{
  unsigned int v8; // ebx
  LONG v10; // edi
  __int64 v11; // rdx
  __int64 v12; // rcx
  int v13; // r14d
  int v14; // r13d
  int v15; // esi
  int v16; // ebx
  Gre::Base *v17; // r15
  unsigned int Layout; // eax
  __int64 v19; // rdx
  __int64 v20; // rcx
  signed int v21; // ebx
  __int64 v22; // rdx
  __int64 v23; // rcx
  __int64 v24; // rdx
  __int64 v25; // rcx
  unsigned int v26; // edi
  __int64 v27; // rdx
  __int64 v28; // rcx
  __int64 v29; // rcx
  __int64 v30; // rdx
  __int64 v31; // rcx
  __int64 Bitmap; // rdi
  __int64 UserSessionState; // rax
  __int64 v34; // rax
  __int64 v35; // rdx
  __int64 v36; // rcx
  __int64 v37; // rdx
  __int64 v38; // rcx
  __int64 v39; // rcx
  __int64 v40; // rdx
  __int64 v41; // rdx
  __int64 v42; // rcx
  int v43; // ebx
  __int64 v44; // rcx
  __int64 v45; // rdx
  __int64 v46; // rcx
  int v47; // edi
  __int64 v48; // rdx
  __int64 v49; // rcx
  int v50; // ebx
  __int64 v51; // rdx
  __int64 v52; // rax
  int TextCharacterExtra; // ebx
  __int64 v54; // rdx
  __int64 v55; // rcx
  __int64 v56; // rax
  unsigned __int16 v57; // ax
  __int64 v58; // rbx
  HFONT v59; // rbx
  __int64 v60; // rdx
  __int64 v61; // rcx
  __int64 v62; // rax
  __int64 v63; // rdx
  __int64 v64; // rcx
  struct tagTHREADINFO *BugCheckParameter4; // rax
  struct tagTHREADINFO *v66; // rax
  __int64 v67; // rdx
  ULONG_PTR v68; // rcx
  struct tagTHREADINFO *v69; // rax
  int v70; // ebx
  __int64 v71; // rdx
  __int64 v72; // rcx
  __int64 v73; // r10
  Gre::Base *v74; // rbx
  __int64 v75; // rdx
  __int64 v76; // rcx
  __int64 v77; // rax
  __int64 v78; // rdx
  __int64 v79; // rcx
  __int64 v80; // rax
  __int64 v81; // rdx
  __int64 v82; // rcx
  __int64 v83; // rbx
  __int64 v84; // rdx
  __int64 v85; // rcx
  __int64 v86; // rax
  __int64 v87; // rdx
  __int64 v88; // rcx
  __int64 v89; // rax
  __int64 v90; // rdx
  __int64 v91; // rcx
  __int64 v92; // rcx
  __int64 v93; // rdx
  __int64 v94; // rax
  __int64 v95; // rax
  __int64 v96; // rdx
  __int64 v97; // rcx
  __int64 v98; // rbx
  __int64 v99; // rax
  __int64 v100; // rcx
  __int64 v101; // rbx
  __int64 v102; // rax
  __int64 v103; // rdx
  __int64 v104; // rcx
  __int64 v105; // rcx
  __int64 v106; // rdx
  __int64 v107; // rdx
  __int64 v108; // rcx
  __int64 v109; // rax
  LONG v110; // r9d
  __int64 v111; // rcx
  __int64 v112; // rcx
  int v113; // eax
  unsigned int v114; // ebx
  int v117; // [rsp+50h] [rbp-B0h]
  __int64 v118; // [rsp+58h] [rbp-A8h] BYREF
  BOOL v119; // [rsp+60h] [rbp-A0h]
  int v120; // [rsp+64h] [rbp-9Ch]
  int TextAlign; // [rsp+68h] [rbp-98h]
  unsigned int v122; // [rsp+6Ch] [rbp-94h]
  __int64 *v123; // [rsp+70h] [rbp-90h]
  __int64 v124; // [rsp+78h] [rbp-88h]
  ULONG_PTR BugCheckParameter2[2]; // [rsp+80h] [rbp-80h] BYREF
  __int64 v126; // [rsp+90h] [rbp-70h]
  HFONT v127; // [rsp+98h] [rbp-68h]
  __int64 v128; // [rsp+A0h] [rbp-60h] BYREF
  int v129; // [rsp+A8h] [rbp-58h]
  int v130; // [rsp+ACh] [rbp-54h]
  __int64 v131; // [rsp+B0h] [rbp-50h]
  ULONG_PTR BugCheckParameter3[3]; // [rsp+B8h] [rbp-48h] BYREF
  _BYTE v133[46]; // [rsp+D0h] [rbp-30h] BYREF
  __int16 v134; // [rsp+FEh] [rbp-2h]
  int v135; // [rsp+100h] [rbp+0h]

  v8 = a8;
  v123 = a3;
  v124 = a2;
  v10 = a4;
  v127 = 0LL;
  v118 = 0LL;
  v119 = 0;
  TextAlign = 0;
  *(_OWORD *)BugCheckParameter3 = 0LL;
  if ( (a8 & 0x20) != 0 )
  {
    v12 = *(_QWORD *)(W32GetUserSessionState(1LL, a2) + 21056);
    if ( *(_WORD *)(v12 + 6996) == 1 || *(_DWORD *)(*(_QWORD *)(W32GetUserSessionState(v12, v11) + 21056) + 2188LL) )
    {
      v8 = a8 & 0xFFFFFFCF | 0x10;
    }
  }
  v13 = a6;
  v14 = v8 | 0x80;
  if ( (v8 & 0x170) == 0 )
  {
    v14 = v8;
  }
  if ( !a6 )
  {
    return 1LL;
  }
  v15 = a7;
  if ( !a7 )
  {
    return 1LL;
  }
  v131 = 0LL;
  *(_OWORD *)BugCheckParameter2 = 0LL;
  v126 = -1LL;
  v16 = v14 & 0x80;
  v120 = v16;
  if ( (v14 & 0x80) != 0 )
  {
    v17 = *(Gre::Base **)(*(_QWORD *)(W32GetUserSessionState(1LL, 128LL) + 44480) + 80LL);
    GreSetLayout((__int64)v17, 0xFFFFFFFFLL, 0LL);
    Layout = GreGetLayout(a1);
    if ( Layout != -1 )
    {
      GreSetLayout((__int64)v17, a6, Layout);
    }
    v21 = a6 + 1;
    v23 = *(_QWORD *)(W32GetUserSessionState(v20, v19) + 44480);
    if ( *(_DWORD *)(v23 + 96) < (signed int)(a6 + 1)
      || (v23 = *(_QWORD *)(W32GetUserSessionState(v23, v22) + 44480), *(_DWORD *)(v23 + 100) < a7) )
    {
      v25 = *(_QWORD *)(W32GetUserSessionState(v23, v22) + 44480);
      if ( *(_DWORD *)(v25 + 100) <= a7 )
      {
        v26 = a7;
      }
      else
      {
        v25 = *(_QWORD *)(W32GetUserSessionState(v25, v24) + 44480);
        v26 = *(_DWORD *)(v25 + 100);
      }
      v28 = *(_QWORD *)(W32GetUserSessionState(v25, v24) + 44480);
      if ( *(_DWORD *)(v28 + 96) <= v21 )
      {
        v29 = (unsigned int)v21;
      }
      else
      {
        v29 = *(unsigned int *)(*(_QWORD *)(W32GetUserSessionState(v28, v27) + 44480) + 96LL);
      }
      Bitmap = GreCreateBitmap(v29, v26, 1LL, 1LL, 0LL);
      if ( Bitmap )
      {
        UserSessionState = W32GetUserSessionState(v31, v30);
        v34 = GreSelectBitmap(*(_QWORD *)(*(_QWORD *)(UserSessionState + 44480) + 80LL), Bitmap);
        GreDeleteObject(v34);
        GreSetBitmapOwner(Bitmap, 0LL);
        v38 = *(_QWORD *)(W32GetUserSessionState(v36, v35) + 44480);
        if ( *(_DWORD *)(v38 + 96) > v21 )
        {
          v38 = *(_QWORD *)(W32GetUserSessionState(v38, v37) + 44480);
          v21 = *(_DWORD *)(v38 + 96);
        }
        v39 = *(_QWORD *)(W32GetUserSessionState(v38, v37) + 44480);
        *(_DWORD *)(v39 + 96) = v21;
        v42 = *(_QWORD *)(W32GetUserSessionState(v39, v40) + 44480);
        if ( *(_DWORD *)(v42 + 100) <= a7 )
        {
          v43 = a7;
        }
        else
        {
          v42 = *(_QWORD *)(W32GetUserSessionState(v42, v41) + 44480);
          v43 = *(_DWORD *)(v42 + 100);
        }
        v23 = *(_QWORD *)(W32GetUserSessionState(v42, v41) + 44480);
        *(_DWORD *)(v23 + 100) = v43;
      }
      else
      {
        v44 = *(_QWORD *)(W32GetUserSessionState(v31, v30) + 44480);
        v13 = *(_DWORD *)(v44 + 96) - 1;
        v23 = *(_QWORD *)(W32GetUserSessionState(v44, v45) + 44480);
        v15 = *(_DWORD *)(v23 + 100);
      }
    }
    v46 = *(_QWORD *)(W32GetUserSessionState(v23, v22) + 44480);
    v47 = *(_DWORD *)(v46 + 100);
    v49 = *(_QWORD *)(W32GetUserSessionState(v46, v48) + 44480);
    v50 = *(_DWORD *)(v49 + 96);
    v52 = W32GetUserSessionState(v49, v51);
    GrePatBlt(*(Gre::Base **)(*(_QWORD *)(v52 + 44480) + 80LL), 0, 0, v50, v47, 16711778);
    TextCharacterExtra = GreGetTextCharacterExtra((__int64)a1);
    v56 = W32GetUserSessionState(v55, v54);
    GreSetTextCharacterExtra(*(_QWORD *)(*(_QWORD *)(v56 + 44480) + 80LL), TextCharacterExtra);
    TextAlign = GreGetTextAlign((__int64)v17);
    v57 = GreGetTextAlign((__int64)a1);
    GreSetTextAlign((__int64)v17, TextAlign ^ ((unsigned __int16)TextAlign ^ v57) & 0x106);
    v58 = *(_QWORD *)(GetDpiServerInfoForCurrentThread() + 24);
    if ( GreGetHFONT((__int64)a1) != v58 )
    {
      v59 = GreSelectFont(a1, v58);
      GreSelectFont(a1, (__int64)v59);
      v62 = W32GetUserSessionState(v61, v60);
      v127 = GreSelectFont(*(Gre::Base **)(*(_QWORD *)(v62 + 44480) + 80LL), (__int64)v59);
      BugCheckParameter3[0] = *(_QWORD *)(*(_QWORD *)(W32GetUserSessionState(v64, v63) + 44480) + 80LL);
      BugCheckParameter3[1] = (ULONG_PTR)v127;
      if ( v126 != -1 )
      {
        BugCheckParameter4 = PtiCurrent();
        KeBugCheckEx(
          0x164u,
          0x12uLL,
          (ULONG_PTR)BugCheckParameter2,
          (ULONG_PTR)BugCheckParameter3,
          (ULONG_PTR)BugCheckParameter4);
      }
      v66 = PtiCurrent();
      BugCheckParameter2[0] = *((_QWORD *)v66 + 48);
      *((_QWORD *)v66 + 48) = BugCheckParameter2;
      BugCheckParameter2[1] = (ULONG_PTR)BugCheckParameter3;
      v126 = (__int64)SelectFont;
    }
    v16 = v120;
    v10 = a4;
  }
  else
  {
    v17 = a1;
    GreGetDCPoint((__int64)a1, 4LL, (__int64)&v118);
    GreSetViewportOrg((__int64)a1, v10 + v118, a5 + HIDWORD(v118));
  }
  v122 = xxxRealDrawMenuItem(v17, v123, v13, v15, 0, v14);
  if ( v126 != -1 )
  {
    v69 = PtiCurrent();
    v68 = BugCheckParameter2[0];
    *((_QWORD *)v69 + 48) = BugCheckParameter2[0];
    v126 = -1LL;
  }
  v117 = 1;
  if ( !v16 )
  {
    v70 = *(_DWORD *)(*(_QWORD *)(W32GetUserSessionState(v68, v67) + 21056) + 4636LL);
    if ( (unsigned int)GreGetTextColor((__int64)v17) != v70 )
    {
      v117 = 0;
    }
  }
  if ( MNIspItemValid(*v123, v123[1]) )
  {
    v74 = *(Gre::Base **)(*(_QWORD *)v73 + 96LL);
    if ( v74 )
    {
      memset_0(v133, 0, 0x68uLL);
      v119 = (unsigned int)GreExtGetObjectW(v74, 104LL, (__int64)v133) == 104 && v134 == 32 && !v135;
    }
  }
  v76 = *(_QWORD *)(W32GetUserSessionState(v72, v71) + 44480);
  if ( v17 == *(Gre::Base **)(v76 + 80) )
  {
    v77 = W32GetUserSessionState(v76, v75);
    GreSetBkColor(*(Gre::Base **)(*(_QWORD *)(v77 + 44480) + 80LL), 0xFFFFFF);
    v80 = W32GetUserSessionState(v79, v78);
    GreSetTextColor(*(Gre::Base **)(*(_QWORD *)(v80 + 44480) + 80LL), 0);
    v83 = *(_QWORD *)(W32GetUserSessionState(v82, v81) + 44248);
    v86 = W32GetUserSessionState(v85, v84);
    GreSelectBrush(*(_QWORD *)(*(_QWORD *)(v86 + 44480) + 80LL), v83);
    v89 = W32GetUserSessionState(v88, v87);
    GreSetBkMode(*(Gre::Base **)(*(_QWORD *)(v89 + 44480) + 80LL), 2);
  }
  if ( v120 )
  {
    if ( v127 )
    {
      GreSelectFont(v17, (__int64)v127);
    }
    GreSetTextAlign((__int64)v17, TextAlign);
    if ( (v14 & 0x10) != 0 )
    {
      v128 = 0LL;
      v129 = v13;
      v130 = v15;
      v92 = *(_QWORD *)(W32GetUserSessionState(v91, v90) + 21056);
      v131 = *(_QWORD *)(v92 + 4944);
      v94 = W32GetUserSessionState(v92, v93);
      GrePolyPatBlt(*(Gre::Base **)(*(_QWORD *)(v94 + 44480) + 80LL), 16384137, (struct _POLYPATBLT *)&v128, 1);
    }
    v95 = W32GetUserSessionState(v91, v90);
    if ( (v14 & 0x100) != 0 )
    {
      v97 = *(_QWORD *)(v95 + 44480);
      v98 = *(_QWORD *)(v97 + 80);
      v99 = *(_QWORD *)(*(_QWORD *)(W32GetUserSessionState(v97, v96) + 21056) + 4824LL);
    }
    else if ( (v14 & 0x20) != 0 )
    {
      v100 = *(_QWORD *)(v95 + 44480);
      v101 = *(_QWORD *)(v100 + 80);
      v102 = W32GetUserSessionState(v100, v96);
      BltColor(a1, *(_QWORD *)(*(_QWORD *)(v102 + 21056) + 4856LL), v101, v10 + 1, a5 + 1, v13, v15, 0, 0, 1u);
      v105 = *(_QWORD *)(W32GetUserSessionState(v104, v103) + 44480);
      v98 = *(_QWORD *)(v105 + 80);
      v99 = *(_QWORD *)(*(_QWORD *)(W32GetUserSessionState(v105, v106) + 21056) + 4824LL);
    }
    else
    {
      if ( (v14 & 0x40) != 0 )
      {
        BltColor(a1, v124, *(_QWORD *)(*(_QWORD *)(v95 + 44480) + 80LL), v10, a5, v13, v15, 0, 0, 1u);
        v109 = W32GetUserSessionState(v108, v107);
        v110 = v10 + 1;
        v111 = *(_QWORD *)(v109 + 44480);
        v99 = v124;
        v98 = *(_QWORD *)(v111 + 80);
LABEL_62:
        BltColor(a1, v99, v98, v110, a5, v13, v15, 0, 0, 1u);
        GreSetLayout((__int64)v17, 0xFFFFFFFFLL, 0LL);
        if ( v119 )
        {
          GreGetDCPoint((__int64)a1, 4LL, (__int64)&v118);
          GreSetViewportOrg((__int64)a1, v10 + v118, a5 + HIDWORD(v118));
          v113 = xxxRealDrawMenuItem(a1, v123, v13, v15, 1, v117);
          v114 = v113 & v122;
          GreSetViewportOrg((__int64)a1, v118, SHIDWORD(v118));
        }
        else
        {
          return v122;
        }
        return v114;
      }
      v112 = *(_QWORD *)(v95 + 44480);
      v99 = v124;
      v98 = *(_QWORD *)(v112 + 80);
    }
    v110 = v10;
    goto LABEL_62;
  }
  if ( v119 )
  {
    xxxRealDrawMenuItem(v17, v123, v13, v15, 1, v117);
  }
  GreSetViewportOrg((__int64)v17, v118, SHIDWORD(v118));
  return 1LL;
}
