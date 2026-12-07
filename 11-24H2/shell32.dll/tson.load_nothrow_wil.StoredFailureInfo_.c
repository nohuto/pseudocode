/*
 * XREFs of ??$load_nothrow@VStoredFailureInfo@wil@@@tson@@YAXAEAVinput_archive@0@AEAV?$vector_nothrow@VStoredFailureInfo@wil@@@tip2@@@Z
 * Callers:
 *     ??$?RV?$nvp@AEAV?$vector_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@@tip2@@@tson@@V?$nvp@AEAV?$vector_nothrow@VStoredFailureInfo@wil@@@tip2@@@1@V?$nvp@AEAV?$vector_nothrow@Utest_flag@tip2@@@tip2@@@1@@input_archive@tson@@QEAAAEAV01@$$QEAV?$nvp@AEAV?$vector_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@@tip2@@@1@$$QEAV?$nvp@AEAV?$vector_nothrow@VStoredFailureInfo@wil@@@tip2@@@1@$$QEAV?$nvp@AEAV?$vector_nothrow@Utest_flag@tip2@@@tip2@@@1@@Z
 * Callees:
 *     ?clear@?$vector_nothrow@VStoredFailureInfo@wil@@@tip2@@QEAAXXZ
 *     ?consume_n@read_buffer@tson@@QEAA_NPEAX_K@Z
 *     ?finishNode@input_archive@tson@@QEAAXXZ
 *     ?load_nothrow@tson@@YAXAEAVinput_archive@1@AEAVStoredFailureInfo@wil@@@Z
 *     ?push_back@?$vector_nothrow@VStoredFailureInfo@wil@@@tip2@@QEAA_N$$QEAVStoredFailureInfo@wil@@@Z
 *     ?reset@shared_buffer@details@wil@@QEAAXXZ
 *     ?startNode@input_archive@tson@@QEAAXXZ
 *     __security_check_cookie
 *     memset_0
 */

void __fastcall tson::load_nothrow<wil::StoredFailureInfo>(tson *this, _QWORD *a2)
{
  __int64 v4; // rbx
  __int64 v5; // rax
  __int64 v6; // rax
  tson::read_buffer *v7; // rcx
  struct wil::StoredFailureInfo *v8; // r8
  __int64 v9; // rdx
  _WORD v10[8]; // [rsp+20h] [rbp-E8h] BYREF
  _BYTE v11[152]; // [rsp+30h] [rbp-D8h] BYREF
  volatile signed __int32 *v12[3]; // [rsp+C8h] [rbp-40h] BYREF

  v4 = 0LL;
  if ( !*((_BYTE *)this + 25) )
  {
    v5 = *((_QWORD *)this + 17);
    if ( v5 )
    {
      v6 = 4 * v5;
    }
    else
    {
      *((_BYTE *)this + 32) = 1;
      v6 = 4LL;
    }
    if ( *(_DWORD *)((char *)this + v6 + 32) != 1 && *((int *)this + 2) >= 0 )
    {
      *((_DWORD *)this + 2) = -2147023267;
    }
    v7 = *(tson::read_buffer **)this;
    v10[0] = 0;
    tson::read_buffer::consume_n(v7, v10, 2uLL);
    v4 = v10[0];
  }
  tip2::vector_nothrow<wil::StoredFailureInfo>::clear(a2);
  for ( ; v4; --v4 )
  {
    v12[0] = 0LL;
    v12[1] = 0LL;
    memset_0(v11, 0, sizeof(v11));
    tson::input_archive::startNode(this);
    tson::load_nothrow(this, (struct tson::input_archive *)v11, v8);
    tson::input_archive::finishNode(this, v9);
    tip2::vector_nothrow<wil::StoredFailureInfo>::push_back((__int64)a2, (__int64)v11);
    wil::details::shared_buffer::reset(v12);
  }
}
