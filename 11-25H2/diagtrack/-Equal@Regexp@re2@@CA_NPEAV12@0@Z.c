/*
 * XREFs of ?Equal@Regexp@re2@@CA_NPEAV12@0@Z @ 0x1801B4980
 * Callers:
 *     ?Round2@FactorAlternationImpl@re2@@SAXPEAPEAVRegexp@2@HW4ParseFlags@32@PEAV?$vector@USplice@re2@@V?$allocator@USplice@re2@@@std@@@std@@@Z @ 0x1801BCF50 (-Round2@FactorAlternationImpl@re2@@SAXPEAPEAVRegexp@2@HW4ParseFlags@32@PEAV-$vector@USplice@re2@.c)
 *     ?CanCoalesce@CoalesceWalker@re2@@CA_NPEAVRegexp@2@0@Z @ 0x1801C37C0 (-CanCoalesce@CoalesceWalker@re2@@CA_NPEAVRegexp@2@0@Z.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18019A570 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     memset_0 @ 0x18019B37C (memset_0.c)
 *     ??$_Emplace_reallocate@AEBQEAVRegexp@re2@@@?$vector@PEAVRegexp@re2@@V?$allocator@PEAVRegexp@re2@@@std@@@std@@AEAAPEAPEAVRegexp@re2@@QEAPEAV23@AEBQEAV23@@Z @ 0x1801B2FF0 (--$_Emplace_reallocate@AEBQEAVRegexp@re2@@@-$vector@PEAVRegexp@re2@@V-$allocator@PEAVRegexp@re2@.c)
 *     ??$_Resize_reallocate@U_Value_init_tag@std@@@?$vector@PEAVRegexp@re2@@V?$allocator@PEAVRegexp@re2@@@std@@@std@@AEAAX_KAEBU_Value_init_tag@1@@Z @ 0x1801B3390 (--$_Resize_reallocate@U_Value_init_tag@std@@@-$vector@PEAVRegexp@re2@@V-$allocator@PEAVRegexp@re.c)
 *     re2::TopEqual @ 0x1801B65E0 (re2--TopEqual.c)
 */

