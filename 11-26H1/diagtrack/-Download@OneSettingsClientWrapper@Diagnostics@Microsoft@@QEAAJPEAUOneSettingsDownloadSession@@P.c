/*
 * XREFs of ?Download@OneSettingsClientWrapper@Diagnostics@Microsoft@@QEAAJPEAUOneSettingsDownloadSession@@PEB_W11@Z @ 0x180078B54
 * Callers:
 *     ?DownloadFromOneSettings@SettingsDownloader@Diagnostics@Microsoft@@CAJAEBVSettingsEndpoint@23@_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVAutoDeleteFile@@AEAVWideStringStream@23@PEAUOneSettingsDownloadSession@@V?$optional@K@6@PEAXAEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@6@7AEAV?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@6@AEA_KAEA_J@Z @ 0x180077EB0 (-DownloadFromOneSettings@SettingsDownloader@Diagnostics@Microsoft@@CAJAEBVSettingsEndpoint@23@_N.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007512C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?length@?$_WChar_traits@_W@std@@SA_KPEB_W@Z @ 0x1800B97F0 (-length@-$_WChar_traits@_W@std@@SA_KPEB_W@Z.c)
 *     ??0last_error_context@wil@@QEAA@XZ @ 0x18018FC70 (--0last_error_context@wil@@QEAA@XZ.c)
 *     ??$invoke@P6APEAXPEAX@ZAEAPEAX@wistd@@YAPEAX$$QEAP6APEAXPEAX@ZAEAPEAX@Z @ 0x18018FC9C (--$invoke@P6APEAXPEAX@ZAEAPEAX@wistd@@YAPEAX$$QEAP6APEAXPEAX@ZAEAPEAX@Z.c)
 *     ??1last_error_context@wil@@QEAA@XZ @ 0x180192F88 (--1last_error_context@wil@@QEAA@XZ.c)
 */

