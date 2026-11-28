/*
 * XREFs of ?ToString@HealthTrackingInfo@details@Health@OOBE@@QEAAJPEAPEAG@Z @ 0x18039BEA8
 * Callers:
 *     ?Evaluate@OOBEScenarioEvents@details@Health@OOBE@@AEAAJXZ @ 0x1803998A0 (-Evaluate@OOBEScenarioEvents@details@Health@OOBE@@AEAAJXZ.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x18000BF30 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800239D4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z @ 0x1800760D0 (--$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z.c)
 *     __security_check_cookie @ 0x180110C90 (__security_check_cookie.c)
 */

__int64 __fastcall OOBE::Health::details::HealthTrackingInfo::ToString(
        OOBE::Health::details::HealthTrackingInfo *this,
        unsigned __int16 **a2)
{
  __int64 v2; // rdx
  __int64 v3; // rcx
  int v4; // ebx
  __int64 v5; // rdx
  int v7; // [rsp+20h] [rbp-658h]
  int v8; // [rsp+28h] [rbp-650h]
  int v9; // [rsp+30h] [rbp-648h]
  int v10; // [rsp+38h] [rbp-640h]
  int v11; // [rsp+40h] [rbp-638h]
  int v12; // [rsp+48h] [rbp-630h]
  int v13; // [rsp+50h] [rbp-628h]
  int v14; // [rsp+58h] [rbp-620h]
  int v15; // [rsp+60h] [rbp-618h]
  int v16; // [rsp+68h] [rbp-610h]
  int v17; // [rsp+70h] [rbp-608h]
  int v18; // [rsp+78h] [rbp-600h]
  int v19; // [rsp+80h] [rbp-5F8h]
  int v20; // [rsp+88h] [rbp-5F0h]
  int v21; // [rsp+90h] [rbp-5E8h]
  int v22; // [rsp+98h] [rbp-5E0h]
  int v23; // [rsp+A0h] [rbp-5D8h]
  int v24; // [rsp+A8h] [rbp-5D0h]
  int v25; // [rsp+B0h] [rbp-5C8h]
  int v26; // [rsp+B8h] [rbp-5C0h]
  int v27; // [rsp+C0h] [rbp-5B8h]
  int v28; // [rsp+C8h] [rbp-5B0h]
  int v29; // [rsp+D0h] [rbp-5A8h]
  int v30; // [rsp+D8h] [rbp-5A0h]
  int v31; // [rsp+E0h] [rbp-598h]
  int v32; // [rsp+E8h] [rbp-590h]
  int v33; // [rsp+F0h] [rbp-588h]
  int v34; // [rsp+F8h] [rbp-580h]
  int v35; // [rsp+100h] [rbp-578h]
  int v36; // [rsp+108h] [rbp-570h]
  int v37; // [rsp+110h] [rbp-568h]
  int v38; // [rsp+118h] [rbp-560h]
  int v39; // [rsp+120h] [rbp-558h]
  int v40; // [rsp+128h] [rbp-550h]
  int v41; // [rsp+130h] [rbp-548h]
  int v42; // [rsp+138h] [rbp-540h]
  int v43; // [rsp+140h] [rbp-538h]
  int v44; // [rsp+148h] [rbp-530h]
  int v45; // [rsp+150h] [rbp-528h]
  int v46; // [rsp+158h] [rbp-520h]
  int v47; // [rsp+160h] [rbp-518h]
  int v48; // [rsp+168h] [rbp-510h]
  int v49; // [rsp+170h] [rbp-508h]
  int v50; // [rsp+178h] [rbp-500h]
  int v51; // [rsp+180h] [rbp-4F8h]
  int v52; // [rsp+188h] [rbp-4F0h]
  int v53; // [rsp+190h] [rbp-4E8h]
  int v54; // [rsp+198h] [rbp-4E0h]
  int v55; // [rsp+1A0h] [rbp-4D8h]
  int v56; // [rsp+1A8h] [rbp-4D0h]
  int v57; // [rsp+1B0h] [rbp-4C8h]
  int v58; // [rsp+1B8h] [rbp-4C0h]
  int v59; // [rsp+1C0h] [rbp-4B8h]
  int v60; // [rsp+1C8h] [rbp-4B0h]
  int v61; // [rsp+1D0h] [rbp-4A8h]
  int v62; // [rsp+1D8h] [rbp-4A0h]
  int v63; // [rsp+1E0h] [rbp-498h]
  int v64; // [rsp+1E8h] [rbp-490h]
  int v65; // [rsp+1F0h] [rbp-488h]
  unsigned __int16 v67[512]; // [rsp+230h] [rbp-448h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+678h] [rbp+0h]

  v65 = *((unsigned __int8 *)this + 29);
  v64 = *((_DWORD *)this + 9);
  v63 = *((unsigned __int8 *)this + 27);
  v62 = *((unsigned __int8 *)this + 21);
  v61 = *((unsigned __int8 *)this + 20);
  v60 = *((_DWORD *)this + 38);
  v59 = *((_DWORD *)this + 37);
  v58 = *((unsigned __int8 *)this + 26);
  v57 = *((_DWORD *)this + 40);
  v56 = *((_DWORD *)this + 36);
  v55 = *((unsigned __int8 *)this + 17);
  v54 = *((_DWORD *)this + 35);
  v53 = *((_DWORD *)this + 34);
  v52 = *((unsigned __int8 *)this + 16);
  v51 = *((_DWORD *)this + 33);
  v50 = *((_DWORD *)this + 32);
  v49 = *((unsigned __int8 *)this + 15);
  v48 = *((_DWORD *)this + 31);
  v47 = *((_DWORD *)this + 30);
  v46 = *((unsigned __int8 *)this + 14);
  v45 = *((_DWORD *)this + 11);
  v44 = *((unsigned __int8 *)this + 23);
  v43 = *((_DWORD *)this + 10);
  v42 = *((unsigned __int8 *)this + 22);
  v41 = *((_DWORD *)this + 39);
  v40 = *((unsigned __int8 *)this + 25);
  v39 = *((_DWORD *)this + 29);
  v38 = *((unsigned __int8 *)this + 13);
  v37 = *((_DWORD *)this + 27);
  v36 = *((unsigned __int8 *)this + 19);
  v35 = *((_DWORD *)this + 28);
  v34 = *((unsigned __int8 *)this + 18);
  v33 = *((_DWORD *)this + 26);
  v32 = *((_DWORD *)this + 25);
  v31 = *((unsigned __int8 *)this + 12);
  v30 = *((_DWORD *)this + 24);
  v29 = *((_DWORD *)this + 23);
  v28 = *((unsigned __int8 *)this + 11);
  v27 = *((_DWORD *)this + 22);
  v26 = *((_DWORD *)this + 21);
  v25 = *((unsigned __int8 *)this + 10);
  v24 = *((_DWORD *)this + 17);
  v23 = *((_DWORD *)this + 16);
  v22 = *((unsigned __int8 *)this + 9);
  v21 = *((_DWORD *)this + 15);
  v20 = *((_DWORD *)this + 14);
  v19 = *((unsigned __int8 *)this + 8);
  v18 = *((_DWORD *)this + 20);
  v17 = *((unsigned __int8 *)this + 7);
  v16 = *((unsigned __int8 *)this + 6);
  v15 = *((_DWORD *)this + 19);
  v14 = *((unsigned __int8 *)this + 5);
  v13 = *((unsigned __int8 *)this + 4);
  v12 = *((_DWORD *)this + 18);
  v11 = *((unsigned __int8 *)this + 3);
  v10 = *((unsigned __int8 *)this + 2);
  v9 = *((_DWORD *)this + 8);
  v8 = *((unsigned __int8 *)this + 1);
  v7 = *((_DWORD *)this + 13);
  v4 = StringCchPrintfW(
         v67,
         512LL,
         L"{ %d; %d; %d; %d; %d; %d; %d; %d; %d; %d; %d; %d; %d; %d; %d; %d; %d; %d; %d; %d; %d; %d; %d; %d; %d; %d; %d; %"
          "d; %d; %d; %d; %d; %d; %d; %d; %d; %d; %d; %d; %d; %d; %d; %d; %d; %d; %d; %d; %d; %d; %d; %d; %d; %d; %d; %d;"
          " %d; %d; %d; %d; %d; %d; %d; %d; %d;}",
         *(unsigned __int8 *)this,
         v7,
         v8,
         v9,
         v10,
         v11,
         v12,
         v13,
         v14,
         v15,
         v16,
         v17,
         v18,
         v19,
         v20,
         v21,
         v22,
         v23,
         v24,
         v25,
         v26,
         v27,
         v28,
         v29,
         v30,
         v31,
         v32,
         v33,
         v34,
         v35,
         v36,
         v37,
         v38,
         v39,
         v40,
         v41,
         v42,
         v43,
         v44,
         v45,
         v46,
         v47,
         v48,
         v49,
         v50,
         v51,
         v52,
         v53,
         v54,
         v55,
         v56,
         v57,
         v58,
         v59,
         v60,
         v61,
         v62,
         v63,
         v64,
         v65);
  if ( v4 < 0 )
  {
    v5 = 303LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v5,
      (__int64)"onecoreuap\\internal\\shell\\inc\\OOBEHealthTracker.h",
      (const char *)(unsigned int)v4);
    return (unsigned int)v4;
  }
  v4 = _AllocString<CTCoAllocPolicy>(v3, v2, (const WCHAR *)v67, a2);
  if ( v4 < 0 )
  {
    v5 = 304LL;
    goto LABEL_3;
  }
  return 0LL;
}
