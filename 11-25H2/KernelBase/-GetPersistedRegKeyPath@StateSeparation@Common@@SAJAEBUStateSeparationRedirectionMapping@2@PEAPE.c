/*
 * XREFs of ?GetPersistedRegKeyPath@StateSeparation@Common@@SAJAEBUStateSeparationRedirectionMapping@2@PEAPEBG_KPEAPEAG@Z @ 0x18007DDA4
 * Callers:
 *     ?GetStatus@Internal@ARI@@YAJPEBGPEAI@Z @ 0x180024B00 (-GetStatus@Internal@ARI@@YAJPEBGPEAI@Z.c)
 *     GetPackageVolumeSisPath @ 0x18002C060 (GetPackageVolumeSisPath.c)
 *     GetExtensionRegPath @ 0x180044ED8 (GetExtensionRegPath.c)
 *     AddExtensionProgId @ 0x1800451D0 (AddExtensionProgId.c)
 *     ?GetRegKeyContainingValue@StateSeparation@Common@@SAJAEBUStateSeparationRedirectionMapping@2@PEAPEBG_KPEBGKPEAVRegistryKey@2@@Z @ 0x18004DE80 (-GetRegKeyContainingValue@StateSeparation@Common@@SAJAEBUStateSeparationRedirectionMapping@2@PEA.c)
 *     ?UpdateStatus@Internal@ARI@@YAJPEBGII@Z @ 0x1800A8304 (-UpdateStatus@Internal@ARI@@YAJPEBGII@Z.c)
 *     RemoveExtensionProgIds @ 0x18014D610 (RemoveExtensionProgIds.c)
 *     ?TryOpenPackageKey@AppXMiniRepository@@AEAAJPEBUCOMMON_STRING@Common@@PEAVRegistryKey@3@PEAH@Z @ 0x180155728 (-TryOpenPackageKey@AppXMiniRepository@@AEAAJPEBUCOMMON_STRING@Common@@PEAVRegistryKey@3@PEAH@Z.c)
 * Callees:
 *     ?Free@GlobalHeap@Common@@SAXPEAX@Z @ 0x18007DCD0 (-Free@GlobalHeap@Common@@SAXPEAX@Z.c)
 *     ?GetPersistedRegKeyPath@StateSeparation@Common@@SAJAEBUStateSeparationRedirectionMapping@2@PEAPEAG@Z @ 0x18007E04C (-GetPersistedRegKeyPath@StateSeparation@Common@@SAJAEBUStateSeparationRedirectionMa_ea_18007E04C.c)
 *     ?AddTrailingSlashIfNecessary@PathHelpers@Common@@SAJPEAVStringBufferBuilder@2@@Z @ 0x18007E3B0 (-AddTrailingSlashIfNecessary@PathHelpers@Common@@SAJPEAVStringBufferBuilder@2@@Z.c)
 *     ?AppendChars@StringBuilder@Common@@QEAAJPEBGK@Z @ 0x18007E470 (-AppendChars@StringBuilder@Common@@QEAAJPEBGK@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007F5C8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800AF014 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     Common::IsPathSeparator @ 0x1800FA844 (Common--IsPathSeparator.c)
 */

