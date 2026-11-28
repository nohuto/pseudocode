/*
 * XREFs of ?ConvertRunesToBytes@re2@@YAX_NPEAHHPEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z @ 0x180217EC0
 * Callers:
 *     ?RequiredPrefix@Regexp@re2@@QEAA_NPEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@PEA_NPEAPEAV12@@Z @ 0x180219E50 (-RequiredPrefix@Regexp@re2@@QEAA_NPEAV-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@st.c)
 *     ?RequiredPrefixForAccel@Regexp@re2@@QEAA_NPEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@PEA_N@Z @ 0x18021A050 (-RequiredPrefixForAccel@Regexp@re2@@QEAA_NPEAV-$basic_string@DU-$char_traits@D@std@@V-$allocator.c)
 * Callees:
 *     ?append@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@_KD@Z @ 0x18014C970 (-append@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV12@_KD@Z.c)
 *     ?_Deallocate_for_capacity@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@CAXAEAV?$allocator@D@2@QEAD_K@Z @ 0x1801CE068 (-_Deallocate_for_capacity@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@CAXAEAV-$.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z @ 0x1801CEFC4 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1801FE9B8 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     memcpy_0 @ 0x1801FF954 (memcpy_0.c)
 *     ?runetochar@re2@@YAHPEADPEBH@Z @ 0x1802069E0 (-runetochar@re2@@YAHPEADPEBH@Z.c)
 */

void __fastcall re2::ConvertRunesToBytes(char a1, char *a2, unsigned int a3, __int64 *a4)
{
  __int64 v4; // rbp
  const int *v6; // r8
  __int64 *v8; // rsi
  __int64 *v9; // rax
  __int64 v10; // rcx
  __int64 *v11; // rdx
  int v12; // eax
  __int64 *v13; // rax
  re2 *v14; // rbx
  __int64 v15; // rsi
  int v16; // eax
  unsigned __int64 v17; // rcx
  __int64 *v18; // rax
  __int64 *v19; // rbp
  char *v20; // rbx
  unsigned __int64 v21; // rax
  __int64 *v22; // rax
  unsigned __int64 v23; // rbp
  _QWORD *v24; // rbx
  const struct std::nothrow_t *v25; // rdx
  unsigned __int64 v26; // rbp
  void *v27; // rbx

  v4 = a3;
  v6 = (const int *)a4[2];
  v8 = a4 + 3;
  if ( a1 )
  {
    if ( (int)v4 > (unsigned __int64)v6 )
    {
      std::string::append(a4, (int)v4 - (_QWORD)v6, 0);
    }
    else
    {
      a4[2] = (int)v4;
      v9 = a4;
      if ( (unsigned __int64)*v8 > 0xF )
        v9 = (__int64 *)*a4;
      *((_BYTE *)v9 + (int)v4) = 0;
    }
    if ( (int)v4 > 0 )
    {
      v10 = 0LL;
      do
      {
        v11 = a4;
        if ( (unsigned __int64)*v8 > 0xF )
          v11 = (__int64 *)*a4;
        *((_BYTE *)v11 + v10) = a2[4 * v10];
        ++v10;
      }
      while ( v10 < (int)v4 );
    }
  }
  else
  {
    v12 = 4 * v4;
    if ( 4 * (int)v4 > (unsigned __int64)v6 )
    {
      std::string::append(a4, v12 - (_QWORD)v6, 0);
    }
    else
    {
      a4[2] = v12;
      v13 = a4;
      if ( (unsigned __int64)*v8 > 0xF )
        v13 = (__int64 *)*a4;
      *((_BYTE *)v13 + 4 * (int)v4) = 0;
    }
    v14 = (re2 *)a4;
    if ( (unsigned __int64)*v8 > 0xF )
      v14 = (re2 *)*a4;
    if ( (int)v4 > 0 )
    {
      v15 = v4;
      do
      {
        v16 = re2::runetochar(v14, a2, v6);
        a2 += 4;
        v14 = (re2 *)((char *)v14 + v16);
        --v15;
      }
      while ( v15 );
      v8 = a4 + 3;
    }
    v17 = *v8;
    v18 = a4;
    if ( (unsigned __int64)*v8 <= 0xF )
    {
      v19 = v8;
    }
    else
    {
      v18 = (__int64 *)*a4;
      v19 = a4 + 3;
    }
    v20 = (char *)(v14 - (re2 *)v18);
    v21 = a4[2];
    if ( (unsigned __int64)v20 > v21 )
    {
      std::string::append(a4, (size_t)&v20[-v21], 0);
      v8 = v19;
    }
    else
    {
      a4[2] = (__int64)v20;
      v22 = a4;
      if ( v17 > 0xF )
      {
        v22 = (__int64 *)*a4;
        v8 = v19;
      }
      v20[(_QWORD)v22] = 0;
    }
    if ( (unsigned __int64)*v8 > 0xF )
    {
      v23 = a4[2];
      if ( v23 > 0xF )
      {
        v26 = v23 | 0xF;
        if ( v26 > 0x7FFFFFFFFFFFFFFFLL )
          v26 = 0x7FFFFFFFFFFFFFFFLL;
        if ( v26 < *v8 )
        {
          v27 = std::_Allocate<16,std::_Default_allocate_traits>(v26 + 1);
          memcpy_0(v27, (const void *)*a4, a4[2] + 1);
          std::string::_Deallocate_for_capacity((__int64)a4, *a4, *v8);
          *a4 = (__int64)v27;
          *v8 = v26;
        }
      }
      else
      {
        v24 = (_QWORD *)*a4;
        memcpy_0(a4, (const void *)*a4, v23 + 1);
        v25 = (const struct std::nothrow_t *)(*v8 + 1);
        if ( (unsigned __int64)v25 >= 0x1000 )
        {
          v25 = (const struct std::nothrow_t *)(*v8 + 40);
          if ( (unsigned __int64)v24 - *(v24 - 1) - 8 > 0x1F )
            _invoke_watson(0LL, 0LL, 0LL, 0, 0LL);
          v24 = (_QWORD *)*(v24 - 1);
        }
        operator delete(v24, v25);
        *v8 = 15LL;
      }
    }
  }
}
