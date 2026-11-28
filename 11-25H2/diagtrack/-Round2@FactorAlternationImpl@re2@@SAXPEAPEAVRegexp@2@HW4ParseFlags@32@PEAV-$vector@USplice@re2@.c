/*
 * XREFs of ?Round2@FactorAlternationImpl@re2@@SAXPEAPEAVRegexp@2@HW4ParseFlags@32@PEAV?$vector@USplice@re2@@V?$allocator@USplice@re2@@@std@@@std@@@Z @ 0x1801BCF50
 * Callers:
 *     ?FactorAlternation@Regexp@re2@@CAHPEAPEAV12@HW4ParseFlags@12@@Z @ 0x1801B9160 (-FactorAlternation@Regexp@re2@@CAHPEAPEAV12@HW4ParseFlags@12@@Z.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18019A084 (--2@YAPEAX_K@Z.c)
 *     ??0Regexp@re2@@AEAA@W4RegexpOp@1@W4ParseFlags@01@@Z @ 0x1801B35D0 (--0Regexp@re2@@AEAA@W4RegexpOp@1@W4ParseFlags@01@@Z.c)
 *     ?Decref@Regexp@re2@@QEAAXXZ @ 0x1801B45A0 (-Decref@Regexp@re2@@QEAAXXZ.c)
 *     ?Equal@Regexp@re2@@CA_NPEAV12@0@Z @ 0x1801B4980 (-Equal@Regexp@re2@@CA_NPEAV12@0@Z.c)
 *     ?Incref@Regexp@re2@@QEAAPEAV12@XZ @ 0x1801B4D90 (-Incref@Regexp@re2@@QEAAPEAV12@XZ.c)
 *     ??$_Emplace_reallocate@AEAPEAVRegexp@re2@@PEAPEAV12@H@?$vector@USplice@re2@@V?$allocator@USplice@re2@@@std@@@std@@AEAAPEAUSplice@re2@@QEAU23@AEAPEAVRegexp@3@$$QEAPEAPEAV43@$$QEAH@Z @ 0x1801B7BB0 (--$_Emplace_reallocate@AEAPEAVRegexp@re2@@PEAPEAV12@H@-$vector@USplice@re2@@V-$allocator@USplice.c)
 *     memmove_0 @ 0x1801C5D85 (memmove_0.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall re2::FactorAlternationImpl::Round2(__int64 a1, int a2, __int64 a3, __int64 a4)
{
  int v4; // eax
  __int64 v5; // rbx
  int v6; // edi
  _BYTE *v7; // r12
  int v8; // ebp
  __int64 v9; // r15
  __int64 v10; // rsi
  _BYTE *v11; // r14
  _BYTE **v12; // rax
  unsigned __int16 v13; // dx
  _BYTE ***v14; // rcx
  _BYTE **v15; // rax
  _BYTE **v16; // rax
  _BYTE **v17; // rax
  bool v18; // zf
  struct re2::Regexp *v19; // r13
  __int64 v20; // rbx
  re2::Regexp **v21; // rdi
  __int16 v22; // ax
  __int64 *v23; // rdx
  __int64 v24; // rdi
  unsigned __int16 v25; // ax
  __int16 v26; // di
  void *v27; // rax
  __int64 v28; // rdx
  int v29; // [rsp+30h] [rbp-68h]
  int v30; // [rsp+34h] [rbp-64h] BYREF
  __int64 v31; // [rsp+38h] [rbp-60h]
  struct re2::Regexp *v32; // [rsp+40h] [rbp-58h] BYREF
  __int64 v33[10]; // [rsp+48h] [rbp-50h] BYREF

  if ( a2 >= 0 )
  {
    v4 = a2;
    v5 = a1;
    v6 = 0;
    v29 = 0;
    v7 = 0LL;
    v8 = 0;
    v9 = 0LL;
    v10 = 0LL;
    v31 = 0LL;
    while ( 1 )
    {
      v11 = 0LL;
      if ( v8 >= v4 )
        goto LABEL_29;
      v11 = *(_BYTE **)(v5 + 8 * v9);
      if ( *v11 == 2 )
      {
        v11 = 0LL;
      }
      else if ( *v11 == 5 && *((_WORD *)v11 + 3) >= 2u )
      {
        v12 = (_BYTE **)*((_QWORD *)v11 + 1);
        v11 = *v12;
        if ( **v12 == 2 )
          v11 = 0LL;
      }
      if ( !v7 )
        break;
      if ( (unsigned __int8)(*v7 - 12) > 8u )
      {
        if ( *v7 != 10 || *((_DWORD *)v7 + 7) != *((_DWORD *)v7 + 6) )
          break;
        v13 = *((_WORD *)v7 + 3);
        v14 = (_BYTE ***)(v7 + 8);
        v15 = (_BYTE **)(v7 + 8);
        if ( v13 > 1u )
          v15 = *v14;
        if ( **v15 != 3 )
        {
          v16 = (_BYTE **)(v7 + 8);
          if ( v13 > 1u )
            v16 = *v14;
          if ( **v16 != 20 )
          {
            v17 = (_BYTE **)(v7 + 8);
            if ( v13 > 1u )
              v17 = *v14;
            if ( **v17 != 12 )
            {
              if ( v13 > 1u )
                v14 = (_BYTE ***)*v14;
              if ( *(_BYTE *)*v14 != 13 )
                break;
            }
          }
        }
      }
      v18 = re2::Regexp::Equal((struct re2::Regexp *)v7, (struct re2::Regexp *)v11) == 0;
      v4 = a2;
      if ( v18 )
        goto LABEL_29;
LABEL_51:
      ++v8;
      ++v9;
      if ( v8 > v4 )
        return;
    }
    v4 = a2;
LABEL_29:
    if ( v8 != v6 )
    {
      if ( v8 != v6 + 1 )
      {
        v19 = re2::Regexp::Incref((re2::Regexp *)v7);
        v32 = v19;
        if ( v31 < v9 )
        {
          do
          {
            v20 = *(_QWORD *)(a1 + 8 * v10);
            if ( *(_BYTE *)v20 != 2 )
            {
              if ( *(_BYTE *)v20 == 5 && *(_WORD *)(v20 + 6) >= 2u )
              {
                v21 = *(re2::Regexp ***)(v20 + 8);
                if ( *(_BYTE *)*v21 != 2 )
                {
                  re2::Regexp::Decref(*v21);
                  *v21 = 0LL;
                  v22 = *(_WORD *)(v20 + 6);
                  v23 = (__int64 *)(v21 + 1);
                  if ( v22 == 2 )
                  {
                    v24 = *v23;
                    *v23 = 0LL;
                    re2::Regexp::Decref((re2::Regexp *)v20);
                    v20 = v24;
                  }
                  else
                  {
                    v25 = v22 - 1;
                    *(_WORD *)(v20 + 6) = v25;
                    memmove_0(v21, v23, 8LL * v25);
                  }
                }
              }
              else
              {
                v26 = *(_WORD *)(v20 + 2);
                re2::Regexp::Decref(*(re2::Regexp **)(a1 + 8 * v10));
                v27 = operator new(0x28uLL);
                v33[1] = (__int64)v27;
                if ( v27 )
                  v20 = re2::Regexp::Regexp((__int64)v27, 2, v26);
                else
                  v20 = 0LL;
              }
            }
            *(_QWORD *)(a1 + 8 * v10++) = v20;
          }
          while ( v10 < v9 );
          v19 = v32;
          v5 = a1;
          v6 = v29;
        }
        v30 = v8 - v6;
        v33[0] = v5 + 8LL * v6;
        v28 = *(_QWORD *)(a4 + 8);
        if ( v28 == *(_QWORD *)(a4 + 16) )
        {
          std::vector<re2::Splice>::_Emplace_reallocate<re2::Regexp * &,re2::Regexp * *,int>(
            (const void **)a4,
            (_BYTE *)v28,
            &v32,
            v33,
            &v30);
        }
        else
        {
          *(_QWORD *)v28 = v19;
          *(_QWORD *)(v28 + 8) = v5 + 8LL * v6;
          *(_DWORD *)(v28 + 16) = v8 - v6;
          *(_DWORD *)(v28 + 20) = -1;
          *(_QWORD *)(a4 + 8) += 24LL;
        }
        v10 = v31;
      }
      v4 = a2;
    }
    if ( v8 < v4 )
    {
      v6 = v8;
      v29 = v8;
      v10 = v9;
      v31 = v9;
      v7 = v11;
    }
    goto LABEL_51;
  }
}
