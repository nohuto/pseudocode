/*
 * XREFs of ?Insert@StringBuilder@Common@@QEAAJKK@Z @ 0x180056018
 * Callers:
 *     ?AppendString@StringBuilder@Common@@QEAAJPEBG@Z @ 0x180067DCC (-AppendString@StringBuilder@Common@@QEAAJPEBG@Z.c)
 *     ?AppendString@StringBuilder@Common@@QEAAJPEBUCOMMON_STRING@2@@Z @ 0x180069344 (-AppendString@StringBuilder@Common@@QEAAJPEBUCOMMON_STRING@2@@Z.c)
 *     ?AddTrailingSlashIfNecessary@PathHelpers@Common@@SAJPEAVStringBufferBuilder@2@@Z @ 0x180074A70 (-AddTrailingSlashIfNecessary@PathHelpers@Common@@SAJPEAVStringBufferBuilder@2@@Z.c)
 *     ?AppendChars@StringBuilder@Common@@QEAAJPEBGK@Z @ 0x180074B20 (-AppendChars@StringBuilder@Common@@QEAAJPEBGK@Z.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800561D4 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     memmove_0 @ 0x1801981E5 (memmove_0.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1801A8010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall Common::StringBuilder::Insert(Common::StringBuilder *this, unsigned int a2, int a3)
{
  __int64 v4; // rdi
  unsigned int v6; // ebx
  int v8; // eax
  unsigned int v9; // ebp
  int v10; // [rsp+20h] [rbp-28h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v4 = a2;
  v6 = **((_DWORD **)this + 1);
  if ( a2 > v6 )
    return 2147942487LL;
  if ( v6 <= ~a3 )
  {
    if ( v6 + a3 > 0x3FFFFFFF )
    {
      return 2147943683LL;
    }
    else
    {
      v8 = (**(__int64 (__fastcall ***)(Common::StringBuilder *))this)(this);
      v9 = v8;
      if ( v8 >= 0 )
      {
        if ( (_DWORD)v4 != v6 )
          memmove_0(
            (void *)(*(_QWORD *)(*((_QWORD *)this + 1) + 8LL) + 2LL * (unsigned int)(v4 + a3)),
            (const void *)(*(_QWORD *)(*((_QWORD *)this + 1) + 8LL) + 2 * v4),
            2LL * (v6 - (unsigned int)v4));
        return 0LL;
      }
      else
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x10D,
          (unsigned int)"onecore\\base\\appmodel\\common\\stringbuilder.cpp",
          (const char *)(unsigned int)v8,
          v10);
        return v9;
      }
    }
  }
  else
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x107,
      (unsigned int)"onecore\\base\\appmodel\\common\\stringbuilder.cpp",
      (const char *)0x80070216LL,
      v10);
    return 2147942934LL;
  }
}
