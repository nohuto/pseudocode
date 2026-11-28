/*
 * XREFs of ??$serialize@Voutput_archive@tson@@@_tip_PreviewPaneTest@PreviewPaneTip@@QEAAXAEAVoutput_archive@tson@@@Z @ 0x1803555FC
 * Callers:
 *     ?serialize@?$merged_data@U_tip_PreviewPaneTest@PreviewPaneTip@@U12@@details@tip2@@EEAAXAEAVoutput_archive@tson@@W4serialize_options@23@@Z @ 0x180357230 (-serialize@-$merged_data@U_tip_PreviewPaneTest@PreviewPaneTip@@U12@@details@tip2@@EEAAXAEAVoutpu.c)
 * Callees:
 *     ??$process@V?$nvp@AEAJ@tson@@@output_archive@tson@@AEAAX$$QEAV?$nvp@AEAJ@1@@Z @ 0x1800872F0 (--$process@V-$nvp@AEAJ@tson@@@output_archive@tson@@AEAAX$$QEAV-$nvp@AEAJ@1@@Z.c)
 *     ?saveValue@output_archive@tson@@QEAAXK@Z @ 0x1802916E8 (-saveValue@output_archive@tson@@QEAAXK@Z.c)
 *     ??$process@V?$nvp@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@tson@@V12@@output_archive@tson@@AEAAX$$QEAV?$nvp@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@1@0@Z @ 0x1803554F0 (--$process@V-$nvp@AEAV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@@tson@@V12@@o.c)
 */

void __fastcall PreviewPaneTip::_tip_PreviewPaneTest::serialize<tson::output_archive>(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  __int64 v5; // r8
  __int64 v6; // r8
  const char *v7; // [rsp+20h] [rbp-29h] BYREF
  char v8; // [rsp+28h] [rbp-21h]
  __int64 v9; // [rsp+30h] [rbp-19h]
  const char *v10; // [rsp+38h] [rbp-11h] BYREF
  char v11; // [rsp+40h] [rbp-9h]
  __int64 v12; // [rsp+48h] [rbp-1h]
  const char *v13; // [rsp+50h] [rbp+7h] BYREF
  char v14; // [rsp+58h] [rbp+Fh]
  __int64 v15; // [rsp+60h] [rbp+17h]
  const char *v16; // [rsp+68h] [rbp+1Fh] BYREF
  char v17; // [rsp+70h] [rbp+27h]
  __int64 v18; // [rsp+78h] [rbp+2Fh]
  const char *v19; // [rsp+80h] [rbp+37h] BYREF
  char v20; // [rsp+88h] [rbp+3Fh]
  __int64 v21; // [rsp+90h] [rbp+47h]

  v17 = 13;
  v20 = 19;
  v16 = "fileExtension";
  v14 = 16;
  v18 = a1 + 64;
  v11 = 17;
  v19 = "previewHandlerClsid";
  v21 = a1 + 32;
  v13 = "previewHandlerHr";
  v15 = a1 + 28;
  v10 = "previewItemLoadHr";
  v12 = a1 + 24;
  v7 = "previewHandlerShowHr";
  v9 = a1 + 16;
  v8 = 20;
  tson::output_archive::process<tson::nvp<long &>>(a2, (__int64 *)&v7, a3);
  *(_BYTE *)(a2 + 8) = 18;
  *(_QWORD *)a2 = "previewHandlerType";
  tson::output_archive::saveValue((void ***)a2, *(_DWORD *)(a1 + 20));
  tson::output_archive::process<tson::nvp<long &>>(a2, (__int64 *)&v10, v5);
  tson::output_archive::process<tson::nvp<long &>>(a2, (__int64 *)&v13, v6);
  tson::output_archive::process<tson::nvp<std::wstring &>,tson::nvp<std::wstring &>>(
    (tson::output_archive *)a2,
    (__int64)&v19,
    (__int64)&v16);
}
