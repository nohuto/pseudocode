/*
 * XREFs of ?AppendPathSegment@PathHelpers@Common@@SAJPEAVStringBuffer@2@PEBG@Z @ 0x180074960
 * Callers:
 *     ?GetStatus@Internal@ARI@@YAJPEBGPEAI@Z @ 0x180054E90 (-GetStatus@Internal@ARI@@YAJPEBGPEAI@Z.c)
 *     ?GetRegKeyContainingValue@StateSeparation@Common@@SAJAEBUStateSeparationRedirectionMapping@2@PEAPEBG_KPEBGKPEAVRegistryKey@2@@Z @ 0x180058890 (-GetRegKeyContainingValue@StateSeparation@Common@@SAJAEBUStateSeparationRedirectionMapping@2@PEA.c)
 * Callees:
 *     ?InsertChars@StringBuilder@Common@@QEAAJKPEBGK@Z @ 0x1800560E4 (-InsertChars@StringBuilder@Common@@QEAAJKPEBGK@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800561D4 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800586DC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?AddTrailingSlashIfNecessary@PathHelpers@Common@@SAJPEAVStringBufferBuilder@2@@Z @ 0x180074A70 (-AddTrailingSlashIfNecessary@PathHelpers@Common@@SAJPEAVStringBufferBuilder@2@@Z.c)
 *     Common::IsPathSeparator @ 0x180074B94 (Common--IsPathSeparator.c)
 */

__int64 __fastcall Common::PathHelpers::AppendPathSegment(struct Common::StringBuffer *a1, const unsigned __int16 *a2)
{
  const unsigned __int16 *v2; // rdi
  unsigned int inserted; // ebx
  __int16 v5; // cx
  int v6; // eax
  const unsigned __int16 *v7; // rax
  __int64 v8; // rcx
  unsigned __int64 v9; // r9
  __int64 v10; // rdx
  void **v11; // [rsp+20h] [rbp-28h] BYREF
  unsigned int *v12; // [rsp+28h] [rbp-20h]
  struct Common::StringBuffer *v13; // [rsp+30h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v12 = (unsigned int *)a1;
  v13 = a1;
  v11 = &Common::StringBufferBuilder::`vftable';
  v2 = a2;
  if ( a2 )
  {
    while ( (unsigned __int8)Common::IsPathSeparator(*v2) )
    {
      if ( !++v2 )
        return 0;
    }
    if ( v5 )
    {
      v6 = Common::PathHelpers::AddTrailingSlashIfNecessary((struct Common::StringBufferBuilder *)&v11);
      inserted = v6;
      if ( v6 < 0 )
      {
        v9 = (unsigned int)v6;
        v10 = 140LL;
        goto LABEL_14;
      }
      v7 = v2;
      v8 = 0x3FFFFFFFLL;
      do
      {
        if ( !*v7 )
          break;
        ++v7;
        --v8;
      }
      while ( v8 );
      inserted = v8 == 0 ? 0x80070057 : 0;
      if ( v8 )
        inserted = Common::StringBuilder::InsertChars((Common::StringBuilder *)&v11, *v12, v2, 0x3FFFFFFF - (int)v8);
      else
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x35,
          (int)"onecore\\base\\appmodel\\common\\stringbuilder.cpp",
          (const char *)inserted);
      if ( (inserted & 0x80000000) != 0 )
      {
        v9 = inserted;
        v10 = 141LL;
LABEL_14:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v10,
          (int)"onecore\\base\\appmodel\\common\\pathhelpers.cpp",
          (const char *)v9);
        return inserted;
      }
    }
  }
  return 0;
}
