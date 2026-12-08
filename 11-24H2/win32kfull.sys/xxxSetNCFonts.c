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
  __int64 v4; // rcx
  __int64 v5; // rcx
  Gre::Base *v6; // r15
  __int64 v7; // r12
  __int64 v8; // rcx
  __int64 v9; // r13
  __int64 v10; // rcx
  __int64 v11; // r14
  __int64 v12; // rcx
  __int64 v13; // rsi
  __int128 *p_lfHeight; // r12
  __int128 *v15; // rax
  Gre::Base **v16; // r12
  __int64 v17; // rcx
  __int64 UserSessionState; // rbx
  __int64 DpiMetricsForCurrentThread; // rax
  int CharDimensions; // eax
  int v21; // edx
  LONG lfWeight; // ecx
  int v23; // ebx
  int v24; // eax
  int v25; // edx
  __int64 v26; // rcx
  int v27; // ebx
  __int64 v28; // rcx
  struct HLFONT__ *v29; // rcx
  int v30; // eax
  struct HLFONT__ *v31; // rcx
  int v32; // eax
  __int64 FontIndirectW; // rax
  __int128 *v34; // rdx
  __int64 v35; // rcx
  int v36; // ebx
  __int64 v37; // rcx
  __int128 v38; // xmm1
  __int128 v39; // xmm0
  struct tagLOGFONTW *LogFontFromUserProfile; // rax
  __int64 v41; // rcx
  struct HLFONT__ **v42; // rcx
  struct _UNICODE_STRING *v45; // [rsp+20h] [rbp-E0h]
  __int128 *v46; // [rsp+28h] [rbp-D8h]
  __int128 v47; // [rsp+28h] [rbp-D8h]
  __int128 v48; // [rsp+28h] [rbp-D8h]
  HFONT v49; // [rsp+38h] [rbp-C8h]
  HFONT v50[2]; // [rsp+38h] [rbp-C8h]
  HFONT v51[2]; // [rsp+38h] [rbp-C8h]
  __int64 v52; // [rsp+48h] [rbp-B8h]
  __int128 v53; // [rsp+48h] [rbp-B8h]
  __int128 v54; // [rsp+48h] [rbp-B8h]
  __int128 v55; // [rsp+58h] [rbp-A8h]
  __int128 v56; // [rsp+58h] [rbp-A8h]
  __int128 v57; // [rsp+68h] [rbp-98h]
  __int128 v58; // [rsp+68h] [rbp-98h]
  struct tagLOGFONTW v59; // [rsp+78h] [rbp-88h] BYREF
  __int128 v60[5]; // [rsp+E0h] [rbp-20h] BYREF
  __int64 v61; // [rsp+130h] [rbp+30h]
  int v62; // [rsp+138h] [rbp+38h]
  __int16 v63; // [rsp+13Ch] [rbp+3Ch]
  __int128 v64[5]; // [rsp+140h] [rbp+40h] BYREF
  __int64 v65; // [rsp+190h] [rbp+90h]
  int v66; // [rsp+198h] [rbp+98h]
  __int16 v67; // [rsp+19Ch] [rbp+9Ch]
  __int128 v68; // [rsp+1A0h] [rbp+A0h] BYREF
  __int128 v69; // [rsp+1B0h] [rbp+B0h]
  __int128 v70; // [rsp+1C0h] [rbp+C0h]
  __int128 v71; // [rsp+1D0h] [rbp+D0h]
  __int128 v72; // [rsp+1E0h] [rbp+E0h]
  __int64 v73; // [rsp+1F0h] [rbp+F0h]
  int v74; // [rsp+1F8h] [rbp+F8h]
  __int128 v75; // [rsp+200h] [rbp+100h] BYREF
  __int128 v76; // [rsp+210h] [rbp+110h]
  __int128 v77; // [rsp+220h] [rbp+120h]
  __int128 v78; // [rsp+230h] [rbp+130h]
  __int128 v79; // [rsp+240h] [rbp+140h]
  __int64 v80; // [rsp+250h] [rbp+150h]
  int v81; // [rsp+258h] [rbp+158h]

  memset(&v59, 0, 60);
  memset_0(&v68, 0, 0x5CuLL);
  v5 = *(_QWORD *)(W32GetUserSessionState(v4) + 44480);
  v6 = *(Gre::Base **)(v5 + 72);
  v7 = *(_QWORD *)(W32GetUserSessionState(v5) + 21056);
  v52 = v7;
  v9 = *(_QWORD *)(W32GetUserSessionState(v8) + 21056);
  v11 = *(_QWORD *)(W32GetUserSessionState(v10) + 21056);
  v13 = *(_QWORD *)(W32GetUserSessionState(v12) + 21056);
  if ( !(unsigned int)UserSetFont(
                        a1,
                        (__int128 *)((unsigned __int64)&a2->lfCaptionFont & ((unsigned __int128)-(__int128)(unsigned __int64)a2 >> 64)),
                        0x8Bu,
                        (struct HLFONT__ **)(v7 + 5104))
    || !(unsigned int)UserSetAltScaleFont(*(Gre::Base **)(v7 + 5104), (__int64 *)(v9 + 5208)) )
  {
    return 0LL;
  }
  v49 = GreSelectFont(v6, *(_QWORD *)(v7 + 5104));
  *(_DWORD *)(v7 + 5112) = GetCharDimensions((__int64)v6, 0LL, (_DWORD *)(v7 + 5116));
  GreSelectFont(v6, *(_QWORD *)(v9 + 5208));
  *(_DWORD *)(v9 + 5216) = GetCharDimensions((__int64)v6, 0LL, (_DWORD *)(v9 + 5220));
  p_lfHeight = (__int128 *)&a2->lfSmCaptionFont.lfHeight;
  if ( !a2 )
  {
    p_lfHeight = (__int128 *)(((unsigned __int128)-(__int128)0LL >> 64) & 0x18);
  }
  if ( !(unsigned int)UserSetFont(a1, p_lfHeight, 0x8Eu, (struct HLFONT__ **)(v11 + 7696))
    || !(unsigned int)UserSetAltScaleFont(*(Gre::Base **)(v11 + 7696), (__int64 *)(v13 + 7776)) )
  {
    return 0LL;
  }
  GreSelectFont(v6, *(_QWORD *)(v11 + 7696));
  *(_DWORD *)(v11 + 7704) = GetCharDimensions((__int64)v6, 0LL, (_DWORD *)(v11 + 7708));
  GreSelectFont(v6, *(_QWORD *)(v13 + 7776));
  *(_DWORD *)(v13 + 7784) = GetCharDimensions((__int64)v6, 0LL, (_DWORD *)(v13 + 7788));
  v15 = (__int128 *)&a2->lfMenuFont.lfHeight;
  if ( !a2 )
  {
    v15 = p_lfHeight;
  }
  v16 = (Gre::Base **)(v11 + 7664);
  v46 = v15;
  if ( !(unsigned int)UserSetFont(a1, v15, 0x91u, (struct HLFONT__ **)(v11 + 7664))
    || !(unsigned int)UserSetAltScaleFont(*v16, (__int64 *)(v13 + 7744)) )
  {
    return 0LL;
  }
  UserSessionState = W32GetUserSessionState(v17);
  if ( *(_QWORD *)(UserSessionState + 53536) )
  {
    DpiMetricsForCurrentThread = GetDpiMetricsForCurrentThread();
    GreSelectFont(*(Gre::Base **)(UserSessionState + 53536), *(_QWORD *)(DpiMetricsForCurrentThread + 8));
  }
  GreSelectFont(v6, (__int64)*v16);
  CharDimensions = GetCharDimensions((__int64)v6, (__int64)&v59, (_DWORD *)(v11 + 7676));
  v21 = *(_DWORD *)(v11 + 7676);
  lfWeight = v59.lfWeight;
  *(_DWORD *)(v11 + 7672) = CharDimensions;
  *(_DWORD *)(v11 + 7680) = *(_DWORD *)&v59.lfFaceName[2];
  *(_DWORD *)(v11 + 7684) = lfWeight;
  v23 = ((_WORD)v21 + (_WORD)lfWeight + 1) & 0xFFFE;
  *(_DWORD *)(v11 + 7692) = v21 + lfWeight + 2;
  *(_DWORD *)(v11 + 7688) = v59.lfWidth;
  SetDpiDepSysMet(27LL, (unsigned int)(v23 - 1));
  SetDpiDepSysMet(28LL, (unsigned int)(v23 - 1));
  GreSelectFont(v6, *(_QWORD *)(v13 + 7744));
  v24 = GetCharDimensions((__int64)v6, (__int64)&v59, (_DWORD *)(v13 + 7756));
  v25 = *(_DWORD *)(v13 + 7756);
  v26 = (unsigned int)v59.lfWeight;
  *(_DWORD *)(v13 + 7752) = v24;
  *(_DWORD *)(v13 + 7760) = *(_DWORD *)&v59.lfFaceName[2];
  *(_DWORD *)(v13 + 7764) = v26;
  *(_DWORD *)(v13 + 7772) = v25 + v26 + 2;
  *(_DWORD *)(v13 + 7768) = v59.lfWidth;
  v27 = (((_WORD)v25 + (_WORD)v26 + 1) & 0xFFFE) - 1;
  *(_DWORD *)(*(_QWORD *)(W32GetUserSessionState(v26) + 21056) + 2512LL) = v27;
  *(_DWORD *)(*(_QWORD *)(W32GetUserSessionState(v28) + 21056) + 2516LL) = v27;
  GreSelectFont(v6, (__int64)v49);
  ++*(_DWORD *)(v11 + 7688);
  ++*(_DWORD *)(v13 + 7768);
  v29 = *(struct HLFONT__ **)(v11 + 7712);
  if ( v29 && v29 != *(struct HLFONT__ **)(v52 + 5120) )
  {
    GreMarkDeletableFont(v29);
    GreDeleteObject(*(_QWORD *)(v11 + 7712));
    *(_QWORD *)(v11 + 7712) = 0LL;
  }
  if ( !(unsigned int)GreExtGetObjectW(*v16, 92LL, (__int64)&v68) )
  {
    return 0LL;
  }
  v30 = v69;
  v60[0] = v68;
  if ( (int)v69 <= 700 )
  {
    v30 = 700;
  }
  v60[2] = v70;
  LODWORD(v69) = v30;
  v60[1] = v69;
  v60[3] = v71;
  v61 = v73;
  v60[4] = v72;
  v62 = v74;
  v63 = 257;
  *(_QWORD *)(v11 + 7712) = GreCreateFontIndirectW(v60);
  v31 = *(struct HLFONT__ **)(v13 + 7792);
  if ( v31 && v31 != *(struct HLFONT__ **)(v9 + 5224) )
  {
    GreMarkDeletableFont(v31);
    GreDeleteObject(*(_QWORD *)(v13 + 7792));
    *(_QWORD *)(v13 + 7792) = 0LL;
  }
  memset_0(&v75, 0, 0x5CuLL);
  if ( !(unsigned int)GreExtGetObjectW(*(Gre::Base **)(v13 + 7744), 92LL, (__int64)&v75) )
  {
    return 0LL;
  }
  v32 = v76;
  v64[0] = v75;
  if ( (int)v76 <= 700 )
  {
    v32 = 700;
  }
  LODWORD(v76) = v32;
  v64[1] = v76;
  v64[3] = v78;
  v64[2] = v77;
  v65 = v80;
  v64[4] = v79;
  v66 = v81;
  v67 = 257;
  FontIndirectW = GreCreateFontIndirectW(v64);
  v34 = (__int128 *)&a2->lfStatusFont.lfHeight;
  *(_QWORD *)(v13 + 7792) = FontIndirectW;
  if ( !a2 )
  {
    v34 = v46;
  }
  if ( !(unsigned int)UserSetFont(a1, v34, 0x9Cu, (struct HLFONT__ **)(v11 + 7720))
    || !(unsigned int)UserSetAltScaleFont(*(Gre::Base **)(v11 + 7720), (__int64 *)(v13 + 7800)) )
  {
    return 0LL;
  }
  if ( a2 )
  {
    v36 = *(_DWORD *)&a2->lfMessageFont.lfFaceName[30];
    v53 = *(_OWORD *)&a2->lfMessageFont.lfHeight;
    *(_OWORD *)v50 = *(_OWORD *)&a2->lfMessageFont.lfWeight;
    v47 = *(_OWORD *)&a2->lfMessageFont.lfFaceName[2];
    v55 = *(_OWORD *)&a2->lfMessageFont.lfFaceName[10];
    v57 = *(_OWORD *)&a2->lfMessageFont.lfFaceName[18];
    v45 = *(struct _UNICODE_STRING **)&a2->lfMessageFont.lfFaceName[26];
    v37 = *(_QWORD *)(W32GetUserSessionState(v35) + 21056);
    *(_OWORD *)(v37 + 5004) = v53;
    *(_OWORD *)(v37 + 5020) = *(_OWORD *)v50;
    v38 = v55;
    *(_OWORD *)(v37 + 5036) = v47;
    v39 = v57;
  }
  else
  {
    LogFontFromUserProfile = GetLogFontFromUserProfile(&v59, a1, 0x9Du);
    v36 = *(_DWORD *)&LogFontFromUserProfile->lfFaceName[30];
    v58 = *(_OWORD *)&LogFontFromUserProfile->lfHeight;
    v56 = *(_OWORD *)&LogFontFromUserProfile->lfWeight;
    v54 = *(_OWORD *)&LogFontFromUserProfile->lfFaceName[2];
    *(_OWORD *)v51 = *(_OWORD *)&LogFontFromUserProfile->lfFaceName[10];
    v48 = *(_OWORD *)&LogFontFromUserProfile->lfFaceName[18];
    v45 = *(struct _UNICODE_STRING **)&LogFontFromUserProfile->lfFaceName[26];
    v37 = *(_QWORD *)(W32GetUserSessionState(v41) + 21056);
    *(_OWORD *)(v37 + 5004) = v58;
    *(_OWORD *)(v37 + 5020) = v56;
    v38 = *(_OWORD *)v51;
    *(_OWORD *)(v37 + 5036) = v54;
    v39 = v48;
  }
  *(_OWORD *)(v37 + 5052) = v38;
  *(_OWORD *)(v37 + 5068) = v39;
  *(_QWORD *)(v37 + 5084) = v45;
  *(_DWORD *)(v37 + 5092) = v36;
  InvalidateSecondaryDpiServerInfos((struct HLFONT__ **)v37);
  InvalidateSecondaryDpiMetrics(v42);
  return 1LL;
}
