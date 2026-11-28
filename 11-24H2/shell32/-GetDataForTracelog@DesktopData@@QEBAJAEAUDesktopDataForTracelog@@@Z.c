/*
 * XREFs of ?GetDataForTracelog@DesktopData@@QEBAJAEAUDesktopDataForTracelog@@@Z @ 0x180059F2C
 * Callers:
 *     ?Serialize@DesktopData@@UEAAJPEAUIStream@@PEAG@Z @ 0x180057E70 (-Serialize@DesktopData@@UEAAJPEAUIStream@@PEAG@Z.c)
 *     ?FindOrCreateDesktop@DesktopMatcher@@SAJPEAVDesktopDictionary@@PEBUGridWorkspace@@_KPEA_KPEA_N42@Z @ 0x1800DD6B4 (-FindOrCreateDesktop@DesktopMatcher@@SAJPEAVDesktopDictionary@@PEBUGridWorkspace@@_KPEA_KPEA_N42.c)
 *     ?LogPossibleDesktopMatch@DesktopMatchInformation@@QEBAXXZ @ 0x1801ACE34 (-LogPossibleDesktopMatch@DesktopMatchInformation@@QEBAXXZ.c)
 * Callees:
 *     ?replace@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@IEAAX$$QEAV123@@Z @ 0x180037630 (-replace@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_c.c)
 *     ?IsLinked@DesktopData@@QEBA_NXZ @ 0x18004E190 (-IsLinked@DesktopData@@QEBA_NXZ.c)
 *     ?make_cotaskmem_string_nothrow@wil@@YA@PEBG_K@Z @ 0x1800556A0 (-make_cotaskmem_string_nothrow@wil@@YA@PEBG_K@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800557C4 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??4?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAAEAV01@$$T@Z @ 0x1800557F4 (--4-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFr_ea_1800557F4.c)
 *     ?GetDesktopKey@DesktopData@@QEBA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@XZ @ 0x180055814 (-GetDesktopKey@DesktopData@@QEBA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXP.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180057880 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180057E3C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1DesktopDataForTracelog@@QEAA@XZ @ 0x18005A4FC (--1DesktopDataForTracelog@@QEAA@XZ.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18005A780 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??$?RV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@?$default_delete@$$BY0A@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wistd@@QEBAXPEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@Z @ 0x1800DC888 (--$-RV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@Z.c)
 *     ??4DesktopDataForTracelog@@QEAAAEAU0@$$QEAU0@@Z @ 0x18014C748 (--4DesktopDataForTracelog@@QEAAAEAU0@$$QEAU0@@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180236768 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??_M@YAXPEAX_K1P6AX0@Z@Z @ 0x180236774 (--_M@YAXPEAX_K1P6AX0@Z@Z.c)
 *     ??_L@YAXPEAX_K1P6AX0@Z2@Z @ 0x180236C70 (--_L@YAXPEAX_K1P6AX0@Z2@Z.c)
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18023700C (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memset_0 @ 0x18023785C (memset_0.c)
 */

