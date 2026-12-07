/*
 * XREFs of ??$process@V?$nvp@AEAW4ModernPropertySheetManagerType@PropertySheetLaunchTip@@@tson@@V?$nvp@AEAY0CH@G@2@@input_archive@tson@@AEAAX$$QEAV?$nvp@AEAW4ModernPropertySheetManagerType@PropertySheetLaunchTip@@@1@$$QEAV?$nvp@AEAY0CH@G@1@@Z
 * Callers:
 *     ??$serialize@Vinput_archive@tson@@@_tip_ModernPropertySheetLaunchTest@PropertySheetLaunchTip@@QEAAXAEAVinput_archive@tson@@@Z
 * Callees:
 *     ??$?RAEAG@input_archive@tson@@QEAAAEAV01@AEAG@Z
 *     ?consume_expected_marker@input_archive@tson@@AEAA_NW4archive_marker@details@2@J@Z
 *     ?consume_n@read_buffer@tson@@QEAA_NPEAX_K@Z
 *     ?finishNode@input_archive@tson@@QEAAXXZ
 *     ?loadSize@input_archive@tson@@QEAAXAEA_K@Z
 *     ?search@input_archive@tson@@AEAA_NXZ
 *     ?startNode@input_archive@tson@@QEAAXXZ
 */

void __fastcall tson::input_archive::process<tson::nvp<enum PropertySheetLaunchTip::ModernPropertySheetManagerType &>,tson::nvp<unsigned short (&)[39]>>(
        tson::input_archive *this,
        __int64 a2,
        __int64 *a3)
{
  char v3; // r9
  __int16 v6; // si
  _WORD *v7; // r14
  __int64 v8; // rdx
  __int64 v9; // rax
  _WORD *v10; // rdi
  __int64 v11; // rdx
  __int64 v12; // rsi
  unsigned __int64 v13; // [rsp+40h] [rbp+8h] BYREF

  v3 = *(_BYTE *)(a2 + 8);
  *((_QWORD *)this + 2) = *(_QWORD *)a2;
  *((_BYTE *)this + 24) = v3;
  v6 = 0;
  v7 = *(_WORD **)(a2 + 16);
  LOWORD(v13) = 0;
  if ( tson::input_archive::search(this) )
  {
    LOBYTE(v8) = 14;
    tson::input_archive::consume_expected_marker((fc_tson::read_buffer **)this, v8, 2147944029LL);
    tson::read_buffer::consume_n(*(tson::read_buffer **)this, &v13, 2uLL);
    v6 = v13;
  }
  *v7 = v6;
  v9 = *a3;
  *((_BYTE *)this + 24) = *((_BYTE *)a3 + 8);
  *((_QWORD *)this + 2) = v9;
  v10 = (_WORD *)a3[2];
  tson::input_archive::startNode(this);
  v13 = 0LL;
  tson::input_archive::loadSize(this, &v13);
  v12 = 39LL;
  if ( v13 == 39 )
  {
    do
    {
      tson::input_archive::operator()<unsigned short &>((fc_tson::read_buffer **)this, v10++);
      --v12;
    }
    while ( v12 );
  }
  else if ( *((int *)this + 2) >= 0 )
  {
    *((_DWORD *)this + 2) = -2147023267;
  }
  tson::input_archive::finishNode(this, v11);
}
