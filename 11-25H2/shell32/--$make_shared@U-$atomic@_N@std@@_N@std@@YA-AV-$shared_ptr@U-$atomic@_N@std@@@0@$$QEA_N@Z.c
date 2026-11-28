/*
 * XREFs of ??$make_shared@U?$atomic@_N@std@@_N@std@@YA?AV?$shared_ptr@U?$atomic@_N@std@@@0@$$QEA_N@Z @ 0x18022374C
 * Callers:
 *     ??0CTranscodedImage@@QEAA@H@Z @ 0x180119880 (--0CTranscodedImage@@QEAA@H@Z.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18006D5D0 (--2@YAPEAX_K@Z.c)
 */

_QWORD *__fastcall std::make_shared<std::atomic<bool>,bool>(_QWORD *a1, _BYTE *a2)
{
  _DWORD *v4; // rax
  _DWORD *v5; // r8

  v4 = operator new(0x18uLL);
  v5 = v4;
  if ( v4 )
  {
    *(_OWORD *)v4 = 0LL;
    v4[2] = 1;
    v4[3] = 1;
    *(_QWORD *)v4 = &std::_Ref_count_obj2<TODRegistryConfigurationStore>::`vftable';
    *((_BYTE *)v4 + 16) = *a2;
  }
  else
  {
    v5 = 0LL;
  }
  a1[1] = v5;
  *a1 = v5 + 4;
  return a1;
}
