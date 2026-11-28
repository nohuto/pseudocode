/*
 * XREFs of ?Compile@Compiler@re2@@SAPEAVProg@2@PEAVRegexp@2@_N_J@Z @ 0x1801BF2E0
 * Callers:
 *     ?CompileToProg@Regexp@re2@@QEAAPEAVProg@2@_J@Z @ 0x1801BF530 (-CompileToProg@Regexp@re2@@QEAAPEAVProg@2@_J@Z.c)
 *     ?CompileToReverseProg@Regexp@re2@@QEAAPEAVProg@2@_J@Z @ 0x1801BF540 (-CompileToReverseProg@Regexp@re2@@QEAAPEAVProg@2@_J@Z.c)
 * Callees:
 *     ?InitMatch@Inst@Prog@re2@@QEAAXH@Z @ 0x1801A6B80 (-InitMatch@Inst@Prog@re2@@QEAAXH@Z.c)
 *     ?Decref@Regexp@re2@@QEAAXXZ @ 0x1801B4700 (-Decref@Regexp@re2@@QEAAXXZ.c)
 *     ??0Compiler@re2@@QEAA@XZ @ 0x1801BDE80 (--0Compiler@re2@@QEAA@XZ.c)
 *     ??1Compiler@re2@@UEAA@XZ @ 0x1801BE250 (--1Compiler@re2@@UEAA@XZ.c)
 *     ?AllocInst@Compiler@re2@@QEAAHH@Z @ 0x1801BED10 (-AllocInst@Compiler@re2@@QEAAHH@Z.c)
 *     ?Cat@Compiler@re2@@QEAA?AUFrag@2@U32@0@Z @ 0x1801BF170 (-Cat@Compiler@re2@@QEAA-AUFrag@2@U32@0@Z.c)
 *     ?DotStar@Compiler@re2@@QEAA?AUFrag@2@XZ @ 0x1801BF630 (-DotStar@Compiler@re2@@QEAA-AUFrag@2@XZ.c)
 *     ?Finish@Compiler@re2@@QEAAPEAVProg@2@PEAVRegexp@2@@Z @ 0x1801BFAD0 (-Finish@Compiler@re2@@QEAAPEAVProg@2@PEAVRegexp@2@@Z.c)
 *     re2::IsAnchorEnd @ 0x1801BFC50 (re2--IsAnchorEnd.c)
 *     re2::IsAnchorStart @ 0x1801BFE40 (re2--IsAnchorStart.c)
 *     ?WalkInternal@?$Walker@UFrag@re2@@@Regexp@re2@@AEAA?AUFrag@3@PEAV23@U43@_N@Z @ 0x1801C14E0 (-WalkInternal@-$Walker@UFrag@re2@@@Regexp@re2@@AEAA-AUFrag@3@PEAV23@U43@_N@Z.c)
 *     ?Simplify@Regexp@re2@@QEAAPEAV12@XZ @ 0x1801C4B70 (-Simplify@Regexp@re2@@QEAAPEAV12@XZ.c)
 */

// Hidden C++ exception states: #wind=1
struct re2::Prog *__fastcall re2::Compiler::Compile(struct re2::Regexp *a1, char a2, __int64 a3)
{
  int v6; // eax
  struct re2::Prog *v7; // rdi
  unsigned __int64 v8; // rax
  char IsAnchorStart; // r15
  char IsAnchorEnd; // r12
  int v11; // eax
  int v12; // ebx
  __m128i v13; // xmm0
  int v14; // ecx
  __int64 v15; // rax
  __m128i v16; // xmm0
  __int128 v18; // [rsp+30h] [rbp-D0h] BYREF
  __m128i v19; // [rsp+40h] [rbp-C0h] BYREF
  _BYTE v20[52]; // [rsp+50h] [rbp-B0h] BYREF
  int v21; // [rsp+84h] [rbp-7Ch]
  __int64 v22; // [rsp+88h] [rbp-78h]
  char v23; // [rsp+90h] [rbp-70h]
  int v24; // [rsp+94h] [rbp-6Ch]
  char v25; // [rsp+98h] [rbp-68h]
  __int64 v26; // [rsp+A8h] [rbp-58h]
  int v27; // [rsp+B4h] [rbp-4Ch]
  __int64 v28; // [rsp+B8h] [rbp-48h]
  int v29; // [rsp+110h] [rbp+10h]
  _BYTE v30[16]; // [rsp+120h] [rbp+20h] BYREF
  _BYTE v31[16]; // [rsp+130h] [rbp+30h] BYREF
  re2::Regexp *v32; // [rsp+170h] [rbp+70h] BYREF

