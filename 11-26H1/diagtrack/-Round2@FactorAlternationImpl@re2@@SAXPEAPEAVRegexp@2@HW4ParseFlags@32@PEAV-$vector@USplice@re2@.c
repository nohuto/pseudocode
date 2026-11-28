/*
 * XREFs of ?Round2@FactorAlternationImpl@re2@@SAXPEAPEAVRegexp@2@HW4ParseFlags@32@PEAV?$vector@USplice@re2@@V?$allocator@USplice@re2@@@std@@@std@@@Z @ 0x180220EF0
 * Callers:
 *     ?FactorAlternation@Regexp@re2@@CAHPEAPEAV12@HW4ParseFlags@12@@Z @ 0x18021D020 (-FactorAlternation@Regexp@re2@@CAHPEAPEAV12@HW4ParseFlags@12@@Z.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x1801FE4D4 (--2@YAPEAX_K@Z.c)
 *     ??0Regexp@re2@@AEAA@W4RegexpOp@1@W4ParseFlags@01@@Z @ 0x180217040 (--0Regexp@re2@@AEAA@W4RegexpOp@1@W4ParseFlags@01@@Z.c)
 *     ?Decref@Regexp@re2@@QEAAXXZ @ 0x180218110 (-Decref@Regexp@re2@@QEAAXXZ.c)
 *     ?Equal@Regexp@re2@@CA_NPEAV12@0@Z @ 0x180218580 (-Equal@Regexp@re2@@CA_NPEAV12@0@Z.c)
 *     ?Incref@Regexp@re2@@QEAAPEAV12@XZ @ 0x180218C80 (-Incref@Regexp@re2@@QEAAPEAV12@XZ.c)
 *     ??$_Emplace_reallocate@AEAPEAVRegexp@re2@@PEAPEAV12@H@?$vector@USplice@re2@@V?$allocator@USplice@re2@@@std@@@std@@AEAAPEAUSplice@re2@@QEAU23@AEAPEAVRegexp@3@$$QEAPEAPEAV43@$$QEAH@Z @ 0x18021BB60 (--$_Emplace_reallocate@AEAPEAVRegexp@re2@@PEAPEAV12@H@-$vector@USplice@re2@@V-$allocator@USplice.c)
 *     memmove_0 @ 0x180228D99 (memmove_0.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall re2::FactorAlternationImpl::Round2(__int64 a1, int a2, __int64 a3, _QWORD *a4)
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
  unsigned __int8 v13; // al
  unsigned __int16 v14; // dx
  _BYTE ***v15; // rcx
  _BYTE **v16; // rax
  _BYTE **v17; // rax
  _BYTE **v18; // rax
  bool v19; // zf
  struct re2::Regexp *v20; // r13
  __int64 v21; // rbx
  re2::Regexp **v22; // rdi
  __int16 v23; // ax
  __int64 *v24; // rdx
  __int64 v25; // rdi
  unsigned __int16 v26; // ax
  __int16 v27; // di
  void *v28; // rax
  __int64 v29; // rdx
  int v30; // [rsp+30h] [rbp-68h]
  int v31; // [rsp+34h] [rbp-64h] BYREF
  __int64 v32; // [rsp+38h] [rbp-60h]
  struct re2::Regexp *v33; // [rsp+40h] [rbp-58h] BYREF
  _QWORD v34[10]; // [rsp+48h] [rbp-50h] BYREF

  if ( a2 >= 0 )
  {
    v4 = a2;
    v5 = a1;
    v6 = 0;
    v30 = 0;
    v7 = 0LL;
    v8 = 0;
    v9 = 0LL;
    v10 = 0LL;
    v32 = 0LL;
    while ( 1 )
    {
      v11 = 0LL;
      if ( v8 >= v4 )
        goto LABEL_31;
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
      v13 = *v7;
      if ( *v7 != 14 && (v13 <= 0xBu || v13 >= 0x15u) )
      {
        if ( v13 != 10 || *((_DWORD *)v7 + 7) != *((_DWORD *)v7 + 6) )
          break;
        v14 = *((_WORD *)v7 + 3);
        v15 = (_BYTE ***)(v7 + 8);
        v16 = (_BYTE **)(v7 + 8);
        if ( v14 > 1u )
          v16 = *v15;
        if ( **v16 != 3 )
        {
          v17 = (_BYTE **)(v7 + 8);
          if ( v14 > 1u )
            v17 = *v15;
          if ( **v17 != 20 )
          {
            v18 = (_BYTE **)(v7 + 8);
            if ( v14 > 1u )
              v18 = *v15;
            if ( **v18 != 12 )
            {
              if ( v14 > 1u )
                v15 = (_BYTE ***)*v15;
              if ( *(_BYTE *)*v15 != 13 )
                break;
            }
          }
        }
      }
      v19 = re2::Regexp::Equal((struct re2::Regexp *)v7, (struct re2::Regexp *)v11) == 0;
      v4 = a2;
      if ( v19 )
        goto LABEL_31;
LABEL_53:
      ++v8;
      ++v9;
      if ( v8 > v4 )
        return;
    }
    v4 = a2;
LABEL_31:
    if ( v8 != v6 )
    {
      if ( v8 != v6 + 1 )
      {
        v20 = re2::Regexp::Incref((re2::Regexp *)v7);
        v33 = v20;
        if ( v32 < v9 )
        {
          do
          {
            v21 = *(_QWORD *)(a1 + 8 * v10);
            if ( *(_BYTE *)v21 != 2 )
            {
              if ( *(_BYTE *)v21 == 5 && *(_WORD *)(v21 + 6) >= 2u )
              {
                v22 = *(re2::Regexp ***)(v21 + 8);
                if ( *(_BYTE *)*v22 != 2 )
                {
                  re2::Regexp::Decref(*v22);
                  *v22 = 0LL;
                  v23 = *(_WORD *)(v21 + 6);
                  v24 = (__int64 *)(v22 + 1);
                  if ( v23 == 2 )
                  {
                    v25 = *v24;
                    *v24 = 0LL;
                    re2::Regexp::Decref((re2::Regexp *)v21);
                    v21 = v25;
                  }
                  else
                  {
                    v26 = v23 - 1;
                    *(_WORD *)(v21 + 6) = v26;
                    memmove_0(v22, v24, 8LL * v26);
                  }
                }
              }
              else
              {
                v27 = *(_WORD *)(v21 + 2);
                re2::Regexp::Decref(*(re2::Regexp **)(a1 + 8 * v10));
                v28 = operator new(0x28uLL);
                v34[1] = v28;
                if ( v28 )
                  v21 = re2::Regexp::Regexp((__int64)v28, 2, v27);
                else
                  v21 = 0LL;
              }
            }
            *(_QWORD *)(a1 + 8 * v10++) = v21;
          }
          while ( v10 < v9 );
          v20 = v33;
          v5 = a1;
          v6 = v30;
        }
        v31 = v8 - v6;
        v34[0] = v5 + 8LL * v6;
        v29 = a4[1];
        if ( v29 == a4[2] )
        {
          std::vector<re2::Splice>::_Emplace_reallocate<re2::Regexp * &,re2::Regexp * *,int>(
            a4,
            (_BYTE *)v29,
            (__int64 *)&v33,
            v34,
            &v31);
        }
        else
        {
          *(_QWORD *)v29 = v20;
          *(_QWORD *)(v29 + 8) = v5 + 8LL * v6;
          *(_DWORD *)(v29 + 16) = v8 - v6;
          *(_DWORD *)(v29 + 20) = -1;
          a4[1] += 24LL;
        }
        v10 = v32;
      }
      v4 = a2;
    }
    if ( v8 < v4 )
    {
      v6 = v8;
      v30 = v8;
      v10 = v9;
      v32 = v9;
      v7 = v11;
    }
    goto LABEL_53;
  }
}
