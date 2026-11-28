/*
 * XREFs of ?load_config@registry_store@fc@@QEAAJIW4__FC_Query_Flags@@PEAU__FC_Config_Info@@@Z @ 0x18012F450
 * Callers:
 *     ?query_config@?$config_api@Vregistry_store@fc@@@fc@@QEAAJIW4__FC_Query_Flags@@PEAU__FC_Config_Info@@@Z @ 0x18017ED88 (-query_config@-$config_api@Vregistry_store@fc@@@fc@@QEAAJIW4__FC_Query_Flags@@PEAU__FC_Config_In.c)
 * Callees:
 *     ?is_tson_string@fc_tson@@YA_NPEBDAEA_K@Z @ 0x18003FABC (-is_tson_string@fc_tson@@YA_NPEBDAEA_K@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800561D4 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800586DC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHKEY__@@@Z @ 0x1800F3080 (-reset@-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$inte.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x1800F678C (--1-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$integral.c)
 *     ?clear@?$vector_nothrow@Uchange_sequence@fc@@@fc@@QEAAXXZ @ 0x180121E78 (-clear@-$vector_nothrow@Uchange_sequence@fc@@@fc@@QEAAXXZ.c)
 *     ??R?$function@$$A6AJAEAV?$vector_nothrow@Uchange_sequence@fc@@@fc@@PEA_K@Z@wistd@@QEBAJAEAV?$vector_nothrow@Uchange_sequence@fc@@@fc@@PEA_K@Z @ 0x1801224C0 (--R-$function@$$A6AJAEAV-$vector_nothrow@Uchange_sequence@fc@@@fc@@PEA_K@Z@wistd@@QEBAJAEAV-$vec.c)
 *     ??4?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?FreeProcessHeap@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAAEAV01@$$QEAV01@@Z @ 0x18012F82C (--4-$unique_any_t@V-$unique_storage@U-$resource_policy@PEADP6AXPEAX@Z$1-FreeProcessHeap@details@.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?FreeProcessHeap@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x18012F868 (--1-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@Z$1-FreeProcessHeap@details@wil@@YAX0@ZU-$in.c)
 *     ??$find_in_list@Uchange_sequence@fc@@I@fc@@YAPEAUchange_sequence@0@AEBV?$vector_nothrow@Uchange_sequence@fc@@@0@I@Z @ 0x18017996C (--$find_in_list@Uchange_sequence@fc@@I@fc@@YAPEAUchange_sequence@0@AEBV-$vector_nothrow@Uchange_.c)
 *     ??$make_unique_ansistring_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?FreeProcessHeap@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?FreeProcessHeap@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@0@PEBD_K@Z @ 0x1801799C0 (--$make_unique_ansistring_nothrow@V-$unique_any_t@V-$unique_storage@U-$resource_pol_ea_1801799C0.c)
 *     ?get_config@registry_store@fc@@AEBAJPEAUHKEY__@@IAEAUconfig@2@@Z @ 0x18017E0BC (-get_config@registry_store@fc@@AEBAJPEAUHKEY__@@IAEAUconfig@2@@Z.c)
 *     ?try_open_store_key_for_reading@fc@@YAJPEAUHKEY__@@W4store_type@1@W4store_kind@1@PEAPEAU2@@Z @ 0x180180408 (-try_open_store_key_for_reading@fc@@YAJPEAUHKEY__@@W4store_type@1@W4store_kind@1@PEAPEAU2@@Z.c)
 *     memcpy_0 @ 0x1801981D9 (memcpy_0.c)
 */

