/*
 * XREFs of ??$serialize@Vinput_archive@tson@@@_tip_InputAppViewCoordinatorShowRequestTest2@KeyboardHostingTipTests@@QEAAXAEAVinput_archive@tson@@@Z
 * Callers:
 *     ?deserialize@?$merged_data@U_tip_InputAppViewCoordinatorShowRequestTest2@KeyboardHostingTipTests@@U12@@details@tip2@@EEAAXAEAVinput_archive@tson@@@Z
 * Callees:
 *     ??$process@V?$nvp@AEA_N@tson@@V?$nvp@AEAH@2@V12@V12@V12@V12@V12@V12@V12@V12@V12@V12@V12@@input_archive@tson@@AEAAX$$QEAV?$nvp@AEA_N@1@$$QEAV?$nvp@AEAH@1@00000000000@Z
 */

char __fastcall KeyboardHostingTipTests::_tip_InputAppViewCoordinatorShowRequestTest2::serialize<tson::input_archive>(
        __int64 a1,
        __int64 a2)
{
  const char *v3; // [rsp+70h] [rbp-90h] BYREF
  char v4; // [rsp+78h] [rbp-88h]
  __int64 v5; // [rsp+80h] [rbp-80h]
  const char *v6; // [rsp+88h] [rbp-78h] BYREF
  char v7; // [rsp+90h] [rbp-70h]
  __int64 v8; // [rsp+98h] [rbp-68h]
  const char *v9; // [rsp+A0h] [rbp-60h] BYREF
  char v10; // [rsp+A8h] [rbp-58h]
  __int64 v11; // [rsp+B0h] [rbp-50h]
  const char *v12; // [rsp+B8h] [rbp-48h] BYREF
  char v13; // [rsp+C0h] [rbp-40h]
  __int64 v14; // [rsp+C8h] [rbp-38h]
  const char *v15; // [rsp+D0h] [rbp-30h] BYREF
  char v16; // [rsp+D8h] [rbp-28h]
  __int64 v17; // [rsp+E0h] [rbp-20h]
  const char *v18; // [rsp+E8h] [rbp-18h] BYREF
  char v19; // [rsp+F0h] [rbp-10h]
  __int64 v20; // [rsp+F8h] [rbp-8h]
  const char *v21; // [rsp+100h] [rbp+0h] BYREF
  char v22; // [rsp+108h] [rbp+8h]
  __int64 v23; // [rsp+110h] [rbp+10h]
  const char *v24; // [rsp+118h] [rbp+18h] BYREF
  char v25; // [rsp+120h] [rbp+20h]
  __int64 v26; // [rsp+128h] [rbp+28h]
  const char *v27; // [rsp+130h] [rbp+30h] BYREF
  char v28; // [rsp+138h] [rbp+38h]
  __int64 v29; // [rsp+140h] [rbp+40h]
  const char *v30; // [rsp+148h] [rbp+48h] BYREF
  char v31; // [rsp+150h] [rbp+50h]
  __int64 v32; // [rsp+158h] [rbp+58h]
  const char *v33; // [rsp+160h] [rbp+60h] BYREF
  char v34; // [rsp+168h] [rbp+68h]
  __int64 v35; // [rsp+170h] [rbp+70h]
  const char *v36; // [rsp+178h] [rbp+78h] BYREF
  char v37; // [rsp+180h] [rbp+80h]
  __int64 v38; // [rsp+188h] [rbp+88h]
  const char *v39; // [rsp+190h] [rbp+90h] BYREF
  char v40; // [rsp+198h] [rbp+98h]
  __int64 v41; // [rsp+1A0h] [rbp+A0h]

  v4 = 16;
  v3 = "shutdownServices";
  v7 = 21;
  v5 = a1 + 35;
  v6 = "isInputAppActiveValid";
  v8 = a1 + 34;
  v9 = "isInputAppActive";
  v11 = a1 + 33;
  v12 = "isOnScreenKeyboardVisible";
  v14 = a1 + 31;
  v15 = "mdmPolicyRejectedShow";
  v17 = a1 + 30;
  v18 = "refusedByTabTipAdapter";
  v20 = a1 + 29;
  v21 = "anotherShowRequested";
  v23 = a1 + 28;
  v24 = "isViewHiddenValid";
  v26 = a1 + 20;
  v27 = "isViewHidden";
  v29 = a1 + 19;
  v30 = "isViewVisibleValid";
  v32 = a1 + 18;
  v33 = "isViewVisible";
  v35 = a1 + 17;
  v36 = "keyboardViewType";
  v38 = a1 + 24;
  v39 = "wasViewInvalidAtBegining";
  v41 = a1 + 16;
  v10 = 16;
  v13 = 25;
  v16 = 21;
  v19 = 22;
  v22 = 20;
  v25 = 17;
  v28 = 12;
  v31 = 18;
  v34 = 13;
  v37 = 16;
  v40 = 24;
  return tson::input_archive::process<tson::nvp<bool &>,tson::nvp<int &>,tson::nvp<bool &>,tson::nvp<bool &>,tson::nvp<bool &>,tson::nvp<bool &>,tson::nvp<bool &>,tson::nvp<bool &>,tson::nvp<bool &>,tson::nvp<bool &>,tson::nvp<bool &>,tson::nvp<bool &>,tson::nvp<bool &>>(
           a2,
           (__int64)&v39,
           (__int64 *)&v36,
           (__int64)&v33,
           (__int64)&v30,
           (__int64)&v27,
           (__int64)&v24,
           (__int64)&v21,
           (__int64)&v18,
           (__int64)&v15,
           (__int64)&v12,
           (__int64)&v9,
           (__int64)&v6,
           (__int64 *)&v3);
}
