/*
 * XREFs of Menus::SetMenuInfo
 * Callers:
 *     ?DoMenuOperation@Menus@@YA_NPEAUtagDOMENUOP@@@Z
 * Callees:
 *     ??1UMenuTraversal@Menus@@QEAA@XZ
 *     HMValidateHandleWithDescriptor
 *     Menus::AdvanceMenuGeneration
 *     Menus::CollectMenuInfoTargets
 *     Menus::InvalidateMenuLayout
 *     UserSetLastError
 */

char __fastcall Menus::SetMenuInfo(__int64 a1, int *a2)
{
  int v2; // ebx
  int *v3; // rdi
  int v4; // esi
  int v5; // r14d
  __int64 v6; // rbp
  PRTL_DYNAMIC_HASH_TABLE v7; // r8
  int v8; // r10d
  int v9; // r11d
  int v10; // r15d
  int v11; // ebp
  int v12; // ebx
  __int64 Directory; // r9
  PRTL_DYNAMIC_HASH_TABLE HashTable[5]; // [rsp+20h] [rbp-28h] BYREF

  v2 = *a2;
  v3 = a2;
  if ( (*a2 & 0x7FFFFFE0) != 0 || (v4 = *a2 & 0x10, (v2 & 0x10) != 0) && (a2[1] & 0x3FFFFFF) != 0 )
  {
    UserSetLastError(87);
    return 0;
  }
  LOBYTE(a2) = 24;
  v5 = v2 & 8;
  v6 = HMValidateHandleWithDescriptor(a1, (__int64)a2, v5 != 0 ? 1024 : 64);
  if ( !v6 )
  {
    return 0;
  }
  *(_OWORD *)HashTable = 0LL;
  RtlCreateHashTable(HashTable, 0, 0);
  if ( !HashTable[0] )
  {
    UserSetLastError(8);
    goto LABEL_7;
  }
  if ( !Menus::CollectMenuInfoTargets(v6, v2 < 0, 25, HashTable) )
  {
LABEL_7:
    Menus::UMenuTraversal::~UMenuTraversal((Menus::UMenuTraversal *)HashTable);
    return 0;
  }
  v7 = HashTable[1];
  v8 = v2 & 0x11;
  v9 = v2 & 0x1F;
  if ( HashTable[1] )
  {
    v10 = v2 & 1;
    v11 = v2 & 2;
    v12 = v2 & 4;
    do
    {
      Directory = (__int64)v7->Directory;
      if ( v4 )
      {
        *(_DWORD *)(*(_QWORD *)(Directory + 40) + 40LL) ^= (v3[1] ^ *(_DWORD *)(*(_QWORD *)(Directory + 40) + 40LL)) & 0xFC000000;
      }
      if ( v10 )
      {
        *(_DWORD *)(*(_QWORD *)(Directory + 40) + 52LL) = v3[2];
      }
      if ( v11 )
      {
        *(_QWORD *)(*(_QWORD *)(Directory + 40) + 24LL) = *((_QWORD *)v3 + 2);
      }
      if ( v12 )
      {
        *(_DWORD *)(*(_QWORD *)(Directory + 40) + 48LL) = v3[6];
      }
      if ( v5 )
      {
        *(_QWORD *)(*(_QWORD *)(Directory + 40) + 16LL) = *((_QWORD *)v3 + 4);
      }
      if ( v8 )
      {
        Menus::InvalidateMenuLayout(Directory);
      }
      else if ( v9 )
      {
        Menus::AdvanceMenuGeneration(Directory);
      }
      v7 = *(PRTL_DYNAMIC_HASH_TABLE *)&v7->NonEmptyBuckets;
    }
    while ( v7 );
  }
  Menus::UMenuTraversal::~UMenuTraversal((Menus::UMenuTraversal *)HashTable);
  return 1;
}
