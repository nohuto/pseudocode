/*
 * XREFs of ??$make_shared@VComposition@@Umake_private@1@V?$com_ptr_t@UID2D1Factory1@@Uerr_returncode_policy@wil@@@wil@@@std@@YA?AV?$shared_ptr@VComposition@@@0@$$QEAUmake_private@Composition@@$$QEAV?$com_ptr_t@UID2D1Factory1@@Uerr_returncode_policy@wil@@@wil@@@Z @ 0x180142B00
 * Callers:
 *     ?TryMakeSharedComposition@Composition@@SA?AV?$shared_ptr@VComposition@@@std@@XZ @ 0x1801429B8 (-TryMakeSharedComposition@Composition@@SA-AV-$shared_ptr@VComposition@@@std@@XZ.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18006D5D0 (--2@YAPEAX_K@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180087248 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?_Decwref@_Ref_count_base@std@@QEAAXXZ @ 0x1801928E0 (-_Decwref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??$_Construct_in_place@VComposition@@Umake_private@1@V?$com_ptr_t@UID2D1Factory1@@Uerr_returncode_policy@wil@@@wil@@@std@@YAXAEAVComposition@@$$QEAUmake_private@1@$$QEAV?$com_ptr_t@UID2D1Factory1@@Uerr_returncode_policy@wil@@@wil@@@Z @ 0x180212918 (--$_Construct_in_place@VComposition@@Umake_private@1@V-$com_ptr_t@UID2D1Factory1@@Uerr_returncod.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall std::make_shared<Composition,Composition::make_private,wil::com_ptr_t<ID2D1Factory1,wil::err_returncode_policy>>(
        _QWORD *a1,
        __int64 a2,
        __int64 a3)
{
  _DWORD *v5; // rax
  __int64 v6; // rdx
  _DWORD *v7; // rbx
  _QWORD *v8; // rax
  __int64 v9; // rcx
  volatile signed __int32 *v10; // rbx
  _QWORD *v11; // rcx
  __int64 v12; // rdx
  std::_Ref_count_base *v13; // rcx

  v5 = operator new(0x80uLL);
  v7 = v5;
  if ( v5 )
  {
    *(_OWORD *)v5 = 0LL;
    v5[2] = 1;
    v5[3] = 1;
    *(_QWORD *)v5 = &std::_Ref_count_obj2<Composition>::`vftable';
    std::_Construct_in_place<Composition,Composition::make_private,wil::com_ptr_t<ID2D1Factory1,wil::err_returncode_policy>>(
      v5 + 4,
      v6,
      a3);
  }
  else
  {
    v7 = 0LL;
  }
  v8 = v7 + 4;
  *a1 = v7 + 4;
  a1[1] = v7;
  if ( v7 != (_DWORD *)-16LL )
  {
    v9 = *((_QWORD *)v7 + 3);
    if ( !v9 || !*(_DWORD *)(v9 + 8) )
    {
      if ( v7 )
        _InterlockedIncrement(v7 + 2);
      v10 = (volatile signed __int32 *)a1[1];
      v11 = 0LL;
      v12 = 0LL;
      if ( v10 )
      {
        v11 = v8;
        v12 = a1[1];
        _InterlockedIncrement(v10 + 3);
      }
      *v8 = v11;
      v13 = (std::_Ref_count_base *)v8[1];
      v8[1] = v12;
      if ( v13 )
        std::_Ref_count_base::_Decwref(v13);
      if ( v10 )
        std::_Ref_count_base::_Decref((std::_Ref_count_base *)v10);
    }
  }
  return a1;
}
