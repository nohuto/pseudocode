/*
 * XREFs of ?Swap@Regexp@re2@@AEAAXPEAV12@@Z @ 0x1801B6450
 * Callers:
 *     ?RemoveLeadingString@Regexp@re2@@CAXPEAV12@H@Z @ 0x1801BCB60 (-RemoveLeadingString@Regexp@re2@@CAXPEAV12@H@Z.c)
 * Callees:
 *     memmove_0 @ 0x1801C5EE5 (memmove_0.c)
 */

void __fastcall re2::Regexp::Swap(re2::Regexp *this, struct re2::Regexp *a2)
{
  __int64 v3; // [rsp+20h] [rbp-38h]
  __int128 v4; // [rsp+28h] [rbp-30h]
  __int128 v5; // [rsp+38h] [rbp-20h]

  v4 = *(_OWORD *)this;
  v5 = *((_OWORD *)this + 1);
  v3 = *((_QWORD *)this + 4);
  memmove_0(this, a2, 0x28uLL);
  *(_OWORD *)a2 = v4;
  *((_OWORD *)a2 + 1) = v5;
  *((_QWORD *)a2 + 4) = v3;
}
