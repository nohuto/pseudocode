/*
 * XREFs of ??$_Find_lower_bound@U?$pair@U_GUID@@G@std@@@?$_Tree@V?$_Tmap_traits@U?$pair@U_GUID@@G@std@@GULessPairGuidInt16@@V?$allocator@U?$pair@$$CBU?$pair@U_GUID@@G@std@@G@std@@@2@$0A@@std@@@std@@IEBA?AU?$_Tree_find_result@PEAU?$_Tree_node@U?$pair@$$CBU?$pair@U_GUID@@G@std@@G@std@@PEAX@std@@@1@AEBU?$pair@U_GUID@@G@1@@Z @ 0x180191DFC
 * Callers:
 *     ??$_Emplace@U?$pair@U_GUID@@F@std@@G@?$_Tree@V?$_Tmap_traits@U?$pair@U_GUID@@G@std@@GULessPairGuidInt16@@V?$allocator@U?$pair@$$CBU?$pair@U_GUID@@G@std@@G@std@@@2@$0A@@std@@@std@@IEAA?AU?$pair@PEAU?$_Tree_node@U?$pair@$$CBU?$pair@U_GUID@@G@std@@G@std@@PEAX@std@@_N@1@$$QEAU?$pair@U_GUID@@F@1@$$QEAG@Z @ 0x180085BF8 (--$_Emplace@U-$pair@U_GUID@@F@std@@G@-$_Tree@V-$_Tmap_traits@U-$pair@U_GUID@@G@std@@GULessPairGu.c)
 *     ?IsThrottlingNeeded@ConsumerDropRateMonitor@Diagnostics@Microsoft@@AEAA_NXZ @ 0x180087424 (-IsThrottlingNeeded@ConsumerDropRateMonitor@Diagnostics@Microsoft@@AEAA_NXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x18019A060 (__security_check_cookie.c)
 *     memcmp_0 @ 0x1801C5D6D (memcmp_0.c)
 */

__int64 **__fastcall std::_Tree<std::_Tmap_traits<std::pair<_GUID,unsigned short>,unsigned short,LessPairGuidInt16,std::allocator<std::pair<std::pair<_GUID,unsigned short> const,unsigned short>>,0>>::_Find_lower_bound<std::pair<_GUID,unsigned short>>(
        __int64 a1,
        __int64 **a2,
        __int128 *a3)
{
  __int64 *v5; // rdx
  __int64 *v6; // rbx
  __int16 v7; // si
  __int16 v8; // bp
  __int128 v9; // xmm0
  int v10; // eax
  __int128 Buf2; // [rsp+20h] [rbp-58h] BYREF
  __int16 v13; // [rsp+30h] [rbp-48h]
  __int128 Buf1; // [rsp+38h] [rbp-40h] BYREF
  __int16 v15; // [rsp+48h] [rbp-30h]

  v5 = *(__int64 **)(*(_QWORD *)a1 + 8LL);
  *((_DWORD *)a2 + 2) = 0;
  *a2 = v5;
  *((_DWORD *)a2 + 3) = 0;
  v6 = *a2;
  a2[2] = *(__int64 **)a1;
  while ( !*((_BYTE *)v6 + 25) )
  {
    *a2 = v6;
    v7 = *((_WORD *)a3 + 8);
    v8 = *((_WORD *)v6 + 22);
    Buf2 = *a3;
    v13 = v7;
    v9 = *(_OWORD *)((char *)v6 + 28);
    v15 = v8;
    Buf1 = v9;
    v10 = memcmp_0(&Buf1, &Buf2, 0x10uLL);
    if ( v10 )
    {
      if ( v10 < 0 )
        goto LABEL_8;
LABEL_4:
      *((_DWORD *)a2 + 2) = 1;
      a2[2] = v6;
      v6 = (__int64 *)*v6;
    }
    else
    {
      if ( v8 >= v7 )
        goto LABEL_4;
LABEL_8:
      *((_DWORD *)a2 + 2) = 0;
      v6 = (__int64 *)v6[2];
    }
  }
  return a2;
}
