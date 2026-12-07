/*
 * XREFs of ?reserve_region@?$vector_facade@VPlaneInfo@CCheckMPOCache@@V?$buffer_impl@VPlaneInfo@CCheckMPOCache@@$05$00Vliberal_expansion_policy@detail@@@detail@@@detail@@IEAAPEAVPlaneInfo@CCheckMPOCache@@_K0@Z
 * Callers:
 *     ??0CCheckMPOCache@@QEAA@PEBUDWM_CHECK_MULTIPLANE_OVERLAY_SUPPORT_PLANE_INFO@@I_N_K@Z
 * Callees:
 *     ??$move_backward@V?$move_iterator@PEAVPlaneInfo@CCheckMPOCache@@@std@@V?$checked_array_iterator@PEAVPlaneInfo@CCheckMPOCache@@@stdext@@@std@@YA?AV?$checked_array_iterator@PEAVPlaneInfo@CCheckMPOCache@@@stdext@@V?$move_iterator@PEAVPlaneInfo@CCheckMPOCache@@@0@0V12@@Z
 *     ?ensure_extra_capacity@?$buffer_impl@VPlaneInfo@CCheckMPOCache@@$05$00Vliberal_expansion_policy@detail@@@detail@@QEAAX_K@Z
 */

char *__fastcall detail::vector_facade<CCheckMPOCache::PlaneInfo,detail::buffer_impl<CCheckMPOCache::PlaneInfo,6,1,detail::liberal_expansion_policy>>::reserve_region(
        const void **a1,
        __int64 a2)
{
  char *v4; // rbx
  char *v5; // r9
  signed __int64 v6; // r8
  unsigned __int64 v7; // r11
  __int64 v8; // rax
  __int64 v9; // rax
  char *v10; // r10
  __int64 v11; // rdi
  unsigned __int64 v13; // rdx
  char *v14; // rcx
  char *v15; // [rsp+20h] [rbp-40h] BYREF
  unsigned __int64 v16; // [rsp+28h] [rbp-38h]
  __int64 v17; // [rsp+30h] [rbp-30h]
  char v18[16]; // [rsp+40h] [rbp-20h] BYREF
  __int64 v19; // [rsp+50h] [rbp-10h]

  detail::buffer_impl<CCheckMPOCache::PlaneInfo,6,1,detail::liberal_expansion_policy>::ensure_extra_capacity(a1, 1uLL);
  v4 = (char *)*a1;
  v5 = (char *)a1[1];
  v17 = 0LL;
  v6 = 0x86BCA1AF286BCA1BuLL * ((v5 - v4) >> 2);
  v19 = 0LL;
  v16 = 1LL;
  v7 = v6 - a2;
  v15 = &v4[4 * ((v5 - v4) >> 2)];
  if ( !v15 )
  {
    goto LABEL_8;
  }
  v19 = 1LL;
  v8 = 0x86BCA1AF286BCA1BuLL * ((v5 - v4) >> 2) - a2;
  if ( v7 > 1 )
  {
    v8 = 1LL;
  }
  v9 = 76 * v8;
  v17 = 1LL;
  v10 = &v5[-v9];
  if ( v5 != &v5[-v9] )
  {
    v13 = v17;
    v14 = v15 + 76;
    do
    {
      v5 -= 76;
      if ( !v15 )
      {
        goto LABEL_8;
      }
      if ( !v13 )
      {
        goto LABEL_8;
      }
      --v13;
      v14 -= 76;
      if ( v13 >= v16 )
      {
        goto LABEL_8;
      }
      *(_OWORD *)v14 = *(_OWORD *)v5;
      *((_OWORD *)v14 + 1) = *((_OWORD *)v5 + 1);
      *((_OWORD *)v14 + 2) = *((_OWORD *)v5 + 2);
      *((_OWORD *)v14 + 3) = *((_OWORD *)v5 + 3);
      *((_QWORD *)v14 + 8) = *((_QWORD *)v5 + 8);
      *((_DWORD *)v14 + 18) = *((_DWORD *)v5 + 18);
    }
    while ( v5 != v10 );
  }
  if ( v7 > 1 )
  {
    if ( !v6 || v4 && v6 >= 0 )
    {
      v16 = v6;
      v17 = v6;
      v11 = 76 * a2;
      v15 = v4;
      std::move_backward<std::move_iterator<CCheckMPOCache::PlaneInfo *>,stdext::checked_array_iterator<CCheckMPOCache::PlaneInfo *>>(
        (__int64)v18,
        &v4[v11],
        (__int64)&v4[76 * v6 - 76],
        &v15);
      goto LABEL_7;
    }
LABEL_8:
    _invalid_parameter_noinfo_noreturn();
  }
  v11 = 76 * a2;
LABEL_7:
  a1[1] = (char *)a1[1] + 76;
  return &v4[v11];
}
