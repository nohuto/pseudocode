/*
 * XREFs of ?Compile@Compiler@re2@@SAPEAVProg@2@PEAVRegexp@2@_N_J@Z @ 0x180223070
 * Callers:
 *     ?CompileToProg@Regexp@re2@@QEAAPEAVProg@2@_J@Z @ 0x180223380 (-CompileToProg@Regexp@re2@@QEAAPEAVProg@2@_J@Z.c)
 *     ?CompileToReverseProg@Regexp@re2@@QEAAPEAVProg@2@_J@Z @ 0x180223390 (-CompileToReverseProg@Regexp@re2@@QEAAPEAVProg@2@_J@Z.c)
 * Callees:
 *     ?InitAlt@Inst@Prog@re2@@QEAAXII@Z @ 0x18020A740 (-InitAlt@Inst@Prog@re2@@QEAAXII@Z.c)
 *     ?InitByteRange@Inst@Prog@re2@@QEAAXHHHI@Z @ 0x18020A770 (-InitByteRange@Inst@Prog@re2@@QEAAXHHHI@Z.c)
 *     ?InitMatch@Inst@Prog@re2@@QEAAXH@Z @ 0x18020A830 (-InitMatch@Inst@Prog@re2@@QEAAXH@Z.c)
 *     ?Decref@Regexp@re2@@QEAAXXZ @ 0x180218110 (-Decref@Regexp@re2@@QEAAXXZ.c)
 *     ??0Compiler@re2@@QEAA@XZ @ 0x180221BB0 (--0Compiler@re2@@QEAA@XZ.c)
 *     ??1Compiler@re2@@UEAA@XZ @ 0x180221FB0 (--1Compiler@re2@@UEAA@XZ.c)
 *     ?AllocInst@Compiler@re2@@QEAAHH@Z @ 0x180222AC0 (-AllocInst@Compiler@re2@@QEAAHH@Z.c)
 *     ?Cat@Compiler@re2@@QEAA?AUFrag@2@U32@0@Z @ 0x180222F00 (-Cat@Compiler@re2@@QEAA-AUFrag@2@U32@0@Z.c)
 *     ?Finish@Compiler@re2@@QEAAPEAVProg@2@PEAVRegexp@2@@Z @ 0x180223650 (-Finish@Compiler@re2@@QEAAPEAVProg@2@PEAVRegexp@2@@Z.c)
 *     re2::IsAnchorEnd @ 0x1802237E0 (re2--IsAnchorEnd.c)
 *     re2::IsAnchorStart @ 0x1802239A0 (re2--IsAnchorStart.c)
 *     ?Patch@PatchList@re2@@SAXPEAVInst@Prog@2@U12@I@Z @ 0x180223F50 (-Patch@PatchList@re2@@SAXPEAVInst@Prog@2@U12@I@Z.c)
 *     ?WalkInternal@?$Walker@UFrag@re2@@@Regexp@re2@@AEAA?AUFrag@3@PEAV23@U43@_N@Z @ 0x180224FD0 (-WalkInternal@-$Walker@UFrag@re2@@@Regexp@re2@@AEAA-AUFrag@3@PEAV23@U43@_N@Z.c)
 *     ?Simplify@Regexp@re2@@QEAAPEAV12@XZ @ 0x180227AE0 (-Simplify@Regexp@re2@@QEAAPEAV12@XZ.c)
 */

// Hidden C++ exception states: #wind=1
struct re2::Prog *__fastcall re2::Compiler::Compile(struct re2::Regexp *a1, char a2, __int64 a3)
{
  int v6; // eax
  struct re2::Prog *v7; // rdi
  unsigned __int64 v8; // rax
  char IsAnchorStart; // r14
  char IsAnchorEnd; // r12
  int v11; // eax
  int v12; // ebx
  __m128i v13; // xmm0
  int v14; // ecx
  __int64 v15; // rax
  int v16; // eax
  int v17; // esi
  unsigned __int64 v18; // rbx
  int v19; // eax
  unsigned int v20; // r14d
  unsigned __int64 v21; // rax
  __m128i v22; // xmm0
  unsigned int v24; // [rsp+30h] [rbp-D0h] BYREF
  unsigned __int64 v25; // [rsp+34h] [rbp-CCh]
  char v26; // [rsp+3Ch] [rbp-C4h]
  __m128i v27; // [rsp+40h] [rbp-C0h] BYREF
  _BYTE v28[52]; // [rsp+50h] [rbp-B0h] BYREF
  int v29; // [rsp+84h] [rbp-7Ch]
  __int64 v30; // [rsp+88h] [rbp-78h]
  char v31; // [rsp+90h] [rbp-70h]
  int v32; // [rsp+94h] [rbp-6Ch]
  char v33; // [rsp+98h] [rbp-68h]
  __int64 v34; // [rsp+A8h] [rbp-58h]
  int v35; // [rsp+B4h] [rbp-4Ch]
  __int64 v36; // [rsp+B8h] [rbp-48h]
  int v37; // [rsp+110h] [rbp+10h]
  _BYTE v38[16]; // [rsp+120h] [rbp+20h] BYREF
  re2::Regexp *v39; // [rsp+160h] [rbp+60h] BYREF

