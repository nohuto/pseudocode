/*
 * XREFs of ?GetGameRelatedFromGcsData@AutoGameProfile@@YAJPEBGKPEAKPEAPEAUGMRelatedProcess@KnownGameList@@@Z
 * Callers:
 *     ?GetGameRelated@IsGameManager@@UEAAJKPEAKPEAPEAUGMRelatedProcess@KnownGameList@@@Z
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z
 *     ??$_Emplace@AEBUGMRelatedProcess@KnownGameList@@@?$list@UGMRelatedProcess@KnownGameList@@V?$allocator@UGMRelatedProcess@KnownGameList@@@std@@@std@@QEAAPEAU?$_List_node@UGMRelatedProcess@KnownGameList@@PEAX@1@QEAU21@AEBUGMRelatedProcess@KnownGameList@@@Z
 *     ??$make_unique_cotaskmem_nothrow@$$BY0A@UGMRelatedProcess@KnownGameList@@@wil@@YA?AV?$unique_ptr@$$BY0A@UGMRelatedProcess@KnownGameList@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@_K@Z
 *     ??$make_unique_string_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@0@PEBG_K@Z
 *     ??0?$list@UGMRelatedProcess@KnownGameList@@V?$allocator@UGMRelatedProcess@KnownGameList@@@std@@@std@@QEAA@XZ
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ?_Tokenize@AutoGameProfile@@YAJPEBG0V?$function@$$A6AJPEAGH@Z@std@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall AutoGameProfile::GetGameRelatedFromGcsData(
        AutoGameProfile *this,
        const unsigned __int16 *a2,
        _DWORD *a3,
        unsigned int *a4)
{
  __int64 v6; // r13
  __int64 v8; // rdx
  __int64 v10; // r8
  const char *v11; // r9
  char *v12; // rbx
  __int128 v13; // xmm6
  const char *v14; // r9
  unsigned int v15; // esi
  _QWORD **v16; // rcx
  _QWORD *v17; // rcx
  _QWORD *v18; // rbx
  __int64 v19; // rax
  int v20; // eax
  _QWORD **v21; // rcx
  _QWORD *v22; // rcx
  _QWORD *v23; // rbx
  __int64 v24; // rax
  _QWORD **v25; // rcx
  _QWORD *v26; // rcx
  _QWORD *v27; // rbx
  char *v28; // rcx
  char *v29; // r8
  _QWORD **v30; // rdx
  _QWORD *v31; // rax
  _QWORD **v32; // rcx
  _QWORD *v33; // rcx
  _QWORD *v34; // rbx
  _QWORD *v35; // rcx
  _QWORD *v36; // rbx
  int v37; // [rsp+20h] [rbp-D8h] BYREF
  char *v38; // [rsp+28h] [rbp-D0h] BYREF
  _QWORD **v39; // [rsp+30h] [rbp-C8h] BYREF
  unsigned __int64 v40; // [rsp+38h] [rbp-C0h]
  int v41; // [rsp+40h] [rbp-B8h] BYREF
  unsigned __int16 *v42; // [rsp+48h] [rbp-B0h] BYREF
  __int128 v43; // [rsp+50h] [rbp-A8h]
  unsigned __int16 v44[16]; // [rsp+60h] [rbp-98h] BYREF
  __int128 v45; // [rsp+80h] [rbp-78h]
  __int64 v46; // [rsp+90h] [rbp-68h]
  unsigned __int16 *v47; // [rsp+98h] [rbp-60h]
  wil::details::in1diag3 *retaddr; // [rsp+F8h] [rbp+0h]

  v6 = (unsigned int)a2;
  if ( !this )
  {
    v8 = 388LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v8,
      (__int64)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\autogameprofile.cpp",
      (const char *)0x80070057LL);
    return 2147942487LL;
  }
  if ( !*(_WORD *)this )
  {
    return 2147942487LL;
  }
  if ( !a3 )
  {
    v8 = 390LL;
    goto LABEL_3;
  }
  if ( !a4 )
  {
    v8 = 391LL;
    goto LABEL_3;
  }
  v41 = 124;
  v42 = 0LL;
  LOWORD(v37) = 0;
  std::list<KnownGameList::GMRelatedProcess>::list<KnownGameList::GMRelatedProcess>(&v39);
  *(_QWORD *)&v43 = &v42;
  *((_QWORD *)&v43 + 1) = &v37;
  v12 = (char *)this;
  v13 = v43;
  while ( v12 && v12 < (char *)this + 2 * v6 && *(_WORD *)v12 )
  {
    wil::make_unique_string_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
      &v38,
      v12,
      0xFFFFFFFFFFFFFFFFuLL,
      v11);
    if ( !v38 )
    {
      v15 = -2147024882;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        426LL,
        (__int64)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\autogameprofile.cpp",
        (const char *)0x8007000ELL);
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)&v38);
      v16 = v39;
      *v39[1] = 0LL;
      v17 = *v16;
      if ( v17 )
      {
        do
        {
          v18 = (_QWORD *)*v17;
          std::_Deallocate<16,0>(v17, (const struct std::nothrow_t *)0x50);
          v17 = v18;
        }
        while ( v18 );
      }
      goto LABEL_46;
    }
    *(_QWORD *)v44 = off_1807D6FA0;
    *(_OWORD *)&v44[4] = v13;
    v47 = v44;
    if ( (int)AutoGameProfile::_Tokenize(v38, (const wchar_t *)&v41, (__int64 *)v44, v14) >= 0 )
    {
      if ( v42 )
      {
        v19 = -1LL;
        do
        {
          ++v19;
        }
        while ( v42[v19] );
        if ( v19 )
        {
          memset(v44, 0, sizeof(v44));
          v45 = 0LL;
          v46 = 0LL;
          LODWORD(v47) = 0;
          WORD2(v47) = 0;
          v20 = StringCchCopyW((char *)&v44[1], 30LL, (char *)v42);
          v15 = v20;
          if ( v20 < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              437LL,
              (__int64)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\autogameprofile.cpp",
              (const char *)(unsigned int)v20);
            wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)&v38);
            v21 = v39;
            *v39[1] = 0LL;
            v22 = *v21;
            if ( v22 )
            {
              do
              {
                v23 = (_QWORD *)*v22;
                std::_Deallocate<16,0>(v22, (const struct std::nothrow_t *)0x50);
                v22 = v23;
              }
              while ( v23 );
            }
            goto LABEL_46;
          }
          try
          {
            v44[0] = v37;
            LOWORD(v37) = 0;
            std::list<KnownGameList::GMRelatedProcess>::_Emplace<KnownGameList::GMRelatedProcess const &>(
              (__int64)&v39,
              (__int64)v39,
              (__int64)v44);
          }
          catch ( std::bad_alloc )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              448LL,
              (__int64)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\autogameprofile.cpp",
              (const char *)0x8007000ELL);
            wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)&v38);
            v25 = v39;
            *v39[1] = 0LL;
            v26 = *v25;
            if ( v26 )
            {
              do
              {
                v27 = (_QWORD *)*v26;
                std::_Deallocate<16,0>(v26, (const struct std::nothrow_t *)0x50);
                v26 = v27;
              }
              while ( v27 );
            }
            v15 = -2147024882;
            goto LABEL_46;
          }
        }
      }
    }
    v42 = 0LL;
    v24 = -1LL;
    do
    {
      ++v24;
    }
    while ( *(_WORD *)&v12[2 * v24] );
    v12 += 2 * v24 + 2;
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)&v38);
  }
  if ( v40 )
  {
    wil::make_unique_cotaskmem_nothrow<KnownGameList::GMRelatedProcess [0]>(&v38, v40, v10, v11);
    v28 = v38;
    if ( !v38 )
    {
      v15 = -2147024882;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        462LL,
        (__int64)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\autogameprofile.cpp",
        (const char *)0x8007000ELL);
      v32 = v39;
      *v39[1] = 0LL;
      v33 = *v32;
      if ( v33 )
      {
        do
        {
          v34 = (_QWORD *)*v33;
          std::_Deallocate<16,0>(v33, (const struct std::nothrow_t *)0x50);
          v33 = v34;
        }
        while ( v34 );
      }
      goto LABEL_46;
    }
    v29 = v38;
    v30 = v39;
    v31 = *v39;
    while ( v31 != v30 )
    {
      *(_OWORD *)v29 = *((_OWORD *)v31 + 1);
      *((_OWORD *)v29 + 1) = *((_OWORD *)v31 + 2);
      *((_OWORD *)v29 + 2) = *((_OWORD *)v31 + 3);
      *((_QWORD *)v29 + 6) = v31[8];
      *((_DWORD *)v29 + 14) = *((_DWORD *)v31 + 18);
      *((_WORD *)v29 + 30) = *((_WORD *)v31 + 38);
      v29 += 62;
      v31 = (_QWORD *)*v31;
      v30 = v39;
    }
    *(_QWORD *)a4 = v28;
    *a3 = v40;
  }
  else
  {
    *(_QWORD *)a4 = 0LL;
    *a3 = 0;
    v30 = v39;
  }
  *v30[1] = 0LL;
  v35 = *v30;
  if ( *v30 )
  {
    do
    {
      v36 = (_QWORD *)*v35;
      std::_Deallocate<16,0>(v35, (const struct std::nothrow_t *)0x50);
      v35 = v36;
    }
    while ( v36 );
  }
  v15 = 0;
LABEL_46:
  std::_Deallocate<16,0>(v39, (const struct std::nothrow_t *)0x50);
  return v15;
}
