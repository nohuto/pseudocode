/*
 * XREFs of ??$use_facet@V?$time_put@GV?$ostreambuf_iterator@GU?$char_traits@G@std@@@std@@@std@@@std@@YAAEBV?$time_put@GV?$ostreambuf_iterator@GU?$char_traits@G@std@@@std@@@0@AEBVlocale@0@@Z @ 0x180320200
 * Callers:
 *     ??$?6GU?$char_traits@G@std@@@std@@YAAEAV?$basic_ostream@GU?$char_traits@G@std@@@0@AEAV10@AEBU?$_Timeobj@GPEBUtm@@@0@@Z @ 0x18031D9F8 (--$-6GU-$char_traits@G@std@@@std@@YAAEAV-$basic_ostream@GU-$char_traits@G@std@@@0@AEAV10@AEBU-$_.c)
 * Callees:
 *     ??1?$unique_ptr@V_Facet_base@std@@U?$default_delete@V_Facet_base@std@@@2@@std@@QEAA@XZ @ 0x1800ED6F4 (--1-$unique_ptr@V_Facet_base@std@@U-$default_delete@V_Facet_base@std@@@2@@std@@QEAA@XZ.c)
 *     _CxxThrowException_0 @ 0x180111FA8 (_CxxThrowException_0.c)
 *     ?_Facet_Register@std@@YAXPEAV_Facet_base@1@@Z @ 0x180112C38 (-_Facet_Register@std@@YAXPEAV_Facet_base@1@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
struct std::_Facet_base *__fastcall std::use_facet<std::time_put<unsigned short,std::ostreambuf_iterator<unsigned short>>>(
        __int64 a1)
{
  unsigned __int64 v2; // rsi
  __int64 v3; // rdx
  __int64 v4; // rdi
  struct std::_Facet_base *v5; // rbx
  __int64 v6; // rax
  struct std::_Facet_base *v7; // rbx
  _QWORD pExceptionObject[4]; // [rsp+20h] [rbp-20h] BYREF
  char v10; // [rsp+70h] [rbp+30h] BYREF
  struct std::_Facet_base *v11; // [rsp+78h] [rbp+38h] BYREF
  struct std::_Facet_base *v12; // [rsp+80h] [rbp+40h] BYREF

  std::_Lockit::_Lockit((std::_Lockit *)&v10, 0);
  v11 = (struct std::_Facet_base *)std::_Facetptr<std::time_put<unsigned short,std::ostreambuf_iterator<unsigned short>>>::_Psave;
  v2 = std::locale::id::operator unsigned __int64(std::time_put<unsigned short,std::ostreambuf_iterator<unsigned short>>::id);
  v3 = *(_QWORD *)(a1 + 8);
  v4 = 8 * v2;
  if ( v2 >= *(_QWORD *)(v3 + 24) )
  {
    v5 = 0LL;
  }
  else
  {
    v5 = *(struct std::_Facet_base **)(v4 + *(_QWORD *)(v3 + 16));
    if ( v5 )
      goto LABEL_13;
  }
  if ( !*(_BYTE *)(v3 + 36) )
    goto LABEL_8;
  v6 = std::locale::_Getgloballocale();
  if ( v2 < *(_QWORD *)(v6 + 24) )
  {
    v5 = *(struct std::_Facet_base **)(v4 + *(_QWORD *)(v6 + 16));
LABEL_8:
    if ( v5 )
      goto LABEL_13;
  }
  v5 = v11;
  if ( !v11 )
  {
    if ( std::time_put<unsigned short,std::ostreambuf_iterator<unsigned short>>::_Getcat(&v11, a1) == -1 )
    {
      pExceptionObject[2] = 0LL;
      pExceptionObject[1] = "bad cast";
      pExceptionObject[0] = &std::logic_error::`vftable';
      throw (std::bad_cast *)pExceptionObject;
    }
    v7 = v11;
    v12 = v11;
    std::_Facet_Register(v11);
    (*(void (__fastcall **)(struct std::_Facet_base *))(*(_QWORD *)v7 + 8LL))(v7);
    v5 = v11;
    std::_Facetptr<std::time_put<unsigned short,std::ostreambuf_iterator<unsigned short>>>::_Psave = (__int64)v11;
    v12 = 0LL;
    std::unique_ptr<std::_Facet_base>::~unique_ptr<std::_Facet_base>((__int64 (__fastcall ****)(_QWORD, __int64))&v12);
  }
LABEL_13:
  std::_Lockit::~_Lockit((std::_Lockit *)&v10);
  return v5;
}