  re2::Compiler::Compiler((re2::Compiler *)v28);
  v6 = v32;
  if ( (*((_BYTE *)a1 + 2) & 0x20) != 0 )
    v6 = 2;
  v32 = v6;
  v36 = a3;
  v7 = 0LL;
  if ( a3 > 0 )
  {
    if ( (unsigned __int64)a3 > 0x1B8 )
    {
      v8 = (unsigned __int64)(a3 - 440) >> 3;
      if ( v8 >= 0x1000000 )
        LODWORD(v8) = 0x1000000;
      v35 = v8;
    }
    else
    {
      v35 = 0;
    }
  }
  else
  {
    v35 = 100000;
  }
  v37 = 0;
  v33 = a2;
  v39 = re2::Regexp::Simplify(a1);
  if ( v39 )
  {
    IsAnchorStart = re2::IsAnchorStart(&v39, 0LL);
    IsAnchorEnd = re2::IsAnchorEnd(&v39, 0LL);
    v24 = 0;
    v25 = 0LL;
    v26 = 0;
    v29 = 2 * v35;
    re2::Regexp::Walker<re2::Frag>::WalkInternal(
      (unsigned int)v28,
      (unsigned int)&v27,
      (_DWORD)v39,
      (unsigned int)&v24,
      0);
    re2::Regexp::Decref(v39);
    if ( !v31 )
    {
      v33 = 0;
      v11 = re2::Compiler::AllocInst((re2::Compiler *)v28, 1);
      v12 = v11;
      if ( v11 >= 0 )
      {
        re2::Prog::Inst::InitMatch((re2::Prog::Inst *)(v34 + 8LL * v11), 0);
        v24 = v12;
      }
      else
      {
        v24 = 0;
      }
      v25 = 0LL;
      v26 = 0;
      v13 = *(__m128i *)re2::Compiler::Cat((__int64)v28, (__int64)v38, v27.m128i_i32, (__int64)&v24);
      *(_BYTE *)(v30 + 2) = a2;
      if ( a2 )
      {
        *(_BYTE *)v30 = IsAnchorEnd;
        *(_BYTE *)(v30 + 1) = IsAnchorStart;
      }
      else
      {
        *(_BYTE *)v30 = IsAnchorStart;
        *(_BYTE *)(v30 + 1) = IsAnchorEnd;
      }
      v14 = _mm_cvtsi128_si32(v13);
      *(_DWORD *)(v30 + 8) = v14;
      v15 = v30;
      if ( !*(_BYTE *)v30 )
      {
        v27 = v13;
        v16 = re2::Compiler::AllocInst((re2::Compiler *)v28, 1);
        v17 = v16;
        if ( v16 >= 0 )
        {
          re2::Prog::Inst::InitByteRange((re2::Prog::Inst *)(v34 + 8LL * v16), 0, 255, 0, 0);
          v18 = (unsigned int)(2 * v17) | ((unsigned __int64)(unsigned int)(2 * v17) << 32);
        }
        else
        {
          v17 = 0;
          v18 = 0LL;
        }
        v19 = re2::Compiler::AllocInst((re2::Compiler *)v28, 1);
        v20 = v19;
        if ( v19 >= 0 )
        {
          re2::Prog::Inst::InitAlt((re2::Prog::Inst *)(v34 + 8LL * v19), 0, v17);
          re2::PatchList::Patch(v34, v18, v20);
          v24 = v20;
          v21 = (2 * v20) | ((unsigned __int64)(2 * v20) << 32);
          v26 = 1;
        }
        else
        {
          v24 = 0;
          v21 = 0LL;
          v26 = 0;
        }
        v25 = v21;
        v22 = *(__m128i *)re2::Compiler::Cat((__int64)v28, (__int64)v38, (int *)&v24, (__int64)&v27);
        v15 = v30;
        v14 = _mm_cvtsi128_si32(v22);
      }
      *(_DWORD *)(v15 + 12) = v14;
      v7 = re2::Compiler::Finish((re2::Compiler *)v28, a1);
    }
  }
  re2::Compiler::~Compiler((re2::Compiler *)v28);
  return v7;
}
