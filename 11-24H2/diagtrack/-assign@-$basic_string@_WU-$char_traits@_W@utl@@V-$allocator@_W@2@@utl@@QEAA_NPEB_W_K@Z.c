/*
 * XREFs of ?assign@?$basic_string@_WU?$char_traits@_W@utl@@V?$allocator@_W@2@@utl@@QEAA_NPEB_W_K@Z @ 0x1800F25F8
 * Callers:
 *     ?UtilGetPlatformVersion@@YAJPEAV?$basic_string@_WU?$char_traits@_W@utl@@V?$allocator@_W@2@@utl@@@Z @ 0x1800F0DE0 (-UtilGetPlatformVersion@@YAJPEAV-$basic_string@_WU-$char_traits@_W@utl@@V-$allocator@_W@2@@utl@@.c)
 *     ?UtilGetSystemDirectory2@@YAJAEAV?$basic_string@_WU?$char_traits@_W@utl@@V?$allocator@_W@2@@utl@@G_N@Z @ 0x1800F180C (-UtilGetSystemDirectory2@@YAJAEAV-$basic_string@_WU-$char_traits@_W@utl@@V-$allocator@_W@2@@utl@.c)
 *     ?GetCommercialId@CTpUtils@@SAJPEAV?$basic_string@_WU?$char_traits@_W@utl@@V?$allocator@_W@2@@utl@@@Z @ 0x1800F394C (-GetCommercialId@CTpUtils@@SAJPEAV-$basic_string@_WU-$char_traits@_W@utl@@V-$allocator@_W@2@@utl.c)
 *     ?GetXblSandboxId@CTpUtils@@SAJPEAV?$basic_string@_WU?$char_traits@_W@utl@@V?$allocator@_W@2@@utl@@@Z @ 0x1802E938C (-GetXblSandboxId@CTpUtils@@SAJPEAV-$basic_string@_WU-$char_traits@_W@utl@@V-$allocator@_W@2@@utl.c)
 * Callees:
 *     ?_Uninit@?$basic_string@_WU?$char_traits@_W@utl@@V?$allocator@_W@2@@utl@@AEAAXXZ @ 0x1800F23AC (-_Uninit@-$basic_string@_WU-$char_traits@_W@utl@@V-$allocator@_W@2@@utl@@AEAAXXZ.c)
 *     ?_GrowAlloc@?$basic_string@_WU?$char_traits@_W@utl@@V?$allocator@_W@2@@utl@@AEAA?AU?$pair@PEA_W_K@2@_K@Z @ 0x1800F23D4 (-_GrowAlloc@-$basic_string@_WU-$char_traits@_W@utl@@V-$allocator@_W@2@@utl@@AEAA-AU-$pair@PEA_W_.c)
 *     ?capacity@?$basic_string@_WU?$char_traits@_W@utl@@V?$allocator@_W@2@@utl@@QEBA_KXZ @ 0x1800F26BC (-capacity@-$basic_string@_WU-$char_traits@_W@utl@@V-$allocator@_W@2@@utl@@QEBA_KXZ.c)
 *     memcpy_0 @ 0x1801C5ED9 (memcpy_0.c)
 *     memmove_0 @ 0x1801C5EE5 (memmove_0.c)
 */

char __fastcall utl::basic_string<wchar_t,utl::char_traits<wchar_t>,utl::allocator<wchar_t>>::assign(
        __int64 a1,
        const void *a2,
        __int64 a3)
{
  char v6; // bp
  unsigned __int64 v7; // rax
  const void *v8; // rdx
  void **v9; // rcx
  unsigned __int64 v10; // r8
  size_t v11; // rbx
  _WORD *v12; // rcx
  char *v14; // r14
  size_t v15; // rbx
  char *v16; // rbx
  char *v17; // rcx
  void *v18[5]; // [rsp+20h] [rbp-28h] BYREF

  v6 = 1;
  v7 = utl::basic_string<wchar_t,utl::char_traits<wchar_t>,utl::allocator<wchar_t>>::capacity(a1, a2, a3);
  if ( v10 > v7 )
  {
    utl::basic_string<wchar_t,utl::char_traits<wchar_t>,utl::allocator<wchar_t>>::_GrowAlloc((__int64)v9, v18, v10);
    v14 = (char *)v18[0];
    if ( v18[0] )
    {
      v15 = 2 * a3;
      memcpy_0(v18[0], a2, v15);
      v16 = &v14[v15];
      *(_WORD *)v16 = 0;
      utl::basic_string<wchar_t,utl::char_traits<wchar_t>,utl::allocator<wchar_t>>::_Uninit((void **)a1);
      v17 = (char *)v18[1] - 1;
      *(_QWORD *)a1 = v14;
      *(_QWORD *)(a1 + 8) = v16;
      *(_QWORD *)(a1 + 16) = &v14[2 * (_QWORD)v17];
    }
    else
    {
      return 0;
    }
  }
  else
  {
    v11 = 2 * a3;
    memmove_0(*v9, v8, v11);
    v12 = (_WORD *)(v11 + *(_QWORD *)a1);
    *(_QWORD *)(a1 + 8) = v12;
    *v12 = 0;
  }
  return v6;
}
