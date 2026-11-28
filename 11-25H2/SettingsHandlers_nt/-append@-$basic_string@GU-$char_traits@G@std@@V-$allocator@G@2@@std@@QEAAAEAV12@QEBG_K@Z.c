/*
 * XREFs of ?append@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z @ 0x180014D60
 * Callers:
 *     ?InitializeDefaultBackgroundWallpaperHistory@CBackgroundSingleton@Personalization@SystemSettings@@AEAAJXZ @ 0x180013990 (-InitializeDefaultBackgroundWallpaperHistory@CBackgroundSingleton@Personalization@SystemSettings.c)
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@$$QEAV10@AEBV10@@Z @ 0x18006F628 (--$-HGU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA-AV-$basic_string@GU-$char_tra_ea_18006F628.c)
 *     _anonymous_namespace_::ListCompatibleDrivers @ 0x18008AD4C (_anonymous_namespace_--ListCompatibleDrivers.c)
 *     ??0CbsLanguageFeature@@QEAA@PEBUFeatureResult@@@Z @ 0x180139FE4 (--0CbsLanguageFeature@@QEAA@PEBUFeatureResult@@@Z.c)
 *     ?SaveToRegistry@ThemeMRU@@AEAAXXZ @ 0x1801F204C (-SaveToRegistry@ThemeMRU@@AEAAXXZ.c)
 *     ??_0path@filesystem@std@@QEAAAEAV012@AEBV012@@Z @ 0x1801F4D90 (--_0path@filesystem@std@@QEAAAEAV012@AEBV012@@Z.c)
 *     ?GetValueString@RemoteDesktopPortHandler@RemoteDesktopHandlers@SystemSettings@@MEAAJPEAPEAUHSTRING__@@@Z @ 0x180274290 (-GetValueString@RemoteDesktopPortHandler@RemoteDesktopHandlers@SystemSettings@@MEAAJPEAPEAUHSTRI.c)
 *     ?GetExtensionKey@@YAJPEBG0AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1802C1CF4 (-GetExtensionKey@@YAJPEBG0AEAV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@@Z.c)
 * Callees:
 *     ?_Throw_bad_array_new_length@std@@YAXXZ @ 0x180046014 (-_Throw_bad_array_new_length@std@@YAXXZ.c)
 *     ??$_Allocate_manually_vector_aligned@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z @ 0x1800493DC (--$_Allocate_manually_vector_aligned@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18005D988 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??2@YAPEAX_K@Z @ 0x18005E58C (--2@YAPEAX_K@Z.c)
 *     ?_Adjust_manually_vector_aligned@std@@YAXAEAPEAXAEA_K@Z @ 0x18006D8B8 (-_Adjust_manually_vector_aligned@std@@YAXAEAPEAXAEA_K@Z.c)
 *     memcpy_0 @ 0x1802C7D78 (memcpy_0.c)
 *     memmove_0 @ 0x1802C7D84 (memmove_0.c)
 */

_QWORD *__fastcall std::wstring::append(_QWORD *Src, void *a2, unsigned __int64 a3)
{
  unsigned __int64 v3; // rbp
  __int64 v5; // rsi
  __int64 v8; // r15
  _QWORD *v9; // r14
  __int64 v10; // r15
  unsigned __int64 v11; // rdx
  char *v12; // r14
  __int64 v13; // rcx
  size_t v14; // rcx
  size_t v15; // r8
  char *v16; // r15
  size_t v17; // rsi
  _QWORD *v18; // rdi
  unsigned __int64 v19; // rax
  unsigned __int64 v21; // [rsp+60h] [rbp+8h] BYREF
  void *v22; // [rsp+70h] [rbp+18h] BYREF

  v3 = Src[3];
  v5 = Src[2];
  if ( a3 > v3 - v5 )
  {
    v10 = 0x7FFFFFFFFFFFFFFELL;
    if ( 0x7FFFFFFFFFFFFFFELL - v5 < a3 )
      std::_Xlength_error("string too long");
    v21 = v5 + a3;
    v11 = (v5 + a3) | 7;
    if ( v11 > 0x7FFFFFFFFFFFFFFELL || (v13 = v3 >> 1, v3 > 0x7FFFFFFFFFFFFFFELL - (v3 >> 1)) )
    {
      v12 = (char *)std::_Allocate_manually_vector_aligned<std::_Default_allocate_traits>(-2LL);
    }
    else
    {
      v10 = v13 + v3;
      if ( v11 >= v13 + v3 )
        v10 = (v5 + a3) | 7;
      if ( (unsigned __int64)(v10 + 1) > 0x7FFFFFFFFFFFFFFFLL )
        std::_Throw_bad_array_new_length();
      v14 = 2 * (v10 + 1);
      if ( v14 < 0x1000 )
      {
        if ( v14 )
          v12 = (char *)operator new(v14);
        else
          v12 = 0LL;
      }
      else
      {
        v12 = (char *)((__int64 (*)(void))std::_Allocate_manually_vector_aligned<std::_Default_allocate_traits>)();
      }
    }
    Src[3] = v10;
    Src[2] = v5 + a3;
    v15 = 2 * v5;
    v16 = &v12[2 * v5];
    v17 = 2 * a3;
    if ( v3 <= 7 )
    {
      memcpy_0(v12, Src, v15);
      memcpy_0(v16, a2, 2 * a3);
      *(_WORD *)&v12[2 * v21] = 0;
    }
    else
    {
      v18 = (_QWORD *)*Src;
      memcpy_0(v12, (const void *)*Src, v15);
      memcpy_0(v16, a2, v17);
      v19 = v21;
      v21 = 2 * v3 + 2;
      v22 = v18;
      *(_WORD *)&v12[2 * v19] = 0;
      if ( 2 * v3 + 2 >= 0x1000 )
      {
        std::_Adjust_manually_vector_aligned(&v22, &v21);
        v18 = v22;
      }
      operator delete(v18);
    }
    *Src = v12;
  }
  else
  {
    v8 = v5 + a3;
    v9 = Src;
    Src[2] = v5 + a3;
    if ( v3 > 7 )
      v9 = (_QWORD *)*Src;
    memmove_0((char *)v9 + 2 * v5, a2, 2 * a3);
    *((_WORD *)v9 + v8) = 0;
  }
  return Src;
}
