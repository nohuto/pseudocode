/*
 * XREFs of ??$load_nothrow@VStoredFailureInfo@wil@@@tson@@YAXAEAVinput_archive@0@AEAV?$vector_nothrow@VStoredFailureInfo@wil@@@tip2@@@Z
 * Callers:
 *     ?deserialize_data@?$shared_data@$00$0A@$0A@@details@tip2@@AEAAXAEBUTestInfo@TestInfo_ODR_guard@@@Z
 * Callees:
 *     ??$?RAEAUsize_tag@tson@@@input_archive@tson@@QEAAAEAV01@AEAUsize_tag@1@@Z
 *     ?clear@?$vector_nothrow@VStoredFailureInfo@wil@@@tip2@@QEAAXXZ
 *     ?finishNode@input_archive@tson@@QEAAXXZ
 *     ?load_nothrow@tson@@YAXAEAVinput_archive@1@AEAVStoredFailureInfo@wil@@@Z
 *     ?push_back@?$vector_nothrow@VStoredFailureInfo@wil@@@tip2@@QEAA_N$$QEAVStoredFailureInfo@wil@@@Z
 *     ?reset@shared_buffer@details@wil@@QEAAXXZ
 *     ?startNode@input_archive@tson@@QEAAXXZ
 *     memset_0
 */

void __fastcall tson::load_nothrow<wil::StoredFailureInfo>(tson *this, _QWORD *a2)
{
  __int64 i; // rbx
  struct wil::StoredFailureInfo *v5; // r8
  __int64 v6; // rdx
  _BYTE v7[152]; // [rsp+20h] [rbp-B8h] BYREF
  volatile signed __int32 *v8[3]; // [rsp+B8h] [rbp-20h] BYREF
  __int64 v9; // [rsp+F0h] [rbp+18h] BYREF

  v9 = 0LL;
  tson::input_archive::operator()<tson::size_tag &>((__int64)this, &v9);
  tip2::vector_nothrow<wil::StoredFailureInfo>::clear(a2);
  for ( i = v9; i; --i )
  {
    v8[0] = 0LL;
    v8[1] = 0LL;
    memset_0(v7, 0, sizeof(v7));
    tson::input_archive::startNode(this);
    tson::load_nothrow(this, (struct tson::input_archive *)v7, v5);
    tson::input_archive::finishNode(this, v6);
    tip2::vector_nothrow<wil::StoredFailureInfo>::push_back((__int64)a2, (__int64)v7);
    wil::details::shared_buffer::reset(v8);
  }
}
