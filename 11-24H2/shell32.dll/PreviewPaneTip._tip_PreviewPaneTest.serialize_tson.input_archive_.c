/*
 * XREFs of ??$serialize@Vinput_archive@tson@@@_tip_PreviewPaneTest@PreviewPaneTip@@QEAAXAEAVinput_archive@tson@@@Z
 * Callers:
 *     ?deserialize@?$merged_data@U_tip_PreviewPaneTest@PreviewPaneTip@@U12@@details@tip2@@EEAAXAEAVinput_archive@tson@@@Z
 * Callees:
 *     ??$process@V?$nvp@AEAJ@tson@@V?$nvp@AEAW4PreviewHandlerType@PreviewPaneTip@@@2@V12@V12@V?$nvp@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V42@@input_archive@tson@@AEAAX$$QEAV?$nvp@AEAJ@1@$$QEAV?$nvp@AEAW4PreviewHandlerType@PreviewPaneTip@@@1@00$$QEAV?$nvp@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@1@2@Z
 */

char __fastcall PreviewPaneTip::_tip_PreviewPaneTest::serialize<tson::input_archive>(
        __int64 a1,
        tson::input_archive *a2)
{
  const char *v3; // [rsp+40h] [rbp-39h] BYREF
  char v4; // [rsp+48h] [rbp-31h]
  __int64 v5; // [rsp+50h] [rbp-29h]
  const char *v6; // [rsp+58h] [rbp-21h] BYREF
  char v7; // [rsp+60h] [rbp-19h]
  __int64 v8; // [rsp+68h] [rbp-11h]
  const char *v9; // [rsp+70h] [rbp-9h] BYREF
  char v10; // [rsp+78h] [rbp-1h]
  __int64 v11; // [rsp+80h] [rbp+7h]
  __int64 v12; // [rsp+88h] [rbp+Fh] BYREF
  char v13; // [rsp+90h] [rbp+17h]
  __int64 v14; // [rsp+98h] [rbp+1Fh]
  __int64 v15; // [rsp+A0h] [rbp+27h] BYREF
  char v16; // [rsp+A8h] [rbp+2Fh]
  __int64 v17; // [rsp+B0h] [rbp+37h]
  __int64 v18; // [rsp+B8h] [rbp+3Fh] BYREF
  char v19; // [rsp+C0h] [rbp+47h]
  __int64 v20; // [rsp+C8h] [rbp+4Fh]

  v4 = 13;
  v3 = "fileExtension";
  v7 = 19;
  v5 = a1 + 64;
  v10 = 16;
  v6 = "previewHandlerClsid";
  v13 = 17;
  v8 = a1 + 32;
  v16 = 18;
  v9 = "previewHandlerHr";
  v11 = a1 + 28;
  v12 = (__int64)"previewItemLoadHr";
  v14 = a1 + 24;
  v15 = (__int64)"previewHandlerType";
  v17 = a1 + 20;
  v18 = (__int64)"previewHandlerShowHr";
  v20 = a1 + 16;
  v19 = 20;
  return tson::input_archive::process<tson::nvp<long &>,tson::nvp<enum PreviewPaneTip::PreviewHandlerType &>,tson::nvp<long &>,tson::nvp<long &>,tson::nvp<std::wstring &>,tson::nvp<std::wstring &>>(
           a2,
           (__int64)&v18,
           (__int64)&v15,
           (__int64)&v12,
           (__int64)&v9,
           (__int64)&v6,
           (__int64)&v3);
}
