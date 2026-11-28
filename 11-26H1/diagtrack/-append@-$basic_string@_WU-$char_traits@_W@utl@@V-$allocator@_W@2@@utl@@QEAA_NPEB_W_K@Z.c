/*
 * XREFs of ?append@?$basic_string@_WU?$char_traits@_W@utl@@V?$allocator@_W@2@@utl@@QEAA_NPEB_W_K@Z @ 0x180138624
 * Callers:
 *     ?UtilGetMarkerFileData@@YAJPEAV?$basic_string@_WU?$char_traits@_W@utl@@V?$allocator@_W@2@@utl@@@Z @ 0x180134880 (-UtilGetMarkerFileData@@YAJPEAV-$basic_string@_WU-$char_traits@_W@utl@@V-$allocator@_W@2@@utl@@@.c)
 *     ?UtilLoadModFromSystem@@YA?AV?$unique_any@U?$handle_traits@PEAUHINSTANCE__@@P6AHPEAU1@@Z$1?FreeLibrary@@YAH0@Z$0A@@tlx@@@tlx@@PEB_W@Z @ 0x180138A38 (-UtilLoadModFromSystem@@YA-AV-$unique_any@U-$handle_traits@PEAUHINSTANCE__@@P6AHPEAU1@@Z$1-FreeL.c)
 * Callees:
 *     ?_Reinit@?$basic_string@_WU?$char_traits@_W@utl@@V?$allocator@_W@2@@utl@@AEAAXU?$pair@PEA_W_K@2@_K@Z @ 0x180136E74 (-_Reinit@-$basic_string@_WU-$char_traits@_W@utl@@V-$allocator@_W@2@@utl@@AEAAXU-$pair@PEA_W_K@2@.c)
 *     ?_GrowAlloc@?$basic_string@_WU?$char_traits@_W@utl@@V?$allocator@_W@2@@utl@@AEAA?AU?$pair@PEA_W_K@2@_K@Z @ 0x1801375D4 (-_GrowAlloc@-$basic_string@_WU-$char_traits@_W@utl@@V-$allocator@_W@2@@utl@@AEAA-AU-$pair@PEA_W_.c)
 *     ?capacity@?$basic_string@_WU?$char_traits@_W@utl@@V?$allocator@_W@2@@utl@@QEBA_KXZ @ 0x180137AF0 (-capacity@-$basic_string@_WU-$char_traits@_W@utl@@V-$allocator@_W@2@@utl@@QEBA_KXZ.c)
 *     memcpy_0 @ 0x1801FF954 (memcpy_0.c)
 *     memmove_0 @ 0x180228D99 (memmove_0.c)
 */

char __fastcall utl::basic_string<wchar_t,utl::char_traits<wchar_t>,utl::allocator<wchar_t>>::append(
        __int64 *a1,
        const void *a2,
        unsigned __int64 a3)
{
  __int64 v5; // rbx
  char v7; // bp
  unsigned __int64 v8; // r14
  const void *v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // r8
  _WORD *v12; // r15
  size_t v13; // rbx
  __int64 v15; // rbx
  void *v16[2]; // [rsp+20h] [rbp-38h] BYREF

  v5 = (a1[1] - *a1) >> 1;
  v7 = 1;
  v8 = v5 + a3;
  if ( v5 + a3 < a3 )
    return 0;
  if ( v8 <= utl::basic_string<wchar_t,utl::char_traits<wchar_t>,utl::allocator<wchar_t>>::capacity(a1) )
  {
    v15 = 2 * v11;
    memmove_0(*(void **)(v10 + 8), v9, 2 * v11);
    a1[1] += v15;
    *(_WORD *)a1[1] = 0;
    return v7;
  }
  utl::basic_string<wchar_t,utl::char_traits<wchar_t>,utl::allocator<wchar_t>>::_GrowAlloc(v10, v16);
  v12 = v16[0];
  if ( !v16[0] )
    return 0;
  v13 = v5;
  memcpy_0(v16[0], (const void *)*a1, v13 * 2);
  memcpy_0(&v12[v13], a2, 2 * a3);
  v12[v8] = 0;
  utl::basic_string<wchar_t,utl::char_traits<wchar_t>,utl::allocator<wchar_t>>::_Reinit(a1, (__int64 *)v16, v8);
  return v7;
}