// Hidden C++ exception states: #wind=1
char __fastcall re2::Regexp::Equal(struct re2::Regexp *a1, struct re2::Regexp *a2)
{
  struct re2::Regexp *v2; // r15
  struct re2::Regexp *v3; // r12
  char result; // al
  char v5; // cl
  IMAGE_DOS_HEADER *v6; // rdx
  _BYTE *v7; // rsi
  _BYTE *v8; // rbx
  _BYTE *v9; // r14
  int v10; // r13d
  unsigned __int16 v11; // cx
  _QWORD *v12; // rax
  __int64 v13; // r15
  __int64 v14; // rdi
  IMAGE_DOS_HEADER *v15; // rax
  __int64 v16; // r14
  unsigned __int64 v17; // rcx
  _QWORD *v18; // rbx
  struct re2::Regexp **v19; // rax
  struct re2::Regexp **v20; // rax
  char v21; // bl
  const struct std::nothrow_t *v22; // rsi
  _BYTE *v23; // rax
  void *v24[2]; // [rsp+20h] [rbp-28h] BYREF
  _BYTE *v25; // [rsp+30h] [rbp-18h]
  __int64 v26; // [rsp+90h] [rbp+48h] BYREF
  struct re2::Regexp *v27; // [rsp+98h] [rbp+50h]
  __int64 v28; // [rsp+A0h] [rbp+58h] BYREF
  IMAGE_DOS_HEADER *v29; // [rsp+A8h] [rbp+60h]

  v27 = a2;
  v2 = a2;
  v3 = a1;
  if ( !a1 || !a2 )
    return a1 == a2;
  result = ((__int64 (*)(void))re2::TopEqual)();
  if ( !result )
    return result;
  v5 = *(_BYTE *)v3;
  v6 = &_ImageBase;
  switch ( *(_BYTE *)v3 )
  {
    case 5:
    case 6:
    case 7:
    case 8:
    case 9:
    case 0xA:
    case 0xB:
      *(_OWORD *)v24 = 0LL;
      v7 = 0LL;
      v25 = 0LL;
      v8 = 0LL;
      v9 = 0LL;
      break;
    default:
      return 1;
  }
  while ( 2 )
  {
    switch ( v5 )
    {
      case 5:
      case 6:
        v10 = 0;
        v11 = *((_WORD *)v3 + 3);
        if ( !v11 )
          goto LABEL_22;
        v12 = (_QWORD *)((char *)v3 + 8);
        v6 = (IMAGE_DOS_HEADER *)((char *)v2 + 8);
        v29 = (IMAGE_DOS_HEADER *)((char *)v2 + 8);
        v13 = 0LL;
        while ( 1 )
        {
          if ( v11 > 1u )
            v12 = (_QWORD *)*v12;
          v14 = v12[v13];
          v26 = v14;
          v15 = v6;
          if ( *((_WORD *)v27 + 3) > 1u )
            v15 = *(IMAGE_DOS_HEADER **)&v6->e_magic;
          v16 = *(_QWORD *)((char *)&v15->e_magic + v13 * 8);
          v28 = v16;
          if ( !(unsigned __int8)re2::TopEqual(v14, v16) )
            break;
          if ( v8 == v7 )
          {
            std::vector<re2::Regexp *>::_Emplace_reallocate<re2::Regexp * const &>((const void **)v24, v8, &v26);
            v7 = v25;
            v18 = v24[1];
          }
          else
          {
            *(_QWORD *)v8 = v14;
            v18 = v8 + 8;
            v24[1] = v18;
          }
          if ( v18 == (_QWORD *)v7 )
          {
            std::vector<re2::Regexp *>::_Emplace_reallocate<re2::Regexp * const &>((const void **)v24, v18, &v28);
            v7 = v25;
            v8 = v24[1];
          }
          else
          {
            *v18 = v16;
            v8 = v18 + 1;
            v24[1] = v8;
          }
          ++v10;
          ++v13;
          v11 = *((_WORD *)v3 + 3);
          v12 = (_QWORD *)((char *)v3 + 8);
          v6 = v29;
          if ( v10 >= v11 )
          {
            v9 = v24[0];
            goto LABEL_22;
          }
        }
        v9 = v24[0];
        goto LABEL_36;
      case 7:
      case 8:
      case 9:
      case 10:
      case 11:
        v19 = (struct re2::Regexp **)((char *)v3 + 8);
        if ( *((_WORD *)v3 + 3) > 1u )
          v19 = (struct re2::Regexp **)*v19;
        v3 = *v19;
        v20 = (struct re2::Regexp **)((char *)v2 + 8);
        if ( *((_WORD *)v2 + 3) > 1u )
          v20 = (struct re2::Regexp **)*v20;
        v2 = *v20;
        v27 = v2;
        if ( !(unsigned __int8)re2::TopEqual(v3, v2) )
        {
LABEL_36:
          v21 = 0;
          goto LABEL_38;
        }
        v5 = *(_BYTE *)v3;
        v6 = &_ImageBase;
        continue;
      default:
LABEL_22:
        v17 = (v8 - v9) >> 3;
        if ( v17 )
        {
          v3 = *(struct re2::Regexp **)&v9[8 * v17 - 16];
          v2 = *(struct re2::Regexp **)&v9[8 * v17 - 8];
          v27 = v2;
          if ( v17 < 2 )
          {
            if ( v17 - 2 <= (v7 - v9) >> 3 )
            {
              memset_0(v8, 0, 0xFFFFFFFFFFFFFFF0uLL);
              v8 -= 16;
              v24[1] = v8;
            }
            else
            {
              std::vector<re2::Regexp *>::_Resize_reallocate<std::_Value_init_tag>((__int64)v24, v17 - 2);
              v7 = v25;
              v8 = v24[1];
              v9 = v24[0];
            }
            v5 = *(_BYTE *)v3;
            v6 = &_ImageBase;
          }
          else
          {
            v8 = &v9[8 * v17 - 16];
            v24[1] = v8;
            v5 = *(_BYTE *)v3;
            v6 = &_ImageBase;
          }
          continue;
        }
        v21 = 1;
LABEL_38:
        if ( v9 )
        {
          v22 = (const struct std::nothrow_t *)((v7 - v9) & 0xFFFFFFFFFFFFFFF8uLL);
          v23 = v9;
          if ( (unsigned __int64)v22 >= 0x1000 )
          {
            v22 = (const struct std::nothrow_t *)((char *)v22 + 39);
            v9 = (_BYTE *)*((_QWORD *)v9 - 1);
            if ( (unsigned __int64)(v23 - v9 - 8) > 0x1F )
            {
              _o__invalid_parameter_noinfo_noreturn(v17, v6);
              __debugbreak();
            }
          }
          operator delete(v9, v22);
        }
        return v21;
    }
  }
}