  re2::Compiler::Compiler((re2::Compiler *)v20);
  v6 = v24;
  if ( (*((_WORD *)a1 + 1) & 0x20) != 0 )
    v6 = 2;
  v24 = v6;
  v28 = a3;
  v7 = 0LL;
  if ( a3 > 0 )
  {
    if ( (unsigned __int64)a3 > 0x1B8 )
    {
      v8 = (unsigned __int64)(a3 - 440) >> 3;
      if ( v8 >= 0x1000000 )
        LODWORD(v8) = 0x1000000;
      v27 = v8;
    }
    else
    {
      v27 = 0;
    }
  }
  else
  {
    v27 = 100000;
  }
  v29 = 0;
  v25 = a2;
  v32 = re2::Regexp::Simplify(a1);
  if ( v32 )
  {
    IsAnchorStart = re2::IsAnchorStart(&v32, 0LL);
    IsAnchorEnd = re2::IsAnchorEnd(&v32, 0LL);
    LODWORD(v18) = 0;
    *(_QWORD *)((char *)&v18 + 4) = 0LL;
    BYTE12(v18) = 0;
    v21 = 2 * v27;
    re2::Regexp::Walker<re2::Frag>::WalkInternal(
      (unsigned int)v20,
      (unsigned int)&v19,
      (_DWORD)v32,
      (unsigned int)&v18,
      0);
    re2::Regexp::Decref(v32);
    if ( !v23 )
    {
      v25 = 0;
      v11 = re2::Compiler::AllocInst((re2::Compiler *)v20, 1);
      v12 = v11;
      if ( v11 >= 0 )
      {
        re2::Prog::Inst::InitMatch((re2::Prog::Inst *)(v26 + 8LL * v11), 0);
        LODWORD(v18) = v12;
      }
      else
      {
        LODWORD(v18) = 0;
      }
      BYTE12(v18) = 0;
      *(_QWORD *)((char *)&v18 + 4) = 0LL;
      v13 = *(__m128i *)re2::Compiler::Cat((__int64)v20, (__int64)v30, v19.m128i_i32, (unsigned int *)&v18);
      *(_BYTE *)(v22 + 2) = a2;
      if ( a2 )
      {
        *(_BYTE *)v22 = IsAnchorEnd;
        *(_BYTE *)(v22 + 1) = IsAnchorStart;
      }
      else
      {
        *(_BYTE *)v22 = IsAnchorStart;
        *(_BYTE *)(v22 + 1) = IsAnchorEnd;
      }
      v14 = _mm_cvtsi128_si32(v13);
      *(_DWORD *)(v22 + 8) = v14;
      v15 = v22;
      if ( !*(_BYTE *)v22 )
      {
        v19 = v13;
        v18 = *(_OWORD *)re2::Compiler::DotStar(v20, v30);
        v16 = *(__m128i *)re2::Compiler::Cat((__int64)v20, (__int64)v31, (int *)&v18, (unsigned int *)&v19);
        v15 = v22;
        v14 = _mm_cvtsi128_si32(v16);
      }
      *(_DWORD *)(v15 + 12) = v14;
      v7 = re2::Compiler::Finish((re2::Compiler *)v20, a1);
    }
  }
  re2::Compiler::~Compiler((re2::Compiler *)v20);
  return v7;
}
