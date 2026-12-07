/*
 * XREFs of ?GetDesktopKey@DesktopData@@QEBA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@XZ
 * Callers:
 *     ?FindDesktopIndex@DesktopDictionary@@QEBAJPEBGPEBVDesktopData@@PEA_KPEA_N@Z
 *     ?GenerateBaseDesktopIfNeeded@DesktopCopier@@SAJPEAVDesktopMatchInformation@@@Z
 *     ?GetDataForTracelog@DesktopData@@QEBAJAEAUDesktopDataForTracelog@@@Z
 *     ?Init@DesktopData@@QEAAJPEBUGridWorkspace@@_K@Z
 *     ?LinkTo@DesktopData@@QEAAJPEBV1@PEBVDesktopMatchInformation@@@Z
 *     ?Purge@DesktopDictionary@@QEAAJPEBVDesktopData@@PEA_K@Z
 *     ?RemoveUneccessaryLinks@DesktopDictionary@@QEAAJPEBVDesktopData@@PEA_K@Z
 *     ?ResolveLink@DesktopData@@QEAAJPEBVDesktopDictionary@@PEA_N@Z
 *     ?Save@DesktopIconLayoutDataModel@@UEAAJPEAUIStream@@@Z
 * Callees:
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 *     ??4?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAAEAV01@$$T@Z
 *     ?Clear@?$SimpleList@VGridWorkspaceWorker@@@@QEAAXXZ
 *     ?close_reset@?$close_invoke_helper@$00P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZPEAG@details@wil@@SAXPEAG@Z
 *     ?make_cotaskmem_string_nothrow@wil@@YA@PEBG_K@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?ToString@GridWorkspaceWorker@@QEBA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@XZ
 *     __security_check_cookie
 *     memset_0
 */

