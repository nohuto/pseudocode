/*
 * XREFs of xxxSetNCFonts
 * Callers:
 *     xxxSetWindowNCMetrics
 * Callees:
 *     ?GetLogFontFromUserProfile@@YA?AUtagLOGFONTW@@PEAU_UNICODE_STRING@@I@Z
 *     __security_check_cookie
 *     GetCharDimensions
 *     GetDpiMetricsForCurrentThread
 *     GreCreateFontIndirectW
 *     GreExtGetObjectW
 *     GreMarkDeletableFont
 *     GreSelectFont
 *     InvalidateSecondaryDpiMetrics
 *     InvalidateSecondaryDpiServerInfos
 *     memset_0
 *     UserSetAltScaleFont
 *     UserSetFont
 */

__int64 __fastcall xxxSetNCFonts(struct _UNICODE_STRING *a1, struct tagNONCLIENTMETRICSW *a2)
{
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // rcx
  Gre::Base *v7; // r15
  __int64 v8; // rdx
  __int64 v9; // r12
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // r13
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // r14
  __int64 v16; // rdx
  __int64 v17; // rcx
  __int64 v18; // rsi
  __int128 *p_lfHeight; // r12
  __int128 *v20; // rax
  Gre::Base **v21; // r12
  __int64 v22; // rdx
  __int64 v23; // rcx
  __int64 UserSessionState; // rbx
  __int64 DpiMetricsForCurrentThread; // rax
  int CharDimensions; // eax
  int v27; // edx
  LONG lfWeight; // ecx
  int v29; // ebx
  int v30; // eax
  __int64 v31; // rdx
  __int64 v32; // rcx
  int v33; // ebx
  __int64 v34; // rdx
  __int64 v35; // rcx
  struct HLFONT__ *v36; // rcx
  int v37; // eax
  struct HLFONT__ *v38; // rcx
  int v39; // eax
  __int64 FontIndirectW; // rax
  __int128 *v41; // rdx
  __int64 v42; // rdx
  __int64 v43; // rcx
  int v44; // ebx
  __int64 v45; // rdx
  __int64 v46; // rcx
  __int128 v47; // xmm1
  __int128 v48; // xmm0
  struct tagLOGFONTW *LogFontFromUserProfile; // rax
  __int64 v50; // rdx
  __int64 v51; // rcx
  __int64 v52; // rdx
  struct HLFONT__ **v53; // rcx
  struct _UNICODE_STRING *v56; // [rsp+20h] [rbp-E0h]
  __int128 *v57; // [rsp+28h] [rbp-D8h]
  __int128 v58; // [rsp+28h] [rbp-D8h]
  __int128 v59; // [rsp+28h] [rbp-D8h]
  HFONT v60; // [rsp+38h] [rbp-C8h]
  HFONT v61[2]; // [rsp+38h] [rbp-C8h]
  HFONT v62[2]; // [rsp+38h] [rbp-C8h]
  __int64 v63; // [rsp+48h] [rbp-B8h]
  __int128 v64; // [rsp+48h] [rbp-B8h]
  __int128 v65; // [rsp+48h] [rbp-B8h]
  __int128 v66; // [rsp+58h] [rbp-A8h]
  __int128 v67; // [rsp+58h] [rbp-A8h]
  __int128 v68; // [rsp+68h] [rbp-98h]
  __int128 v69; // [rsp+68h] [rbp-98h]
  struct tagLOGFONTW v70; // [rsp+78h] [rbp-88h] BYREF
  __int128 v71[5]; // [rsp+E0h] [rbp-20h] BYREF
  __int64 v72; // [rsp+130h] [rbp+30h]
  int v73; // [rsp+138h] [rbp+38h]
  __int16 v74; // [rsp+13Ch] [rbp+3Ch]
  __int128 v75[5]; // [rsp+140h] [rbp+40h] BYREF
  __int64 v76; // [rsp+190h] [rbp+90h]
  int v77; // [rsp+198h] [rbp+98h]
  __int16 v78; // [rsp+19Ch] [rbp+9Ch]
  __int128 v79; // [rsp+1A0h] [rbp+A0h] BYREF
  __int128 v80; // [rsp+1B0h] [rbp+B0h]
  __int128 v81; // [rsp+1C0h] [rbp+C0h]
  __int128 v82; // [rsp+1D0h] [rbp+D0h]
  __int128 v83; // [rsp+1E0h] [rbp+E0h]
  __int64 v84; // [rsp+1F0h] [rbp+F0h]
  int v85; // [rsp+1F8h] [rbp+F8h]
  __int128 v86; // [rsp+200h] [rbp+100h] BYREF
  __int128 v87; // [rsp+210h] [rbp+110h]
  __int128 v88; // [rsp+220h] [rbp+120h]
  __int128 v89; // [rsp+230h] [rbp+130h]
  __int128 v90; // [rsp+240h] [rbp+140h]
  __int64 v91; // [rsp+250h] [rbp+150h]
  int v92; // [rsp+258h] [rbp+158h]

  memset(&v70, 0, 60);
  memset_0(&v79, 0, 0x5CuLL);
  v6 = *(_QWORD *)(W32GetUserSessionState(v5, v4) + 44480);
  v7 = *(Gre::Base **)(v6 + 72);
  v9 = *(_QWORD *)(W32GetUserSessionState(v6, v8) + 21056);
  v63 = v9;
  v12 = *(_QWORD *)(W32GetUserSessionState(v11, v10) + 21056);
  v15 = *(_QWORD *)(W32GetUserSessionState(v14, v13) + 21056);
  v18 = *(_QWORD *)(W32GetUserSessionState(v17, v16) + 21056);
  if ( !(unsigned int)UserSetFont(
                        a1,
                        (__int128 *)((unsigned __int64)&a2->lfCaptionFont & ((unsigned __int128)-(__int128)(unsigned __int64)a2 >> 64)),
                        0x8Bu,
                        (struct HLFONT__ **)(v9 + 5104))
    || !(unsigned int)UserSetAltScaleFont(*(Gre::Base **)(v9 + 5104), (__int64 *)(v12 + 5208)) )
  {
    return 0LL;
  }
  v60 = GreSelectFont(v7, *(_QWORD *)(v9 + 5104));
  *(_DWORD *)(v9 + 5112) = GetCharDimensions((__int64)v7, 0LL, (_DWORD *)(v9 + 5116));
  GreSelectFont(v7, *(_QWORD *)(v12 + 5208));
  *(_DWORD *)(v12 + 5216) = GetCharDimensions((__int64)v7, 0LL, (_DWORD *)(v12 + 5220));
  p_lfHeight = (__int128 *)&a2->lfSmCaptionFont.lfHeight;
  if ( !a2 )
  {
    p_lfHeight = (__int128 *)(((unsigned __int128)-(__int128)0LL >> 64) & 0x18);
  }
  if ( !(unsigned int)UserSetFont(a1, p_lfHeight, 0x8Eu, (struct HLFONT__ **)(v15 + 7696))
    || !(unsigned int)UserSetAltScaleFont(*(Gre::Base **)(v15 + 7696), (__int64 *)(v18 + 7776)) )
  {
    return 0LL;
  }
  GreSelectFont(v7, *(_QWORD *)(v15 + 7696));
  *(_DWORD *)(v15 + 7704) = GetCharDimensions((__int64)v7, 0LL, (_DWORD *)(v15 + 7708));
  GreSelectFont(v7, *(_QWORD *)(v18 + 7776));
  *(_DWORD *)(v18 + 7784) = GetCharDimensions((__int64)v7, 0LL, (_DWORD *)(v18 + 7788));
  v20 = (__int128 *)&a2->lfMenuFont.lfHeight;
  if ( !a2 )
  {
    v20 = p_lfHeight;
  }
  v21 = (Gre::Base **)(v15 + 7664);
  v57 = v20;
  if ( !(unsigned int)UserSetFont(a1, v20, 0x91u, (struct HLFONT__ **)(v15 + 7664))
    || !(unsigned int)UserSetAltScaleFont(*v21, (__int64 *)(v18 + 7744)) )
  {
    return 0LL;
  }
  UserSessionState = W32GetUserSessionState(v23, v22);
  if ( *(_QWORD *)(UserSessionState + 53536) )
  {
    DpiMetricsForCurrentThread = GetDpiMetricsForCurrentThread();
    GreSelectFont(*(Gre::Base **)(UserSessionState + 53536), *(_QWORD *)(DpiMetricsForCurrentThread + 8));
  }
  GreSelectFont(v7, (__int64)*v21);
  CharDimensions = GetCharDimensions((__int64)v7, (__int64)&v70, (_DWORD *)(v15 + 7676));
  v27 = *(_DWORD *)(v15 + 7676);
  lfWeight = v70.lfWeight;
  *(_DWORD *)(v15 + 7672) = CharDimensions;
  *(_DWORD *)(v15 + 7680) = *(_DWORD *)&v70.lfFaceName[2];
  *(_DWORD *)(v15 + 7684) = lfWeight;
  v29 = ((_WORD)v27 + (_WORD)lfWeight + 1) & 0xFFFE;
  *(_DWORD *)(v15 + 7692) = v27 + lfWeight + 2;
  *(_DWORD *)(v15 + 7688) = v70.lfWidth;
  SetDpiDepSysMet(27LL, (unsigned int)(v29 - 1));
  SetDpiDepSysMet(28LL, (unsigned int)(v29 - 1));
  GreSelectFont(v7, *(_QWORD *)(v18 + 7744));
  v30 = GetCharDimensions((__int64)v7, (__int64)&v70, (_DWORD *)(v18 + 7756));
  v31 = *(unsigned int *)(v18 + 7756);
  v32 = (unsigned int)v70.lfWeight;
  *(_DWORD *)(v18 + 7752) = v30;
  *(_DWORD *)(v18 + 7760) = *(_DWORD *)&v70.lfFaceName[2];
  *(_DWORD *)(v18 + 7764) = v32;
  *(_DWORD *)(v18 + 7772) = v31 + v32 + 2;
  *(_DWORD *)(v18 + 7768) = v70.lfWidth;
  v33 = (((_WORD)v31 + (_WORD)v32 + 1) & 0xFFFE) - 1;
  v34 = *(_QWORD *)(W32GetUserSessionState(v32, v31) + 21056);
  *(_DWORD *)(v34 + 2512) = v33;
  *(_DWORD *)(*(_QWORD *)(W32GetUserSessionState(v35, v34) + 21056) + 2516LL) = v33;
  GreSelectFont(v7, (__int64)v60);
  ++*(_DWORD *)(v15 + 7688);
  ++*(_DWORD *)(v18 + 7768);
  v36 = *(struct HLFONT__ **)(v15 + 7712);
  if ( v36 && v36 != *(struct HLFONT__ **)(v63 + 5120) )
  {
    GreMarkDeletableFont(v36);
    GreDeleteObject(*(_QWORD *)(v15 + 7712));
    *(_QWORD *)(v15 + 7712) = 0LL;
  }
  if ( !(unsigned int)GreExtGetObjectW(*v21, 92LL, (__int64)&v79) )
  {
    return 0LL;
  }
  v37 = v80;
  v71[0] = v79;
  if ( (int)v80 <= 700 )
  {
    v37 = 700;
  }
  v71[2] = v81;
  LODWORD(v80) = v37;
  v71[1] = v80;
  v71[3] = v82;
  v72 = v84;
  v71[4] = v83;
  v73 = v85;
  v74 = 257;
  *(_QWORD *)(v15 + 7712) = GreCreateFontIndirectW(v71);
  v38 = *(struct HLFONT__ **)(v18 + 7792);
  if ( v38 && v38 != *(struct HLFONT__ **)(v12 + 5224) )
  {
    GreMarkDeletableFont(v38);
    GreDeleteObject(*(_QWORD *)(v18 + 7792));
    *(_QWORD *)(v18 + 7792) = 0LL;
  }
  memset_0(&v86, 0, 0x5CuLL);
  if ( !(unsigned int)GreExtGetObjectW(*(Gre::Base **)(v18 + 7744), 92LL, (__int64)&v86) )
  {
    return 0LL;
  }
  v39 = v87;
  v75[0] = v86;
  if ( (int)v87 <= 700 )
  {
    v39 = 700;
  }
  LODWORD(v87) = v39;
  v75[1] = v87;
  v75[3] = v89;
  v75[2] = v88;
  v76 = v91;
  v75[4] = v90;
  v77 = v92;
  v78 = 257;
  FontIndirectW = GreCreateFontIndirectW(v75);
  v41 = (__int128 *)&a2->lfStatusFont.lfHeight;
  *(_QWORD *)(v18 + 7792) = FontIndirectW;
  if ( !a2 )
  {
    v41 = v57;
  }
  if ( !(unsigned int)UserSetFont(a1, v41, 0x9Cu, (struct HLFONT__ **)(v15 + 7720))
    || !(unsigned int)UserSetAltScaleFont(*(Gre::Base **)(v15 + 7720), (__int64 *)(v18 + 7800)) )
  {
    return 0LL;
  }
  if ( a2 )
  {
    v44 = *(_DWORD *)&a2->lfMessageFont.lfFaceName[30];
    v64 = *(_OWORD *)&a2->lfMessageFont.lfHeight;
    *(_OWORD *)v61 = *(_OWORD *)&a2->lfMessageFont.lfWeight;
    v58 = *(_OWORD *)&a2->lfMessageFont.lfFaceName[2];
    v66 = *(_OWORD *)&a2->lfMessageFont.lfFaceName[10];
    v68 = *(_OWORD *)&a2->lfMessageFont.lfFaceName[18];
    v56 = *(struct _UNICODE_STRING **)&a2->lfMessageFont.lfFaceName[26];
    v46 = *(_QWORD *)(W32GetUserSessionState(v43, v42) + 21056);
    *(_OWORD *)(v46 + 5004) = v64;
    *(_OWORD *)(v46 + 5020) = *(_OWORD *)v61;
    v47 = v66;
    *(_OWORD *)(v46 + 5036) = v58;
    v48 = v68;
  }
  else
  {
    LogFontFromUserProfile = GetLogFontFromUserProfile(&v70, a1, 0x9Du);
    v44 = *(_DWORD *)&LogFontFromUserProfile->lfFaceName[30];
    v69 = *(_OWORD *)&LogFontFromUserProfile->lfHeight;
    v67 = *(_OWORD *)&LogFontFromUserProfile->lfWeight;
    v65 = *(_OWORD *)&LogFontFromUserProfile->lfFaceName[2];
    *(_OWORD *)v62 = *(_OWORD *)&LogFontFromUserProfile->lfFaceName[10];
    v59 = *(_OWORD *)&LogFontFromUserProfile->lfFaceName[18];
    v56 = *(struct _UNICODE_STRING **)&LogFontFromUserProfile->lfFaceName[26];
    v46 = *(_QWORD *)(W32GetUserSessionState(v51, v50) + 21056);
    *(_OWORD *)(v46 + 5004) = v69;
    *(_OWORD *)(v46 + 5020) = v67;
    v47 = *(_OWORD *)v62;
    *(_OWORD *)(v46 + 5036) = v65;
    v48 = v59;
  }
  *(_OWORD *)(v46 + 5052) = v47;
  *(_OWORD *)(v46 + 5068) = v48;
  *(_QWORD *)(v46 + 5084) = v56;
  *(_DWORD *)(v46 + 5092) = v44;
  InvalidateSecondaryDpiServerInfos((struct HLFONT__ **)v46, v45);
  InvalidateSecondaryDpiMetrics(v53, v52);
  return 1LL;
}
