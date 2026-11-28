/*
 * XREFs of ?update_published_features@registry_store@fc@@QEAAJAEBV?$vector_nothrow@I@2@0V?$function@$$A6AJAEAV?$vector_nothrow@I@fc@@PEA_K@Z@wistd@@V?$function@$$A6AJAEBV?$vector_nothrow@I@fc@@_K@Z@5@@Z @ 0x180122298
 * Callers:
 *     ?set_locked_until_reboot@registry_store@fc@@QEAAXI@Z @ 0x180121D44 (-set_locked_until_reboot@registry_store@fc@@QEAAXI@Z.c)
 * Callees:
 *     ??1?$function@$$A6AJAEAV?$vector_nothrow@Uchange_sequence@fc@@@fc@@PEA_K@Z@wistd@@QEAA@XZ @ 0x1800069CC (--1-$function@$$A6AJAEAV-$vector_nothrow@Uchange_sequence@fc@@@fc@@PEA_K@Z@wistd@@QEAA@XZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800586DC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?clear@?$vector_nothrow@Uchange_sequence@fc@@@fc@@QEAAXXZ @ 0x180121E78 (-clear@-$vector_nothrow@Uchange_sequence@fc@@@fc@@QEAAXXZ.c)
 *     ??R?$function@$$A6AJAEAV?$vector_nothrow@Uchange_sequence@fc@@@fc@@PEA_K@Z@wistd@@QEBAJAEAV?$vector_nothrow@Uchange_sequence@fc@@@fc@@PEA_K@Z @ 0x1801224C0 (--R-$function@$$A6AJAEAV-$vector_nothrow@Uchange_sequence@fc@@@fc@@PEA_K@Z@wistd@@QEBAJAEAV-$vec.c)
 *     ??$find_in_list@I@fc@@YAPEAIAEBV?$vector_nothrow@I@0@I@Z @ 0x180179940 (--$find_in_list@I@fc@@YAPEAIAEBV-$vector_nothrow@I@0@I@Z.c)
 *     ?erase@?$vector_nothrow@I@fc@@QEAAXPEAI@Z @ 0x18017DDDC (-erase@-$vector_nothrow@I@fc@@QEAAXPEAI@Z.c)
 *     ?push_back@?$vector_nothrow@I@fc@@QEAA_NAEBI@Z @ 0x18017ECCC (-push_back@-$vector_nothrow@I@fc@@QEAA_NAEBI@Z.c)
 *     ?reserve@?$vector_nothrow@I@fc@@QEAA_N_K@Z @ 0x18017F528 (-reserve@-$vector_nothrow@I@fc@@QEAA_N_K@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1801A8010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall fc::registry_store::update_published_features(
        __int64 a1,
        __int64 a2,
        unsigned int **a3,
        __int64 a4,
        __int64 a5)
{
  __int64 v5; // rdi
  unsigned int v8; // ebx
  int v9; // eax
  unsigned int v10; // r14d
  _DWORD *v11; // r14
  char v12; // r15
  __int64 v13; // r13
  char v14; // r11
  unsigned int *v15; // r9
  __int64 v16; // r10
  __int64 v17; // rax
  __int64 v18; // r9
  char v19; // r11
  __int64 v20; // rcx
  int v21; // eax
  __int64 v22; // rdx
  __int64 v24; // [rsp+20h] [rbp-20h] BYREF
  _QWORD v25[2]; // [rsp+28h] [rbp-18h] BYREF
  __int64 v26; // [rsp+38h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+38h]
  int v28; // [rsp+80h] [rbp+40h]
  __int64 v30; // [rsp+98h] [rbp+58h] BYREF

  v5 = a5;
  if ( *(_QWORD *)(a4 + 112) && *(_QWORD *)(a5 + 112) && (*(_QWORD *)(a2 + 16) || a3[2]) )
  {
    v25[0] = 0LL;
    v25[1] = 0LL;
    v8 = -805306367;
    v26 = 0LL;
    v28 = 0;
    while ( 2 )
    {
      v24 = 0LL;
      v9 = wistd::function<long (fc::vector_nothrow<fc::change_sequence> &,unsigned __int64 *)>::operator()(
             a4,
             v25,
             &v24);
      v10 = v9;
      if ( v9 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x169,
          (int)"FC\\fc_registry_store.h",
          (const char *)(unsigned int)v9);
        v8 = v10;
LABEL_30:
        fc::vector_nothrow<fc::change_sequence>::clear((__int64)v25);
        wistd::function<long (fc::vector_nothrow<fc::change_sequence> &,unsigned __int64 *)>::~function<long (fc::vector_nothrow<fc::change_sequence> &,unsigned __int64 *)>(a4);
        wistd::function<long (fc::vector_nothrow<fc::change_sequence> &,unsigned __int64 *)>::~function<long (fc::vector_nothrow<fc::change_sequence> &,unsigned __int64 *)>(v5);
        return v8;
      }
      if ( !(unsigned __int8)fc::vector_nothrow<unsigned int>::reserve(v25, *(_QWORD *)(a2 + 16) + v26) )
      {
        v22 = 362LL;
LABEL_28:
        v8 = -2147024882;
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v22,
          (int)"FC\\fc_registry_store.h",
          (const char *)0x8007000ELL);
        goto LABEL_30;
      }
      v11 = *(_DWORD **)a2;
      v12 = 1;
      v13 = *(_QWORD *)a2 + 4LL * *(_QWORD *)(a2 + 16);
      while ( v11 != (_DWORD *)v13 )
      {
        LODWORD(v30) = *v11;
        if ( !fc::find_in_list<unsigned int>(v25, (unsigned int)v30) )
        {
          v12 = v14;
          if ( !(unsigned __int8)fc::vector_nothrow<unsigned int>::push_back(v25, &v30) )
          {
            v22 = 374LL;
            goto LABEL_28;
          }
        }
        ++v11;
      }
      v15 = *a3;
      v16 = (__int64)&(*a3)[(_QWORD)a3[2]];
      while ( v15 != (unsigned int *)v16 )
      {
        v17 = fc::find_in_list<unsigned int>(v25, *v15);
        if ( v17 )
        {
          fc::vector_nothrow<unsigned int>::erase(v25, v17);
          v12 = v19;
        }
        v15 = (unsigned int *)(v18 + 4);
      }
      if ( !v12 )
      {
        v20 = *(_QWORD *)(v5 + 112);
        v30 = v24;
        if ( !v20 )
          __fastfail(7u);
        v21 = (*(__int64 (__fastcall **)(__int64, _QWORD *, __int64 *))(*(_QWORD *)v20 + 32LL))(v20, v25, &v30);
        if ( v21 < 0 )
        {
          if ( v21 == -805306367 )
          {
            if ( (unsigned int)++v28 <= 5 )
              continue;
          }
          else
          {
            v8 = v21;
          }
          goto LABEL_30;
        }
      }
      break;
    }
    fc::vector_nothrow<fc::change_sequence>::clear((__int64)v25);
  }
  wistd::function<long (fc::vector_nothrow<fc::change_sequence> &,unsigned __int64 *)>::~function<long (fc::vector_nothrow<fc::change_sequence> &,unsigned __int64 *)>(a4);
  wistd::function<long (fc::vector_nothrow<fc::change_sequence> &,unsigned __int64 *)>::~function<long (fc::vector_nothrow<fc::change_sequence> &,unsigned __int64 *)>(v5);
  return 0LL;
}
