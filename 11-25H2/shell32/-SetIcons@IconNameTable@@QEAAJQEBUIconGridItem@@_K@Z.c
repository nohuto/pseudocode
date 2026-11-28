/*
 * XREFs of ?SetIcons@IconNameTable@@QEAAJQEBUIconGridItem@@_K@Z @ 0x180034754
 * Callers:
 *     ?WriteIconNameTable@DesktopDictionary@@AEAAJPEAUIStream@@PEAG@Z @ 0x1800332C0 (-WriteIconNameTable@DesktopDictionary@@AEAAJPEAUIStream@@PEAG@Z.c)
 * Callees:
 *     ?make_cotaskmem_string_nothrow@wil@@YA@PEBG_K@Z @ 0x180035B30 (-make_cotaskmem_string_nothrow@wil@@YA@PEBG_K@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003829C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18003ABE0 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180233018 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??_M@YAXPEAX_K1P6AX0@Z@Z @ 0x180233024 (--_M@YAXPEAX_K1P6AX0@Z@Z.c)
 *     ??_L@YAXPEAX_K1P6AX0@Z2@Z @ 0x180233520 (--_L@YAXPEAX_K1P6AX0@Z2@Z.c)
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1802338BC (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memset_0 @ 0x180234148 (memset_0.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall IconNameTable::SetIcons(
        IconNameTable *this,
        const struct IconGridItem *const a2,
        unsigned __int64 a3)
{
  __int64 v6; // rbx
  bool v7; // cf
  unsigned __int64 v8; // rbx
  unsigned __int64 *v9; // rax
  unsigned __int64 *v10; // rsi
  _QWORD *v11; // rbx
  char *v12; // rcx
  char *v13; // rbx
  unsigned __int64 v14; // rsi
  void *v15; // rax
  void *v16; // rbx
  void *v17; // rcx
  unsigned __int64 v18; // rsi
  const unsigned __int16 **v19; // r14
  void **cotaskmem_string_nothrow; // rax
  void **v21; // r15
  void **v22; // r12
  void *v23; // rax
  void *v24; // r13
  __int64 v25; // rdx
  DWORD LastError; // ebx
  int v28; // [rsp+20h] [rbp-58h]
  void *v29; // [rsp+30h] [rbp-48h]
  LPVOID pv[8]; // [rsp+38h] [rbp-40h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]

  *((_QWORD *)this + 2) = 0LL;
  if ( a3 <= 0x1000 )
  {
    if ( a3 )
    {
      v6 = 8 * a3;
      if ( !is_mul_ok(a3, 8uLL) )
        v6 = -1LL;
      v7 = __CFADD__(v6, 8LL);
      v8 = v6 + 8;
      if ( v7 )
        v8 = -1LL;
      v9 = (unsigned __int64 *)operator new[](v8, (const struct std::nothrow_t *)&std::nothrow);
      v10 = v9;
      if ( v9 )
      {
        memset_0(v9, 0, v8);
        *v10 = a3;
        v11 = v10 + 1;
        `eh vector constructor iterator'(
          v10 + 1,
          8uLL,
          a3,
          (void (*)(void *))wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>,
          (void (*)(void *))wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>);
      }
      else
      {
        v11 = 0LL;
      }
      v12 = (char *)*((_QWORD *)this + 3);
      *((_QWORD *)this + 3) = v11;
      if ( v12 )
      {
        v13 = v12 - 8;
        `eh vector destructor iterator'(
          v12,
          8uLL,
          *((_QWORD *)v12 - 1),
          (void (*)(void *))wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>);
        operator delete(v13, (const struct std::nothrow_t *)(8LL * *(_QWORD *)v13 + 8));
      }
      if ( *((_QWORD *)this + 3) )
      {
        v14 = 4 * a3;
        if ( !is_mul_ok(a3, 4uLL) )
          v14 = -1LL;
        v15 = operator new[](v14, (const struct std::nothrow_t *)&std::nothrow);
        v16 = v15;
        if ( v15 )
          memset_0(v15, 0, v14);
        else
          v16 = 0LL;
        v17 = (void *)*((_QWORD *)this + 4);
        *((_QWORD *)this + 4) = v16;
        if ( v17 )
          CZeroInitNew::operator delete(v17);
        if ( *((_QWORD *)this + 4) )
        {
          v18 = 0LL;
          v19 = (const unsigned __int16 **)((char *)a2 + 24);
          while ( v18 < a3 )
          {
            cotaskmem_string_nothrow = (void **)wil::make_cotaskmem_string_nothrow(
                                                  (wil *)pv,
                                                  *(v19 - 1),
                                                  0xFFFFFFFFFFFFFFFFuLL);
            v21 = cotaskmem_string_nothrow;
            v22 = (void **)(*((_QWORD *)this + 3) + 8 * v18);
            if ( v22 != cotaskmem_string_nothrow )
            {
              v23 = *cotaskmem_string_nothrow;
              v29 = v23;
              v24 = *v22;
              if ( *v22 )
              {
                LastError = GetLastError();
                CoTaskMemFree(v24);
                SetLastError(LastError);
                v23 = v29;
              }
              *v22 = v23;
              *v21 = 0LL;
            }
            if ( pv[0] )
              CoTaskMemFree(pv[0]);
            if ( !*(_QWORD *)(*((_QWORD *)this + 3) + 8 * v18) )
            {
              v25 = 181LL;
              goto LABEL_29;
            }
            *(_DWORD *)(*((_QWORD *)this + 4) + 4 * v18++) = *(_DWORD *)v19;
            v19 += 4;
          }
          *((_QWORD *)this + 2) = a3;
          return 0LL;
        }
        v25 = 177LL;
      }
      else
      {
        v25 = 175LL;
      }
LABEL_29:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v25,
        (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\iconnametable.cpp",
        (const char *)0x8007000ELL,
        v28);
      return 2147942414LL;
    }
    return 0LL;
  }
  return 2147942487LL;
}
