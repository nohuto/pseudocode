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
  __int64 v9; // rsi
  int v10; // r13d
  char v11; // r12
  __int64 v12; // r9
  __int64 v13; // r11
  __int64 *v14; // rbp
  __int64 *v15; // r15
  char v16; // r14
  __int64 *SubMenuReference; // rax
  __int64 v18; // rax
  __int64 Menu; // rax
  __int64 v20; // rdx
  __int64 v21; // rdx
  __int64 v22; // rax
  int UMenuDepth; // esi
  __int64 v24; // rdx
  unsigned int v25; // esi
  char v26; // di
  __int64 UserSessionState; // rax
  unsigned __int64 v28; // rsi
  bool v30; // al
  __int64 v31; // rdx
  __int64 v32; // rdx
  _QWORD *v33; // r10
  char v34; // [rsp+50h] [rbp-88h]
  _QWORD *v35; // [rsp+58h] [rbp-80h]
  unsigned __int64 v36; // [rsp+60h] [rbp-78h] BYREF
  __int64 *v37; // [rsp+68h] [rbp-70h]
  __int64 v38; // [rsp+70h] [rbp-68h]
  PRTL_DYNAMIC_HASH_TABLE HashTable[12]; // [rsp+78h] [rbp-60h] BYREF
  __int64 v41; // [rsp+E8h] [rbp+10h]
  char v42; // [rsp+F0h] [rbp+18h]

  v41 = a2;
  v5 = a5;
  v6 = 0;
  v34 = 0;
  v42 = 0;
  v9 = a2;
  v37 = 0LL;
  v10 = *(_DWORD *)(a5 + 12);
  v11 = 1;
  v12 = *(_QWORD *)(a5 + 80);
  v13 = a1;
  v38 = v12;
  v14 = 0LL;
  v35 = 0LL;
  v15 = 0LL;
  v16 = 0;
  if ( (v10 & 4) == 0 )
  {
    goto LABEL_36;
  }
  if ( *(_QWORD *)(a3 + 96) )
  {
    SubMenuReference = Menus::FindSubMenuReference(a2, a4);
    v37 = SubMenuReference;
    if ( SubMenuReference )
    {
      v15 = (__int64 *)SubMenuReference[3];
    }
  }
  if ( !v12 )
  {
    goto LABEL_36;
  }
  LOBYTE(a2) = 24;
  v18 = HMValidateHandleWithDescriptor(v12, a2, 0x10u);
  v14 = (__int64 *)v18;
  if ( !v18 )
  {
    return 0;
  }
  if ( v18 != v9 )
  {
    goto LABEL_11;
  }
  Menu = Menus::CreateMenu(1u);
  v38 = Menu;
  if ( !Menu )
  {
    return 0;
  }
  LOBYTE(v20) = 24;
  v14 = (__int64 *)HMValidateHandleWithDescriptor(Menu, v20, 0x10u);
  if ( !v14 )
  {
    return 0;
  }
  v16 = 1;
LABEL_11:
  if ( Menus::IsMenuInSubtree((__int64)v14, v9) )
  {
    goto LABEL_39;
  }
  if ( v15 && v15 != v14 && Menus::IsMenuInSubtree((__int64)v15, (__int64)v14) )
  {
    v22 = v15[14];
    v34 = 1;
    if ( v22 )
    {
      while ( *(_QWORD *)(v22 + 16) == v9 && *(_DWORD *)(v22 + 32) == a4 )
      {
        v22 = *(_QWORD *)(v22 + 8);
        if ( !v22 )
        {
          goto LABEL_19;
        }
      }
      v42 = 1;
    }
    else
    {
LABEL_19:
      v42 = 0;
    }
  }
  UMenuDepth = Menus::GetUMenuDepth((__int64)v14);
  v25 = Menus::GetUMenuAncestors(v41) + UMenuDepth;
  if ( v25 >= 0x19 )
  {
    if ( v16 )
    {
      Menus::DestroyMenuTree((__int64)v14, v24);
    }
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x2000) == 0
      || WPP_GLOBAL_Control->Level < 3u )
    {
      v11 = 0;
    }
    v26 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v11 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, v24);
      WPP_RECORDER_AND_TRACE_SF_DD(
        WPP_GLOBAL_Control->Logger,
        v11,
        v26,
        *(void **)(UserSessionState + 56744),
        3u,
        0xEu,
        0x16u,
        (GUID *)&WPP_cea752f60ad038e62919356e0b18de2b_Traceguids,
        v25,
        25);
    }
    return 0;
  }
  if ( v15 != v14 && (!v34 || v42) )
  {
    v35 = Menus::PrepareSubMenuReference(v41, v14, a4);
    if ( !v35 )
    {
LABEL_39:
      if ( v16 )
      {
        Menus::DestroyMenuTree((__int64)v14, v21);
      }
      return 0;
    }
  }
  v5 = a5;
  v13 = a1;
