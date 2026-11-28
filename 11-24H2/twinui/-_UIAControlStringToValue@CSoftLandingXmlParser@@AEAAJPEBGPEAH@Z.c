/*
 * XREFs of ?_UIAControlStringToValue@CSoftLandingXmlParser@@AEAAJPEBGPEAH@Z @ 0x1803428FC
 * Callers:
 *     ?BuildQueryList@CSoftLandingXmlParser@@UEAAJPEAUIStream@@PEAUIObjectCollection@@@Z @ 0x180341980 (-BuildQueryList@CSoftLandingXmlParser@@UEAAJPEAUIStream@@PEAUIObjectCollection@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180110F70 (__security_check_cookie.c)
 */

__int64 __fastcall CSoftLandingXmlParser::_UIAControlStringToValue(
        CSoftLandingXmlParser *this,
        const WCHAR *a2,
        int *a3)
{
  __m128i *v5; // rbx
  __m128i v6; // xmm6
  _QWORD v8[2]; // [rsp+38h] [rbp-D0h] BYREF
  __int64 v9; // [rsp+48h] [rbp-C0h]
  const wchar_t *v10; // [rsp+50h] [rbp-B8h]
  __int64 v11; // [rsp+58h] [rbp-B0h]
  const wchar_t *v12; // [rsp+60h] [rbp-A8h]
  __int64 v13; // [rsp+68h] [rbp-A0h]
  const wchar_t *v14; // [rsp+70h] [rbp-98h]
  __int64 v15; // [rsp+78h] [rbp-90h]
  const wchar_t *v16; // [rsp+80h] [rbp-88h]
  int v17; // [rsp+88h] [rbp-80h]
  const wchar_t *v18; // [rsp+90h] [rbp-78h]
  int v19; // [rsp+98h] [rbp-70h]
  const wchar_t *v20; // [rsp+A0h] [rbp-68h]
  int v21; // [rsp+A8h] [rbp-60h]
  const wchar_t *v22; // [rsp+B0h] [rbp-58h]
  int v23; // [rsp+B8h] [rbp-50h]
  const wchar_t *v24; // [rsp+C0h] [rbp-48h]
  int v25; // [rsp+C8h] [rbp-40h]
  const wchar_t *v26; // [rsp+D0h] [rbp-38h]
  int v27; // [rsp+D8h] [rbp-30h]
  const wchar_t *v28; // [rsp+E0h] [rbp-28h]
  int v29; // [rsp+E8h] [rbp-20h]
  const wchar_t *v30; // [rsp+F0h] [rbp-18h]
  int v31; // [rsp+F8h] [rbp-10h]
  const wchar_t *v32; // [rsp+100h] [rbp-8h]
  int v33; // [rsp+108h] [rbp+0h]
  const WCHAR *v34; // [rsp+110h] [rbp+8h]
  int v35; // [rsp+118h] [rbp+10h]
  const wchar_t *v36; // [rsp+120h] [rbp+18h]
  int v37; // [rsp+128h] [rbp+20h]
  const wchar_t *v38; // [rsp+130h] [rbp+28h]
  int v39; // [rsp+138h] [rbp+30h]
  const wchar_t *v40; // [rsp+140h] [rbp+38h]
  int v41; // [rsp+148h] [rbp+40h]
  const wchar_t *v42; // [rsp+150h] [rbp+48h]
  int v43; // [rsp+158h] [rbp+50h]
  const wchar_t *v44; // [rsp+160h] [rbp+58h]
  int v45; // [rsp+168h] [rbp+60h]
  const wchar_t *v46; // [rsp+170h] [rbp+68h]
  int v47; // [rsp+178h] [rbp+70h]
  const wchar_t *v48; // [rsp+180h] [rbp+78h]
  int v49; // [rsp+188h] [rbp+80h]
  const wchar_t *v50; // [rsp+190h] [rbp+88h]
  int v51; // [rsp+198h] [rbp+90h]
  const wchar_t *v52; // [rsp+1A0h] [rbp+98h]
  int v53; // [rsp+1A8h] [rbp+A0h]
  const wchar_t *v54; // [rsp+1B0h] [rbp+A8h]
  int v55; // [rsp+1B8h] [rbp+B0h]
  const wchar_t *v56; // [rsp+1C0h] [rbp+B8h]
  int v57; // [rsp+1C8h] [rbp+C0h]
  const wchar_t *v58; // [rsp+1D0h] [rbp+C8h]
  int v59; // [rsp+1D8h] [rbp+D0h]
  const wchar_t *v60; // [rsp+1E0h] [rbp+D8h]
  int v61; // [rsp+1E8h] [rbp+E0h]
  const wchar_t *v62; // [rsp+1F0h] [rbp+E8h]
  int v63; // [rsp+1F8h] [rbp+F0h]
  const wchar_t *v64; // [rsp+200h] [rbp+F8h]
  int v65; // [rsp+208h] [rbp+100h]
  const wchar_t *v66; // [rsp+210h] [rbp+108h]
  int v67; // [rsp+218h] [rbp+110h]
  const wchar_t *v68; // [rsp+220h] [rbp+118h]
  int v69; // [rsp+228h] [rbp+120h]
  const wchar_t *v70; // [rsp+230h] [rbp+128h]
  int v71; // [rsp+238h] [rbp+130h]
  const wchar_t *v72; // [rsp+240h] [rbp+138h]
  int v73; // [rsp+248h] [rbp+140h]
  const wchar_t *v74; // [rsp+250h] [rbp+148h]
  int v75; // [rsp+258h] [rbp+150h]
  const wchar_t *v76; // [rsp+260h] [rbp+158h]
  int v77; // [rsp+268h] [rbp+160h]
  const wchar_t *v78; // [rsp+270h] [rbp+168h]
  int v79; // [rsp+278h] [rbp+170h]
  const wchar_t *v80; // [rsp+280h] [rbp+178h]
  int v81; // [rsp+288h] [rbp+180h]
  const wchar_t *v82; // [rsp+290h] [rbp+188h]
  int v83; // [rsp+298h] [rbp+190h]
  const wchar_t *v84; // [rsp+2A0h] [rbp+198h]
  __int64 v85; // [rsp+2A8h] [rbp+1A0h] BYREF

  LODWORD(v8[0]) = 50000;
  v8[1] = L"Button";
  LODWORD(v9) = 50001;
  v10 = L"Calendar";
  LODWORD(v11) = 50002;
  v12 = L"CheckBox";
  v14 = L"ComboBox";
  v16 = L"Custom";
  v18 = L"DataGrid";
  v20 = L"DataItem";
  v22 = L"Document";
  v24 = L"Edit";
  v26 = L"Group";
  v28 = L"Header";
  v30 = L"HeaderItem";
  v32 = L"Hyperlink";
  v34 = L"Image";
  v36 = L"List";
  v38 = L"ListItem";
  v40 = L"Menu";
  v42 = L"MenuBar";
  v44 = L"MenuItem";
  v46 = L"Pane";
  v48 = L"ProgressBar";
  v50 = L"RadioButton";
  v52 = L"ScrollBar";
  v54 = L"Separator";
  v56 = L"Slider";
  v58 = L"Spinner";
  LODWORD(v13) = 50003;
  LODWORD(v15) = 50025;
  v17 = 50028;
  v19 = 50029;
  v21 = 50030;
  v23 = 50004;
  v25 = 50026;
  v27 = 50034;
  v29 = 50035;
  v31 = 50005;
  v33 = 50006;
  v35 = 50008;
  v37 = 50007;
  v39 = 50009;
  v41 = 50010;
  v43 = 50011;
  v45 = 50033;
  v47 = 50012;
  v49 = 50013;
  v51 = 50014;
  v53 = 50038;
  v55 = 50015;
  v57 = 50016;
  v59 = 50031;
  v61 = 50017;
  v60 = L"SplitButton";
  v5 = (__m128i *)v8;
  v63 = 50018;
  v62 = L"StatusBar";
  v64 = L"Tab";
  v66 = L"TabItem";
  v68 = L"Table";
  v70 = L"Text";
  v72 = L"Thumb";
  v74 = L"TitleBar";
  v76 = L"ToolBar";
  v78 = L"ToolTip";
  v80 = L"Tree";
  v82 = L"TreeItem";
  v84 = L"Window";
  v65 = 50019;
  v67 = 50036;
  v69 = 50020;
  v71 = 50027;
  v73 = 50037;
  v75 = 50021;
  v77 = 50022;
  v79 = 50023;
  v81 = 50024;
  v83 = 50032;
  while ( v5 != (__m128i *)&v85 )
  {
    v6 = *v5;
    if ( CompareStringOrdinal((LPCWCH)_mm_srli_si128(*v5, 8).m128i_i64[0], -1, a2, -1, 1) == 2 )
    {
      *a3 = _mm_cvtsi128_si32(v6);
      return 0LL;
    }
    ++v5;
  }
  return 2147942450LL;
}
