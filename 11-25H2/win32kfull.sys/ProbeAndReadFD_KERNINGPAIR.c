/*
 * XREFs of ?ProbeAndReadFD_KERNINGPAIR@@YAPEAU_FD_KERNINGPAIR@@PEBU1@H_K@Z
 * Callers:
 *     ?UMPDDrvQueryFontTree@@YAPEAXPEAUDHPDEV__@@_KKKPEAK@Z
 * Callees:
 *     ??9@YA_NAEBU_FD_KERNINGPAIR@@0@Z
 *     memmove
 *     PALLOCMEM
 */

struct _FD_KERNINGPAIR *__fastcall ProbeAndReadFD_KERNINGPAIR(
        const struct _FD_KERNINGPAIR *Src,
        int a2,
        unsigned __int64 a3)
{
  unsigned int v4; // ebx
  const struct _FD_KERNINGPAIR *v5; // rcx
  __int64 v6; // r8
  unsigned int v7; // eax
  void *v8; // rax
  void *v9; // rdi
  __int64 v10; // r8
  int v12; // [rsp+68h] [rbp+20h] BYREF
  __int16 v13; // [rsp+6Ch] [rbp+24h]

  v12 = 0;
  v13 = 0;
  v4 = 0;
  if ( !a2 )
  {
    if ( ((unsigned __int8)Src & 1) != 0 )
    {
      ExRaiseDatatypeMisalignment();
    }
    v5 = Src + 1;
    if ( (unsigned __int64)v5 > MmUserProbeAddress || v5 < Src )
    {
      v4 = 0;
    }
  }
  while ( a3 >= 6 )
  {
    v6 = a3 - 6;
    v7 = v4 + 1;
    if ( v4 + 1 < v4 )
    {
      break;
    }
    ++v4;
    if ( !operator!=(&Src[v7 - 1].wcFirst, &v12, v6) )
    {
      goto LABEL_12;
    }
  }
  v4 = 0;
LABEL_12:
  if ( v4 - 1 > 0x682AA9 )
  {
    return 0LL;
  }
  v8 = (void *)PALLOCMEM(6 * v4, 1886221639LL);
  v9 = v8;
  if ( !v8 )
  {
    return 0LL;
  }
  memmove(v8, Src, 6LL * v4);
  if ( operator!=((_WORD *)v9 + 3 * v4 - 3, &v12, v10) )
  {
    Win32FreePool(v9);
    return 0LL;
  }
  return (struct _FD_KERNINGPAIR *)v9;
}
