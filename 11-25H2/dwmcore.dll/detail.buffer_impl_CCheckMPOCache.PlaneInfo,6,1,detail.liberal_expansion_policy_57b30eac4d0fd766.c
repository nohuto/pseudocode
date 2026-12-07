/*
 * XREFs of ?ensure_extra_capacity@?$buffer_impl@VPlaneInfo@CCheckMPOCache@@$05$00Vliberal_expansion_policy@detail@@@detail@@QEAAX_K@Z
 * Callers:
 *     ?reserve_region@?$vector_facade@VPlaneInfo@CCheckMPOCache@@V?$buffer_impl@VPlaneInfo@CCheckMPOCache@@$05$00Vliberal_expansion_policy@detail@@@detail@@@detail@@IEAAPEAVPlaneInfo@CCheckMPOCache@@_K0@Z
 * Callees:
 *     ??$uninitialized_move@V?$move_iterator@PEAVPlaneInfo@CCheckMPOCache@@@std@@V?$checked_array_iterator@PEAVPlaneInfo@CCheckMPOCache@@@stdext@@@std@@YA?AV?$checked_array_iterator@PEAVPlaneInfo@CCheckMPOCache@@@stdext@@V?$move_iterator@PEAVPlaneInfo@CCheckMPOCache@@@0@0V12@@Z
 *     ??1?$unique_ptr@$$BY0A@U?$aligned_storage_for@UEffectInput@@@detail@@U?$default_delete@$$BY0A@U?$aligned_storage_for@UEffectInput@@@detail@@@std@@@std@@QEAA@XZ
 *     ??3@YAXPEAX@Z
 *     ??_U@YAPEAX_K@Z
 *     ?expand@liberal_expansion_policy@detail@@QEAA_K_K0@Z
 */

void __fastcall detail::buffer_impl<CCheckMPOCache::PlaneInfo,6,1,detail::liberal_expansion_policy>::ensure_extra_capacity(
        const void **a1,
        unsigned __int64 a2)
{
  _BYTE *v3; // rcx
  _BYTE *v4; // rsi
  unsigned __int64 v5; // rsi
  unsigned __int64 v6; // rdi
  const void *v7; // rax
  __int64 v8; // r8
  const void *v9; // rdx
  const void *v10; // rbx
  void *v11; // rcx
  bool v12; // zf
  __int128 v13; // [rsp+20h] [rbp-58h] BYREF
  __int128 v14; // [rsp+40h] [rbp-38h] BYREF
  __int64 v15; // [rsp+50h] [rbp-28h]
  void *v16; // [rsp+80h] [rbp+8h] BYREF

  v3 = a1[2];
  v4 = a1[1];
  if ( 0x86BCA1AF286BCA1BuLL * ((v3 - v4) >> 2) < a2 )
  {
    v5 = 0x86BCA1AF286BCA1BuLL * ((v4 - (_BYTE *)*a1) >> 2);
    if ( v5 + a2 < v5 )
    {
      std::_Xoverflow_error((__int64)"overflow");
      __debugbreak();
      JUMPOUT(0x180213040LL);
    }
    v6 = detail::liberal_expansion_policy::expand(
           (detail::liberal_expansion_policy *)(0x86BCA1AF286BCA1BuLL * ((v3 - (_BYTE *)*a1) >> 2)),
           0x86BCA1AF286BCA1BuLL * ((v3 - (_BYTE *)*a1) >> 2),
           v5 + a2);
    v7 = operator new[](saturated_mul(v6, 0x4CuLL));
    v8 = (__int64)a1[1];
    v9 = *a1;
    *(_QWORD *)&v13 = v7;
    *((_QWORD *)&v13 + 1) = v5;
    v10 = v7;
    v14 = v13;
    v15 = 0LL;
    std::uninitialized_move<std::move_iterator<CCheckMPOCache::PlaneInfo *>,stdext::checked_array_iterator<CCheckMPOCache::PlaneInfo *>>(
      (__int64)&v13,
      v9,
      v8,
      &v14,
      (__int64)v7,
      v5,
      0LL);
    v11 = (void *)*a1;
    v12 = *a1 == a1 + 3;
    v16 = 0LL;
    *a1 = v10;
    if ( v12 )
    {
      v11 = 0LL;
    }
    operator delete(v11);
    a1[1] = (char *)*a1 + 76 * v5;
    a1[2] = (char *)*a1 + 76 * v6;
    std::unique_ptr<detail::aligned_storage_for<EffectInput> [0],std::default_delete<detail::aligned_storage_for<EffectInput> [0]>>::~unique_ptr<detail::aligned_storage_for<EffectInput> [0],std::default_delete<detail::aligned_storage_for<EffectInput> [0]>>(&v16);
  }
}
