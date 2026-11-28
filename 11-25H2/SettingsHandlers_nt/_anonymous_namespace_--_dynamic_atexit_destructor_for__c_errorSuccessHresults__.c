/*
 * XREFs of _anonymous_namespace_::_dynamic_atexit_destructor_for__c_errorSuccessHresults__ @ 0x1802F39D0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18005D988 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ?_Adjust_manually_vector_aligned@std@@YAXAEAPEAXAEA_K@Z @ 0x18006D8B8 (-_Adjust_manually_vector_aligned@std@@YAXAEAPEAXAEA_K@Z.c)
 */

void anonymous_namespace_::_dynamic_atexit_destructor_for__c_errorSuccessHresults__()
{
  void *v0; // rcx
  _QWORD **v1; // rcx
  _QWORD *v2; // rcx
  _QWORD *v3; // rbx
  unsigned __int64 v4; // [rsp+30h] [rbp+8h] BYREF
  void *Block; // [rsp+38h] [rbp+10h] BYREF

  v0 = (void *)qword_18042DDB8;
  if ( qword_18042DDB8 )
  {
    Block = (void *)qword_18042DDB8;
    v4 = (*((_QWORD *)&xmmword_18042DDC0 + 1) - qword_18042DDB8) & 0xFFFFFFFFFFFFFFF8uLL;
    if ( v4 >= 0x1000 )
    {
      std::_Adjust_manually_vector_aligned(&Block, &v4);
      v0 = Block;
    }
    operator delete(v0);
    qword_18042DDB8 = 0LL;
    xmmword_18042DDC0 = 0LL;
  }
  v1 = (_QWORD **)qword_18042DDA8;
  **((_QWORD **)qword_18042DDA8 + 1) = 0LL;
  v2 = *v1;
  if ( v2 )
  {
    do
    {
      v3 = (_QWORD *)*v2;
      operator delete(v2);
      v2 = v3;
    }
    while ( v3 );
  }
  operator delete(qword_18042DDA8);
}
