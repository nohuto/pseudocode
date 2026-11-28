/*
 * XREFs of ??1?$vector@V?$vector@HV?$allocator@H@std@@@std@@V?$allocator@V?$vector@HV?$allocator@H@std@@@std@@@2@@std@@QEAA@XZ @ 0x1801A4530
 * Callers:
 *     _re2::Prog::Flatten_::_1_::dtor$4 @ 0x180364700 (_re2--Prog--Flatten_--_1_--dtor$4.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18019A6D0 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??$_Destroy_range@V?$allocator@V?$vector@HV?$allocator@H@std@@@std@@@std@@@std@@YAXPEAV?$vector@HV?$allocator@H@std@@@0@QEAV10@AEAV?$allocator@V?$vector@HV?$allocator@H@std@@@std@@@0@@Z @ 0x1801A2EB0 (--$_Destroy_range@V-$allocator@V-$vector@HV-$allocator@H@std@@@std@@@std@@@std@@YAXPEAV-$vector@.c)
 */

__int64 __fastcall std::vector<std::vector<int>>::~vector<std::vector<int>>(__int64 *a1)
{
  __int64 v2; // rcx
  char *v3; // rcx
  unsigned __int64 v4; // rdx
  char *v5; // r8
  char *v6; // rcx
  __int64 result; // rax

  v2 = *a1;
  if ( v2 )
  {
    std::_Destroy_range<std::allocator<std::vector<int>>>(v2, a1[1]);
    v3 = (char *)*a1;
    v4 = 24 * ((a1[2] - *a1) / 24);
    if ( v4 >= 0x1000 )
    {
      v5 = (char *)*((_QWORD *)v3 - 1);
      v4 += 39LL;
      v6 = (char *)(v3 - v5);
      if ( (unsigned __int64)(v6 - 8) > 0x1F )
      {
        _o__invalid_parameter_noinfo_noreturn(v6, v4);
        JUMPOUT(0x1801A45B9LL);
      }
      v3 = v5;
    }
    operator delete(v3, (const struct std::nothrow_t *)v4);
    result = 0LL;
    *a1 = 0LL;
    a1[1] = 0LL;
    a1[2] = 0LL;
  }
  return result;
}
