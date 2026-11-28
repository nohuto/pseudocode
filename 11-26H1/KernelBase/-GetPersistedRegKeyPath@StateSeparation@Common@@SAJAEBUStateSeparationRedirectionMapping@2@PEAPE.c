/*
 * XREFs of ?GetPersistedRegKeyPath@StateSeparation@Common@@SAJAEBUStateSeparationRedirectionMapping@2@PEAPEBG_KPEAPEAG@Z @ 0x1800553D0
 * Callers:
 *     GetPackageVolumeSisPath @ 0x18004CEF0 (GetPackageVolumeSisPath.c)
 *     ?GetRegKeyContainingValue@StateSeparation@Common@@SAJAEBUStateSeparationRedirectionMapping@2@PEAPEBG_KPEBGKPEAVRegistryKey@2@@Z @ 0x180058890 (-GetRegKeyContainingValue@StateSeparation@Common@@SAJAEBUStateSeparationRedirectionMapping@2@PEA.c)
 *     GetExtensionRegPath @ 0x180067BEC (GetExtensionRegPath.c)
 *     ?UpdateStatus@Internal@ARI@@YAJPEBGII@Z @ 0x18007024C (-UpdateStatus@Internal@ARI@@YAJPEBGII@Z.c)
 *     AddExtensionProgId @ 0x18009B5B0 (AddExtensionProgId.c)
 *     RemoveExtensionProgIds @ 0x18011F000 (RemoveExtensionProgIds.c)
 *     ?TryOpenPackageKey@AppXMiniRepository@@AEAAJPEBUCOMMON_STRING@Common@@PEAVRegistryKey@3@PEAH@Z @ 0x18015BA38 (-TryOpenPackageKey@AppXMiniRepository@@AEAAJPEBUCOMMON_STRING@Common@@PEAVRegistryKey@3@PEAH@Z.c)
 * Callees:
 *     ?Free@GlobalHeap@Common@@SAXPEAX@Z @ 0x180053CA0 (-Free@GlobalHeap@Common@@SAXPEAX@Z.c)
 *     ?InsertChars@StringBuilder@Common@@QEAAJKPEBGK@Z @ 0x1800560E4 (-InsertChars@StringBuilder@Common@@QEAAJKPEBGK@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800561D4 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800586DC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetPersistedRegKeyPath@StateSeparation@Common@@SAJAEBUStateSeparationRedirectionMapping@2@PEAPEAG@Z @ 0x18006FAC8 (-GetPersistedRegKeyPath@StateSeparation@Common@@SAJAEBUStateSeparationRedirectionMa_ea_18006FAC8.c)
 *     ?AddTrailingSlashIfNecessary@PathHelpers@Common@@SAJPEAVStringBufferBuilder@2@@Z @ 0x180074A70 (-AddTrailingSlashIfNecessary@PathHelpers@Common@@SAJPEAVStringBufferBuilder@2@@Z.c)
 *     Common::IsPathSeparator @ 0x180074B94 (Common--IsPathSeparator.c)
 */

