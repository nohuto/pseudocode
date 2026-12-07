/*
 * XREFs of ?PerformLicenseCheckForAllEndpoints@AtmosCheck@@AEAAJPEA_N@Z
 * Callers:
 *     _lambda_0b797c3ec2b40741812a9b93d57ea05e_::operator()
 * Callees:
 *     ??$_Deallocate@$0BA@@std@@YAXPEAX_K@Z
 *     ??$_Destroy_range@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@YAXPEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@QEAV10@AEAV?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@0@@Z
 *     ?GetCurrentEndpointsUnderLock@AtmosCheck@@AEAAJAEAV?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@@Z
 *     ?PerformLicenseCheckForEndpoint@AtmosCheck@@AEAAJPEBGPEA_N@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall AtmosCheck::PerformLicenseCheckForAllEndpoints(AtmosCheck *this, bool *a2)
{
  bool v4; // di
  int CurrentEndpointsUnderLock; // eax
  unsigned int v6; // ebx
  __int64 i; // rbx
  void **v9; // rdx
  char *v10; // rdx
  int v11; // eax
  unsigned int v12; // esi
  __int128 v13; // [rsp+20h] [rbp-20h] BYREF
  __int64 v14; // [rsp+30h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+18h]
  bool v16; // [rsp+70h] [rbp+30h] BYREF

  v4 = 0;
  v13 = 0LL;
  v14 = 0LL;
  CurrentEndpointsUnderLock = AtmosCheck::GetCurrentEndpointsUnderLock((__int64)this, &v13);
  v6 = CurrentEndpointsUnderLock;
  if ( CurrentEndpointsUnderLock >= 0 )
  {
    for ( i = v13; ; i += 32LL )
    {
      v9 = (void **)*((_QWORD *)&v13 + 1);
      if ( i == *((_QWORD *)&v13 + 1) )
      {
        break;
      }
      v16 = 0;
      v10 = (char *)i;
      if ( *(_QWORD *)(i + 24) > 7uLL )
      {
        v10 = *(char **)i;
      }
      v11 = AtmosCheck::PerformLicenseCheckForEndpoint(this, v10, &v16);
      v12 = v11;
      if ( v11 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          2526LL,
          (__int64)"avcore\\published\\audiocore\\lib\\atmoscheck\\atmoscheck.cpp",
          (const char *)(unsigned int)v11);
        if ( (_QWORD)v13 )
        {
          std::_Destroy_range<std::allocator<std::wstring>>((void **)v13, *((void ***)&v13 + 1));
          std::_Deallocate<16>((void *)v13, (struct std::nothrow_t *)((v14 - v13) & 0xFFFFFFFFFFFFFFE0uLL));
        }
        return v12;
      }
      if ( v4 || v16 )
      {
        v4 = 1;
      }
    }
    if ( a2 )
    {
      *a2 = v4;
    }
    if ( (_QWORD)v13 )
    {
      std::_Destroy_range<std::allocator<std::wstring>>((void **)v13, v9);
      std::_Deallocate<16>((void *)v13, (struct std::nothrow_t *)((v14 - v13) & 0xFFFFFFFFFFFFFFE0uLL));
    }
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      2520LL,
      (__int64)"avcore\\published\\audiocore\\lib\\atmoscheck\\atmoscheck.cpp",
      (const char *)(unsigned int)CurrentEndpointsUnderLock);
    if ( (_QWORD)v13 )
    {
      std::_Destroy_range<std::allocator<std::wstring>>((void **)v13, *((void ***)&v13 + 1));
      std::_Deallocate<16>((void *)v13, (struct std::nothrow_t *)((v14 - v13) & 0xFFFFFFFFFFFFFFE0uLL));
    }
    return v6;
  }
}