// Hidden C++ exception states: #wind=4
LPVOID *__fastcall DesktopData::GetDesktopKey(__int64 a1, LPVOID *a2)
{
  LPVOID *v2; // rdi
  __int64 v3; // r14
  unsigned int v4; // esi
  unsigned __int64 v5; // r13
  void *v6; // rax
  char *v7; // r9
  unsigned __int64 i; // rbx
  _QWORD *v9; // rax
  _QWORD *v10; // rcx
  unsigned __int64 j; // r12
  __int64 v12; // r8
  __int64 v13; // rcx
  __int64 v14; // rdx
  __int64 v15; // rbx
  _WORD *v16; // r8
  int v17; // esi
  unsigned __int64 k; // r14
  __int64 v19; // rdi
  int v20; // esi
  LPVOID v21; // rbx
  unsigned __int64 v22; // rbx
  unsigned __int64 m; // rdx
  _QWORD *v24; // rcx
  void *v26; // rcx
  __int64 v27; // rdx
  _WORD *v28; // rax
  __int64 v29; // rax
  __int64 v30; // rax
  _WORD *v31; // rcx
  __int64 v32; // rcx
  __int64 v33; // rdx
  __int64 v34; // rcx
  __int16 v35; // ax
  char *v36; // rax
  __int64 v37; // rdx
  __int64 v38; // rax
  __int16 v39; // cx
  _WORD *v40; // rax
  LPVOID pv; // [rsp+20h] [rbp-59h] BYREF
  int v42; // [rsp+28h] [rbp-51h]
  LPVOID *v43; // [rsp+30h] [rbp-49h]
  __int64 v44; // [rsp+38h] [rbp-41h]
  int v45; // [rsp+40h] [rbp-39h]
  LPVOID *v46; // [rsp+48h] [rbp-31h]
  void **v47; // [rsp+50h] [rbp-29h] BYREF
  __int128 v48; // [rsp+58h] [rbp-21h]
  int v49; // [rsp+68h] [rbp-11h]
  __int64 v50; // [rsp+70h] [rbp-9h]
  LPVOID v51; // [rsp+78h] [rbp-1h] BYREF
  LPVOID v52; // [rsp+80h] [rbp+7h] BYREF
  unsigned __int64 v53; // [rsp+88h] [rbp+Fh]
  unsigned __int64 v54; // [rsp+90h] [rbp+17h]
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+5Fh]

  v2 = a2;
  v43 = a2;
  v3 = a1;
  v44 = a1;
  v46 = a2;
  v45 = 0;
  *a2 = 0LL;
  v4 = 1;
  v5 = *(_QWORD *)(a1 + 40);
  v53 = 0LL;
  v54 = 0LL;
  v6 = CoTaskMemAlloc(8 * v5);
  v52 = v6;
  if ( v6 )
  {
    memset_0(v6, 0, 8 * v5);
    v53 = v5;
    v54 = v5;
    for ( i = 0LL; i < v5; ++i )
    {
      v9 = operator new(0x28uLL, (const struct std::nothrow_t *)&std::nothrow);
      v10 = v9;
      if ( v9 )
      {
        *v9 = &GridWorkspaceWorker::`vftable';
        v9[4] = L"%02d:(%03dx%03d)";
        v51 = 0LL;
        v9[2] = 0LL;
      }
      else
      {
        v10 = 0LL;
      }
      *((_QWORD *)v52 + i) = v10;
      if ( !*((_QWORD *)v52 + i) )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          72LL,
          (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\SimpleList.h",
          (const char *)0x8007000ELL);
        SimpleList<GridWorkspaceWorker>::Clear((__int64)&v52);
        goto LABEL_30;
      }
    }
    for ( j = 0LL; j < v5; ++j )
    {
      if ( j >= v53 || (v12 = *((_QWORD *)v52 + j), j >= *(_QWORD *)(v3 + 40)) )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          82LL,
          (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\SimpleList.h",
          (const char *)0x80070057LL);
        wil::details::in1diag3::Return_Hr(
          retaddr,
          23LL,
          (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\SimpleList.h",
          (const char *)0x80070057LL);
      }
      else
      {
        v13 = *(_QWORD *)(*(_QWORD *)(v3 + 32) + 8 * j);
        v14 = (v13 + 24) & ((unsigned __int128)-(__int128)(unsigned __int64)(v13 + 16) >> 64);
        *(_QWORD *)(v12 + 8) = *(_QWORD *)v14;
        *(_QWORD *)(v12 + 16) = *(_QWORD *)(v14 + 8);
        *(_DWORD *)(v12 + 24) = *(_DWORD *)(v14 + 0x10);
        if ( j == v5 - 1 )
        {
          v15 = 13 * v53;
          wil::make_cotaskmem_string_nothrow((wil *)&pv, 0LL, 13 * v53, v7);
          v17 = v4 | 2;
          v42 = v17;
          v45 = v17;
          if ( pv && v53 )
          {
            for ( k = 0LL; k < v53; ++k )
            {
              if ( k )
              {
                if ( (unsigned __int64)(v15 - 1) > 0x7FFFFFFE )
                {
                  goto LABEL_57;
                }
                v30 = v15;
                v31 = pv;
                do
                {
                  if ( !*v31 )
                  {
                    break;
                  }
                  ++v31;
                  --v30;
                }
                while ( v30 );
                v32 = v30 ? v15 - v30 : 0LL;
                if ( !v30 )
                {
                  goto LABEL_57;
                }
                v7 = (char *)L"|";
                v37 = v15 - v32;
                v16 = (char *)pv + 2 * v32;
                if ( v15 != v32 )
                {
                  v38 = 2147483646LL;
                  do
                  {
                    if ( !v38 )
                    {
                      break;
                    }
                    v39 = *(_WORD *)v7;
                    if ( !*(_WORD *)v7 )
                    {
                      break;
                    }
                    v7 += 2;
                    *v16++ = v39;
                    --v38;
                    --v37;
                  }
                  while ( v37 );
                }
                v40 = v16 - 1;
                if ( v37 )
                {
                  v40 = v16;
                }
                *v40 = 0;
                if ( !v37 )
                {
LABEL_57:
                  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::operator=(&pv);
                  break;
                }
              }
              v19 = 0LL;
              if ( k >= v53 )
              {
                v20 = -2147024809;
                wil::details::in1diag3::Return_Hr(
                  retaddr,
                  82LL,
                  (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\SimpleList.h",
                  (const char *)0x80070057LL);
                wil::details::in1diag3::Return_Hr(
                  retaddr,
                  23LL,
                  (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\SimpleList.h",
                  (const char *)0x80070057LL);
              }
              else
              {
                v19 = *((_QWORD *)v52 + k);
                v20 = 0;
              }
              if ( v20 >= 0 )
              {
                v48 = *(_OWORD *)(v19 + 8);
                v49 = *(_DWORD *)(v19 + 24);
                v47 = &GridWorkspaceWorker::`vftable';
                v50 = *(_QWORD *)(v19 + 32);
                GridWorkspaceWorker::ToString((__int64)&v47, (wil *)&v51, (__int64)v16, v7);
                v16 = v51;
                if ( !v51 )
                {
                  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::operator=(&pv);
                  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>(&v51);
                  break;
                }
                v26 = pv;
                if ( (unsigned __int64)(v15 - 1) > 0x7FFFFFFE )
                {
                  goto LABEL_44;
                }
                v27 = v15;
                v28 = pv;
                do
                {
                  if ( !*v28 )
                  {
                    break;
                  }
                  ++v28;
                  --v27;
                }
                while ( v27 );
                v29 = v27 ? v15 - v27 : 0LL;
                if ( !v27 )
                {
                  goto LABEL_44;
                }
                v33 = v15 - v29;
                v7 = (char *)pv + 2 * v29;
                if ( v15 != v29 )
                {
                  v34 = 2147483646LL;
                  do
                  {
                    if ( !v34 )
                    {
                      break;
                    }
                    v35 = *v16;
                    if ( !*v16 )
                    {
                      break;
                    }
                    ++v16;
                    *(_WORD *)v7 = v35;
                    v7 += 2;
                    --v34;
                    --v33;
                  }
                  while ( v33 );
                }
                v36 = v7 - 2;
                if ( v33 )
                {
                  v36 = v7;
                }
                *(_WORD *)v36 = 0;
                if ( !v33 )
                {
                  v26 = pv;
                  v16 = v51;
LABEL_44:
                  if ( v26 )
                  {
                    wil::details::close_invoke_helper<1,void (*)(void *),&void CoTaskMemFree(void *),unsigned short *>::close_reset(v26);
                    v16 = v51;
                  }
                  pv = 0LL;
                  if ( v16 )
                  {
                    CoTaskMemFree(v16);
                  }
                  break;
                }
                if ( v51 )
                {
                  CoTaskMemFree(v51);
                }
              }
            }
            v3 = v44;
            v17 = v42;
            v2 = v43;
          }
          if ( v2 != &pv )
          {
            v21 = pv;
            if ( *v2 )
            {
              wil::details::close_invoke_helper<1,void (*)(void *),&void CoTaskMemFree(void *),unsigned short *>::close_reset(*v2);
            }
            *v2 = v21;
            pv = 0LL;
          }
          v4 = v17 & 0xFFFFFFFD;
          if ( pv )
          {
            CoTaskMemFree(pv);
          }
        }
      }
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      60LL,
      (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\SimpleList.h",
      (const char *)0x8007000ELL);
  }
LABEL_30:
  if ( v52 )
  {
    v22 = 0LL;
    for ( m = v54; v22 < m; ++v22 )
    {
      v24 = (_QWORD *)*((_QWORD *)v52 + v22);
      if ( v24 )
      {
        *v24 = &GridWorkspaceWorker::`vftable';
        operator delete(v24, (const struct std::nothrow_t *)0x28);
        m = v54;
      }
    }
    CoTaskMemFree(v52);
  }
  return v2;
}
