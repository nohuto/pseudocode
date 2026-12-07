/*
 * XREFs of ??$process@V?$nvp@AEA_N@tson@@V?$nvp@AEAW4reason@_tip_HashRotationQueryTipTest@UserChoiceConsumerTipTests@@@2@V?$nvp@AEAJ@2@@input_archive@tson@@AEAAX$$QEAV?$nvp@AEA_N@1@$$QEAV?$nvp@AEAW4reason@_tip_HashRotationQueryTipTest@UserChoiceConsumerTipTests@@@1@$$QEAV?$nvp@AEAJ@1@@Z
 * Callers:
 *     ??$serialize@Vinput_archive@tson@@@_tip_HashRotationQueryTipTest@UserChoiceConsumerTipTests@@QEAAXAEAVinput_archive@tson@@@Z
 * Callees:
 *     ??$process@V?$nvp@AEAJ@tson@@@input_archive@tson@@AEAAX$$QEAV?$nvp@AEAJ@1@@Z
 *     ?consume_expected_marker@input_archive@tson@@AEAA_NW4archive_marker@details@2@J@Z
 *     ?consume_n@read_buffer@tson@@QEAA_NPEAX_K@Z
 *     ?search@input_archive@tson@@AEAA_NXZ
 */

char __fastcall tson::input_archive::process<tson::nvp<bool &>,tson::nvp<enum UserChoiceConsumerTipTests::_tip_HashRotationQueryTipTest::reason &>,tson::nvp<long &>>(
        tson::input_archive *this,
        __int64 a2,
        __int64 *a3,
        __int64 a4)
{
  char v4; // r10
  bool *v8; // r14
  __int64 v9; // rdx
  int v10; // edi
  __int64 v11; // r8
  char *v12; // rax
  char v13; // cl
  bool v14; // al
  __int64 v15; // rax
  _DWORD *v16; // rsi
  __int64 v17; // rdx
  int v19; // [rsp+40h] [rbp+8h] BYREF

  v4 = *(_BYTE *)(a2 + 8);
  *((_QWORD *)this + 2) = *(_QWORD *)a2;
  *((_BYTE *)this + 24) = v4;
  v8 = *(bool **)(a2 + 16);
  v10 = 0;
  if ( tson::input_archive::search(this) )
  {
    LOBYTE(v9) = 10;
    tson::input_archive::consume_expected_marker((fc_tson::read_buffer **)this, v9, 2147944029LL);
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
  *v8 = v14;
LABEL_7:
  v15 = *a3;
  *((_BYTE *)this + 24) = *((_BYTE *)a3 + 8);
  *((_QWORD *)this + 2) = v15;
  v16 = (_DWORD *)a3[2];
  v19 = 0;
  if ( tson::input_archive::search(this) )
  {
    LOBYTE(v17) = 18;
    tson::input_archive::consume_expected_marker((fc_tson::read_buffer **)this, v17, 2147944029LL);
    tson::read_buffer::consume_n(*(tson::read_buffer **)this, &v19, 4uLL);
    v10 = v19;
  }
  *v16 = v10;
  return tson::input_archive::process<tson::nvp<long &>>((__int64)this, a4);
}
