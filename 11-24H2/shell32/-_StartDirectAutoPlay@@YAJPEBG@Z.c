/*
 * XREFs of ?_StartDirectAutoPlay@@YAJPEBG@Z @ 0x1802FF744
 * Callers:
 *     ?ProcessFolder@CAutoPlayDirect@@UEAAJPEBG@Z @ 0x1802FA760 (-ProcessFolder@CAutoPlayDirect@@UEAAJPEBG@Z.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18003EA70 (--2@YAPEAX_K@Z.c)
 *     ?PromptUser@CProximityParams@@QEAAJPEBG@Z @ 0x1802FAEE4 (-PromptUser@CProximityParams@@QEAAJPEBG@Z.c)
 *     ?Release@CProximityParams@@UEAAKXZ @ 0x1802FC380 (-Release@CProximityParams@@UEAAKXZ.c)
 */

__int64 __fastcall _StartDirectAutoPlay(const unsigned __int16 *a1)
{
  unsigned int v2; // edi
  CProximityParams *v3; // rax
  CProximityParams *v4; // rbx

  v2 = -2147024882;
  v3 = (CProximityParams *)operator new(0x28uLL);
  v4 = v3;
  if ( v3 )
  {
    *((_QWORD *)v3 + 1) = 1LL;
    *(_QWORD *)v3 = &CProximityParams::`vftable';
    *((_QWORD *)v3 + 2) = 0LL;
    *((_QWORD *)v3 + 3) = 0LL;
    *((_QWORD *)v3 + 4) = 0LL;
    v2 = CProximityParams::PromptUser(v3, a1);
    CProximityParams::Release(v4);
  }
  return v2;
}
