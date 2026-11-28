/*
 * XREFs of ?OverlayIndexFromImageIndex@CFSIconOverlayManager@@UEAAJHPEAHH@Z @ 0x1800664C0
 * Callers:
 *     SHGetIconOverlayIndexW @ 0x1800FE3B0 (SHGetIconOverlayIndexW.c)
 * Callees:
 *     DSA_GetItemPtr @ 0x1800671A0 (DSA_GetItemPtr.c)
 *     ?AppendItem@?$CDSA_Base@UGROUP_ITEM_ENTRY@@@@QEAAJPEBUGROUP_ITEM_ENTRY@@PEAH@Z @ 0x1800A85D4 (-AppendItem@-$CDSA_Base@UGROUP_ITEM_ENTRY@@@@QEAAJPEBUGROUP_ITEM_ENTRY@@PEAH@Z.c)
 *     ?EnableExternalOverlayIdentifiers@@YAXXZ @ 0x1800FE8BC (-EnableExternalOverlayIdentifiers@@YAXXZ.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     memset_0 @ 0x180234148 (memset_0.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CFSIconOverlayManager::OverlayIndexFromImageIndex(
        CFSIconOverlayManager *this,
        unsigned int a2,
        unsigned int *a3,
        int a4)
{
  unsigned int v5; // edi
  unsigned int v6; // eax
  int v9; // ebp
  unsigned int *v10; // rsi
  unsigned int v11; // esi
  unsigned int v12; // ebx
  _DWORD *ItemPtr; // rax
  _DWORD *v14; // rcx
  int v15; // edx
  __int64 v16; // rax
  _DWORD *v18; // rdi
  unsigned int v19; // esi
  __int64 v20; // rbx
  __int64 v21; // rax
  _BYTE v23[560]; // [rsp+30h] [rbp-278h] BYREF

  *a3 = -1;
  v5 = 0;
  v6 = 0;
  v9 = -2147467259;
  while ( v6 < 4 )
  {
    if ( *((_DWORD *)&unk_18075D840 + 4 * v6 + 1) == a2 )
    {
      v9 = 0;
      *a3 = *((_DWORD *)&unk_18075D840 + 4 * v6 + 2);
      return (unsigned int)v9;
    }
    ++v6;
  }
  if ( g_fOverlaysEnabled )
  {
    EnableExternalOverlayIdentifiers();
    AcquireSRWLockExclusive((PSRWLOCK)this + 3);
    v10 = (unsigned int *)*((_QWORD *)this + 2);
    if ( v10 )
    {
      v11 = *v10;
      v12 = v11;
      while ( v5 < v11 )
      {
        ItemPtr = DSA_GetItemPtr(*((HDSA *)this + 2), v5);
        v14 = ItemPtr;
        v15 = ItemPtr[7];
        if ( v15 == a2 )
        {
          v9 = 0;
          *a3 = ItemPtr[8];
          goto LABEL_16;
        }
        if ( v12 == v11 && (unsigned int)(ItemPtr[8] + 1) <= 1 && (unsigned int)(v15 + 1) <= 1 )
        {
          v16 = *((_QWORD *)ItemPtr + 1) - *(_QWORD *)&GUID_NULL.Data1;
          if ( !v16 )
            v16 = *((_QWORD *)v14 + 2) - *(_QWORD *)GUID_NULL.Data4;
          if ( !v16 && !*(_QWORD *)v14 && !*((_WORD *)v14 + 20) )
            v12 = v5;
        }
        ++v5;
      }
      if ( v12 < 0xB && a4 )
      {
        if ( v12 == v11 )
        {
          memset_0(v23, 0, sizeof(v23));
          CDSA_Base<GROUP_ITEM_ENTRY>::AppendItem((char *)this + 16, v23);
        }
        v18 = DSA_GetItemPtr(*((HDSA *)this + 2), v12);
        if ( v18 )
        {
          v19 = v12 + 5;
          v20 = 0LL;
          while ( 1 )
          {
            v21 = Global_WindowsStorage_Untyped_rgshil();
            v9 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD))(**(_QWORD **)(v20 + v21) + 40LL))(
                   *(_QWORD *)(v20 + v21),
                   a2,
                   v19);
            if ( v9 < 0 )
              break;
            v20 += 8LL;
            if ( v20 >= 48 )
            {
              v18[7] = a2;
              v18[8] = v19;
              *a3 = v19;
              break;
            }
          }
        }
      }
    }
LABEL_16:
    ReleaseSRWLockExclusive((PSRWLOCK)this + 3);
  }
  return (unsigned int)v9;
}
