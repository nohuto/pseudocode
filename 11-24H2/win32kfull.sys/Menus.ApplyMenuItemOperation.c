/*
 * XREFs of Menus::ApplyMenuItemOperation
 * Callers:
 *     Menus::InsertItem
 *     Menus::SetItem
 * Callees:
 *     ??1UMenuTraversal@Menus@@QEAA@XZ
 *     HMValidateHandleWithDescriptor
 *     Menus::AttachSubMenuReference
 *     Menus::CopyMenuItemString
 *     Menus::CreateMenu
 *     Menus::DeferDestroyedMenuItemResources
 *     Menus::DestroyMenuTree
 *     Menus::DetachSubMenuFromBranch
 *     Menus::FindSubMenuReference
 *     Menus::GetUMenuAncestors
 *     Menus::GetUMenuDepth
 *     Menus::IsMenuInSubtree
 *     Menus::PrepareSubMenuBranchTraversal
 *     Menus::PrepareSubMenuReference
 *     Menus::ReleasePreparedSubMenuReference
 *     WPP_RECORDER_AND_TRACE_SF_DD
 */

char __fastcall Menus::ApplyMenuItemOperation(__int64 a1, __int64 a2, __int64 a3, int a4, __int64 a5)
{
  __int64 v5; // r10
  char v6; // bl
  __int64 v8; // rsi
  __int64 v9; // r11
  char v10; // r13
  __int64 v11; // r8
  __int64 *v12; // rbp
  __int64 *v13; // r15
  char v14; // r14
  _QWORD *v15; // r12
  __int64 *SubMenuReference; // rax
  __int64 v17; // rax
  __int64 v18; // rdx
  __int64 v19; // rcx
  __int64 Menu; // rax
  __int64 v21; // rdx
  __int64 v22; // rax
  int UMenuDepth; // esi
  unsigned int v24; // esi
  char v25; // di
  __int64 UserSessionState; // rax
  unsigned __int64 v27; // rsi
  bool v29; // al
  int v30; // edx
  char v31; // [rsp+50h] [rbp-88h]
  int v32; // [rsp+58h] [rbp-80h]
  __int64 v33; // [rsp+60h] [rbp-78h]
  unsigned __int64 v34; // [rsp+68h] [rbp-70h] BYREF
  __int64 *v35; // [rsp+70h] [rbp-68h]
  PRTL_DYNAMIC_HASH_TABLE HashTable[12]; // [rsp+78h] [rbp-60h] BYREF
  __int64 v38; // [rsp+E8h] [rbp+10h]
  char v39; // [rsp+F0h] [rbp+18h]

  v38 = a2;
  v5 = a5;
  v6 = 0;
  v31 = 0;
  v8 = a2;
  v39 = 0;
  v9 = a1;
  v35 = 0LL;
  v10 = 1;
  v11 = *(_QWORD *)(a5 + 80);
  v12 = 0LL;
  v32 = *(_DWORD *)(a5 + 12);
  v13 = 0LL;
  v33 = v11;
  v14 = 0;
  v15 = 0LL;
  if ( (v32 & 4) == 0 )
  {
    goto LABEL_36;
  }
  if ( *(_QWORD *)(a3 + 96) )
  {
    SubMenuReference = Menus::FindSubMenuReference(a2, a4);
    v35 = SubMenuReference;
    if ( SubMenuReference )
    {
      v13 = (__int64 *)SubMenuReference[3];
    }
  }
  if ( !v11 )
  {
    goto LABEL_36;
  }
  LOBYTE(a2) = 24;
  v17 = HMValidateHandleWithDescriptor(v33, a2, 0x10u);
  v12 = (__int64 *)v17;
  if ( !v17 )
  {
    return 0;
  }
  if ( v17 != v8 )
  {
    goto LABEL_11;
  }
  LOBYTE(v19) = 1;
  Menu = Menus::CreateMenu(v19, v18);
  v33 = Menu;
  if ( !Menu )
  {
    return 0;
  }
  LOBYTE(v21) = 24;
  v12 = (__int64 *)HMValidateHandleWithDescriptor(Menu, v21, 0x10u);
  if ( !v12 )
  {
    return 0;
  }
  v14 = 1;
LABEL_11:
  if ( Menus::IsMenuInSubtree((__int64)v12, v8) )
  {
    goto LABEL_39;
  }
  if ( v13 && v13 != v12 && Menus::IsMenuInSubtree((__int64)v13, (__int64)v12) )
  {
    v22 = v13[14];
    v31 = 1;
    if ( v22 )
    {
      while ( *(_QWORD *)(v22 + 16) == v8 && *(_DWORD *)(v22 + 32) == a4 )
      {
        v22 = *(_QWORD *)(v22 + 8);
        if ( !v22 )
        {
          goto LABEL_19;
        }
      }
      v39 = 1;
    }
    else
    {
LABEL_19:
      v39 = 0;
    }
  }
  UMenuDepth = Menus::GetUMenuDepth((__int64)v12);
  v24 = Menus::GetUMenuAncestors(v38) + UMenuDepth;
  if ( v24 >= 0x19 )
  {
    if ( v14 )
    {
      Menus::DestroyMenuTree((__int64)v12);
    }
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x2000) == 0
      || WPP_GLOBAL_Control->Level < 3u )
    {
      v10 = 0;
    }
    v25 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v10 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control);
      WPP_RECORDER_AND_TRACE_SF_DD(
        WPP_GLOBAL_Control->Logger,
        v10,
        v25,
        *(void **)(UserSessionState + 56744),
        3u,
        0xEu,
        0x16u,
        (GUID *)&WPP_d588e6bed4943bc416f09a3293ab56d6_Traceguids,
        v24,
        25);
    }
    return 0;
  }
  if ( v13 != v12 && (!v31 || v39) )
  {
    v15 = Menus::PrepareSubMenuReference(v38, v12, a4);
    if ( !v15 )
    {
LABEL_39:
      if ( v14 )
      {
        Menus::DestroyMenuTree((__int64)v12);
      }
      return 0;
    }
  }
  v5 = a5;
  v9 = a1;
