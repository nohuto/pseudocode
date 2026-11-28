/*
 * XREFs of ??$process@V?$nvp@AEAW4ModernPropertySheetManagerType@PropertySheetLaunchTip@@@tson@@V?$nvp@AEAY0CH@G@2@@input_archive@tson@@AEAAX$$QEAV?$nvp@AEAW4ModernPropertySheetManagerType@PropertySheetLaunchTip@@@1@$$QEAV?$nvp@AEAY0CH@G@1@@Z @ 0x1803E8340
 * Callers:
 *     ??$serialize@Vinput_archive@tson@@@_tip_ModernPropertySheetLaunchTest@PropertySheetLaunchTip@@QEAAXAEAVinput_archive@tson@@@Z @ 0x1803E8424 (--$serialize@Vinput_archive@tson@@@_tip_ModernPropertySheetLaunchTest@PropertySheetLaunchTip@@QE.c)
 * Callees:
 *     ?startNode@input_archive@tson@@QEAAXXZ @ 0x180137B20 (-startNode@input_archive@tson@@QEAAXXZ.c)
 *     ?consume_expected_marker@input_archive@tson@@AEAA_NW4archive_marker@details@2@J@Z @ 0x180137D48 (-consume_expected_marker@input_archive@tson@@AEAA_NW4archive_marker@details@2@J@Z.c)
 *     ?search@input_archive@tson@@AEAA_NXZ @ 0x180137DF8 (-search@input_archive@tson@@AEAA_NXZ.c)
 *     ?consume_n@read_buffer@tson@@QEAA_NPEAX_K@Z @ 0x18020BF80 (-consume_n@read_buffer@tson@@QEAA_NPEAX_K@Z.c)
 *     ?loadSize@input_archive@tson@@QEAAXAEA_K@Z @ 0x18020C2EC (-loadSize@input_archive@tson@@QEAAXAEA_K@Z.c)
 *     ??$?RAEAG@input_archive@tson@@QEAAAEAV01@AEAG@Z @ 0x1802B2838 (--$-RAEAG@input_archive@tson@@QEAAAEAV01@AEAG@Z.c)
 */

void __fastcall tson::input_archive::process<tson::nvp<enum PropertySheetLaunchTip::ModernPropertySheetManagerType &>,tson::nvp<unsigned short (&)[39]>>(
        tson::input_archive *this,
        __int64 a2,
        __int64 *a3)
{
  char v3; // r9
  __int16 v6; // si
  _WORD *v7; // r14
  __int64 v8; // rax
  _WORD *v9; // rdi
  __int64 v10; // rsi
  unsigned __int64 v11; // [rsp+40h] [rbp+8h] BYREF

  v3 = *(_BYTE *)(a2 + 8);
  *((_QWORD *)this + 2) = *(_QWORD *)a2;
  *((_BYTE *)this + 24) = v3;
  v6 = 0;
  v7 = *(_WORD **)(a2 + 16);
  LOWORD(v11) = 0;
  if ( tson::input_archive::search(this) )
  {
    tson::input_archive::consume_expected_marker((fc_tson::read_buffer **)this);
    tson::read_buffer::consume_n(*(tson::read_buffer **)this, &v11, 2uLL);
    v6 = v11;
  }
  *v7 = v6;
  v8 = *a3;
  *((_BYTE *)this + 24) = *((_BYTE *)a3 + 8);
  *((_QWORD *)this + 2) = v8;
  v9 = (_WORD *)a3[2];
  tson::input_archive::startNode(this);
  v11 = 0LL;
  tson::input_archive::loadSize(this, &v11);
  v10 = 39LL;
  if ( v11 == 39 )
  {
    do
    {
      tson::input_archive::operator()<unsigned short &>((fc_tson::read_buffer **)this, v9++);
      --v10;
    }
    while ( v10 );
  }
  else if ( *((int *)this + 2) >= 0 )
  {
    *((_DWORD *)this + 2) = -2147023267;
  }
  tson::input_archive::finishNode(this);
}
