/*
 * XREFs of ??0input_archive@tson@@QEAA@AEAVread_buffer@1@E@Z @ 0x1800C0378
 * Callers:
 *     ?deserialize_data@?$shared_data@$00$0A@$0A@@details@tip2@@AEAAXAEBUTestInfo@TestInfo_ODR_guard@@@Z @ 0x1800C1434 (-deserialize_data@-$shared_data@$00$0A@$0A@@details@tip2@@AEAAXAEBUTestInfo@TestInfo_ODR_guard@@.c)
 * Callees:
 *     memset_0 @ 0x18000DAAC (memset_0.c)
 *     ?consume_expected_marker@input_archive@tson@@AEAA_NW4archive_marker@details@2@J@Z @ 0x18008DDB8 (-consume_expected_marker@input_archive@tson@@AEAA_NW4archive_marker@details@2@J@Z.c)
 */

tson::input_archive *__fastcall tson::input_archive::input_archive(
        tson::input_archive *this,
        struct tson::read_buffer *a2)
{
  unsigned __int64 v3; // rax

  *(_QWORD *)this = a2;
  *((_DWORD *)this + 2) = 0;
  *((_QWORD *)this + 2) = 0LL;
  *((_WORD *)this + 12) = 0;
  *((_BYTE *)this + 32) = 0;
  memset_0((char *)this + 36, 0, 0x64uLL);
  *((_QWORD *)this + 17) = 0LL;
  tson::input_archive::consume_expected_marker((tson::read_buffer **)this);
  tson::input_archive::consume_expected_marker((tson::read_buffer **)this);
  v3 = *((_QWORD *)this + 17);
  if ( v3 >= 0x19 )
  {
    *((_BYTE *)this + 32) = 1;
  }
  else
  {
    *((_DWORD *)this + v3 + 9) = 0;
    ++*((_QWORD *)this + 17);
  }
  return this;
}
