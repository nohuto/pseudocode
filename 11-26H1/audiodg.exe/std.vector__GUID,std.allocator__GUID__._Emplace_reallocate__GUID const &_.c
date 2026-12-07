/*
 * XREFs of ??$_Emplace_reallocate@AEBU_GUID@@@?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@AEAAPEAU_GUID@@QEAU2@AEBU2@@Z
 * Callers:
 *     ?GetClsidsFromVar@@YAXAEBUtagPROPVARIANT@@AEAV?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@AEAG@Z
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z
 *     ??$_Deallocate@$0BA@@std@@YAXPEAX_K@Z
 *     ??$_Get_size_of_n@$0BA@@std@@YA_K_K@Z
 *     ??$_Uninitialized_move@PEAU_GUID@@V?$allocator@U_GUID@@@std@@@std@@YAPEAU_GUID@@QEAU1@0PEAU1@AEAV?$allocator@U_GUID@@@0@@Z
 *     ??1_Reallocation_guard2@?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@QEAA@XZ
 *     ?_Xlength@?$vector@V?$com_ptr_t@UIWeakReference@@Uerr_returncode_policy@wil@@@wil@@V?$allocator@V?$com_ptr_t@UIWeakReference@@Uerr_returncode_policy@wil@@@wil@@@std@@@std@@CAXXZ
 */

char *__fastcall std::vector<_GUID>::_Emplace_reallocate<_GUID const &>(void **a1, __int64 a2, __int128 *a3)
{
  __int64 v4; // rsi
  __int64 v7; // r15
  unsigned __int64 v8; // rdi
  unsigned __int64 v9; // rsi
  unsigned __int64 v10; // rcx
  unsigned __int64 v11; // rdx
  unsigned __int64 size_of; // rax
  char *v13; // rax
  __int128 v14; // xmm0
  char *v15; // r15
  char *v16; // rbp
  char *v17; // r8
  __int64 v18; // rdx
  void *v19; // rcx
  void *v20; // rcx
  _QWORD v22[3]; // [rsp+20h] [rbp-78h] BYREF
  char *v23; // [rsp+38h] [rbp-60h]
  _OWORD *v24; // [rsp+40h] [rbp-58h]

  v4 = (_BYTE *)a1[1] - (_BYTE *)*a1;
  if ( v4 == -16 )
  {
    std::vector<wil::com_ptr_t<IWeakReference,wil::err_returncode_policy>>::_Xlength();
  }
  v7 = a2 - (_QWORD)*a1;
  v8 = 0xFFFFFFFFFFFFFFFLL;
  v9 = (v4 >> 4) + 1;
  v10 = ((_BYTE *)a1[2] - (_BYTE *)*a1) >> 4;
  v11 = v10 >> 1;
  if ( v10 <= 0xFFFFFFFFFFFFFFFLL - (v10 >> 1) )
  {
    v8 = v11 + v10;
    if ( v11 + v10 < v9 )
    {
      v8 = v9;
    }
  }
  size_of = std::_Get_size_of_n<16>(v8);
  v13 = (char *)std::_Allocate<16,std::_Default_allocate_traits>(size_of);
  v14 = *a3;
  v22[0] = a1;
  v15 = &v13[v7 & 0xFFFFFFFFFFFFFFF0uLL];
  v22[2] = v8;
  v16 = v13;
  v23 = v15;
  v17 = v13;
  *(_OWORD *)v15 = v14;
  v18 = (__int64)a1[1];
  v19 = *a1;
  v24 = v15 + 16;
  if ( a2 != v18 )
  {
    std::_Uninitialized_move<_GUID *>(v19, a2, v13);
    v18 = (__int64)a1[1];
    v17 = v15 + 16;
    v19 = (void *)a2;
    v23 = v16;
  }
  std::_Uninitialized_move<_GUID *>(v19, v18, v17);
  v20 = *a1;
  v22[1] = 0LL;
  if ( v20 )
  {
    std::_Deallocate<16>(v20, ((_BYTE *)a1[2] - (_BYTE *)v20) & 0xFFFFFFFFFFFFFFF0uLL);
  }
  *a1 = v16;
  a1[1] = &v16[16 * v9];
  a1[2] = &v16[16 * v8];
  std::vector<_GUID>::_Reallocation_guard2::~_Reallocation_guard2((__int64)v22);
  return v15;
}