__int64 __fastcall Common::StateSeparation::GetPersistedRegKeyPath(
        const struct Common::StateSeparationRedirectionMapping *a1,
        const unsigned __int16 **a2,
        unsigned __int64 a3,
        unsigned __int16 **a4)
{
  int PersistedRegKeyPath; // eax
  unsigned __int16 *v8; // rbx
  unsigned int v9; // edi
  __int64 v10; // rsi
  unsigned __int16 *v11; // rax
  __int64 v12; // rcx
  void *v13; // rcx
  unsigned __int64 v14; // rsi
  const unsigned __int16 *v15; // rdi
  __int16 v16; // cx
  int v17; // eax
  unsigned int appended; // ebx
  const unsigned __int16 *v19; // rdx
  __int64 v20; // r9
  unsigned __int64 v21; // r9
  __int64 v22; // rdx
  unsigned __int16 *v24; // [rsp+20h] [rbp-40h] BYREF
  void *v25[2]; // [rsp+28h] [rbp-38h] BYREF
  int v26; // [rsp+38h] [rbp-28h]
  _QWORD v27[4]; // [rsp+40h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+28h]

  v24 = 0LL;
  PersistedRegKeyPath = Common::StateSeparation::GetPersistedRegKeyPath(a1, &v24);
  v8 = v24;
  v9 = PersistedRegKeyPath;
  if ( PersistedRegKeyPath < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x18C,
      (unsigned int)"onecore\\base\\appmodel\\common\\stateseparation.cpp",
      (const char *)(unsigned int)PersistedRegKeyPath,
      (int)v24);
  }
  else
  {
    v26 = 0;
    LODWORD(v10) = 0;
    *(_OWORD *)v25 = 0LL;
    if ( !v24 )
      goto LABEL_7;
    v11 = v24;
    v12 = 1073741822LL;
    do
    {
      if ( !*v11 )
        break;
      ++v11;
      --v12;
    }
    while ( v12 );
    v9 = v12 == 0 ? 0x80070057 : 0;
    v10 = (1073741822 - v12) & -(__int64)(v12 != 0);
    if ( v12 )
    {
LABEL_7:
      v13 = (void *)_mm_srli_si128((__m128i)0LL, 8).m128i_u64[0];
      if ( v13 )
        Common::GlobalHeap::Free(v13);
      LODWORD(v25[0]) = v10;
      v26 = v10 + 1;
      v14 = 0LL;
      v25[1] = v8;
      if ( a2 )
      {
        while ( 2 )
        {
          if ( v14 < a3 )
          {
            v15 = a2[v14];
            if ( v15 )
            {
              v27[1] = v25;
              v27[0] = &Common::StringBufferBuilder::`vftable';
              v27[2] = v25;
              while ( (unsigned __int8)Common::IsPathSeparator(*v15) )
              {
                if ( !++v15 )
                  goto LABEL_27;
              }
              if ( v16 )
              {
                v17 = Common::PathHelpers::AddTrailingSlashIfNecessary((struct Common::StringBufferBuilder *)v27);
                appended = v17;
                if ( v17 < 0 )
                {
                  v21 = (unsigned int)v17;
                  v22 = 140LL;
LABEL_22:
                  wil::details::in1diag3::Return_Hr(
                    retaddr,
                    (void *)v22,
                    (unsigned int)"onecore\\base\\appmodel\\common\\pathhelpers.cpp",
                    (const char *)v21,
                    (int)v24);
                  wil::details::in1diag3::Return_Hr(
                    retaddr,
                    (void *)0x193,
                    (unsigned int)"onecore\\base\\appmodel\\common\\stateseparation.cpp",
                    (const char *)appended,
                    (int)v24);
                  if ( v25[1] )
                    Common::GlobalHeap::Free(v25[1]);
                  goto LABEL_24;
                }
                v19 = v15;
                v20 = 0x3FFFFFFFLL;
                do
                {
                  if ( !*v15 )
                    break;
                  ++v15;
                  --v20;
                }
                while ( v20 );
                appended = v20 == 0 ? 0x80070057 : 0;
                if ( !v20 )
                {
                  wil::details::in1diag3::_Log_Hr(
                    retaddr,
                    (void *)0x35,
                    (unsigned int)"onecore\\base\\appmodel\\common\\stringbuilder.cpp",
                    (const char *)appended,
                    (int)v24);
                  goto LABEL_21;
                }
                appended = Common::StringBuilder::AppendChars(
                             (Common::StringBuilder *)v27,
                             v19,
                             v20 != 0 ? 0x3FFFFFFF - v20 : 0);
                if ( (appended & 0x80000000) != 0 )
                {
LABEL_21:
                  v21 = appended;
                  v22 = 141LL;
                  goto LABEL_22;
                }
              }
LABEL_27:
              ++v14;
              continue;
            }
          }
          break;
        }
        v8 = (unsigned __int16 *)v25[1];
      }
      *a4 = v8;
      appended = 0;
      v25[1] = 0LL;
      LODWORD(v25[0]) = 0;
      v26 = 0;
LABEL_24:
      Common::GlobalHeap::Free(0LL);
      return appended;
    }
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x195,
      (unsigned int)"onecore\\base\\appmodel\\common\\widestring.cpp",
      (const char *)v9,
      (int)v24);
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x18E,
      (unsigned int)"onecore\\base\\appmodel\\common\\stateseparation.cpp",
      (const char *)v9,
      (int)v24);
    if ( v25[1] )
      Common::GlobalHeap::Free(v25[1]);
  }
  Common::GlobalHeap::Free(v8);
  return v9;
}
