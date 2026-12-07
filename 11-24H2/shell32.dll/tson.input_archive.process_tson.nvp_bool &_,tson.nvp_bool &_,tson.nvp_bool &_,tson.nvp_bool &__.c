/*
 * XREFs of ??$process@V?$nvp@AEA_N@tson@@V12@V12@V12@@input_archive@tson@@AEAAX$$QEAV?$nvp@AEA_N@1@000@Z
 * Callers:
 *     ??$process@V?$nvp@AEA_N@tson@@V12@V12@V12@V12@V12@@input_archive@tson@@AEAAX$$QEAV?$nvp@AEA_N@1@00000@Z
 *     ??$serialize@Vinput_archive@tson@@@_tip_AsyncRenameLatencyTip@DefViewTip@@QEAAXAEAVinput_archive@tson@@@Z
 *     ??$serialize@Vinput_archive@tson@@@_tip_FileSystemDropTargetTest@@QEAAXAEAVinput_archive@tson@@@Z
 * Callees:
 *     ??$process@V?$nvp@AEA_N@tson@@V12@@input_archive@tson@@AEAAX$$QEAV?$nvp@AEA_N@1@0@Z
 *     ?consume_expected_marker@input_archive@tson@@AEAA_NW4archive_marker@details@2@J@Z
 *     ?search@input_archive@tson@@AEAA_NXZ
 */

char __fastcall tson::input_archive::process<tson::nvp<bool &>,tson::nvp<bool &>,tson::nvp<bool &>,tson::nvp<bool &>>(
        tson::input_archive *this,
        __int64 a2,
        __int64 *a3,
        __int64 a4,
        __int64 *a5)
{
  char v5; // r10
  bool *v9; // rsi
  __int64 v10; // rdx
  __int64 v11; // r8
  char *v12; // rax
  char v13; // cl
  bool v14; // al
  __int64 v15; // rax
  bool *v16; // rdi
  __int64 v17; // rdx
  __int64 v18; // r8
  char *v19; // rax
  char v20; // cl
  bool v21; // al

  v5 = *(_BYTE *)(a2 + 8);
  *((_QWORD *)this + 2) = *(_QWORD *)a2;
  *((_BYTE *)this + 24) = v5;
  v9 = *(bool **)(a2 + 16);
  if ( tson::input_archive::search(this) )
  {
    LOBYTE(v10) = 10;
    tson::input_archive::consume_expected_marker((fc_tson::read_buffer **)this, v10, 2147944029LL);
    v11 = *(_QWORD *)this;
    v12 = *(char **)(*(_QWORD *)this + 8LL);
    if ( (unsigned __int64)v12 >= *(_QWORD *)(*(_QWORD *)this + 16LL) )
    {
      *(_BYTE *)(v11 + 24) = 1;
      goto LABEL_7;
    }
    v13 = *v12;
    *(_QWORD *)(v11 + 8) = v12 + 1;
    v14 = v13 != 0;
  }
  else
  {
    v14 = 0;
  }
  *v9 = v14;
LABEL_7:
  v15 = *a3;
  *((_BYTE *)this + 24) = *((_BYTE *)a3 + 8);
  *((_QWORD *)this + 2) = v15;
  v16 = (bool *)a3[2];
  if ( !tson::input_archive::search(this) )
  {
    v21 = 0;
    goto LABEL_12;
  }
  LOBYTE(v17) = 10;
  tson::input_archive::consume_expected_marker((fc_tson::read_buffer **)this, v17, 2147944029LL);
  v18 = *(_QWORD *)this;
  v19 = *(char **)(*(_QWORD *)this + 8LL);
  if ( (unsigned __int64)v19 < *(_QWORD *)(*(_QWORD *)this + 16LL) )
  {
    v20 = *v19;
    *(_QWORD *)(v18 + 8) = v19 + 1;
    v21 = v20 != 0;
LABEL_12:
    *v16 = v21;
    return tson::input_archive::process<tson::nvp<bool &>,tson::nvp<bool &>>(this, a4, a5);
  }
  *(_BYTE *)(v18 + 24) = 1;
  return tson::input_archive::process<tson::nvp<bool &>,tson::nvp<bool &>>(this, a4, a5);
}
