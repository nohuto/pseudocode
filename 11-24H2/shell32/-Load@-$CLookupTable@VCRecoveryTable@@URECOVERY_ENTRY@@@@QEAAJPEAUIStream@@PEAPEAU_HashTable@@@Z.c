/*
 * XREFs of ?Load@?$CLookupTable@VCRecoveryTable@@URECOVERY_ENTRY@@@@QEAAJPEAUIStream@@PEAPEAU_HashTable@@@Z @ 0x1800F0844
 * Callers:
 *     ?Load@CRecoveryTable@@QEAAJPEAUIStream@@PEAPEAU_HashTable@@@Z @ 0x1800F0278 (-Load@CRecoveryTable@@QEAAJPEAUIStream@@PEAPEAU_HashTable@@@Z.c)
 * Callees:
 *     DSA_GetItemPtr @ 0x180038640 (DSA_GetItemPtr.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180057880 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     McGenEventWrite_EtwEventWriteTransfer @ 0x1800F01B4 (McGenEventWrite_EtwEventWriteTransfer.c)
 *     DSA_SetItem @ 0x1800F06C0 (DSA_SetItem.c)
 *     ?Stream_ReadStringIntoHash@@YAJPEAUIStream@@PEAPEAU_HashTable@@PEAPEBG@Z @ 0x1800F0A78 (-Stream_ReadStringIntoHash@@YAJPEAUIStream@@PEAPEAU_HashTable@@PEAPEBG@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 */

__int64 __fastcall CLookupTable<CRecoveryTable,RECOVERY_ENTRY>::Load(HDSA *a1, IStream *a2, struct _HashTable **a3)
{
  HRESULT StringIntoHash; // ebx
  __int64 v8; // r8
  __int64 v9; // rax
  int v10; // esi
  const unsigned __int16 **ItemPtr; // rdi
  int pv; // [rsp+30h] [rbp-D0h] BYREF
  _BYTE v13[16]; // [rsp+38h] [rbp-C8h] BYREF
  unsigned __int16 *v14; // [rsp+48h] [rbp-B8h]
  int v15; // [rsp+50h] [rbp-B0h]
  int v16; // [rsp+54h] [rbp-ACh]
  unsigned __int16 v17[264]; // [rsp+60h] [rbp-A0h] BYREF

  pv = 0;
  StringIntoHash = IStream_Read(a2, &pv, 4u);
  if ( StringIntoHash >= 0 )
  {
    StringCchPrintfW(v17, 260LL, L"%d", (unsigned int)pv);
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x8000) != 0 )
    {
      v9 = -1LL;
      do
        ++v9;
      while ( v17[v9] );
      v16 = 0;
      v15 = 2 * v9 + 2;
      v14 = v17;
      McGenEventWrite_EtwEventWriteTransfer(
        (__int64)v17,
        &ShellTraceId_Explorer_IconCache_TableSize_Info,
        v8,
        2u,
        (PEVENT_DATA_DESCRIPTOR)v13);
    }
    StringIntoHash = -2147024882;
    if ( DSA_SetItem(*a1, pv - 1, &`CLookupTable<CRecoveryTable,RECOVERY_ENTRY>::Load'::`5'::e) )
    {
      StringIntoHash = 0;
      v10 = 0;
      do
      {
        if ( v10 >= pv )
          break;
        ItemPtr = (const unsigned __int16 **)DSA_GetItemPtr(*a1, v10);
        StringIntoHash = IStream_Read(a2, ItemPtr, 2u);
        if ( StringIntoHash >= 0 && (*(_WORD *)ItemPtr & 3) != 0 )
        {
          if ( (*(_WORD *)ItemPtr & 3) == 1 )
          {
            StringIntoHash = Stream_ReadStringIntoHash(a2, a3, ItemPtr + 1);
            if ( StringIntoHash >= 0 )
            {
              StringIntoHash = Stream_ReadStringCoAllocW(a2, 260LL, ItemPtr + 3);
              if ( StringIntoHash >= 0 )
                StringIntoHash = IStream_Read(a2, ItemPtr + 2, 4u);
            }
          }
          else if ( (*(_WORD *)ItemPtr & 3) == 2 )
          {
            StringIntoHash = IStream_ReadPidl(a2, (LPITEMIDLIST *)ItemPtr + 1);
            if ( StringIntoHash >= 0 )
            {
              StringIntoHash = IStream_Read(a2, (char *)ItemPtr + 18, 2u);
              if ( StringIntoHash >= 0 )
              {
                *((_WORD *)ItemPtr + 8) = ILGetSize((LPCITEMIDLIST)ItemPtr[1]);
                StringIntoHash = 0;
              }
            }
          }
          else if ( (*(_WORD *)ItemPtr & 3) != 3 )
          {
            StringIntoHash = -2147024883;
          }
        }
        ++v10;
      }
      while ( StringIntoHash >= 0 );
    }
  }
  return (unsigned int)StringIntoHash;
}
