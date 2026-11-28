/*
 * XREFs of ?LookupFrontIconIndex@CIconCache@@QEAAHPEBGHI@Z @ 0x1800D8D3C
 * Callers:
 *     SHELL32_LookupFrontIconIndex @ 0x1800D8C50 (SHELL32_LookupFrontIconIndex.c)
 * Callees:
 *     McTemplateU0zd_EtwEventWriteTransfer @ 0x18007FCFC (McTemplateU0zd_EtwEventWriteTransfer.c)
 *     McGenEventWrite_EtwEventWriteTransfer @ 0x1800803D8 (McGenEventWrite_EtwEventWriteTransfer.c)
 *     ?LowercaseHashItem@@YAPEBGP6APEBGPEAPEAU_HashTable@@PEBG@Z01@Z @ 0x1800A1B50 (-LowercaseHashItem@@YAPEBGP6APEBGPEAPEAU_HashTable@@PEBG@Z01@Z.c)
 *     ?LookupHashed@?$CLookupTable@VCNonFileTable@@ULOOKUP_ENTRY@@@@QEAAHPEBGHIPEAPEAULOOKUP_ENTRY@@@Z @ 0x18011410C (-LookupHashed@-$CLookupTable@VCNonFileTable@@ULOOKUP_ENTRY@@@@QEAAHPEBGHIPEAPEAULOOKUP_ENTRY@@@Z.c)
 *     ??$IconCache_LookupResult@PEBGAEAHAEAIAEAHAEAY08$$CBG@IconCacheTelemetry@@SAX$$QEAPEBGAEAHAEAI1AEAY08$$CBG@Z @ 0x18022F62C (--$IconCache_LookupResult@PEBGAEAHAEAIAEAHAEAY08$$CBG@IconCacheTelemetry@@SAX$$QEAPEBGAEAHAEAI1A.c)
 *     ?CensorFilePath@LoggingUtil@@YAPEBGPEBG@Z @ 0x1802318C8 (-CensorFilePath@LoggingUtil@@YAPEBGPEBG@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 */

__int64 __fastcall CIconCache::LookupFrontIconIndex(
        CIconCache *this,
        const unsigned __int16 *a2,
        __int64 a3,
        unsigned int a4)
{
  CIconCache *v5; // rbp
  unsigned int v6; // esi
  const unsigned __int16 *v8; // rbx
  const unsigned __int16 *v9; // rdx
  __int64 v10; // rcx
  unsigned int v11; // edi
  __int64 v12; // r8
  const WCHAR *v13; // rcx
  __int64 v14; // rdx
  __int64 v15; // rcx
  int v17; // [rsp+20h] [rbp-58h]
  unsigned int v18; // [rsp+30h] [rbp-48h] BYREF
  unsigned int v19; // [rsp+38h] [rbp-40h] BYREF
  int v20; // [rsp+40h] [rbp-38h] BYREF
  _QWORD v21[2]; // [rsp+48h] [rbp-30h] BYREF

  v5 = g_pIconCache;
  v6 = a3;
  v20 = a3;
  v19 = a4;
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x4000000) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      (__int64)this,
      &IconCache_LookupIcon_Start,
      a3,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v21);
  v8 = LowercaseHashItem(
         (__int64 (__fastcall *)(struct _HashTable **, const WCHAR *))FindHashItem,
         *((struct _HashTable ***)v5 + 7),
         a2);
  v11 = CLookupTable<CNonFileTable,LOOKUP_ENTRY>::LookupHashed((char *)v5 + 8, v8, v6, a4);
  v18 = v11;
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x4000000) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(v10, &IconCache_LookupIcon_Stop, v12, 1u, (PEVENT_DATA_DESCRIPTOR)v21);
  v13 = &pszStart;
  if ( v8 )
    v13 = v8;
  v21[0] = LoggingUtil::CensorFilePath(v13, v9);
  IconCacheTelemetry::IconCache_LookupResult<unsigned short const *,int &,unsigned int &,int &,unsigned short const (&)[9]>(
    (unsigned int)v21,
    (unsigned int)&v20,
    (unsigned int)&v19,
    (unsigned int)&v18,
    v17);
  if ( v11 == -1 && (Microsoft_Windows_Shell_CoreEnableBits & 0x4000000) != 0 )
    McTemplateU0zd_EtwEventWriteTransfer(v15, v14, v8, v6);
  return v11;
}
