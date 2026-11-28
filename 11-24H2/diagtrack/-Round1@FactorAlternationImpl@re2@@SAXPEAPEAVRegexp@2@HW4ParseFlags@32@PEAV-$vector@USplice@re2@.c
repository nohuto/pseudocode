/*
 * XREFs of ?Round1@FactorAlternationImpl@re2@@SAXPEAPEAVRegexp@2@HW4ParseFlags@32@PEAV?$vector@USplice@re2@@V?$allocator@USplice@re2@@@std@@@std@@@Z @ 0x1801BCE60
 * Callers:
 *     ?FactorAlternation@Regexp@re2@@CAHPEAPEAV12@HW4ParseFlags@12@@Z @ 0x1801B92C0 (-FactorAlternation@Regexp@re2@@CAHPEAPEAV12@HW4ParseFlags@12@@Z.c)
 * Callees:
 *     ?LiteralString@Regexp@re2@@SAPEAV12@PEAHHW4ParseFlags@12@@Z @ 0x1801B5180 (-LiteralString@Regexp@re2@@SAPEAV12@PEAHHW4ParseFlags@12@@Z.c)
 *     ??$_Emplace_reallocate@AEAPEAVRegexp@re2@@PEAPEAV12@H@?$vector@USplice@re2@@V?$allocator@USplice@re2@@@std@@@std@@AEAAPEAUSplice@re2@@QEAU23@AEAPEAVRegexp@3@$$QEAPEAPEAV43@$$QEAH@Z @ 0x1801B7D10 (--$_Emplace_reallocate@AEAPEAVRegexp@re2@@PEAPEAV12@H@-$vector@USplice@re2@@V-$allocator@USplice.c)
 *     ?RemoveLeadingString@Regexp@re2@@CAXPEAV12@H@Z @ 0x1801BCB60 (-RemoveLeadingString@Regexp@re2@@CAXPEAV12@H@Z.c)
 */

__int64 __fastcall re2::FactorAlternationImpl::Round1(__int64 a1, int a2, __int64 a3, __int64 a4)
{
  int v4; // ebx
  int *v5; // rdi
  int v6; // r8d
  int v7; // r13d
  int v8; // r14d
  __int64 result; // rax
  __int64 v10; // r12
  int *v11; // rsi
  int v12; // ebp
  int v13; // r15d
  _QWORD *i; // rax
  unsigned __int16 v15; // cx
  _QWORD *v16; // rax
  int v17; // r8d
  __int64 v18; // rcx
  int *v19; // rdx
  char *v20; // rax
  __int64 v21; // rbx
  char *v22; // rdi
  __int64 v23; // rdx
  int v24; // [rsp+30h] [rbp-68h]
  int v25; // [rsp+34h] [rbp-64h]
  int v26; // [rsp+38h] [rbp-60h] BYREF
  int *v27; // [rsp+40h] [rbp-58h]
  char *v28; // [rsp+48h] [rbp-50h] BYREF
  __int64 v29; // [rsp+50h] [rbp-48h]
  __int64 v30; // [rsp+58h] [rbp-40h] BYREF
  int v32; // [rsp+A8h] [rbp+10h]

  v32 = a2;
  v4 = 0;
  v5 = 0LL;
  v6 = 0;
  v25 = 0;
  v7 = 0;
  v27 = 0LL;
  v8 = 0;
  v24 = 0;
  result = a1;
  if ( a2 >= 0 )
  {
    v10 = 0LL;
    v29 = 0LL;
    do
    {
      v11 = 0LL;
      v12 = 0;
      v13 = 0;
      if ( v8 < a2 )
      {
        for ( i = *(_QWORD **)(result + 8 * v10); *(_BYTE *)i == 5; i = (_QWORD *)*v16 )
        {
          v15 = *((_WORD *)i + 3);
          if ( !v15 )
            break;
          v16 = i + 1;
          if ( v15 > 1u )
            v16 = (_QWORD *)*v16;
        }
        v13 = *((_WORD *)i + 1) & 1;
        if ( *(_BYTE *)i == 3 )
        {
          v12 = 1;
          v11 = (int *)(i + 3);
        }
        else if ( *(_BYTE *)i == 4 )
        {
          v12 = *((_DWORD *)i + 6);
          v11 = (int *)i[4];
        }
        if ( v13 == v6 )
        {
          v17 = 0;
          v18 = 0LL;
          if ( v7 > 0 )
          {
            v19 = v5;
            do
            {
              if ( v18 >= v12 )
                break;
              if ( *v19 != *(int *)((char *)v19 + (char *)v11 - (char *)v5) )
                break;
              ++v17;
              ++v18;
              ++v19;
            }
            while ( v18 < v7 );
            a2 = v32;
            if ( v17 > 0 )
            {
              v7 = v17;
              goto LABEL_21;
            }
          }
          LOWORD(v6) = v24;
        }
      }
      if ( v8 != v4 && v8 != v4 + 1 )
      {
        v20 = re2::Regexp::LiteralString(v5, v7, v6);
        v21 = v29;
        v22 = v20;
        v28 = v20;
        if ( v29 < v10 )
        {
          do
            re2::Regexp::RemoveLeadingString(
              *(struct re2::Regexp **)(a1 + 8 * v21++),
              (const struct std::nothrow_t *)(unsigned int)v7);
          while ( v21 < v10 );
          v22 = v28;
        }
        v4 = v25;
        v26 = v8 - v25;
        v23 = *(_QWORD *)(a4 + 8);
        v30 = a1 + 8LL * v25;
        if ( v23 == *(_QWORD *)(a4 + 16) )
        {
          std::vector<re2::Splice>::_Emplace_reallocate<re2::Regexp * &,re2::Regexp * *,int>(
            (const void **)a4,
            (_BYTE *)v23,
            &v28,
            &v30,
            &v26);
        }
        else
        {
          *(_QWORD *)v23 = v22;
          *(_QWORD *)(v23 + 8) = a1 + 8LL * v25;
          *(_DWORD *)(v23 + 16) = v8 - v25;
          *(_DWORD *)(v23 + 20) = -1;
          *(_QWORD *)(a4 + 8) += 24LL;
        }
        v5 = v27;
        a2 = v32;
      }
      if ( v8 < a2 )
      {
        v4 = v8;
        v29 = v10;
        v25 = v8;
        v5 = v11;
        v27 = v11;
        v7 = v12;
        v6 = v13;
        v24 = v13;
        goto LABEL_22;
      }
LABEL_21:
      v6 = v24;
LABEL_22:
      result = a1;
      ++v8;
      ++v10;
    }
    while ( v8 <= a2 );
  }
  return result;
}
