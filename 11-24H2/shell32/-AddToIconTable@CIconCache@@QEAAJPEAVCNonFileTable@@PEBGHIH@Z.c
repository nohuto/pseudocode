/*
 * XREFs of ?AddToIconTable@CIconCache@@QEAAJPEAVCNonFileTable@@PEBGHIH@Z @ 0x180074788
 * Callers:
 *     AddToFrontIconTable @ 0x180073E9C (AddToFrontIconTable.c)
 *     ?AddToBackIconTable@CIconCache@@QEAAJPEBUADDICONSINFO@@PEAH@Z @ 0x18007428C (-AddToBackIconTable@CIconCache@@QEAAJPEBUADDICONSINFO@@PEAH@Z.c)
 * Callees:
 *     ?LowercaseHashItem@@YAPEBGP6APEBGPEAPEAU_HashTable@@PEBG@Z01@Z @ 0x1800BD510 (-LowercaseHashItem@@YAPEBGP6APEBGPEAPEAU_HashTable@@PEBG@Z01@Z.c)
 *     McGenEventWrite_EtwEventWriteTransfer @ 0x1800F01B4 (McGenEventWrite_EtwEventWriteTransfer.c)
 *     ?AddHashed@?$CLookupTable@VCNonFileTable@@ULOOKUP_ENTRY@@@@QEAAJPEBGHIH@Z @ 0x180121108 (-AddHashed@-$CLookupTable@VCNonFileTable@@ULOOKUP_ENTRY@@@@QEAAJPEBGHIH@Z.c)
 *     ??$IconCache_AddResult@PEBGAEAHAEAIAEAJ@IconCacheTelemetry@@SAX$$QEAPEBGAEAHAEAIAEAJ@Z @ 0x1802329EC (--$IconCache_AddResult@PEBGAEAHAEAIAEAJ@IconCacheTelemetry@@SAX$$QEAPEBGAEAHAEAIAEAJ@Z.c)
 *     ?CensorFilePath@LoggingUtil@@YAPEBGPEBG@Z @ 0x180234E88 (-CensorFilePath@LoggingUtil@@YAPEBGPEBG@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 */

__int64 __fastcall CIconCache::AddToIconTable(
        struct _HashTable ***this,
        struct CNonFileTable *a2,
        const unsigned __int16 *a3,
        int a4,
        unsigned int a5,
        int a6)
{
  unsigned int v10; // ebx
  struct _HashTable **v11; // rdx
  const unsigned __int16 *v12; // rax
  const unsigned __int16 *v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // r8
  const unsigned __int16 *v16; // rdi
  unsigned int v17; // ebx
  const WCHAR *v18; // rcx
  _QWORD *v20; // [rsp+20h] [rbp-48h]
  int v21; // [rsp+30h] [rbp-38h] BYREF
  int v22; // [rsp+38h] [rbp-30h] BYREF
  _QWORD v23[2]; // [rsp+40h] [rbp-28h] BYREF

  v22 = a4;
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x4000000) != 0 )
  {
    v20 = v23;
    McGenEventWrite_EtwEventWriteTransfer(this, &IconCache_AddIcon_Start, a3, 1LL);
  }
  v10 = *((_DWORD *)a2 + 2) & a5;
  v11 = this[7];
  a5 = v10;
  v12 = LowercaseHashItem(AddHashItem, v11, a3);
  v16 = v12;
  if ( !v12 )
  {
    v17 = -2147024882;
    goto LABEL_8;
  }
  v21 = CLookupTable<CNonFileTable,LOOKUP_ENTRY>::AddHashed((_DWORD)a2, (_DWORD)v12, a4, v10, a6);
  v17 = v21;
  if ( !v21 || (DeleteHashItem(this[7]), v21 >= 0) )
  {
    g_fDirtyIcons = 1;
    v17 = 0;
LABEL_8:
    v21 = v17;
  }
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x4000000) != 0 )
  {
    v20 = v23;
    McGenEventWrite_EtwEventWriteTransfer(v14, &IconCache_AddIcon_Stop, v15, 1LL);
  }
  v18 = &pszStart;
  if ( v16 )
    v18 = v16;
  v23[0] = LoggingUtil::CensorFilePath(v18, v13);
  IconCacheTelemetry::IconCache_AddResult<unsigned short const *,int &,unsigned int &,long &>(v23, &v22, &a5, &v21, v20);
  return v17;
}
