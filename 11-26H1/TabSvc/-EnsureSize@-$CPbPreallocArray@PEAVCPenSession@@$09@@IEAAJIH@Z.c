/*
 * XREFs of ?EnsureSize@?$CPbPreallocArray@PEAVCPenSession@@$09@@IEAAJIH@Z @ 0x18001C75C
 * Callers:
 *     ?AddPenSession@CServiceModule@@MEAAPEAVCPenSession@@PEAV2@@Z @ 0x18001BFA0 (-AddPenSession@CServiceModule@@MEAAPEAVCPenSession@@PEAV2@@Z.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x180015A34 (--3@YAXPEAX_K@Z.c)
 *     ??_U@YAPEAX_K@Z @ 0x18001602C (--_U@YAPEAX_K@Z.c)
 *     memcpy_0 @ 0x1800369CC (memcpy_0.c)
 */

__int64 __fastcall CPbPreallocArray<CPenSession *,10>::EnsureSize(unsigned int *Src, unsigned int a2)
{
  unsigned int v2; // eax
  unsigned int v3; // ebp
  unsigned int v4; // esi
  unsigned int v6; // eax
  void *v7; // rax
  size_t v8; // r8
  void *v9; // rbx

  v2 = Src[22];
  v3 = 0;
  v4 = a2;
  if ( v2 < a2 )
  {
    if ( v2 < 0x7FFFFFFF )
    {
      v6 = 2 * v2;
      if ( v6 > a2 )
        v4 = v6;
      if ( *((unsigned int **)Src + 10) == Src )
      {
        v7 = operator new[](saturated_mul(v4, 8uLL));
        v8 = 8LL * Src[22];
        *((_QWORD *)Src + 10) = v7;
        memcpy_0(v7, Src, v8);
      }
      else
      {
        v9 = operator new[](saturated_mul(v4, 8uLL));
        memcpy_0(v9, *((const void **)Src + 10), 8LL * Src[22]);
        operator delete(*((void **)Src + 10));
        *((_QWORD *)Src + 10) = v9;
      }
      Src[22] = v4;
    }
    else
    {
      return (unsigned int)-2147024882;
    }
  }
  return v3;
}
