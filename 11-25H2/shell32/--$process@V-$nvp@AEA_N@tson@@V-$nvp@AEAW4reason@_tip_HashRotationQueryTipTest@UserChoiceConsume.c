/*
 * XREFs of ??$process@V?$nvp@AEA_N@tson@@V?$nvp@AEAW4reason@_tip_HashRotationQueryTipTest@UserChoiceConsumerTipTests@@@2@V?$nvp@AEAJ@2@@input_archive@tson@@AEAAX$$QEAV?$nvp@AEA_N@1@$$QEAV?$nvp@AEAW4reason@_tip_HashRotationQueryTipTest@UserChoiceConsumerTipTests@@@1@$$QEAV?$nvp@AEAJ@1@@Z @ 0x1805EBD7C
 * Callers:
 *     ??$serialize@Vinput_archive@tson@@@_tip_HashRotationQueryTipTest@UserChoiceConsumerTipTests@@QEAAXAEAVinput_archive@tson@@@Z @ 0x1805EBE5C (--$serialize@Vinput_archive@tson@@@_tip_HashRotationQueryTipTest@UserChoiceConsumerTipTests@@QEA.c)
 * Callees:
 *     ?consume_expected_marker@input_archive@tson@@AEAA_NW4archive_marker@details@2@J@Z @ 0x180137D48 (-consume_expected_marker@input_archive@tson@@AEAA_NW4archive_marker@details@2@J@Z.c)
 *     ?search@input_archive@tson@@AEAA_NXZ @ 0x180137DF8 (-search@input_archive@tson@@AEAA_NXZ.c)
 *     ?consume_n@read_buffer@tson@@QEAA_NPEAX_K@Z @ 0x18020BF80 (-consume_n@read_buffer@tson@@QEAA_NPEAX_K@Z.c)
 */

bool __fastcall tson::input_archive::process<tson::nvp<bool &>,tson::nvp<enum UserChoiceConsumerTipTests::_tip_HashRotationQueryTipTest::reason &>,tson::nvp<long &>>(
        tson::input_archive *this,
        __int64 a2,
        __int64 *a3,
        __int64 a4)
{
  char v4; // r10
  bool *v8; // r14
  int v9; // edi
  __int64 v10; // r8
  char *v11; // rax
  char v12; // cl
  bool v13; // al
  __int64 v14; // rax
  _DWORD *v15; // rsi
  int v17; // [rsp+40h] [rbp+8h] BYREF

  v4 = *(_BYTE *)(a2 + 8);
  *((_QWORD *)this + 2) = *(_QWORD *)a2;
  *((_BYTE *)this + 24) = v4;
  v8 = *(bool **)(a2 + 16);
  v9 = 0;
  if ( tson::input_archive::search(this) )
  {
    tson::input_archive::consume_expected_marker((fc_tson::read_buffer **)this);
    v10 = *(_QWORD *)this;
    v11 = *(char **)(*(_QWORD *)this + 8LL);
    if ( (unsigned __int64)v11 >= *(_QWORD *)(*(_QWORD *)this + 16LL) )
    {
      *(_BYTE *)(v10 + 24) = 1;
      goto LABEL_7;
    }
    v12 = *v11;
    *(_QWORD *)(v10 + 8) = v11 + 1;
    v13 = v12 != 0;
  }
  else
  {
    v13 = 0;
  }
  *v8 = v13;
LABEL_7:
  v14 = *a3;
  *((_BYTE *)this + 24) = *((_BYTE *)a3 + 8);
  *((_QWORD *)this + 2) = v14;
  v15 = (_DWORD *)a3[2];
  v17 = 0;
  if ( tson::input_archive::search(this) )
  {
    tson::input_archive::consume_expected_marker((fc_tson::read_buffer **)this);
    tson::read_buffer::consume_n(*(tson::read_buffer **)this, &v17, 4uLL);
    v9 = v17;
  }
  *v15 = v9;
  return tson::input_archive::process<tson::nvp<long &>>((__int64)this, a4);
}
