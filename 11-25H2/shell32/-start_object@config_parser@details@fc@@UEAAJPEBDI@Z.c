/*
 * XREFs of ?start_object@config_parser@details@fc@@UEAAJPEBDI@Z @ 0x1802706D0
 * Callers:
 *     <none>
 * Callees:
 *     ?error@config_parser@details@fc@@AEAAJJW4__FC_Report_Kind@@IPEBD@Z @ 0x18026EAD0 (-error@config_parser@details@fc@@AEAAJJW4__FC_Report_Kind@@IPEBD@Z.c)
 *     ?flight_id_ignored@config_parser@details@fc@@AEAA_NI@Z @ 0x18026F0A0 (-flight_id_ignored@config_parser@details@fc@@AEAA_NI@Z.c)
 *     ?in_array@config_parser@details@fc@@AEBA_NXZ @ 0x18026F13C (-in_array@config_parser@details@fc@@AEBA_NXZ.c)
 *     ?is_feature_node@details@fc@@YA_NPEBDAEAIAEAUchange_profile@2@@Z @ 0x18026F160 (-is_feature_node@details@fc@@YA_NPEBDAEAIAEAUchange_profile@2@@Z.c)
 *     ?push_obj@config_parser@details@fc@@AEAAJPEAUvproperty_container@23@IPEBD@Z @ 0x18026FCD4 (-push_obj@config_parser@details@fc@@AEAAJPEAUvproperty_container@23@IPEBD@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall fc::details::config_parser::start_object(
        fc::details::config_parser *this,
        DirectUI *a2,
        unsigned int a3,
        struct fc::change_profile *a4)
{
  unsigned int v4; // edi
  fc::details::config_parser *v8; // rcx
  struct fc::details::vproperty_container *v9; // rdx
  DirectUI *v10; // r9
  fc::details::config_parser *v11; // rcx
  __int64 result; // rax
  __int64 v13; // rcx
  __int64 v14; // rcx
  __int64 v15; // rax
  fc::details::config_parser *v16; // rcx
  __int64 v17; // r8
  fc::details::config_parser *v18; // rcx
  unsigned int v19; // edx
  int v20; // r8d
  char *v21; // rcx
  struct fc::details::vproperty_container *v22; // rax
  char is_feature_node; // al
  struct fc::details::vproperty_container *v24; // rdx
  int v25; // eax
  unsigned int v26; // [rsp+58h] [rbp+10h] BYREF
  int v27; // [rsp+68h] [rbp+20h] BYREF

  v4 = 0;
  if ( a2 )
  {
    if ( *((_QWORD *)this + 268) )
    {
      if ( fc::details::config_parser::in_array(this) )
      {
        if ( fc::details::config_parser::flight_id_ignored(v16, a3) )
        {
          v10 = a2;
          v9 = (struct fc::details::vproperty_container *)(((unsigned __int64)v18 + 80) & ((unsigned __int128)-(__int128)((unsigned __int64)v18 + 72) >> 64));
          goto LABEL_4;
        }
        v19 = -2147024883;
        v20 = 2203;
        return fc::details::config_parser::error((__int64)v18, v19, v20, (const char *)a3, a2);
      }
      v21 = (char *)(*(__int64 (__fastcall **)(_QWORD, DirectUI *))(**((_QWORD **)v16 + 4 * v17 + 8) + 72LL))(
                      *((_QWORD *)v16 + 4 * v17 + 8),
                      a2);
      if ( !v21 )
      {
        if ( !*((_BYTE *)this + 48) && !fc::details::config_parser::flight_id_ignored(this, a3) )
        {
          v20 = 1004;
LABEL_34:
          v19 = -2147023728;
          return fc::details::config_parser::error((__int64)v18, v19, v20, (const char *)a3, a2);
        }
        v21 = (char *)this + 72;
      }
      v22 = (struct fc::details::vproperty_container *)(*(__int64 (__fastcall **)(char *, _QWORD))(*(_QWORD *)v21 + 112LL))(
                                                         v21,
                                                         a3);
      v18 = this;
      if ( v22 )
      {
        result = fc::details::config_parser::push_obj(this, v22, a3, a2);
        if ( (int)result >= 0 )
          return 0LL;
        return result;
      }
      v19 = -2147024883;
      v20 = 2204;
    }
    else
    {
      LOBYTE(v26) = 1;
      HIWORD(v26) = 0;
      v27 = 0;
      is_feature_node = fc::details::is_feature_node(a2, (char *)&v27, &v26, a4);
      v18 = this;
      if ( !is_feature_node )
      {
        v20 = 1303;
        goto LABEL_34;
      }
      if ( v27 == *((_DWORD *)this + 13) )
      {
        if ( (_BYTE)v26 == *((_BYTE *)this + 49) )
        {
          v24 = (struct fc::details::vproperty_container *)*((_QWORD *)this + 8);
          *((_BYTE *)this + 56) = 1;
          v25 = fc::details::config_parser::push_obj(this, v24, a3, a2);
          if ( v25 < 0 )
            return (unsigned int)v25;
          return v4;
        }
        v19 = -2147023267;
        v20 = 1302;
      }
      else
      {
        v19 = -2147023267;
        v20 = 1301;
      }
    }
    return fc::details::config_parser::error((__int64)v18, v19, v20, (const char *)a3, a2);
  }
  if ( fc::details::config_parser::flight_id_ignored(this, a3) )
  {
    v9 = (struct fc::details::vproperty_container *)(((unsigned __int64)v8 + 80) & ((unsigned __int128)-(__int128)((unsigned __int64)v8 + 72) >> 64));
    v10 = 0LL;
LABEL_4:
    v11 = this;
    return fc::details::config_parser::push_obj(v11, v9, a3, v10);
  }
  if ( !fc::details::config_parser::in_array(v8) )
    return fc::details::config_parser::error(v13, 0x8007000D, 2202, (const char *)a3, 0LL);
  v14 = *(_QWORD *)(32LL * *(_QWORD *)(v13 + 2144) + v13 + 72);
  v15 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v14 + 136LL))(v14, a3);
  v11 = this;
  if ( v15 )
  {
    v10 = 0LL;
    v9 = (struct fc::details::vproperty_container *)v15;
    return fc::details::config_parser::push_obj(v11, v9, a3, v10);
  }
  return fc::details::config_parser::error((__int64)this, 0x8007000D, 2204, (const char *)a3, 0LL);
}