__int64 __fastcall Common::StateSeparation::GetPersistedRegKeyPath(
        const struct Common::StateSeparationRedirectionMapping *a1,
        const unsigned __int16 **a2,
        unsigned __int64 a3,
        unsigned __int16 **a4)
{
  int PersistedRegKeyPath; // eax
  unsigned __int16 *v8; // rsi
  unsigned int inserted; // ebx
  int v10; // edi
  unsigned __int16 *v11; // rax
  __int64 v12; // rcx
  void *v13; // rcx
  unsigned __int64 v14; // rdi
  const unsigned __int16 *v15; // rsi
  __int16 v16; // cx
  const unsigned __int16 *v17; // rax
  __int64 v18; // rcx
  __int64 v19; // rdx
  unsigned __int16 *v20; // rcx
  unsigned __int16 *v22; // [rsp+20h] [rbp-48h] BYREF
  void *v23[2]; // [rsp+28h] [rbp-40h] BYREF
  int v24; // [rsp+38h] [rbp-30h]
  void **v25; // [rsp+40h] [rbp-28h] BYREF
  unsigned int *v26; // [rsp+48h] [rbp-20h]
  void **v27; // [rsp+50h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+40h]

  v22 = 0LL;
  PersistedRegKeyPath = Common::StateSeparation::GetPersistedRegKeyPath(a1, &v22);
  v8 = v22;
  inserted = PersistedRegKeyPath;
  if ( PersistedRegKeyPath < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x18C,
      (unsigned int)"onecore\\base\\appmodel\\common\\stateseparation.cpp",
      (const char *)(unsigned int)PersistedRegKeyPath,
      (int)v22);
LABEL_35:
    v20 = v8;
    goto LABEL_27;
  }
  v24 = 0;
  v10 = 0;
  *(_OWORD *)v23 = 0LL;
  if ( !v22 )
    goto LABEL_8;
  v11 = v22;
  v12 = 1073741822LL;
  do
  {
    if ( !*v11 )
      break;
    ++v11;
    --v12;
  }
  while ( v12 );
  inserted = v12 == 0 ? 0x80070057 : 0;
  if ( !v12 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x195,
      (unsigned int)"onecore\\base\\appmodel\\common\\widestring.cpp",
      (const char *)inserted,
      (int)v22);
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x18E,
      (unsigned int)"onecore\\base\\appmodel\\common\\stateseparation.cpp",
      (const char *)inserted,
      (int)v22);
    if ( v23[1] )
      Common::GlobalHeap::Free(v23[1]);
    goto LABEL_35;
  }
  v10 = 1073741822 - v12;
LABEL_8:
  v13 = (void *)_mm_srli_si128((__m128i)0LL, 8).m128i_u64[0];
  if ( v13 )
    Common::GlobalHeap::Free(v13);
  LODWORD(v23[0]) = v10;
  v24 = v10 + 1;
  v14 = 0LL;
  v23[1] = v8;
  if ( a2 )
  {
    while ( 2 )
    {
      if ( v14 < a3 )
      {
        v15 = a2[v14];
        if ( v15 )
        {
          v26 = (unsigned int *)v23;
          v25 = &Common::StringBufferBuilder::`vftable';
          v27 = v23;
          while ( (unsigned __int8)Common::IsPathSeparator(*v15) )
          {
            if ( !++v15 )
              goto LABEL_30;
          }
          if ( v16 )
          {
            inserted = Common::PathHelpers::AddTrailingSlashIfNecessary((struct Common::StringBufferBuilder *)&v25);
            if ( (inserted & 0x80000000) != 0 )
            {
              v19 = 140LL;
LABEL_24:
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)v19,
                (unsigned int)"onecore\\base\\appmodel\\common\\pathhelpers.cpp",
                (const char *)inserted,
                (int)v22);
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0x193,
                (unsigned int)"onecore\\base\\appmodel\\common\\stateseparation.cpp",
                (const char *)inserted,
                (int)v22);
              if ( v23[1] )
                Common::GlobalHeap::Free(v23[1]);
              goto LABEL_26;
            }
            v17 = v15;
            v18 = 0x3FFFFFFFLL;
            do
            {
              if ( !*v17 )
                break;
              ++v17;
              --v18;
            }
            while ( v18 );
            inserted = v18 == 0 ? 0x80070057 : 0;
            if ( v18 )
              inserted = Common::StringBuilder::InsertChars((Common::StringBuilder *)&v25, *v26, v15, 0x3FFFFFFF - v18);
            else
              wil::details::in1diag3::_Log_Hr(
                retaddr,
                (void *)0x35,
                (unsigned int)"onecore\\base\\appmodel\\common\\stringbuilder.cpp",
                (const char *)inserted,
                (int)v22);
            if ( (inserted & 0x80000000) != 0 )
            {
              v19 = 141LL;
              goto LABEL_24;
            }
          }
LABEL_30:
          ++v14;
          continue;
        }
      }
      break;
    }
    v8 = (unsigned __int16 *)v23[1];
  }
  v23[1] = 0LL;
  inserted = 0;
  LODWORD(v23[0]) = 0;
  v24 = 0;
  *a4 = v8;
LABEL_26:
  v20 = 0LL;
LABEL_27:
  Common::GlobalHeap::Free(v20);
  return inserted;
}
