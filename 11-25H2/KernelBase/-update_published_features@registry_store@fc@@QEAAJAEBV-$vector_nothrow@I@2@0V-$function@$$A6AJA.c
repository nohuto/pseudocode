/*
 * XREFs of ?update_published_features@registry_store@fc@@QEAAJAEBV?$vector_nothrow@I@2@0V?$function@$$A6AJAEAV?$vector_nothrow@I@fc@@PEA_K@Z@wistd@@V?$function@$$A6AJAEBV?$vector_nothrow@I@fc@@_K@Z@5@@Z @ 0x18018042C
 * Callers:
 *     ?add_published_features@registry_store@fc@@QEAAJAEBV?$vector_nothrow@I@2@V?$function@$$A6AJAEAV?$vector_nothrow@I@fc@@PEA_K@Z@wistd@@V?$function@$$A6AJAEBV?$vector_nothrow@I@fc@@_K@Z@5@@Z @ 0x18017CD1C (-add_published_features@registry_store@fc@@QEAAJAEBV-$vector_nothrow@I@2@V-$function@$$A6AJAEAV-.c)
 * Callees:
 *     ??1?$function@$$A6AJAEAV?$vector_nothrow@Uchange_sequence@fc@@@fc@@PEA_K@Z@wistd@@QEAA@XZ @ 0x180063BC0 (--1-$function@$$A6AJAEAV-$vector_nothrow@Uchange_sequence@fc@@@fc@@PEA_K@Z@wistd@@QEAA@XZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007F5C8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?clear@?$vector_nothrow@I@tip2@@QEAAXXZ @ 0x18011FB9C (-clear@-$vector_nothrow@I@tip2@@QEAAXXZ.c)
 *     ?reserve@?$vector_nothrow@I@fc@@QEAA_N_K@Z @ 0x180176EB8 (-reserve@-$vector_nothrow@I@fc@@QEAA_N_K@Z.c)
 *     ??$find_in_list@I@fc@@YAPEAIAEBV?$vector_nothrow@I@0@I@Z @ 0x180178854 (--$find_in_list@I@fc@@YAPEAIAEBV-$vector_nothrow@I@0@I@Z.c)
 *     ??R?$function@$$A6AJAEAV?$vector_nothrow@Uchange_sequence@fc@@@fc@@PEA_K@Z@wistd@@QEBAJAEAV?$vector_nothrow@Uchange_sequence@fc@@@fc@@PEA_K@Z @ 0x18017AC38 (--R-$function@$$A6AJAEAV-$vector_nothrow@Uchange_sequence@fc@@@fc@@PEA_K@Z@wistd@@QEBAJAEAV-$vec.c)
 *     ?erase@?$vector_nothrow@I@fc@@QEAAXPEAI@Z @ 0x18017D09C (-erase@-$vector_nothrow@I@fc@@QEAAXPEAI@Z.c)
 *     ?push_back@?$vector_nothrow@I@fc@@QEAA_NAEBI@Z @ 0x18017E58C (-push_back@-$vector_nothrow@I@fc@@QEAA_NAEBI@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1801AB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall fc::registry_store::update_published_features(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5)
{
  __int64 v6; // rdi
  unsigned int v8; // ebx
  int v9; // r13d
  char v10; // r15
  int v11; // eax
  unsigned int v12; // esi
  _DWORD *v13; // rsi
  __int64 v14; // rax
  int *v15; // r9
  __int64 v16; // r10
  _DWORD *v17; // rax
  __int64 v18; // r9
  __int64 v19; // rcx
  int v20; // eax
  __int64 v21; // rdx
  __int64 v23; // [rsp+20h] [rbp-20h]
  _QWORD v24[2]; // [rsp+28h] [rbp-18h] BYREF
  __int64 v25; // [rsp+38h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+38h]
  __int64 v27; // [rsp+80h] [rbp+40h] BYREF
  __int64 v28; // [rsp+90h] [rbp+50h]
  __int64 v29; // [rsp+98h] [rbp+58h] BYREF

  v28 = a3;
  v27 = a1;
  v6 = a5;
  if ( *(_QWORD *)(a4 + 112) && *(_QWORD *)(a5 + 112) && (*(_QWORD *)(a2 + 16) || *(_QWORD *)(a3 + 16)) )
  {
    v24[0] = 0LL;
    v24[1] = 0LL;
    v8 = -805306367;
    v25 = 0LL;
    v9 = 0;
    while ( 2 )
    {
      v29 = 0LL;
      v10 = 1;
      v11 = wistd::function<long (fc::vector_nothrow<fc::change_sequence> &,unsigned __int64 *)>::operator()(
              a4,
              (__int64)v24,
              (__int64)&v29);
      v12 = v11;
      if ( v11 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x169,
          (int)"FC\\fc_registry_store.h",
          (const char *)(unsigned int)v11);
        v8 = v12;
LABEL_30:
        tip2::vector_nothrow<unsigned int>::clear((__int64)v24);
        wistd::function<long (fc::vector_nothrow<fc::change_sequence> &,unsigned __int64 *)>::~function<long (fc::vector_nothrow<fc::change_sequence> &,unsigned __int64 *)>(a4);
        wistd::function<long (fc::vector_nothrow<fc::change_sequence> &,unsigned __int64 *)>::~function<long (fc::vector_nothrow<fc::change_sequence> &,unsigned __int64 *)>(v6);
        return v8;
      }
      if ( !fc::vector_nothrow<unsigned int>::reserve((__int64)v24, *(_QWORD *)(a2 + 16) + v25) )
      {
        v21 = 362LL;
LABEL_28:
        v8 = -2147024882;
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v21,
          (int)"FC\\fc_registry_store.h",
          (const char *)0x8007000ELL);
        goto LABEL_30;
      }
      v13 = *(_DWORD **)a2;
      v14 = *(_QWORD *)a2 + 4LL * *(_QWORD *)(a2 + 16);
      v23 = v14;
      while ( v13 != (_DWORD *)v14 )
      {
        LODWORD(v27) = *v13;
        if ( !fc::find_in_list<unsigned int>((__int64)v24, v27) )
        {
          v10 = 0;
          if ( !fc::vector_nothrow<unsigned int>::push_back(v24, &v27) )
          {
            v21 = 374LL;
            goto LABEL_28;
          }
        }
        v14 = v23;
        ++v13;
      }
      v15 = *(int **)v28;
      v16 = *(_QWORD *)v28 + 4LL * *(_QWORD *)(v28 + 16);
      while ( v15 != (int *)v16 )
      {
        v17 = fc::find_in_list<unsigned int>((__int64)v24, *v15);
        if ( v17 )
        {
          fc::vector_nothrow<unsigned int>::erase(v24, (__int64)v17);
          v10 = 0;
        }
        v15 = (int *)(v18 + 4);
      }
      if ( !v10 )
      {
        v19 = *(_QWORD *)(v6 + 112);
        v27 = v29;
        if ( !v19 )
          __fastfail(7u);
        v20 = (*(__int64 (__fastcall **)(__int64, _QWORD *, __int64 *))(*(_QWORD *)v19 + 32LL))(v19, v24, &v27);
        if ( v20 < 0 )
        {
          if ( v20 == -805306367 )
          {
            if ( (unsigned int)++v9 <= 5 )
              continue;
          }
          else
          {
            v8 = v20;
          }
          goto LABEL_30;
        }
      }
      break;
    }
    tip2::vector_nothrow<unsigned int>::clear((__int64)v24);
  }
  wistd::function<long (fc::vector_nothrow<fc::change_sequence> &,unsigned __int64 *)>::~function<long (fc::vector_nothrow<fc::change_sequence> &,unsigned __int64 *)>(a4);
  wistd::function<long (fc::vector_nothrow<fc::change_sequence> &,unsigned __int64 *)>::~function<long (fc::vector_nothrow<fc::change_sequence> &,unsigned __int64 *)>(v6);
  return 0LL;
}