__int64 __fastcall Microsoft::Diagnostics::OneSettingsClientWrapper::Download(
        Microsoft::Diagnostics::OneSettingsClientWrapper *this,
        struct OneSettingsDownloadSession *a2,
        const wchar_t *a3,
        const wchar_t *a4,
        const wchar_t *a5)
{
  _QWORD *v5; // r14
  int DownloadConfig; // ebx
  __int64 *v11; // rbx
  __int64 *v12; // rbx
  int v13; // esi
  __int64 **v14; // rcx
  __int64 *k; // rax
  __int64 *v16; // rbx
  __int64 **v17; // rcx
  __int64 *n; // rax
  __int64 *v19; // rbx
  __int64 v20; // rax
  __int64 v21; // rcx
  __int64 v22; // rax
  __int64 v23; // rcx
  __int64 v24; // rax
  __int64 v25; // rcx
  const wchar_t *v26; // r9
  __int64 v28; // rdx
  __int64 **v29; // rcx
  __int64 *i; // rax
  __int64 *ii; // rcx
  __int64 *j; // rcx
  __int64 **v33; // rcx
  __int64 *jj; // rax
  __int64 v35; // rdx
  __int64 *kk; // rcx
  __int64 *m; // rcx
  __int64 v38; // [rsp+30h] [rbp-10h] BYREF
  __int64 v39; // [rsp+38h] [rbp-8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+28h]
  __int64 v41; // [rsp+70h] [rbp+30h] BYREF

  v5 = (_QWORD *)((char *)this + 8);
  if ( *((_QWORD *)this + 1) )
  {
    v41 = *((_QWORD *)this + 1);
    wil::last_error_context::last_error_context((wil::last_error_context *)&v39);
    v38 = OneSettingsFreeDownloadConfig;
    wistd::invoke<void * (*)(void *),void * &>(&v38, &v41);
    wil::last_error_context::~last_error_context((wil::last_error_context *)&v39);
  }
  *v5 = 0LL;
  DownloadConfig = OneSettingsCreateDownloadConfig(v5);
  if ( DownloadConfig < 0 )
  {
    v35 = 132LL;
  }
  else
  {
    v11 = (__int64 *)**((_QWORD **)this + 3);
    while ( !*((_BYTE *)v11 + 25) )
    {
      if ( *((_BYTE *)v11 + 33) )
      {
        v13 = OneSettingsSetConfigBoolProperty(*v5, *((unsigned int *)v11 + 7), *((unsigned __int8 *)v11 + 32));
        if ( v13 < 0 )
        {
          v28 = 140LL;
LABEL_30:
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)v28,
            (int)"onecore\\internal\\base\\inc\\OneSettingsClientWrapper.h",
            (const char *)(unsigned int)v13);
          return (unsigned int)v13;
        }
      }
      v29 = (__int64 **)v11[2];
      if ( *((_BYTE *)v29 + 25) )
      {
        for ( i = (__int64 *)v11[1]; !*((_BYTE *)i + 25) && v11 == (__int64 *)i[2]; i = (__int64 *)i[1] )
          v11 = i;
        v11 = i;
      }
      else
      {
        v11 = (__int64 *)v11[2];
        for ( j = *v29; !*((_BYTE *)j + 25); j = (__int64 *)*j )
          v11 = j;
      }
    }
    v12 = (__int64 *)**((_QWORD **)this + 5);
    while ( !*((_BYTE *)v12 + 25) )
    {
      if ( *((_BYTE *)v12 + 36) )
      {
        v13 = OneSettingsSetConfigDwordProperty(
                *((_QWORD *)this + 1),
                *((unsigned int *)v12 + 7),
                *((unsigned int *)v12 + 8));
        if ( v13 < 0 )
        {
          v28 = 150LL;
          goto LABEL_30;
        }
      }
      v14 = (__int64 **)v12[2];
      if ( *((_BYTE *)v14 + 25) )
      {
        for ( k = (__int64 *)v12[1]; !*((_BYTE *)k + 25) && v12 == (__int64 *)k[2]; k = (__int64 *)k[1] )
          v12 = k;
        v12 = k;
      }
      else
      {
        v12 = (__int64 *)v12[2];
        for ( m = *v14; !*((_BYTE *)m + 25); m = (__int64 *)*m )
          v12 = m;
      }
    }
    v16 = (__int64 *)**((_QWORD **)this + 7);
    while ( !*((_BYTE *)v16 + 25) )
    {
      if ( *((_BYTE *)v16 + 48) )
      {
        v13 = OneSettingsSetConfigHandleProperty(*((_QWORD *)this + 1), *((unsigned int *)v16 + 8), v16[5]);
        if ( v13 < 0 )
        {
          v28 = 160LL;
          goto LABEL_30;
        }
      }
      v17 = (__int64 **)v16[2];
      if ( *((_BYTE *)v17 + 25) )
      {
        for ( n = (__int64 *)v16[1]; !*((_BYTE *)n + 25) && v16 == (__int64 *)n[2]; n = (__int64 *)n[1] )
          v16 = n;
        v16 = n;
      }
      else
      {
        v16 = (__int64 *)v16[2];
        for ( ii = *v17; !*((_BYTE *)ii + 25); ii = (__int64 *)*ii )
          v16 = ii;
      }
    }
    v19 = (__int64 *)**((_QWORD **)this + 9);
    while ( !*((_BYTE *)v19 + 25) )
    {
      if ( v19[6] )
      {
        v13 = OneSettingsSetConfigWideStringProperty(*((_QWORD *)this + 1), *((unsigned int *)v19 + 8), v19[5]);
        if ( v13 < 0 )
        {
          v28 = 170LL;
          goto LABEL_30;
        }
      }
      v33 = (__int64 **)v19[2];
      if ( *((_BYTE *)v33 + 25) )
      {
        for ( jj = (__int64 *)v19[1]; !*((_BYTE *)jj + 25) && v19 == (__int64 *)jj[2]; jj = (__int64 *)jj[1] )
          v19 = jj;
        v19 = jj;
      }
      else
      {
        v19 = (__int64 *)v19[2];
        for ( kk = *v33; !*((_BYTE *)kk + 25); kk = (__int64 *)*kk )
          v19 = kk;
      }
    }
    *((_BYTE *)this + 92) = 0;
    *((_BYTE *)this + 100) = 0;
    *((_QWORD *)this + 16) = &word_1803C3D89;
    *((_QWORD *)this + 17) = 0LL;
    v20 = std::_WChar_traits<wchar_t>::length(&Src);
    *((_QWORD *)this + 18) = v21;
    *((_QWORD *)this + 19) = v20;
    v22 = std::_WChar_traits<wchar_t>::length(v21);
    *((_QWORD *)this + 20) = v23;
    *((_QWORD *)this + 21) = v22;
    v24 = std::_WChar_traits<wchar_t>::length(v23);
    *((_QWORD *)this + 22) = v25;
    *((_QWORD *)this + 23) = v24;
    if ( *((_QWORD *)this + 2) )
    {
      v41 = *((_QWORD *)this + 2);
      wil::last_error_context::last_error_context((wil::last_error_context *)&v38);
      v39 = OneSettingsFreeDownloadResponse;
      wistd::invoke<void * (*)(void *),void * &>(&v39, &v41);
      wil::last_error_context::~last_error_context((wil::last_error_context *)&v38);
    }
    v26 = a5;
    *((_QWORD *)this + 2) = 0LL;
    DownloadConfig = OneSettingsDownloadEndpoint(a2, a3, a4, v26, *((_QWORD *)this + 1), (char *)this + 16);
    if ( DownloadConfig >= 0 )
      return 0LL;
    v35 = 181LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v35,
    (int)"onecore\\internal\\base\\inc\\OneSettingsClientWrapper.h",
    (const char *)(unsigned int)DownloadConfig);
  return (unsigned int)DownloadConfig;
}
