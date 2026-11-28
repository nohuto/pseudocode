/*
 * XREFs of ?append@?$basic_string@_WU?$char_traits@_W@utl@@V?$allocator@_W@2@@utl@@QEAA_NPEB_W_K@Z @ 0x1800F383C
 * Callers:
 *     ?UtilGetMarkerFileData@@YAJPEAV?$basic_string@_WU?$char_traits@_W@utl@@V?$allocator@_W@2@@utl@@@Z @ 0x1800F0A34 (-UtilGetMarkerFileData@@YAJPEAV-$basic_string@_WU-$char_traits@_W@utl@@V-$allocator@_W@2@@utl@@@.c)
 *     ?UtilLoadModFromSystem@@YA?AV?$unique_any@U?$handle_traits@PEAUHINSTANCE__@@P6AHPEAU1@@Z$1?FreeLibrary@@YAH0@Z$0A@@tlx@@@tlx@@PEB_W@Z @ 0x1800F37A4 (-UtilLoadModFromSystem@@YA-AV-$unique_any@U-$handle_traits@PEAUHINSTANCE__@@P6AHPEAU1@@Z$1-FreeL.c)
 * Callees:
 *     ?_Reinit@?$basic_string@_WU?$char_traits@_W@utl@@V?$allocator@_W@2@@utl@@AEAAXU?$pair@PEA_W_K@2@_K@Z @ 0x1800F1CC0 (-_Reinit@-$basic_string@_WU-$char_traits@_W@utl@@V-$allocator@_W@2@@utl@@AEAAXU-$pair@PEA_W_K@2@.c)
 *     ?_GrowAlloc@?$basic_string@_WU?$char_traits@_W@utl@@V?$allocator@_W@2@@utl@@AEAA?AU?$pair@PEA_W_K@2@_K@Z @ 0x1800F23B4 (-_GrowAlloc@-$basic_string@_WU-$char_traits@_W@utl@@V-$allocator@_W@2@@utl@@AEAA-AU-$pair@PEA_W_.c)
 *     ?capacity@?$basic_string@_WU?$char_traits@_W@utl@@V?$allocator@_W@2@@utl@@QEBA_KXZ @ 0x1800F269C (-capacity@-$basic_string@_WU-$char_traits@_W@utl@@V-$allocator@_W@2@@utl@@QEBA_KXZ.c)
 *     memcpy_0 @ 0x1801C5D79 (memcpy_0.c)
 *     memmove_0 @ 0x1801C5D85 (memmove_0.c)
 */

char __fastcall utl::basic_string<wchar_t,utl::char_traits<wchar_t>,utl::allocator<wchar_t>>::append(
        __int64 *a1,
        const void *a2,
        unsigned __int64 a3)
{
  __int64 v5; // rbx
  char v7; // bp
  unsigned __int64 v8; // r14
  const void *v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // r8
  __int64 v13; // rbx
  _WORD *v14; // r12
  size_t v15; // rbx
  void *v16[2]; // [rsp+20h] [rbp-38h] BYREF

  v5 = (a1[1] - *a1) >> 1;
  v7 = 1;
  v8 = v5 + a3;
  if ( v5 + a3 >= a3 )
  {
    if ( v8 <= utl::basic_string<wchar_t,utl::char_traits<wchar_t>,utl::allocator<wchar_t>>::capacity(a1) )
    {
      v13 = 2 * v12;
      memmove_0(*(void **)(v11 + 8), v10, 2 * v12);
      a1[1] += v13;
      *(_WORD *)a1[1] = 0;
      return v7;
    }
    utl::basic_string<wchar_t,utl::char_traits<wchar_t>,utl::allocator<wchar_t>>::_GrowAlloc(v11, v16, v8);
    v14 = v16[0];
    if ( v16[0] )
    {
      v15 = v5;
      memcpy_0(v16[0], (const void *)*a1, v15 * 2);
      memcpy_0(&v14[v15], a2, 2 * a3);
      v14[v8] = 0;
      utl::basic_string<wchar_t,utl::char_traits<wchar_t>,utl::allocator<wchar_t>>::_Reinit(a1, (__int64 *)v16, v8);
      return v7;
    }
  }
  return 0;
}
