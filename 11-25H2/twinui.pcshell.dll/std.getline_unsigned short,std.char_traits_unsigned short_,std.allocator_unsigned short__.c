/*
 * XREFs of ??$getline@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@YAAEAV?$basic_istream@GU?$char_traits@G@std@@@0@$$QEAV10@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@G@Z
 * Callers:
 *     ?GetInvokeTypeFromContextAndAnimationProperties@DashboardManager@implementation@Shell@Internal@Windows@winrt@@AEAAXUhstring@6@UShellViewAnimationProperties@3UI@WindowsUdk@6@AEAV?$optional@W4DashboardInvokeType@Dashboard@Shell@UI@WindowsUdk@winrt@@@std@@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z
 *     ??$_Get_size_of_n@$01@std@@YA_K_K@Z
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 *     ?_Adjust_manually_vector_aligned@std@@YAXAEAPEAXAEA_K@Z
 *     ?_Xlen_string@std@@YAXXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     memcpy_0
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall std::getline<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short>>(
        __int64 a1,
        __int64 a2,
        __int16 a3)
{
  __int16 v3; // r12
  __int64 v5; // rbx
  unsigned int v6; // esi
  char v7; // r15
  __int64 v8; // r13
  __int64 v9; // rax
  __int64 v10; // rdx
  _WORD *v11; // rax
  __int64 v12; // rax
  unsigned __int64 v13; // r12
  unsigned __int64 v14; // rcx
  _WORD *v15; // rax
  __int64 v16; // rax
  __int16 v17; // dx
  __int64 v18; // r8
  unsigned __int64 v19; // rdx
  __int64 v20; // r8
  __int64 v21; // r13
  __int64 size_of; // rax
  char *v23; // r15
  size_t v24; // r13
  void *v25; // r12
  __int64 v26; // rax
  __int64 v27; // rax
  const struct std::nothrow_t *v29; // rdx
  void *v30; // rcx
  __int16 v31; // [rsp+20h] [rbp-58h]
  unsigned int v32; // [rsp+24h] [rbp-54h]
  void *v33; // [rsp+28h] [rbp-50h] BYREF
  __int64 v34; // [rsp+30h] [rbp-48h]
  unsigned __int64 v38; // [rsp+98h] [rbp+20h] BYREF

  v3 = a3;
  v5 = a1;
  v6 = 0;
  v32 = 0;
  v7 = 0;
  LOBYTE(v38) = 0;
  v8 = a1;
  v34 = a1;
  v9 = std::basic_ios<unsigned short>::rdbuf(a1 + *(int *)(*(_QWORD *)a1 + 4LL));
  v10 = v9;
  if ( v9 )
  {
    (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v9 + 8LL))(v9, v9);
  }
  LOBYTE(v10) = 1;
  if ( !(unsigned __int8)std::basic_istream<unsigned short>::_Ipfx(v5, v10) )
  {
    goto LABEL_34;
  }
  v11 = (_WORD *)a2;
  if ( *(_QWORD *)(a2 + 24) > 7uLL )
  {
    v11 = *(_WORD **)a2;
  }
  *(_QWORD *)(a2 + 16) = 0LL;
  *v11 = 0;
  v12 = std::basic_ios<unsigned short>::rdbuf(v5 + *(int *)(*(_QWORD *)v5 + 4LL));
  try
  {
    v17 = std::basic_streambuf<unsigned short>::sgetc(v12);
    v31 = v17;
    while ( 1 )
    {
      if ( v17 == -1 )
      {
        v6 = 1;
        goto LABEL_31;
      }
      if ( v17 == v3 )
      {
        v7 = 1;
        LOBYTE(v38) = 1;
        v26 = std::basic_ios<unsigned short>::rdbuf(v5 + *(int *)(*(_QWORD *)v5 + 4LL));
        std::basic_streambuf<unsigned short>::sbumpc(v26);
        goto LABEL_37;
      }
      v13 = *(_QWORD *)(a2 + 16);
      if ( v13 >= 0x7FFFFFFFFFFFFFFELL )
      {
        break;
      }
      v14 = *(_QWORD *)(a2 + 24);
      v33 = (void *)v14;
      if ( v13 >= v14 )
      {
        v19 = (v13 + 1) | 7;
        if ( v19 > 0x7FFFFFFFFFFFFFFELL || (v20 = v14 >> 1, v14 > 0x7FFFFFFFFFFFFFFELL - (v14 >> 1)) )
        {
          v21 = 0x7FFFFFFFFFFFFFFELL;
        }
        else
        {
          v21 = v20 + v14;
          if ( v19 >= v20 + v14 )
          {
            v21 = (v13 + 1) | 7;
          }
        }
        size_of = std::_Get_size_of_n<2>(v21 + 1);
        v23 = (char *)std::_Allocate<16,std::_Default_allocate_traits,0>(size_of);
        *(_QWORD *)(a2 + 16) = v13 + 1;
        *(_QWORD *)(a2 + 24) = v21;
        v24 = 2 * v13;
        v25 = v33;
        if ( (unsigned __int64)v33 > 7 )
        {
          v33 = *(void **)a2;
          memcpy_0(v23, v33, v24);
          *(_WORD *)&v23[v24] = v31;
          *(_WORD *)&v23[v24 + 2] = 0;
          v29 = (const struct std::nothrow_t *)(2LL * (_QWORD)v25 + 2);
          v38 = (unsigned __int64)v29;
          v30 = v33;
          if ( (unsigned __int64)v29 >= 0x1000 )
          {
            std::_Adjust_manually_vector_aligned(&v33, &v38);
            v29 = (const struct std::nothrow_t *)v38;
            v30 = v33;
          }
          operator delete(v30, v29);
        }
        else
        {
          memcpy_0(v23, (const void *)a2, v24);
          *(_WORD *)&v23[v24] = v31;
          *(_WORD *)&v23[v24 + 2] = 0;
        }
        *(_QWORD *)a2 = v23;
      }
      else
      {
        *(_QWORD *)(a2 + 16) = v13 + 1;
        v15 = (_WORD *)a2;
        if ( v14 > 7 )
        {
          v15 = *(_WORD **)a2;
        }
        v15[v13] = v17;
        v15[v13 + 1] = 0;
      }
      v7 = 1;
      LOBYTE(v38) = 1;
      v16 = std::basic_ios<unsigned short>::rdbuf(v5 + *(int *)(*(_QWORD *)v5 + 4LL));
      v17 = std::basic_streambuf<unsigned short>::snextc(v16);
      v31 = v17;
      v3 = a3;
    }
    v6 = 2;
LABEL_31:
    v32 = v6;
  }
  catch ( ... )
  {
    LOBYTE(v18) = 1;
    std::basic_ios<unsigned short>::setstate(a1 + *(int *)(*(_QWORD *)a1 + 4LL), 4LL, v18);
    v5 = a1;
    v6 = v32;
    v7 = v38;
  }
LABEL_37:
  v8 = v34;
  if ( !v7 )
  {
LABEL_34:
    v6 |= 2u;
  }
  std::basic_ios<unsigned short>::setstate(v5 + *(int *)(*(_QWORD *)v5 + 4LL), v6, 0LL);
  v27 = std::basic_ios<unsigned short>::rdbuf(v8 + *(int *)(*(_QWORD *)v8 + 4LL));
  if ( v27 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v27 + 16LL))(v27);
  }
  return v5;
}
