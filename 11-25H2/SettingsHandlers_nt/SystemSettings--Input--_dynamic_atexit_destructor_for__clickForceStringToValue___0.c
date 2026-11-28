/*
 * XREFs of SystemSettings::Input::_dynamic_atexit_destructor_for__clickForceStringToValue___0 @ 0x1802F05C0
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x1800368C0 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ?OnAsyncInitComplete@?$CSingletonHelper@W4PenCommandsSyncShellArgs@PenSettings@SystemSettings@@@DataModel@SystemSettings@@MEAAXXZ @ 0x18005C8B0 (-OnAsyncInitComplete@-$CSingletonHelper@W4PenCommandsSyncShellArgs@PenSettings@SystemSettings@@@.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18005D988 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ?_Adjust_manually_vector_aligned@std@@YAXAEAPEAXAEA_K@Z @ 0x18006D8B8 (-_Adjust_manually_vector_aligned@std@@YAXAEAPEAXAEA_K@Z.c)
 */

void __fastcall SystemSettings::Input::_dynamic_atexit_destructor_for__clickForceStringToValue___0()
{
  void *v0; // rcx
  _QWORD **v1; // rcx
  _QWORD *v2; // rbx
  _QWORD *v3; // rsi
  void **v4; // rdi
  unsigned __int64 v5; // rdx
  unsigned __int64 v6; // [rsp+40h] [rbp+8h] BYREF
  void *Block; // [rsp+48h] [rbp+10h] BYREF

  v0 = (void *)qword_18042F4C8;
  if ( qword_18042F4C8 )
  {
    Block = (void *)qword_18042F4C8;
    v6 = (*((_QWORD *)&xmmword_18042F4D0 + 1) - qword_18042F4C8) & 0xFFFFFFFFFFFFFFF8uLL;
    if ( v6 >= 0x1000 )
    {
      std::_Adjust_manually_vector_aligned(&Block, &v6);
      v0 = Block;
    }
    operator delete(v0);
    qword_18042F4C8 = 0LL;
    xmmword_18042F4D0 = 0LL;
  }
  v1 = (_QWORD **)qword_18042F4B8;
  **((_QWORD **)qword_18042F4B8 + 1) = 0LL;
  v2 = *v1;
  if ( *v1 )
  {
    do
    {
      v3 = (_QWORD *)*v2;
      v4 = (void **)(v2 + 2);
      v5 = v2[5];
      if ( v5 > 7 )
        std::_Deallocate<16,0>(*v4, 2 * v5 + 2);
      v2[4] = 0LL;
      v2[5] = 7LL;
      *(_WORD *)v4 = 0;
      SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::PenSettings::PenCommandsSyncShellArgs>::OnAsyncInitComplete(v2 + 2);
      operator delete(v2);
      v2 = v3;
    }
    while ( v3 );
  }
  operator delete(qword_18042F4B8);
}
