/*
 * XREFs of ?AllocThread@NFA@re2@@AEAAPEAUThread@12@XZ @ 0x18020CFF0
 * Callers:
 *     ?Search@NFA@re2@@QEAA_NAEBVStringPiece@2@0_N1PEAV32@H@Z @ 0x18020D120 (-Search@NFA@re2@@QEAA_NAEBVStringPiece@2@0_N1PEAV32@H@Z.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x1801FE4D4 (--2@YAPEAX_K@Z.c)
 *     ??_U@YAPEAX_K@Z @ 0x180201848 (--_U@YAPEAX_K@Z.c)
 *     ?_Growmap@?$deque@UThread@NFA@re2@@V?$allocator@UThread@NFA@re2@@@std@@@std@@AEAAX_K@Z @ 0x18020DC10 (-_Growmap@-$deque@UThread@NFA@re2@@V-$allocator@UThread@NFA@re2@@@std@@@std@@AEAAX_K@Z.c)
 */

struct re2::NFA::Thread *__fastcall re2::NFA::AllocThread(re2::NFA *this, __int64 a2, __int64 a3, __int64 a4)
{
  struct re2::NFA::Thread *result; // rax
  _QWORD *v6; // rbx
  __int64 v7; // rdx
  __int64 v8; // rbp
  __int64 v9; // rsi
  __int64 v10; // rbx
  size_t v11; // rax

  result = (struct re2::NFA::Thread *)*((_QWORD *)this + 22);
  if ( result )
  {
    *((_QWORD *)this + 22) = *(_QWORD *)result;
    *(_DWORD *)result = 1;
  }
  else
  {
    v6 = (_QWORD *)((char *)this + 136);
    if ( *((_QWORD *)this + 19) <= (unsigned __int64)(*((_QWORD *)this + 21) + 1LL) )
      std::deque<re2::NFA::Thread>::_Growmap((char *)this + 136, 1LL, a3, a4);
    v7 = v6[2] - 1LL;
    v6[3] &= v7;
    v8 = v6[4] + v6[3];
    v9 = 8 * (v7 & v8);
    if ( !*(_QWORD *)(v9 + v6[1]) )
      *(_QWORD *)(v9 + v6[1]) = operator new(0x10uLL);
    *(_OWORD *)*(_QWORD *)(v6[1] + 8 * (v8 & (v6[2] - 1LL))) = 0LL;
    ++v6[4];
    v10 = *(_QWORD *)(*((_QWORD *)this + 18)
                    + 8 * ((*((_QWORD *)this + 19) - 1LL) & (*((_QWORD *)this + 20) - 1LL + v6[4])));
    *(_DWORD *)v10 = 1;
    v11 = 8LL * *((int *)this + 3);
    if ( !is_mul_ok(*((int *)this + 3), 8uLL) )
      v11 = -1LL;
    *(_QWORD *)(v10 + 8) = operator new[](v11);
    return (struct re2::NFA::Thread *)v10;
  }
  return result;
}
