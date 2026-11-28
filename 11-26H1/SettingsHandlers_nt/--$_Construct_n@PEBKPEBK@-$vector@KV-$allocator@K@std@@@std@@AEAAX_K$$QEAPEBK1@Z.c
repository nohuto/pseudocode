/*
 * XREFs of ??$_Construct_n@PEBKPEBK@?$vector@KV?$allocator@K@std@@@std@@AEAAX_K$$QEAPEBK1@Z @ 0x18002883C
 * Callers:
 *     ??0BrailleNotificationTimeoutSettings@Accessibility@SystemSettings@@QEAA@XZ @ 0x18002CBD4 (--0BrailleNotificationTimeoutSettings@Accessibility@SystemSettings@@QEAA@XZ.c)
 * Callees:
 *     ??$_Allocate_at_least_helper@V?$allocator@W4PRECISIONTOUCHPAD_ADVANCED_SLIDE_ACTION@@@std@@@std@@YAPEAW4PRECISIONTOUCHPAD_ADVANCED_SLIDE_ACTION@@AEAV?$allocator@W4PRECISIONTOUCHPAD_ADVANCED_SLIDE_ACTION@@@0@AEA_K@Z @ 0x180028488 (--$_Allocate_at_least_helper@V-$allocator@W4PRECISIONTOUCHPAD_ADVANCED_SLIDE_ACTION@@@std@@@std@.c)
 *     ??$_Copy_memmove@PEAU_Grp_t@?$_Tgt_state_t@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@@std@@PEAU123@@std@@YAPEAU_Grp_t@?$_Tgt_state_t@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@@0@PEAU120@00@Z @ 0x1800288FC (--$_Copy_memmove@PEAU_Grp_t@-$_Tgt_state_t@V-$_String_const_iterator@V-$_String_val@U-$_Simple_t.c)
 *     ??1?$_Tidy_guard@V?$vector@W4PRECISIONTOUCHPAD_ADVANCED_SLIDE_ACTION@@V?$allocator@W4PRECISIONTOUCHPAD_ADVANCED_SLIDE_ACTION@@@std@@@std@@@std@@QEAA@XZ @ 0x18002EA88 (--1-$_Tidy_guard@V-$vector@W4PRECISIONTOUCHPAD_ADVANCED_SLIDE_ACTION@@V-$allocator@W4PRECISIONTO.c)
 */

void __fastcall std::vector<unsigned long>::_Construct_n<unsigned long const *,unsigned long const *>(
        _QWORD *a1,
        unsigned __int64 a2,
        void **a3,
        __int64 *a4)
{
  char *v8; // rax
  char *v9; // rsi
  void *v10; // rbx
  __int64 v11; // rdi
  unsigned __int64 v12; // [rsp+40h] [rbp+8h] BYREF

  if ( a2 )
  {
    if ( a2 > 0x3FFFFFFFFFFFFFFFLL )
      std::_Xlength_error("vector too long");
    v12 = a2;
    v8 = (char *)std::_Allocate_at_least_helper<std::allocator<enum PRECISIONTOUCHPAD_ADVANCED_SLIDE_ACTION>>(
                   (__int64)a1,
                   &v12);
    *a1 = v8;
    a1[1] = v8;
    v9 = v8;
    a1[2] = &v8[4 * a2];
    v10 = *a3;
    v11 = *a4;
    std::_Copy_memmove<std::_Tgt_state_t<std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>>::_Grp_t *,std::_Tgt_state_t<std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>>::_Grp_t *>(*a3);
    v12 = 0LL;
    a1[1] = &v9[4 * ((v11 - (__int64)v10) >> 2)];
    std::_Tidy_guard<std::vector<enum PRECISIONTOUCHPAD_ADVANCED_SLIDE_ACTION>>::~_Tidy_guard<std::vector<enum PRECISIONTOUCHPAD_ADVANCED_SLIDE_ACTION>>(&v12);
  }
}