// Hidden C++ exception states: #wind=8
__int64 __fastcall DesktopData::GetDataForTracelog(DesktopData *this, struct DesktopDataForTracelog *a2)
{
  unsigned __int64 v3; // r14
  __int64 v4; // rdi
  bool v5; // cf
  unsigned __int64 v6; // rdi
  unsigned __int64 *v7; // rax
  unsigned __int64 *v8; // rsi
  char *v9; // rsi
  unsigned __int64 v10; // rdi
  float *v11; // rax
  float *v12; // r15
  unsigned __int64 v13; // rdi
  _DWORD *v14; // rax
  _DWORD *v15; // r14
  unsigned __int64 v16; // r13
  char *v17; // rcx
  float *v18; // r12
  unsigned int v19; // edi
  LPVOID *DesktopKey; // rax
  const char *v21; // r9
  LPVOID v22; // rdi
  const unsigned __int16 *v23; // rdx
  void **cotaskmem_string_nothrow; // rax
  void *v25; // rdi
  char *v26; // rcx
  char *v27; // rbx
  void *v28; // rcx
  __int64 v30; // rax
  unsigned __int64 v31; // rdx
  unsigned __int64 *v32; // r8
  __int64 v33; // rcx
  float v34; // xmm3_4
  float v35; // xmm2_4
  float v36; // xmm0_4
  float v37; // xmm1_4
  __int64 v38; // rdx
  __int64 v39; // rcx
  unsigned __int16 *v40; // rcx
  int v41; // eax
  void (*v42)(void *); // [rsp+20h] [rbp-79h]
  __int64 v43; // [rsp+28h] [rbp-71h]
  unsigned int v44; // [rsp+30h] [rbp-69h]
  int v45; // [rsp+30h] [rbp-69h]
  unsigned __int16 *v46; // [rsp+38h] [rbp-61h] BYREF
  LPVOID pv; // [rsp+40h] [rbp-59h] BYREF
  int v48; // [rsp+48h] [rbp-51h]
  __int64 v49; // [rsp+50h] [rbp-49h]
  struct DesktopDataForTracelog *v50; // [rsp+60h] [rbp-39h]
  LPVOID v51; // [rsp+68h] [rbp-31h] BYREF
  void *v52[2]; // [rsp+70h] [rbp-29h] BYREF
  void *v53[2]; // [rsp+80h] [rbp-19h]
  void *lpMem; // [rsp+90h] [rbp-9h]
  char *v55; // [rsp+98h] [rbp-1h]
  float *v56; // [rsp+A0h] [rbp+7h]
  _DWORD *v57; // [rsp+A8h] [rbp+Fh]
  wil::details::in1diag3 *retaddr; // [rsp+F8h] [rbp+5Fh]

  v50 = a2;
  v48 = 0;
  v51 = 0LL;
  v52[0] = 0LL;
  *(_OWORD *)v53 = 0LL;
  lpMem = 0LL;
  v3 = *((_QWORD *)this + 5);
  v4 = 8 * v3;
  if ( !is_mul_ok(v3, 8uLL) )
    v4 = -1LL;
  v5 = __CFADD__(v4, 8LL);
  v6 = v4 + 8;
  if ( v5 )
    v6 = -1LL;
  v7 = (unsigned __int64 *)operator new[](v6, (const struct std::nothrow_t *)&std::nothrow);
  v8 = v7;
  if ( v7 )
  {
    memset_0(v7, 0, v6);
    *v8 = v3;
    v9 = (char *)(v8 + 1);
    `eh vector constructor iterator'(
      v9,
      8uLL,
      v3,
      (void (*)(void *))wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>,
      (void (*)(void *))wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>);
  }
  else
  {
    v9 = 0LL;
  }
  v55 = v9;
  v44 = 1;
  if ( !v9 )
  {
    v19 = -2147024882;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x48,
      (int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
      (const char *)0x8007000ELL);
    goto LABEL_47;
  }
  v10 = 16LL * *((_QWORD *)this + 5);
  if ( !is_mul_ok(*((_QWORD *)this + 5), 0x10uLL) )
    v10 = -1LL;
  v11 = (float *)operator new[](v10, (const struct std::nothrow_t *)&std::nothrow);
  v12 = v11;
  if ( v11 )
    memset_0(v11, 0, v10);
  else
    v12 = 0LL;
  v56 = v12;
  if ( !v12 )
  {
    v19 = -2147024882;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x4A,
      (int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
      (const char *)0x8007000ELL);
    goto LABEL_46;
  }
  v13 = 4LL * *((_QWORD *)this + 5);
  if ( !is_mul_ok(*((_QWORD *)this + 5), 4uLL) )
    v13 = -1LL;
  v14 = operator new[](v13, (const struct std::nothrow_t *)&std::nothrow);
  v15 = v14;
  if ( v14 )
    memset_0(v14, 0, v13);
  else
    v15 = 0LL;
  v57 = v15;
  if ( !v15 )
  {
    v19 = -2147024882;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x4C,
      (int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
      (const char *)0x8007000ELL);
LABEL_45:
    CZeroInitNew::operator delete(v12);
LABEL_46:
    wistd::default_delete<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>> [0]>::operator()<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
      v39,
      v9);
LABEL_47:
    DesktopDataForTracelog::~DesktopDataForTracelog((DesktopDataForTracelog *)&v51);
    return v19;
  }
  v16 = 0LL;
  v17 = v9;
  v18 = v12 + 2;
  v19 = -2147024809;
  while ( 1 )
  {
    pv = v17;
    if ( v16 >= *((_QWORD *)this + 5) )
      break;
    v49 = *(_QWORD *)&v17[*((_QWORD *)this + 4) - (_QWORD)v9];
    v30 = v49;
    *((_QWORD *)v18 - 1) = 0LL;
    *(_QWORD *)v18 = 0LL;
    v31 = 0LL;
    v32 = (unsigned __int64 *)(v30 + 72);
    while ( v31 < *v32 )
    {
      if ( v31 >= *(_QWORD *)(v30 + 72) )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x52,
          (int)"shell\\shell32\\iconlayoutengine\\datamodel\\SimpleList.h",
          (const char *)0x80070057LL);
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x17,
          (int)"shell\\shell32\\iconlayoutengine\\datamodel\\SimpleList.h",
          (const char *)0x80070057LL);
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0xD0,
          (int)"shell\\shell32\\iconlayoutengine\\datamodel\\workspacedata.cpp",
          (const char *)0x80070057LL);
        v38 = 83LL;
        goto LABEL_44;
      }
      v49 = v30;
      v33 = *(_QWORD *)(*(_QWORD *)(v30 + 64) + 8 * v31);
      v34 = *(float *)(v33 + 12);
      v35 = *(float *)(v33 + 8);
      v36 = v35 + 1.0;
      v37 = v34 + 1.0;
      if ( v31 )
      {
        v35 = fminf(v35, *(v18 - 2));
        v34 = fminf(v34, *(v18 - 1));
        v36 = fmaxf(v36, *v18);
        v37 = fmaxf(v37, v18[1]);
      }
      *(v18 - 2) = v35;
      *(v18 - 1) = v34;
      *v18 = v36;
      v18[1] = v37;
      ++v31;
      v30 = v49;
    }
    wil::make_cotaskmem_string_nothrow((wil *)&v46, 0LL, 0xDuLL, 0LL);
    v45 = v44 | 2;
    v48 = v45;
    v40 = v46;
    if ( v46 )
    {
      LODWORD(v43) = *(_DWORD *)(v49 + 28);
      LODWORD(v42) = *(_DWORD *)(v49 + 24);
      v41 = StringCchPrintfW(v46, 13LL, *(const unsigned __int16 **)(v49 + 48), *(unsigned int *)(v49 + 40), v42, v43);
      if ( v41 < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x4B,
          (int)"shell\\shell32\\iconlayoutengine\\datamodel\\gridworkspaceworker.cpp",
          (const char *)(unsigned int)v41);
        wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::operator=((__int64)&v46);
      }
      v40 = v46;
    }
    if ( pv != &v46 )
    {
      wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::replace(
        (void **)pv,
        (void **)&v46);
      v40 = v46;
    }
    v44 = v45 & 0xFFFFFFFD;
    if ( v40 )
      CoTaskMemFree(v40);
    if ( DesktopData::IsLinked(this) )
      v15[v16] = *(_DWORD *)(*((_QWORD *)this + 8) + 4 * v16);
    ++v16;
    v18 += 4;
    v17 = (char *)pv + 8;
  }
  DesktopKey = DesktopData::GetDesktopKey((__int64)this, &pv);
  v22 = *DesktopKey;
  *DesktopKey = 0LL;
  v51 = v22;
  if ( pv )
    CoTaskMemFree(pv);
  if ( !v22 )
  {
    v19 = -2147024882;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x5E,
      (int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
      (const char *)0x8007000ELL);
    CZeroInitNew::operator delete(v15);
    CZeroInitNew::operator delete(v12);
    `eh vector destructor iterator'(
      v9,
      8uLL,
      *((_QWORD *)v9 - 1),
      (void (*)(void *))wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>);
    operator delete(v9 - 8, (const struct std::nothrow_t *)(8LL * *((_QWORD *)v9 - 1) + 8));
    goto LABEL_47;
  }
  v23 = &pszStart;
  if ( *((_QWORD *)this + 2) )
    v23 = (const unsigned __int16 *)*((_QWORD *)this + 2);
  cotaskmem_string_nothrow = (void **)wil::make_cotaskmem_string_nothrow((wil *)&pv, v23, 0xFFFFFFFFFFFFFFFFuLL, v21);
  if ( v52 == cotaskmem_string_nothrow )
  {
    v25 = 0LL;
  }
  else
  {
    wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::replace(
      v52,
      cotaskmem_string_nothrow);
    v25 = lpMem;
  }
  if ( pv )
    CoTaskMemFree(pv);
  if ( !v52[0] )
  {
    v19 = -2147024882;
    v38 = 96LL;
LABEL_44:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v38,
      (int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
      (const char *)v19);
    CZeroInitNew::operator delete(v15);
    goto LABEL_45;
  }
  v52[1] = *((void **)this + 5);
  v55 = 0LL;
  v26 = (char *)v53[0];
  v53[0] = v9;
  if ( v26 )
  {
    v27 = v26 - 8;
    `eh vector destructor iterator'(
      v26,
      8uLL,
      *((_QWORD *)v26 - 1),
      (void (*)(void *))wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>);
    operator delete(v27, (const struct std::nothrow_t *)(8LL * *(_QWORD *)v27 + 8));
  }
  v28 = v53[1];
  v53[1] = v12;
  if ( v28 )
    CZeroInitNew::operator delete(v28);
  lpMem = v15;
  if ( v25 )
    CZeroInitNew::operator delete(v25);
  DesktopDataForTracelog::operator=(v50, &v51);
  DesktopDataForTracelog::~DesktopDataForTracelog((DesktopDataForTracelog *)&v51);
  return 0LL;
}
