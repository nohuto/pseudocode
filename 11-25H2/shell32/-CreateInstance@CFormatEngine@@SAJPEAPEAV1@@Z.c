/*
 * XREFs of ?CreateInstance@CFormatEngine@@SAJPEAPEAV1@@Z @ 0x18025E6AC
 * Callers:
 *     CFormatEngine_CreateInstance @ 0x180263490 (CFormatEngine_CreateInstance.c)
 *     ?_InitializeInternal@CUdfFormatter@@AEAAJH@Z @ 0x18038F568 (-_InitializeInternal@CUdfFormatter@@AEAAJH@Z.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18006D5D0 (--2@YAPEAX_K@Z.c)
 *     ?Release@CFormatEngine@@UEAAKXZ @ 0x18022B780 (-Release@CFormatEngine@@UEAAKXZ.c)
 *     ?LoadFMIFS@@YAJPEAUFMIFS@@@Z @ 0x18026036C (-LoadFMIFS@@YAJPEAUFMIFS@@@Z.c)
 */

__int64 __fastcall CFormatEngine::CreateInstance(struct CFormatEngine **a1)
{
  int FMIFS; // edi
  char *v3; // rax
  volatile signed __int32 *v4; // rbx

  *a1 = 0LL;
  FMIFS = -2147024882;
  v3 = (char *)operator new(0x360uLL);
  v4 = (volatile signed __int32 *)v3;
  if ( v3 )
  {
    *((_DWORD *)v3 + 2) = 1;
    *(_QWORD *)v3 = &CFormatEngine::`vftable';
    *((_DWORD *)v3 + 36) = 0;
    *((_WORD *)v3 + 334) = 0;
    *((_DWORD *)v3 + 28) = 1;
    *(_QWORD *)(v3 + 124) = 0LL;
    *((_WORD *)v3 + 74) = 0;
    *((_QWORD *)v3 + 86) = 0LL;
    *((_DWORD *)v3 + 197) = 0;
    *((_DWORD *)v3 + 208) = 1;
    *((_DWORD *)v3 + 210) = 0;
    FMIFS = LoadFMIFS((struct FMIFS *)(v3 + 24));
    if ( FMIFS >= 0 )
    {
      _InterlockedIncrement(v4 + 2);
      *a1 = (struct CFormatEngine *)v4;
    }
    CFormatEngine::Release((CFormatEngine *)v4);
  }
  return (unsigned int)FMIFS;
}
