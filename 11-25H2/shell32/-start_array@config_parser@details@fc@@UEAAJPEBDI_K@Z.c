/*
 * XREFs of ?start_array@config_parser@details@fc@@UEAAJPEBDI_K@Z @ 0x180270520
 * Callers:
 *     <none>
 * Callees:
 *     ?error@config_parser@details@fc@@AEAAJJW4__FC_Report_Kind@@IPEBD@Z @ 0x18026EAD0 (-error@config_parser@details@fc@@AEAAJJW4__FC_Report_Kind@@IPEBD@Z.c)
 *     ?flight_id_ignored@config_parser@details@fc@@AEAA_NI@Z @ 0x18026F0A0 (-flight_id_ignored@config_parser@details@fc@@AEAA_NI@Z.c)
 *     ?in_array@config_parser@details@fc@@AEBA_NXZ @ 0x18026F13C (-in_array@config_parser@details@fc@@AEBA_NXZ.c)
 *     ?push_array@config_parser@details@fc@@AEAAJPEAUvproperty@23@IPEBD@Z @ 0x18026FC20 (-push_array@config_parser@details@fc@@AEAAJPEAUvproperty@23@IPEBD@Z.c)
 *     ?push_obj@config_parser@details@fc@@AEAAJPEAUvproperty_container@23@IPEBD@Z @ 0x18026FCD4 (-push_obj@config_parser@details@fc@@AEAAJPEAUvproperty_container@23@IPEBD@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall fc::details::config_parser::start_array(
        fc::details::config_parser *this,
        DirectUI *a2,
        unsigned int a3,
        __int64 a4)
{
  __int64 v8; // rcx
  unsigned int v9; // r8d
  __int64 v10; // rax
  struct fc::details::vproperty *v11; // r14
  fc::details::config_parser *v12; // rcx
  unsigned int v13; // edx
  int v14; // r8d
  __int64 v15; // rcx
  __int64 v16; // rbp
  _QWORD *v17; // rdx
  bool v18; // zf
  __int64 v19; // rax
  __int64 result; // rax
  int v21; // eax
  fc::details::config_parser *v22; // rcx
  bool v23; // al

  if ( fc::details::config_parser::in_array(this) || !a2 )
  {
    if ( fc::details::config_parser::flight_id_ignored((fc::details::config_parser *)v8, a3) )
      return fc::details::config_parser::push_obj(
               this,
               (struct fc::details::vproperty_container *)(((unsigned __int64)v22 + 80) & ((unsigned __int128)-(__int128)((unsigned __int64)v22 + 72) >> 64)),
               a3,
               a2);
    v23 = fc::details::config_parser::in_array(v22);
    v13 = -2147024883;
    v14 = !v23 + 2207;
    return fc::details::config_parser::error((__int64)v12, v13, v14, (const char *)a3, a2);
  }
  v10 = *(_QWORD *)(v8 + 2144);
  if ( !v10 )
    return fc::details::config_parser::push_array(
             (fc::details::config_parser *)v8,
             (struct fc::details::vproperty *)(v8 + 72),
             v9,
             (const char *)a2);
  v11 = (struct fc::details::vproperty *)(*(__int64 (__fastcall **)(_QWORD, DirectUI *))(**(_QWORD **)(32 * (v10 + 2) + v8)
                                                                                       + 72LL))(
                                           *(_QWORD *)(32 * (v10 + 2) + v8),
                                           a2);
  if ( !v11 )
  {
    if ( !*((_BYTE *)this + 48) && !fc::details::config_parser::flight_id_ignored(this, a3) )
    {
      v13 = -2147023728;
      v14 = 1006;
      return fc::details::config_parser::error((__int64)v12, v13, v14, (const char *)a3, a2);
    }
    v11 = (fc::details::config_parser *)((char *)this + 72);
  }
  v15 = *((_QWORD *)this + 268);
  v16 = 0LL;
  if ( v15 )
  {
    v17 = (_QWORD *)((char *)this + 104);
    do
    {
      v18 = *v17 == 0LL;
      v19 = v16 + 1;
      v17 += 4;
      if ( v18 )
        v19 = v16;
      v16 = v19;
      --v15;
    }
    while ( v15 );
  }
  if ( fc::details::config_parser::flight_id_ignored(this, a3) )
  {
    if ( !(*(unsigned __int8 (__fastcall **)(struct fc::details::vproperty *, __int64))(*(_QWORD *)v11 + 120LL))(
            v11,
            v16) )
      v11 = (fc::details::config_parser *)((char *)this + 72);
  }
  result = fc::details::config_parser::push_array(this, v11, a3, (const char *)a2);
  if ( (int)result >= 0 )
  {
    v21 = (*(__int64 (__fastcall **)(struct fc::details::vproperty *, _QWORD, __int64, __int64))(*(_QWORD *)v11 + 128LL))(
            v11,
            a3,
            a4,
            v16);
    if ( v21 >= 0 )
      return 0LL;
    v14 = 2209;
    v13 = v21;
    v12 = this;
    return fc::details::config_parser::error((__int64)v12, v13, v14, (const char *)a3, a2);
  }
  return result;
}
