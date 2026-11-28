/*
 * XREFs of ?GetImageManagerForPosition@CListViewHost@@AEAAJAEBUtagPOINT@@AEBU_GUID@@PEAPEAX@Z @ 0x1800AB700
 * Callers:
 *     _lambda_25743d3f26cc82bdc5c2238ed0a8cb99_::operator() @ 0x18047254C (_lambda_25743d3f26cc82bdc5c2238ed0a8cb99_--operator().c)
 *     _lambda_3ce0d26cd805e38050ce8698a9e8b7d0_::operator() @ 0x180472720 (_lambda_3ce0d26cd805e38050ce8698a9e8b7d0_--operator().c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180014EC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003829C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18003ABE0 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1802338BC (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memset_0 @ 0x180234148 (memset_0.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=8
__int64 __fastcall CListViewHost::GetImageManagerForPosition(
        CListViewHost *this,
        const struct tagPOINT *a2,
        const struct _GUID *a3,
        void **a4)
{
  unsigned __int64 v5; // r15
  LONG *v6; // r14
  unsigned int v7; // edi
  int v8; // eax
  int v9; // ebx
  int v10; // eax
  unsigned __int64 v11; // rbx
  void *v12; // rax
  void *v13; // rsi
  int v14; // eax
  __int64 v15; // rcx
  void *v16; // rcx
  int v17; // r12d
  int v18; // ebx
  unsigned __int64 v19; // rsi
  LONG *v20; // r14
  int v21; // r13d
  __int64 (__fastcall ***v22)(_QWORD, GUID *, unsigned __int64 *); // r14
  __int64 (__fastcall *v23)(_QWORD, GUID *, unsigned __int64 *); // rbx
  int v24; // eax
  int v25; // eax
  __int64 v26; // rcx
  void *v27; // rcx
  __int64 v28; // rcx
  void *v29; // rbx
  HANDLE ProcessHeap; // rax
  __int64 v32; // rcx
  __int64 v33; // rcx
  __int64 v34; // rcx
  LONG v35; // r8d
  int v36; // r8d
  LONG y; // eax
  LONG v38; // edx
  int v39; // edx
  void *v40; // rcx
  unsigned __int64 v42; // [rsp+38h] [rbp-51h]
  unsigned __int64 v46; // [rsp+70h] [rbp-19h] BYREF
  unsigned __int64 v47; // [rsp+78h] [rbp-11h] BYREF
  LPVOID lpMem; // [rsp+80h] [rbp-9h]
  void *v49; // [rsp+88h] [rbp-1h]
  wil::details::in1diag3 *retaddr; // [rsp+E8h] [rbp+5Fh]

  lpMem = 0LL;
  v5 = 0LL;
  v42 = 0LL;
  v6 = 0LL;
  v7 = -2147024875;
  if ( !*((_BYTE *)this + 800) )
    goto LABEL_63;
  LODWORD(v46) = 0;
  v8 = (*(__int64 (__fastcall **)(_QWORD, unsigned __int64 *))(**((_QWORD **)this + 114) + 752LL))(
         *((_QWORD *)this + 114),
         &v46);
  v9 = v8;
  if ( v8 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x3B3,
      (int)"shell\\shell32\\listviewhost.cpp",
      (const char *)(unsigned int)v8);
    goto LABEL_14;
  }
  if ( (_DWORD)v46 )
  {
    v47 = 0LL;
    v10 = (***((__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))this + 114))(
            *((_QWORD *)this + 114),
            &GUID_c327e26b_13c2_47f7_98e5_79eed1265e41,
            (__int64 *)&v47);
    v9 = v10;
    if ( v10 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x3B7,
        (int)"shell\\shell32\\listviewhost.cpp",
        (const char *)(unsigned int)v10);
      v34 = v47;
      if ( v47 )
      {
        v47 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v34 + 16LL))(v34);
      }
    }
    else
    {
      v11 = 20LL * (int)v46;
      if ( !is_mul_ok((int)v46, 0x14uLL) )
        v11 = -1LL;
      v12 = operator new[](v11, (const struct std::nothrow_t *)&std::nothrow);
      v13 = v12;
      if ( v12 )
        memset_0(v12, 0, v11);
      else
        v13 = 0LL;
      v49 = v13;
      if ( v13 )
      {
        v14 = (*(__int64 (__fastcall **)(unsigned __int64, _QWORD, void *))(*(_QWORD *)v47 + 1160LL))(
                v47,
                (unsigned int)v46,
                v13);
        v9 = v14;
        if ( v14 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x3BC,
            (int)"shell\\shell32\\listviewhost.cpp",
            (const char *)(unsigned int)v14);
          CZeroInitNew::operator delete(v13);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v47);
        }
        else
        {
          v5 = (int)v46;
          v42 = (int)v46;
          v6 = (LONG *)v13;
          v15 = v47;
          if ( v47 )
          {
            v47 = 0LL;
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
          }
          v9 = 0;
        }
      }
      else
      {
        v9 = -2147024882;
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x3BA,
          (int)"shell\\shell32\\listviewhost.cpp",
          (const char *)0x8007000ELL);
        v32 = v47;
        if ( v47 )
        {
          v47 = 0LL;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v32 + 16LL))(v32);
        }
      }
    }
  }
  else
  {
LABEL_63:
    v9 = -2147024875;
  }
LABEL_14:
  v16 = lpMem;
  lpMem = v6;
  if ( v16 )
  {
    CZeroInitNew::operator delete(v16);
    v6 = (LONG *)lpMem;
  }
  if ( v9 < 0 )
  {
    if ( v9 != -2147024875 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x1167,
        (int)"shell\\shell32\\listviewhost.cpp",
        (const char *)(unsigned int)v9);
      v40 = lpMem;
      lpMem = 0LL;
      if ( v40 )
        CZeroInitNew::operator delete(v40);
      return (unsigned int)v9;
    }
    lpMem = 0LL;
    if ( v6 )
    {
      v27 = v6;
LABEL_61:
      CZeroInitNew::operator delete(v27);
    }
    return v7;
  }
  v17 = 0;
  v18 = 0;
  v47 = 0LL;
  v19 = 0LL;
  v20 = v6 + 3;
  v21 = 0;
  while ( v19 < v5 )
  {
    if ( PtInRect((const RECT *)(v20 - 3), *a2) )
      goto LABEL_20;
    v35 = *(v20 - 3);
    if ( a2->x < v35 )
      goto LABEL_46;
    if ( a2->x > *(v20 - 1) )
    {
      v35 = *(v20 - 1);
LABEL_46:
      v36 = v35 - a2->x;
      goto LABEL_47;
    }
    v36 = 0;
LABEL_47:
    y = a2->y;
    v38 = *(v20 - 2);
    if ( y >= v38 )
    {
      if ( y <= *v20 )
      {
        v39 = 0;
        goto LABEL_51;
      }
      v38 = *v20;
    }
    v39 = v38 - y;
LABEL_51:
    v46 = __PAIR64__(v39, v36);
    if ( !v19 || v36 * v36 + v39 * v39 < v21 * v21 + v18 * v18 )
    {
      v17 = v19;
      v18 = v46;
      v47 = v46;
      v21 = HIDWORD(v46);
    }
    ++v19;
    v20 += 5;
    v5 = v42;
  }
  LODWORD(v19) = v17;
LABEL_20:
  *a4 = 0LL;
  v22 = (__int64 (__fastcall ***)(_QWORD, GUID *, unsigned __int64 *))*((_QWORD *)this + 117);
  if ( !v22 )
  {
LABEL_25:
    v27 = lpMem;
    lpMem = 0LL;
    if ( v27 )
      goto LABEL_61;
    return v7;
  }
  v47 = 0LL;
  v23 = **v22;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v47);
  v24 = v23(v22, &GUID_41989001_ff20_4206_bd96_efd25ec2ad59, &v47);
  v7 = v24;
  if ( v24 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x115D,
      (int)"shell\\shell32\\listviewhost.cpp",
      (const char *)(unsigned int)v24);
    v33 = v47;
    if ( v47 )
    {
      v47 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v33 + 16LL))(v33);
    }
    goto LABEL_25;
  }
  v25 = (*(__int64 (__fastcall **)(unsigned __int64, _QWORD, const struct _GUID *, void **))(*(_QWORD *)v47 + 32LL))(
          v47,
          (unsigned int)v19,
          a3,
          a4);
  v7 = v25;
  if ( v25 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x115F,
      (int)"shell\\shell32\\listviewhost.cpp",
      (const char *)(unsigned int)v25);
    v26 = v47;
    if ( v47 )
    {
      v47 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v26 + 16LL))(v26);
    }
    goto LABEL_25;
  }
  v28 = v47;
  if ( v47 )
  {
    v47 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v28 + 16LL))(v28);
  }
  v29 = lpMem;
  lpMem = 0LL;
  if ( v29 )
  {
    ProcessHeap = GetProcessHeap();
    HeapFree(ProcessHeap, 0, v29);
  }
  return 0LL;
}
