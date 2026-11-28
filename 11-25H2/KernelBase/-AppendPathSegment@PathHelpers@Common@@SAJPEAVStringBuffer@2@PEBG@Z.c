/*
 * XREFs of ?AppendPathSegment@PathHelpers@Common@@SAJPEAVStringBuffer@2@PEBG@Z @ 0x18007F624
 * Callers:
 *     ?GetRegKeyContainingValue@StateSeparation@Common@@SAJAEBUStateSeparationRedirectionMapping@2@PEAPEBG_KPEBGKPEAVRegistryKey@2@@Z @ 0x18004DE80 (-GetRegKeyContainingValue@StateSeparation@Common@@SAJAEBUStateSeparationRedirectionMapping@2@PEA.c)
 * Callees:
 *     ?AddTrailingSlashIfNecessary@PathHelpers@Common@@SAJPEAVStringBufferBuilder@2@@Z @ 0x18007E3B0 (-AddTrailingSlashIfNecessary@PathHelpers@Common@@SAJPEAVStringBufferBuilder@2@@Z.c)
 *     ?AppendChars@StringBuilder@Common@@QEAAJPEBGK@Z @ 0x18007E470 (-AppendChars@StringBuilder@Common@@QEAAJPEBGK@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007F5C8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800AF014 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     Common::IsPathSeparator @ 0x1800FA844 (Common--IsPathSeparator.c)
 */

__int64 __fastcall Common::PathHelpers::AppendPathSegment(struct Common::StringBuffer *a1, const unsigned __int16 *a2)
{
  const unsigned __int16 *v2; // rdi
  unsigned int appended; // ebx
  __int16 v5; // cx
  int v6; // eax
  const unsigned __int16 *v7; // r9
  __int64 v8; // rcx
  unsigned __int64 v9; // r9
  __int64 v10; // rdx
  _QWORD v11[5]; // [rsp+20h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v11[1] = a1;
  v11[2] = a1;
  v11[0] = &Common::StringBufferBuilder::`vftable';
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
      v6 = Common::PathHelpers::AddTrailingSlashIfNecessary((struct Common::StringBufferBuilder *)v11);
      appended = v6;
      if ( v6 < 0 )
      {
        v9 = (unsigned int)v6;
        v10 = 140LL;
        goto LABEL_13;
      }
      v7 = v2;
      v8 = 0x3FFFFFFFLL;
      do
      {
        if ( !*v2 )
          break;
        ++v2;
        --v8;
      }
      while ( v8 );
      appended = v8 == 0 ? 0x80070057 : 0;
      if ( !v8 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x35,
          (unsigned int)"onecore\\base\\appmodel\\common\\stringbuilder.cpp",
          (const char *)appended,
          v11[0]);
        goto LABEL_12;
      }
      appended = Common::StringBuilder::AppendChars((Common::StringBuilder *)v11, v7, v8 != 0 ? 0x3FFFFFFF - v8 : 0);
      if ( (appended & 0x80000000) != 0 )
      {
LABEL_12:
        v9 = appended;
        v10 = 141LL;
LABEL_13:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v10,
          (int)"onecore\\base\\appmodel\\common\\pathhelpers.cpp",
          (const char *)v9);
        return appended;
      }
    }
  }
  return 0;
}
