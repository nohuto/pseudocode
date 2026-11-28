/*
 * XREFs of ?Append@CMultiSzBuilderW@@QEAAJPEBG@Z @ 0x1800A4DA0
 * Callers:
 *     ?ConsolidateNewMenuExtensions@@YAJXZ @ 0x1800A2E78 (-ConsolidateNewMenuExtensions@@YAJXZ.c)
 *     ?_UpdateRegLastEnum@CRecycleBinManager@@AEAAJPEAUHKEY__@@@Z @ 0x1803AA1E8 (-_UpdateRegLastEnum@CRecycleBinManager@@AEAAJPEAUHKEY__@@@Z.c)
 *     ?RemapDestNamesA@@YAJPEBGPEBDPEAPEAG@Z @ 0x18046ED20 (-RemapDestNamesA@@YAJPEBGPEBDPEAPEAG@Z.c)
 *     ?RemapDestNamesW@@YAJPEBG0PEAPEAG@Z @ 0x18046EE2C (-RemapDestNamesW@@YAJPEBG0PEAPEAG@Z.c)
 *     ?s_SavePIDL@CFileSource@@CAJPEAVCMultiSzBuilderW@@PEBGPEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x18059A5DC (-s_SavePIDL@CFileSource@@CAJPEAVCMultiSzBuilderW@@PEBGPEFBU_ITEMIDLIST_RELATIVE@@@Z.c)
 * Callees:
 *     ?Realloc@CTCoAllocPolicy@@SAJPEAXK0_KPEAPEAX@Z @ 0x180021AEC (-Realloc@CTCoAllocPolicy@@SAJPEAXK0_KPEAPEAX@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     memcpy_0 @ 0x1805FD9D4 (memcpy_0.c)
 */

__int64 __fastcall CMultiSzBuilderW::Append(CMultiSzBuilderW *this, const unsigned __int16 *a2)
{
  __int64 v2; // rbp
  int v5; // ebx
  unsigned int v7; // esi
  void *v8[2]; // [rsp+30h] [rbp-48h] BYREF

  v2 = -1LL;
  v5 = -2147024809;
  do
    ++v2;
  while ( a2[v2] );
  if ( (int)v2 <= 0 )
    return (unsigned int)v5;
  v7 = (v2 + *((_DWORD *)this + 2) + 513) & 0xFFFFFE00;
  if ( v7 <= *((_DWORD *)this + 3) )
  {
    v5 = 0;
    goto LABEL_15;
  }
  if ( v7 >= 0x7FFFFDFF )
  {
    v5 = -2147024882;
LABEL_12:
    if ( v5 < 0 )
      return (unsigned int)v5;
LABEL_15:
    memcpy_0((void *)(*(_QWORD *)this + 2LL * *((unsigned int *)this + 2)), a2, 2LL * ((int)v2 + 1));
    *((_DWORD *)this + 2) += v2 + 1;
    *(_WORD *)(*(_QWORD *)this + 2LL * *((unsigned int *)this + 2)) = 0;
    return (unsigned int)v5;
  }
  v8[0] = 0LL;
  if ( !is_mul_ok(v7, 2uLL) )
    return (unsigned int)-2147024362;
  v5 = CTCoAllocPolicy::Realloc(v8, (v7 * (unsigned __int128)2uLL) >> 64, *(void **)this, 2LL * v7, v8);
  if ( v5 >= 0 )
  {
    *(void **)this = v8[0];
    *((_DWORD *)this + 3) = v7;
    goto LABEL_12;
  }
  return (unsigned int)v5;
}
