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
  __int64 v11; // rcx
  int v12; // r14d
  int v13; // r13d
  int v14; // esi
  int v15; // ebx
  Gre::Base *v16; // r15
  unsigned int Layout; // eax
  __int64 v18; // rcx
  signed int v19; // ebx
  __int64 v20; // rcx
  __int64 v21; // rcx
  unsigned int v22; // edi
  __int64 v23; // rcx
  __int64 v24; // rcx
  __int64 v25; // rcx
  __int64 Bitmap; // rdi
  __int64 UserSessionState; // rax
  __int64 v28; // rax
  __int64 v29; // rcx
  __int64 v30; // rcx
  __int64 v31; // rcx
  __int64 v32; // rcx
  int v33; // ebx
  __int64 v34; // rcx
  __int64 v35; // rcx
  int v36; // edi
  __int64 v37; // rcx
  int v38; // ebx
  __int64 v39; // rax
  int TextCharacterExtra; // ebx
  __int64 v41; // rcx
  __int64 v42; // rax
  unsigned __int16 v43; // ax
  __int64 v44; // rbx
  HFONT v45; // rbx
  __int64 v46; // rcx
  __int64 v47; // rax
  __int64 v48; // rcx
  __int64 v49; // rcx
  __int64 v50; // rdx
  struct tagTHREADINFO *BugCheckParameter4; // rax
  struct tagTHREADINFO *v52; // rax
  __int64 v53; // rdx
  __int64 v54; // rcx
  struct tagTHREADINFO *v55; // rax
  int v56; // ebx
  __int64 v57; // rcx
  __int64 v58; // r10
  Gre::Base *v59; // rbx
  __int64 v60; // rcx
  __int64 v61; // rax
  __int64 v62; // rcx
  __int64 v63; // rax
  __int64 v64; // rcx
  __int64 v65; // rbx
  __int64 v66; // rcx
  __int64 v67; // rax
  __int64 v68; // rcx
  __int64 v69; // rax
  __int64 v70; // rcx
  __int64 v71; // rcx
  __int64 v72; // rax
  __int64 v73; // rax
  __int64 v74; // rcx
  __int64 v75; // rbx
  __int64 v76; // rax
  __int64 v77; // rcx
  __int64 v78; // rbx
  __int64 v79; // rax
  __int64 v80; // rcx
  __int64 v81; // rcx
  __int64 v82; // rcx
  __int64 v83; // rax
  LONG v84; // r9d
  __int64 v85; // rcx
  __int64 v86; // rcx
  int v87; // eax
  unsigned int v88; // ebx
  int v91; // [rsp+50h] [rbp-B0h]
  __int64 v92; // [rsp+58h] [rbp-A8h] BYREF
  BOOL v93; // [rsp+60h] [rbp-A0h]
  int v94; // [rsp+64h] [rbp-9Ch]
  int TextAlign; // [rsp+68h] [rbp-98h]
  unsigned int v96; // [rsp+6Ch] [rbp-94h]
  __int64 *v97; // [rsp+70h] [rbp-90h]
  __int64 v98; // [rsp+78h] [rbp-88h]
  ULONG_PTR BugCheckParameter2[2]; // [rsp+80h] [rbp-80h] BYREF
  __int64 v100; // [rsp+90h] [rbp-70h]
  HFONT v101; // [rsp+98h] [rbp-68h]
  __int64 v102; // [rsp+A0h] [rbp-60h] BYREF
  int v103; // [rsp+A8h] [rbp-58h]
  int v104; // [rsp+ACh] [rbp-54h]
  __int64 v105; // [rsp+B0h] [rbp-50h]
  ULONG_PTR BugCheckParameter3[3]; // [rsp+B8h] [rbp-48h] BYREF
  _BYTE v107[46]; // [rsp+D0h] [rbp-30h] BYREF
  __int16 v108; // [rsp+FEh] [rbp-2h]
  int v109; // [rsp+100h] [rbp+0h]

  v8 = a8;
  v97 = a3;
  v98 = a2;
  v10 = a4;
  v101 = 0LL;
  v92 = 0LL;
  v93 = 0;
  TextAlign = 0;
  *(_OWORD *)BugCheckParameter3 = 0LL;
  if ( (a8 & 0x20) != 0 )
  {
    v11 = *(_QWORD *)(W32GetUserSessionState(1LL) + 21056);
    if ( *(_WORD *)(v11 + 6996) == 1 || *(_DWORD *)(*(_QWORD *)(W32GetUserSessionState(v11) + 21056) + 2188LL) )
    {
      v8 = a8 & 0xFFFFFFCF | 0x10;
    }
  }
  v12 = a6;
  v13 = v8 | 0x80;
  if ( (v8 & 0x170) == 0 )
  {
    v13 = v8;
  }
  if ( !a6 )
  {
    return 1LL;
  }
  v14 = a7;
  if ( !a7 )
  {
    return 1LL;
  }
  v105 = 0LL;
  *(_OWORD *)BugCheckParameter2 = 0LL;
  v100 = -1LL;
  v15 = v13 & 0x80;
  v94 = v15;
  if ( (v13 & 0x80) != 0 )
  {
    v16 = *(Gre::Base **)(*(_QWORD *)(W32GetUserSessionState(1LL) + 44480) + 80LL);
    GreSetLayout((__int64)v16, 0xFFFFFFFFLL, 0LL);
    Layout = GreGetLayout(a1);
    if ( Layout != -1 )
    {
      GreSetLayout((__int64)v16, a6, Layout);
    }
    v19 = a6 + 1;
    v20 = *(_QWORD *)(W32GetUserSessionState(v18) + 44480);
    if ( *(_DWORD *)(v20 + 96) < (signed int)(a6 + 1)
      || (v20 = *(_QWORD *)(W32GetUserSessionState(v20) + 44480), *(_DWORD *)(v20 + 100) < a7) )
    {
      v21 = *(_QWORD *)(W32GetUserSessionState(v20) + 44480);
      if ( *(_DWORD *)(v21 + 100) <= a7 )
      {
        v22 = a7;
      }
      else
      {
        v21 = *(_QWORD *)(W32GetUserSessionState(v21) + 44480);
        v22 = *(_DWORD *)(v21 + 100);
      }
      v23 = *(_QWORD *)(W32GetUserSessionState(v21) + 44480);
      if ( *(_DWORD *)(v23 + 96) <= v19 )
      {
        v24 = (unsigned int)v19;
      }
      else
      {
        v24 = *(unsigned int *)(*(_QWORD *)(W32GetUserSessionState(v23) + 44480) + 96LL);
      }
      Bitmap = GreCreateBitmap(v24, v22, 1LL, 1LL, 0LL);
      if ( Bitmap )
      {
        UserSessionState = W32GetUserSessionState(v25);
        v28 = GreSelectBitmap(*(_QWORD *)(*(_QWORD *)(UserSessionState + 44480) + 80LL), Bitmap);
        GreDeleteObject(v28);
        GreSetBitmapOwner(Bitmap, 0LL);
        v30 = *(_QWORD *)(W32GetUserSessionState(v29) + 44480);
        if ( *(_DWORD *)(v30 + 96) > v19 )
        {
          v30 = *(_QWORD *)(W32GetUserSessionState(v30) + 44480);
          v19 = *(_DWORD *)(v30 + 96);
        }
        v31 = *(_QWORD *)(W32GetUserSessionState(v30) + 44480);
        *(_DWORD *)(v31 + 96) = v19;
        v32 = *(_QWORD *)(W32GetUserSessionState(v31) + 44480);
        if ( *(_DWORD *)(v32 + 100) <= a7 )
        {
          v33 = a7;
        }
        else
        {
          v32 = *(_QWORD *)(W32GetUserSessionState(v32) + 44480);
          v33 = *(_DWORD *)(v32 + 100);
        }
        v20 = *(_QWORD *)(W32GetUserSessionState(v32) + 44480);
        *(_DWORD *)(v20 + 100) = v33;
      }
      else
      {
        v34 = *(_QWORD *)(W32GetUserSessionState(v25) + 44480);
        v12 = *(_DWORD *)(v34 + 96) - 1;
        v20 = *(_QWORD *)(W32GetUserSessionState(v34) + 44480);
        v14 = *(_DWORD *)(v20 + 100);
      }
    }
    v35 = *(_QWORD *)(W32GetUserSessionState(v20) + 44480);
    v36 = *(_DWORD *)(v35 + 100);
    v37 = *(_QWORD *)(W32GetUserSessionState(v35) + 44480);
    v38 = *(_DWORD *)(v37 + 96);
    v39 = W32GetUserSessionState(v37);
    GrePatBlt(*(Gre::Base **)(*(_QWORD *)(v39 + 44480) + 80LL), 0, 0, v38, v36, 16711778);
    TextCharacterExtra = GreGetTextCharacterExtra((__int64)a1);
    v42 = W32GetUserSessionState(v41);
    GreSetTextCharacterExtra(*(_QWORD *)(*(_QWORD *)(v42 + 44480) + 80LL), TextCharacterExtra);
    TextAlign = GreGetTextAlign((__int64)v16);
    v43 = GreGetTextAlign((__int64)a1);
    GreSetTextAlign((__int64)v16, TextAlign ^ ((unsigned __int16)TextAlign ^ v43) & 0x106);
    v44 = *(_QWORD *)(GetDpiServerInfoForCurrentThread() + 24);
    if ( GreGetHFONT((__int64)a1) != v44 )
    {
      v45 = GreSelectFont(a1, v44);
      GreSelectFont(a1, (__int64)v45);
      v47 = W32GetUserSessionState(v46);
      v101 = GreSelectFont(*(Gre::Base **)(*(_QWORD *)(v47 + 44480) + 80LL), (__int64)v45);
      v49 = *(_QWORD *)(W32GetUserSessionState(v48) + 44480);
      v50 = *(_QWORD *)(v49 + 80);
      BugCheckParameter3[0] = v50;
      BugCheckParameter3[1] = (ULONG_PTR)v101;
      if ( v100 != -1 )
      {
        BugCheckParameter4 = PtiCurrent(v49, v50);
        KeBugCheckEx(
          0x164u,
          0x12uLL,
          (ULONG_PTR)BugCheckParameter2,
          (ULONG_PTR)BugCheckParameter3,
          (ULONG_PTR)BugCheckParameter4);
      }
      v52 = PtiCurrent(v49, v50);
      BugCheckParameter2[0] = *((_QWORD *)v52 + 48);
      *((_QWORD *)v52 + 48) = BugCheckParameter2;
      BugCheckParameter2[1] = (ULONG_PTR)BugCheckParameter3;
      v100 = (__int64)SelectFont;
    }
    v15 = v94;
    v10 = a4;
  }
  else
  {
    v16 = a1;
    GreGetDCPoint((__int64)a1, 4LL, (__int64)&v92);
    GreSetViewportOrg((__int64)a1, v10 + v92, a5 + HIDWORD(v92));
  }
  v96 = xxxRealDrawMenuItem(v16, v97, v12, v14, 0, v13);
  if ( v100 != -1 )
  {
    v55 = PtiCurrent(v54, v53);
    v54 = BugCheckParameter2[0];
    *((_QWORD *)v55 + 48) = BugCheckParameter2[0];
    v100 = -1LL;
  }
  v91 = 1;
  if ( !v15 )
  {
    v56 = *(_DWORD *)(*(_QWORD *)(W32GetUserSessionState(v54) + 21056) + 4636LL);
    if ( (unsigned int)GreGetTextColor((__int64)v16) != v56 )
    {
      v91 = 0;
    }
  }
  if ( MNIspItemValid(*v97, v97[1]) )
  {
    v59 = *(Gre::Base **)(*(_QWORD *)v58 + 96LL);
    if ( v59 )
    {
      memset_0(v107, 0, 0x68uLL);
      v93 = (unsigned int)GreExtGetObjectW(v59, 104LL, (__int64)v107) == 104 && v108 == 32 && !v109;
    }
  }
  v60 = *(_QWORD *)(W32GetUserSessionState(v57) + 44480);
  if ( v16 == *(Gre::Base **)(v60 + 80) )
  {
    v61 = W32GetUserSessionState(v60);
    GreSetBkColor(*(Gre::Base **)(*(_QWORD *)(v61 + 44480) + 80LL), 0xFFFFFF);
    v63 = W32GetUserSessionState(v62);
    GreSetTextColor(*(Gre::Base **)(*(_QWORD *)(v63 + 44480) + 80LL), 0);
    v65 = *(_QWORD *)(W32GetUserSessionState(v64) + 44248);
    v67 = W32GetUserSessionState(v66);
    GreSelectBrush(*(_QWORD *)(*(_QWORD *)(v67 + 44480) + 80LL), v65);
    v69 = W32GetUserSessionState(v68);
    GreSetBkMode(*(Gre::Base **)(*(_QWORD *)(v69 + 44480) + 80LL), 2);
  }
  if ( v94 )
  {
    if ( v101 )
    {
      GreSelectFont(v16, (__int64)v101);
    }
    GreSetTextAlign((__int64)v16, TextAlign);
    if ( (v13 & 0x10) != 0 )
    {
      v102 = 0LL;
      v103 = v12;
      v104 = v14;
      v71 = *(_QWORD *)(W32GetUserSessionState(v70) + 21056);
      v105 = *(_QWORD *)(v71 + 4944);
      v72 = W32GetUserSessionState(v71);
      GrePolyPatBlt(*(Gre::Base **)(*(_QWORD *)(v72 + 44480) + 80LL), 16384137, (struct _POLYPATBLT *)&v102, 1);
    }
    v73 = W32GetUserSessionState(v70);
    if ( (v13 & 0x100) != 0 )
    {
      v74 = *(_QWORD *)(v73 + 44480);
      v75 = *(_QWORD *)(v74 + 80);
      v76 = *(_QWORD *)(*(_QWORD *)(W32GetUserSessionState(v74) + 21056) + 4824LL);
    }
    else if ( (v13 & 0x20) != 0 )
    {
      v77 = *(_QWORD *)(v73 + 44480);
      v78 = *(_QWORD *)(v77 + 80);
      v79 = W32GetUserSessionState(v77);
      BltColor(a1, *(_QWORD *)(*(_QWORD *)(v79 + 21056) + 4856LL), v78, v10 + 1, a5 + 1, v12, v14, 0, 0, 1u);
      v81 = *(_QWORD *)(W32GetUserSessionState(v80) + 44480);
      v75 = *(_QWORD *)(v81 + 80);
      v76 = *(_QWORD *)(*(_QWORD *)(W32GetUserSessionState(v81) + 21056) + 4824LL);
    }
    else
    {
      if ( (v13 & 0x40) != 0 )
      {
        BltColor(a1, v98, *(_QWORD *)(*(_QWORD *)(v73 + 44480) + 80LL), v10, a5, v12, v14, 0, 0, 1u);
        v83 = W32GetUserSessionState(v82);
        v84 = v10 + 1;
        v85 = *(_QWORD *)(v83 + 44480);
        v76 = v98;
        v75 = *(_QWORD *)(v85 + 80);
LABEL_62:
        BltColor(a1, v76, v75, v84, a5, v12, v14, 0, 0, 1u);
        GreSetLayout((__int64)v16, 0xFFFFFFFFLL, 0LL);
        if ( v93 )
        {
          GreGetDCPoint((__int64)a1, 4LL, (__int64)&v92);
          GreSetViewportOrg((__int64)a1, v10 + v92, a5 + HIDWORD(v92));
          v87 = xxxRealDrawMenuItem(a1, v97, v12, v14, 1, v91);
          v88 = v87 & v96;
          GreSetViewportOrg((__int64)a1, v92, SHIDWORD(v92));
        }
        else
        {
          return v96;
        }
        return v88;
      }
      v86 = *(_QWORD *)(v73 + 44480);
      v76 = v98;
      v75 = *(_QWORD *)(v86 + 80);
    }
    v84 = v10;
    goto LABEL_62;
  }
  if ( v93 )
  {
    xxxRealDrawMenuItem(v16, v97, v12, v14, 1, v91);
  }
  GreSetViewportOrg((__int64)v16, v92, SHIDWORD(v92));
  return 1LL;
}
