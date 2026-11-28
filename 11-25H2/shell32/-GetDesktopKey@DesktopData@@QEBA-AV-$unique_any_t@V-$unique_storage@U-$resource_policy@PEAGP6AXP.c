/*
 * XREFs of ?GetDesktopKey@DesktopData@@QEBA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@XZ @ 0x180035CA4
 * Callers:
 *     ?Save@DesktopIconLayoutDataModel@@UEAAJPEAUIStream@@@Z @ 0x18002FE30 (-Save@DesktopIconLayoutDataModel@@UEAAJPEAUIStream@@@Z.c)
 *     ?Purge@DesktopDictionary@@QEAAJPEBVDesktopData@@PEA_K@Z @ 0x180033920 (-Purge@DesktopDictionary@@QEAAJPEBVDesktopData@@PEA_K@Z.c)
 *     ?ResolveLink@DesktopData@@QEAAJPEBVDesktopDictionary@@PEA_N@Z @ 0x180033E38 (-ResolveLink@DesktopData@@QEAAJPEBVDesktopDictionary@@PEA_N@Z.c)
 *     ?RemoveUneccessaryLinks@DesktopDictionary@@QEAAJPEBVDesktopData@@PEA_K@Z @ 0x1800340D8 (-RemoveUneccessaryLinks@DesktopDictionary@@QEAAJPEBVDesktopData@@PEA_K@Z.c)
 *     ?FindDesktopIndex@DesktopDictionary@@QEBAJPEBGPEBVDesktopData@@PEA_KPEA_N@Z @ 0x180034374 (-FindDesktopIndex@DesktopDictionary@@QEBAJPEBGPEBVDesktopData@@PEA_KPEA_N@Z.c)
 *     ?GetDataForTracelog@DesktopData@@QEBAJAEAUDesktopDataForTracelog@@@Z @ 0x18003A38C (-GetDataForTracelog@DesktopData@@QEBAJAEAUDesktopDataForTracelog@@@Z.c)
 *     ?GenerateBaseDesktopIfNeeded@DesktopCopier@@SAJPEAVDesktopMatchInformation@@@Z @ 0x18013DF00 (-GenerateBaseDesktopIfNeeded@DesktopCopier@@SAJPEAVDesktopMatchInformation@@@Z.c)
 *     ?Init@DesktopData@@QEAAJPEBUGridWorkspace@@_K@Z @ 0x1805B96C4 (-Init@DesktopData@@QEAAJPEBUGridWorkspace@@_K@Z.c)
 *     ?LinkTo@DesktopData@@QEAAJPEBV1@PEBVDesktopMatchInformation@@@Z @ 0x1805B97D4 (-LinkTo@DesktopData@@QEAAJPEBV1@PEBVDesktopMatchInformation@@@Z.c)
 * Callees:
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x1800296C0 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEADP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     ?make_cotaskmem_string_nothrow@wil@@YA@PEBG_K@Z @ 0x180035B30 (-make_cotaskmem_string_nothrow@wil@@YA@PEBG_K@Z.c)
 *     ??4?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAAEAV01@$$T@Z @ 0x180035C84 (--4-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     ?ToString@GridWorkspaceWorker@@QEBA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@XZ @ 0x180036214 (-ToString@GridWorkspaceWorker@@QEBA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003829C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?close_reset@?$close_invoke_helper@$00P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZPEAG@details@wil@@SAXPEAG@Z @ 0x18003AC1C (-close_reset@-$close_invoke_helper@$00P6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZPEAG@details@wil@@SAXPEA.c)
 *     ?Clear@?$SimpleList@VGridWorkspaceWorker@@@@QEAAXXZ @ 0x1800B8290 (-Clear@-$SimpleList@VGridWorkspaceWorker@@@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180233018 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1802334FC (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memset_0 @ 0x180234148 (memset_0.c)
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
  int v16; // esi
  unsigned __int64 k; // r14
  __int64 v18; // rdi
  int v19; // esi
  __int16 *v20; // r8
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
  _WORD *v38; // r8
  __int64 v39; // rax
  __int16 v40; // cx
  _WORD *v41; // rax
  LPVOID pv; // [rsp+20h] [rbp-59h] BYREF
  int v43; // [rsp+28h] [rbp-51h]
  LPVOID *v44; // [rsp+30h] [rbp-49h]
  __int64 v45; // [rsp+38h] [rbp-41h]
  int v46; // [rsp+40h] [rbp-39h]
  LPVOID *v47; // [rsp+48h] [rbp-31h]
  void **v48; // [rsp+50h] [rbp-29h] BYREF
  __int128 v49; // [rsp+58h] [rbp-21h]
  int v50; // [rsp+68h] [rbp-11h]
  __int64 v51; // [rsp+70h] [rbp-9h]
  LPVOID v52; // [rsp+78h] [rbp-1h] BYREF
  LPVOID v53; // [rsp+80h] [rbp+7h] BYREF
  unsigned __int64 v54; // [rsp+88h] [rbp+Fh]
  unsigned __int64 v55; // [rsp+90h] [rbp+17h]
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+5Fh]

  v2 = a2;
  v44 = a2;
  v3 = a1;
  v45 = a1;
  v47 = a2;
  v46 = 0;
  *a2 = 0LL;
  v4 = 1;
  v5 = *(_QWORD *)(a1 + 40);
  v54 = 0LL;
  v55 = 0LL;
  v6 = CoTaskMemAlloc(8 * v5);
  v53 = v6;
  if ( v6 )
  {
    memset_0(v6, 0, 8 * v5);
    v54 = v5;
    v55 = v5;
    for ( i = 0LL; i < v5; ++i )
    {
      v9 = operator new(0x28uLL, (const struct std::nothrow_t *)&std::nothrow);
      v10 = v9;
      if ( v9 )
      {
        *v9 = &GridWorkspaceWorker::`vftable';
        v9[4] = L"%02d:(%03dx%03d)";
        v52 = 0LL;
        v9[2] = 0LL;
      }
      else
      {
        v10 = 0LL;
      }
      *((_QWORD *)v53 + i) = v10;
      if ( !*((_QWORD *)v53 + i) )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x48,
          (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\SimpleList.h",
          (const char *)0x8007000ELL,
          (int)pv);
        SimpleList<GridWorkspaceWorker>::Clear(&v53);
        goto LABEL_30;
      }
    }
    for ( j = 0LL; j < v5; ++j )
    {
      if ( j >= v54 || (v12 = *((_QWORD *)v53 + j), j >= *(_QWORD *)(v3 + 40)) )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x52,
          (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\SimpleList.h",
          (const char *)0x80070057LL,
          (int)pv);
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x17,
          (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\SimpleList.h",
          (const char *)0x80070057LL,
          (int)pv);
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
          v15 = 13 * v54;
          wil::make_cotaskmem_string_nothrow((wil *)&pv, 0LL, 13 * v54, v7);
          v16 = v4 | 2;
          v43 = v16;
          v46 = v16;
          if ( pv && v54 )
          {
            for ( k = 0LL; k < v54; ++k )
            {
              if ( k )
              {
                if ( (unsigned __int64)(v15 - 1) > 0x7FFFFFFE )
                  goto LABEL_57;
                v30 = v15;
                v31 = pv;
                do
                {
                  if ( !*v31 )
                    break;
                  ++v31;
                  --v30;
                }
                while ( v30 );
                v32 = v30 ? v15 - v30 : 0LL;
                if ( !v30 )
                  goto LABEL_57;
                v7 = (char *)L"|";
                v37 = v15 - v32;
                v38 = (char *)pv + 2 * v32;
                if ( v15 != v32 )
                {
                  v39 = 2147483646LL;
                  do
                  {
                    if ( !v39 )
                      break;
                    v40 = *(_WORD *)v7;
                    if ( !*(_WORD *)v7 )
                      break;
                    v7 += 2;
                    *v38++ = v40;
                    --v39;
                    --v37;
                  }
                  while ( v37 );
                }
                v41 = v38 - 1;
                if ( v37 )
                  v41 = v38;
                *v41 = 0;
                if ( !v37 )
                {
LABEL_57:
                  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::operator=((__int64)&pv);
                  break;
                }
              }
              v18 = 0LL;
              if ( k >= v54 )
              {
                v19 = -2147024809;
                wil::details::in1diag3::Return_Hr(
                  retaddr,
                  (void *)0x52,
                  (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\SimpleList.h",
                  (const char *)0x80070057LL,
                  (int)pv);
                wil::details::in1diag3::Return_Hr(
                  retaddr,
                  (void *)0x17,
                  (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\SimpleList.h",
                  (const char *)0x80070057LL,
                  (int)pv);
              }
              else
              {
                v18 = *((_QWORD *)v53 + k);
                v19 = 0;
              }
              if ( v19 >= 0 )
              {
                v49 = *(_OWORD *)(v18 + 8);
                v50 = *(_DWORD *)(v18 + 24);
                v48 = &GridWorkspaceWorker::`vftable';
                v51 = *(_QWORD *)(v18 + 32);
                GridWorkspaceWorker::ToString(&v48, &v52);
                v20 = (__int16 *)v52;
                if ( !v52 )
                {
                  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::operator=((__int64)&pv);
                  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>(&v52);
                  break;
                }
                v26 = pv;
                if ( (unsigned __int64)(v15 - 1) > 0x7FFFFFFE )
                  goto LABEL_44;
                v27 = v15;
                v28 = pv;
                do
                {
                  if ( !*v28 )
                    break;
                  ++v28;
                  --v27;
                }
                while ( v27 );
                v29 = v27 ? v15 - v27 : 0LL;
                if ( !v27 )
                  goto LABEL_44;
                v33 = v15 - v29;
                v7 = (char *)pv + 2 * v29;
                if ( v15 != v29 )
                {
                  v34 = 2147483646LL;
                  do
                  {
                    if ( !v34 )
                      break;
                    v35 = *v20;
                    if ( !*v20 )
                      break;
                    ++v20;
                    *(_WORD *)v7 = v35;
                    v7 += 2;
                    --v34;
                    --v33;
                  }
                  while ( v33 );
                }
                v36 = v7 - 2;
                if ( v33 )
                  v36 = v7;
                *(_WORD *)v36 = 0;
                if ( !v33 )
                {
                  v26 = pv;
                  v20 = (__int16 *)v52;
LABEL_44:
                  if ( v26 )
                  {
                    wil::details::close_invoke_helper<1,void (*)(void *),&void CoTaskMemFree(void *),unsigned short *>::close_reset(v26);
                    v20 = (__int16 *)v52;
                  }
                  pv = 0LL;
                  if ( v20 )
                    CoTaskMemFree(v20);
                  break;
                }
                if ( v52 )
                  CoTaskMemFree(v52);
              }
            }
            v3 = v45;
            v16 = v43;
            v2 = v44;
          }
          if ( v2 != &pv )
          {
            v21 = pv;
            if ( *v2 )
              wil::details::close_invoke_helper<1,void (*)(void *),&void CoTaskMemFree(void *),unsigned short *>::close_reset(*v2);
            *v2 = v21;
            pv = 0LL;
          }
          v4 = v16 & 0xFFFFFFFD;
          if ( pv )
            CoTaskMemFree(pv);
        }
      }
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x3C,
      (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\SimpleList.h",
      (const char *)0x8007000ELL,
      (int)pv);
  }
LABEL_30:
  if ( v53 )
  {
    v22 = 0LL;
    for ( m = v55; v22 < m; ++v22 )
    {
      v24 = (_QWORD *)*((_QWORD *)v53 + v22);
      if ( v24 )
      {
        *v24 = &GridWorkspaceWorker::`vftable';
        operator delete(v24, (const struct std::nothrow_t *)0x28);
        m = v55;
      }
    }
    CoTaskMemFree(v53);
  }
  return v2;
}
