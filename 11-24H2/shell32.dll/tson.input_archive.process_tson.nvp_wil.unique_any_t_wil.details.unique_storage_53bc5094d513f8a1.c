/*
 * XREFs of ??$process@V?$nvp@AEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@tson@@V?$nvp@AEAW4MarkerState@HashRotationV2@AppDefaults@@@2@V?$nvp@AEA_N@2@@input_archive@tson@@AEAAX$$QEAV?$nvp@AEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@1@$$QEAV?$nvp@AEAW4MarkerState@HashRotationV2@AppDefaults@@@1@$$QEAV?$nvp@AEA_N@1@@Z
 * Callers:
 *     ??$process@AEAU_tip_HashRotationSetTipTest@UserChoiceConsumerTipTests@@@input_archive@tson@@AEAAXAEAU_tip_HashRotationSetTipTest@UserChoiceConsumerTipTests@@@Z
 * Callees:
 *     ??$process@V?$nvp@AEAW4MarkerState@HashRotationV2@AppDefaults@@@tson@@@input_archive@tson@@AEAAX$$QEAV?$nvp@AEAW4MarkerState@HashRotationV2@AppDefaults@@@1@@Z
 *     ??$read_cotaskmem_string@Ustring_tag@tson@@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@input_archive@tson@@AEAAXAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@Z
 *     ?consume_expected_marker@input_archive@tson@@AEAA_NW4archive_marker@details@2@J@Z
 *     ?search@input_archive@tson@@AEAA_NXZ
 */

char __fastcall tson::input_archive::process<tson::nvp<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>> &>,tson::nvp<enum AppDefaults::HashRotationV2::MarkerState &>,tson::nvp<bool &>>(
        tson::input_archive *this,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  char v4; // r10
  char v8; // dl
  _BYTE *v9; // rbx
  __int64 v10; // rdx
  __int64 v11; // r8
  char *v12; // rax
  char v13; // cl

  v4 = *(_BYTE *)(a2 + 8);
  *((_QWORD *)this + 2) = *(_QWORD *)a2;
  *((_BYTE *)this + 24) = v4;
  tson::input_archive::read_cotaskmem_string<tson::string_tag,wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
    this,
    *(void ***)(a2 + 16));
  tson::input_archive::process<tson::nvp<enum AppDefaults::HashRotationV2::MarkerState &>>((__int64)this, a3);
  v8 = *(_BYTE *)(a4 + 8);
  *((_QWORD *)this + 2) = *(_QWORD *)a4;
  *((_BYTE *)this + 24) = v8;
  v9 = *(_BYTE **)(a4 + 16);
  if ( !tson::input_archive::search(this) )
  {
    LOBYTE(v12) = 0;
    goto LABEL_6;
  }
  LOBYTE(v10) = 10;
  tson::input_archive::consume_expected_marker((fc_tson::read_buffer **)this, v10, 2147944029LL);
  v11 = *(_QWORD *)this;
  v12 = *(char **)(*(_QWORD *)this + 8LL);
  if ( (unsigned __int64)v12 < *(_QWORD *)(*(_QWORD *)this + 16LL) )
  {
    v13 = *v12;
    *(_QWORD *)(v11 + 8) = v12 + 1;
    LOBYTE(v12) = v13 != 0;
LABEL_6:
    *v9 = (_BYTE)v12;
    return (char)v12;
  }
  *(_BYTE *)(v11 + 24) = 1;
  return (char)v12;
}