LABEL_36:
  v36 = 0LL;
  v28 = 0LL;
  if ( (v10 & 0x40) != 0 )
  {
    if ( !Menus::CopyMenuItemString(v13, *(_QWORD *)(v5 + 64), *(_DWORD *)(v5 + 72), &v36) )
    {
      Menus::ReleasePreparedSubMenuReference(v35);
      goto LABEL_39;
    }
    v28 = v36;
  }
  *(_OWORD *)HashTable = 0LL;
  RtlCreateHashTable(HashTable, 0, 0);
  v30 = 0;
  if ( v42 )
  {
    if ( !HashTable[0]
      || !Menus::PrepareSubMenuBranchTraversal((__int64)v15, 25, HashTable)
      || (v10 & 0x40) != 0 && !Menus::DeferDestroyedMenuItemResources(v41, a3) )
    {
      goto LABEL_52;
    }
    Menus::DetachSubMenuFromBranch((__int64)v15, v14, 25, HashTable);
    v30 = (v10 & 0x40) != 0;
  }
  if ( (v10 & 0x40) == 0 || v30 || Menus::DeferDestroyedMenuItemResources(v41, a3) )
  {
    if ( *(_DWORD *)(a3 + 8) == 61472 )
    {
      if ( (v10 & 1) == 0 )
      {
        v32 = a5;
        if ( (v10 & 2) == 0 || *(_DWORD *)(a5 + 24) == 61472 )
        {
          if ( (v10 & 0x110) == 0 )
          {
            goto LABEL_67;
          }
          if ( (*(_DWORD *)(a5 + 16) & 0x800) == 0 )
          {
LABEL_66:
            *(_DWORD *)a3 ^= (*(_DWORD *)(v32 + 16) ^ *(_DWORD *)a3) & 0x36B64;
LABEL_68:
            if ( (v10 & 1) != 0 )
            {
              *(_DWORD *)(a3 + 4) = *(_DWORD *)(v32 + 20) & 0x108B;
            }
            if ( (v10 & 2) != 0 )
            {
              *(_DWORD *)(a3 + 8) = *(_DWORD *)(v32 + 24);
            }
            if ( (v10 & 0x80u) != 0 )
            {
              *(_QWORD *)(a3 + 80) = *(_QWORD *)(v32 + 32);
            }
            if ( (v10 & 8) != 0 )
            {
              *(_QWORD *)(a3 + 16) = *(_QWORD *)(v32 + 40);
              *(_QWORD *)(a3 + 24) = *(_QWORD *)(v32 + 48);
            }
            if ( (v10 & 0x20) != 0 )
            {
              *(_QWORD *)(a3 + 48) = *(_QWORD *)(v32 + 56);
            }
            if ( (v10 & 0x40) != 0 )
            {
              if ( v28 && (v28 & 0xFFFFFFFFFFFF0000uLL) != 0 )
              {
                *(_QWORD *)(a3 + 32) = v28 - *(_QWORD *)(a1 + 16);
                *(_DWORD *)(a3 + 40) = *(_DWORD *)(v32 + 72);
              }
              else
              {
                *(_QWORD *)(a3 + 32) = 0LL;
                *(_DWORD *)(a3 + 40) = 0;
              }
            }
            if ( (v10 & 4) != 0 )
            {
              if ( v15 == v14 )
              {
                v33 = v35;
              }
              else
              {
                if ( v14 )
                {
                  *(_DWORD *)(v14[5] + 40) |= 1u;
                }
                if ( v37 )
                {
                  Menus::DestroyMenuTree(v37[3], v32);
                }
                v33 = v35;
                if ( v35 )
                {
                  Menus::AttachSubMenuReference((__int64)v35);
                }
              }
              *(_QWORD *)(a3 + 96) = v38;
              if ( !v33 )
              {
                if ( v15 && v15 == v14 )
                {
                  *(_QWORD *)(a3 + 104) = *v15;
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
            goto LABEL_102;
          }
        }
      }
      *(_DWORD *)(*(_QWORD *)(v41 + 40) + 40LL) &= ~0x1000u;
    }
    if ( (v10 & 0x110) != 0 )
    {
      v32 = a5;
      goto LABEL_66;
    }
LABEL_67:
    v32 = a5;
    goto LABEL_68;
  }
LABEL_52:
  if ( v28 && (v28 & 0xFFFFFFFFFFFF0000uLL) != 0 )
  {
    RtlFreeHeap(*(PVOID *)(a1 + 136), 0, (PVOID)v28);
  }
  Menus::ReleasePreparedSubMenuReference(v35);
  if ( v16 )
  {
    Menus::DestroyMenuTree((__int64)v14, v31);
  }
LABEL_102:
  Menus::UMenuTraversal::~UMenuTraversal((Menus::UMenuTraversal *)HashTable);
  return v6;
}