__int64 __fastcall fc::registry_store::load_config(__int64 a1, unsigned int a2, int a3, __int64 a4)
{
  __int64 v8; // rdx
  int v9; // eax
  fc::registry_store *v10; // rcx
  unsigned int v11; // ebx
  unsigned __int64 *v12; // r8
  int v13; // r15d
  void *v14; // rbx
  __int64 v15; // rax
  int v17; // eax
  __int64 v18; // rax
  size_t Size; // [rsp+20h] [rbp-40h] BYREF
  HKEY v20; // [rsp+28h] [rbp-38h] BYREF
  _BYTE v21[8]; // [rsp+30h] [rbp-30h] BYREF
  __int64 v22; // [rsp+38h] [rbp-28h] BYREF
  __int64 v23; // [rsp+40h] [rbp-20h]
  void *Src; // [rsp+48h] [rbp-18h] BYREF
  int v25; // [rsp+50h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+28h]
  void *v27; // [rsp+A8h] [rbp+48h] BYREF

  *(_DWORD *)a4 = -1;
  if ( (a3 & 1) != 0 )
  {
    v20 = 0LL;
    wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::reset(
      &v20,
      0LL);
    v9 = fc::try_open_store_key_for_reading(*(_QWORD *)(a1 + 1384), v8, (a3 & 0x6000000) != 0, &v20);
    v11 = v9;
    if ( v9 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x3DB,
        (int)"FC\\fc_registry_store.h",
        (const char *)(unsigned int)v9);
      wil::details::in1diag3::Return_Hr(retaddr, (void *)0x2A2, (int)"FC\\fc_registry_store.h", (const char *)v11);
      goto LABEL_14;
    }
    v22 = 0LL;
    LODWORD(v23) = 0;
    Src = 0LL;
    v25 = 0;
    if ( v20 )
    {
      if ( (int)fc::registry_store::get_config(v10, v20, a2, (struct fc::config *)&v22) >= 0 )
      {
        v13 = HIDWORD(v22);
        if ( (_DWORD)v22 || __PAIR64__(HIDWORD(v22), 0) != (unsigned int)v23 || Src || v25 )
        {
          v14 = 0LL;
          v27 = 0LL;
          if ( Src )
          {
            Size = 0LL;
            fc_tson::is_tson_string((fc_tson *)Src, (char *)&Size, v12);
            v15 = wil::make_unique_ansistring_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void wil::details::FreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>>(
                    v21,
                    0LL,
                    Size);
            wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void wil::details::FreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::operator=(
              &v27,
              v15);
            wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::FreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::FreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>(v21);
            v14 = v27;
            if ( !v27 )
            {
              v11 = -2147024882;
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0x2AA,
                (int)"FC\\fc_registry_store.h",
                (const char *)0x8007000ELL);
              wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::FreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::FreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>(&v27);
              wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::FreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::FreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>(&Src);
              goto LABEL_14;
            }
            memcpy_0(v27, Src, Size);
          }
          v27 = 0LL;
          *(_QWORD *)(a4 + 8) = v14;
          *(_DWORD *)a4 = v13;
          wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::FreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::FreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>(&v27);
          wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::FreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::FreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>(&Src);
          v11 = 0;
LABEL_14:
          wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(&v20);
          return v11;
        }
      }
    }
    wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::FreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::FreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>(&Src);
    wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(&v20);
  }
  if ( *(_QWORD *)(a1 + 744) )
  {
    v22 = 0LL;
    v23 = 0LL;
    Src = 0LL;
    v27 = 0LL;
    v17 = wistd::function<long (fc::vector_nothrow<fc::change_sequence> &,unsigned __int64 *)>::operator()(
            a1 + 632,
            (__int64)&v22,
            (__int64)&v27);
    if ( v17 >= 0 )
    {
      v18 = fc::find_in_list<fc::change_sequence,unsigned int>(&v22, a2);
      if ( v18 )
        *(_DWORD *)a4 = *(_DWORD *)(v18 + 4);
    }
    else
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x2B7,
        (int)"FC\\fc_registry_store.h",
        (const char *)(unsigned int)v17);
    }
    fc::vector_nothrow<fc::change_sequence>::clear((__int64)&v22);
  }
  return 0LL;
}
