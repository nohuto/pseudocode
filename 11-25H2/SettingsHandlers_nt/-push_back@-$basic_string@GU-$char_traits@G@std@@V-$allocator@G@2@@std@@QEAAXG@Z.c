/*
 * XREFs of ?push_back@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXG@Z @ 0x1800276F0
 * Callers:
 *     ??$_Lookup_equiv@GV?$regex_traits@G@std@@@std@@YA_NGPEBU?$_Sequence@G@0@AEBV?$regex_traits@G@0@@Z @ 0x180137060 (--$_Lookup_equiv@GV-$regex_traits@G@std@@@std@@YA_NGPEBU-$_Sequence@G@0@AEBV-$regex_traits@G@0@@.c)
 *     ??_0path@filesystem@std@@QEAAAEAV012@AEBV012@@Z @ 0x1801F4D90 (--_0path@filesystem@std@@QEAAAEAV012@AEBV012@@Z.c)
 *     IsImageInAppPackageFolder @ 0x1801F5B4C (IsImageInAppPackageFolder.c)
 *     ?ConvertFromStringToCOLORREF@Personalization@SystemSettings@@YAKAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180200CC0 (-ConvertFromStringToCOLORREF@Personalization@SystemSettings@@YAKAEBV-$basic_string@GU-$char_trai.c)
 *     ?PopulateEnrollmentID@CEnrollmentHelper@WorkplaceHandlers@SystemSettings@@SAJXZ @ 0x180211950 (-PopulateEnrollmentID@CEnrollmentHelper@WorkplaceHandlers@SystemSettings@@SAJXZ.c)
 *     ?GetExtensionKey@@YAJPEBG0AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1802C1CF4 (-GetExtensionKey@@YAJPEBG0AEAV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@@Z.c)
 * Callees:
 *     ?_Throw_bad_array_new_length@std@@YAXXZ @ 0x180046014 (-_Throw_bad_array_new_length@std@@YAXXZ.c)
 *     ??$_Allocate_manually_vector_aligned@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z @ 0x1800493DC (--$_Allocate_manually_vector_aligned@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18005D988 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??2@YAPEAX_K@Z @ 0x18005E58C (--2@YAPEAX_K@Z.c)
 *     ?_Adjust_manually_vector_aligned@std@@YAXAEAPEAXAEA_K@Z @ 0x18006D8B8 (-_Adjust_manually_vector_aligned@std@@YAXAEAPEAXAEA_K@Z.c)
 *     memcpy_0 @ 0x1802C7D78 (memcpy_0.c)
 */

void __fastcall std::wstring::push_back(void **Src, __int16 a2)
{
  unsigned __int64 v2; // rsi
  unsigned __int64 v4; // rbp
  void **v5; // rdi
  __int64 v6; // rbx
  unsigned __int64 v7; // rcx
  char *v8; // r14
  __int64 v9; // rdx
  size_t v10; // rcx
  size_t v11; // r8
  char *v12; // rbx
  void *v13; // rsi
  unsigned __int64 v14; // [rsp+60h] [rbp+8h] BYREF
  void *v15; // [rsp+70h] [rbp+18h] BYREF

  v2 = (unsigned __int64)Src[2];
  v4 = (unsigned __int64)Src[3];
  v5 = Src;
  if ( v2 >= v4 )
  {
    v6 = 0x7FFFFFFFFFFFFFFELL;
    if ( v2 == 0x7FFFFFFFFFFFFFFELL )
      std::_Xlength_error("string too long");
    v7 = (v2 + 1) | 7;
    if ( v7 > 0x7FFFFFFFFFFFFFFELL || (v9 = v4 >> 1, v4 > 0x7FFFFFFFFFFFFFFELL - (v4 >> 1)) )
    {
      v8 = (char *)std::_Allocate_manually_vector_aligned<std::_Default_allocate_traits>(-2LL);
    }
    else
    {
      v6 = v9 + v4;
      if ( v7 >= v9 + v4 )
        v6 = (v2 + 1) | 7;
      if ( (unsigned __int64)(v6 + 1) > 0x7FFFFFFFFFFFFFFFLL )
        std::_Throw_bad_array_new_length();
      v10 = 2 * (v6 + 1);
      if ( v10 < 0x1000 )
      {
        if ( v10 )
          v8 = (char *)operator new(v10);
        else
          v8 = 0LL;
      }
      else
      {
        v8 = (char *)std::_Allocate_manually_vector_aligned<std::_Default_allocate_traits>(v10);
      }
    }
    v5[3] = (void *)v6;
    v11 = 2 * v2;
    v5[2] = (void *)(v2 + 1);
    v12 = &v8[2 * v2];
    if ( v4 <= 7 )
    {
      memcpy_0(v8, v5, v11);
      *(_WORD *)v12 = a2;
      *((_WORD *)v12 + 1) = 0;
    }
    else
    {
      v13 = *v5;
      memcpy_0(v8, *v5, v11);
      *(_WORD *)v12 = a2;
      *((_WORD *)v12 + 1) = 0;
      v14 = 2 * v4 + 2;
      v15 = v13;
      if ( v14 >= 0x1000 )
      {
        std::_Adjust_manually_vector_aligned(&v15, &v14);
        v13 = v15;
      }
      operator delete(v13);
    }
    *v5 = v8;
  }
  else
  {
    Src[2] = (void *)(v2 + 1);
    if ( v4 > 7 )
      v5 = (void **)*Src;
    *((_WORD *)v5 + v2) = a2;
    *((_WORD *)v5 + v2 + 1) = 0;
  }
}