LABEL_36:
  v27 = 0LL;
  v34 = 0LL;
  if ( (v32 & 0x40) != 0 )
  {
    if ( !Menus::CopyMenuItemString(v9, *(_QWORD *)(v5 + 64), *(_DWORD *)(v5 + 72), &v34) )
    {
      Menus::ReleasePreparedSubMenuReference(v15);
      goto LABEL_39;
    }
    v27 = v34;
  }
  *(_OWORD *)HashTable = 0LL;
  RtlCreateHashTable(HashTable, 0, 0);
  v29 = 0;
  if ( v39 )
  {
    if ( !HashTable[0]
      || !Menus::PrepareSubMenuBranchTraversal((__int64)v13, 25, HashTable)
      || (v32 & 0x40) != 0 && !Menus::DeferDestroyedMenuItemResources(v38, a3) )
    {
      goto LABEL_53;
    }
    Menus::DetachSubMenuFromBranch((__int64)v13, v12, 25, HashTable);
    v30 = v32 & 0x40;
    v29 = v30 != 0;
  }
  else
  {
    v30 = v32 & 0x40;
  }
  if ( !v30 || v29 )
  {
LABEL_59:
    if ( (v32 & 0x110) != 0 )
    {
      *(_DWORD *)a3 ^= (*(_DWORD *)(a5 + 16) ^ *(_DWORD *)a3) & 0x36B64;
    }
    if ( (v32 & 1) != 0 )
    {
      *(_DWORD *)(a3 + 4) = *(_DWORD *)(a5 + 20) & 0x108B;
    }
    if ( (v32 & 2) != 0 )
    {
      *(_DWORD *)(a3 + 8) = *(_DWORD *)(a5 + 24);
    }
    if ( (v32 & 0x80u) != 0 )
    {
      *(_QWORD *)(a3 + 80) = *(_QWORD *)(a5 + 32);
    }
    if ( (v32 & 8) != 0 )
    {
      *(_QWORD *)(a3 + 16) = *(_QWORD *)(a5 + 40);
      *(_QWORD *)(a3 + 24) = *(_QWORD *)(a5 + 48);
    }
    if ( (v32 & 0x20) != 0 )
    {
      *(_QWORD *)(a3 + 48) = *(_QWORD *)(a5 + 56);
    }
    if ( v30 )
    {
      if ( v27 && (v27 & 0xFFFFFFFFFFFF0000uLL) != 0 )
      {
        *(_QWORD *)(a3 + 32) = v27 - *(_QWORD *)(a1 + 16);
        *(_DWORD *)(a3 + 40) = *(_DWORD *)(a5 + 72);
      }
      else
      {
        *(_QWORD *)(a3 + 32) = 0LL;
        *(_DWORD *)(a3 + 40) = 0;
      }
    }
    if ( (v32 & 4) != 0 )
    {
      if ( v13 != v12 )
      {
        if ( v12 )
        {
          *(_DWORD *)(v12[5] + 40) |= 1u;
        }
        if ( v35 )
        {
          Menus::DestroyMenuTree(v35[3]);
        }
        if ( v15 )
        {
          Menus::AttachSubMenuReference((__int64)v15);
        }
      }
      *(_QWORD *)(a3 + 96) = v33;
      if ( !v15 )
      {
        if ( v13 && v13 == v12 )
        {
          *(_QWORD *)(a3 + 104) = *v13;
        }
        else
        {
          *(_QWORD *)(a3 + 104) = 0LL;
        }
      }
    }
    if ( (*(_DWORD *)a3 & 0x900) == 0 && !*(_QWORD *)(a3 + 32) && !*(_QWORD *)(a3 + 80) )
    {
      *(_DWORD *)(a3 + 4) |= 3u;
      *(_DWORD *)a3 = 2048;
    }
    v6 = 1;
    goto LABEL_94;
  }
  if ( Menus::DeferDestroyedMenuItemResources(v38, a3) )
  {
    v30 = v32 & 0x40;
    goto LABEL_59;
  }
LABEL_53:
  if ( v27 && (v27 & 0xFFFFFFFFFFFF0000uLL) != 0 )
  {
    RtlFreeHeap(*(PVOID *)(a1 + 136), 0, (PVOID)v27);
  }
  Menus::ReleasePreparedSubMenuReference(v15);
  if ( v14 )
  {
    Menus::DestroyMenuTree((__int64)v12);
  }
LABEL_94:
  Menus::UMenuTraversal::~UMenuTraversal((Menus::UMenuTraversal *)HashTable);
  return v6;
}
