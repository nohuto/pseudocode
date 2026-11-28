/*
 * XREFs of ??$_Find_vectorized@$$CBGG@std@@YAPEBGQEBG0G@Z @ 0x1800D8550
 * Callers:
 *     ?_Do_class@?$_Matcher@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@GV?$regex_traits@G@2@V12@@std@@AEAA_NPEAV_Node_base@2@@Z @ 0x1800E1DEC (-_Do_class@-$_Matcher@V-$_String_const_iterator@V-$_String_val@U-$_Simple_types@G@std@@@std@@@st.c)
 *     ?HandleNotification@CLanguageInstalledInputMethodsCollectionSetting@DataModel@SystemSettings@@UEAAXAEAUSInputMethodNotification@@@Z @ 0x1800F5450 (-HandleNotification@CLanguageInstalledInputMethodsCollectionSetting@DataModel@SystemSettings@@UE.c)
 *     ?EnumerateSupportedInputMethods@CInputMethodsData@@QEAAJPEAVCCallback@?$CSingletonHelper@AEAUSInputMethodNotification@@@DataModel@SystemSettings@@@Z @ 0x1800FDEB8 (-EnumerateSupportedInputMethods@CInputMethodsData@@QEAAJPEAVCCallback@-$CSingletonHelper@AEAUSIn.c)
 *     ??$WstringContainerFromDelimitedString@V?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@@@YA?AV?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@G@Z @ 0x1802470CC (--$WstringContainerFromDelimitedString@V-$vector@V-$basic_string@GU-$char_traits@G@std@@V-$alloc.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
const __m128i *__fastcall std::_Find_vectorized<unsigned short const,unsigned short>(
        const __m128i *a1,
        const __m128i *a2,
        __int16 a3)
{
  return _std_find_trivial_2(a1, a2, a3);
}
