/*
 * XREFs of ?LoadNonloadedOverlayIdentifiers@CFSIconOverlayManager@@UEAAJXZ @ 0x1802C3C90
 * Callers:
 *     <none>
 * Callees:
 *     DSA_GetItemPtr @ 0x180038640 (DSA_GetItemPtr.c)
 *     ?Destroy@?$CDSA_Base@UNOTIFYREGISTERDATA@CNotifySubclassWndProc@@@@QEAAHXZ @ 0x18003C648 (-Destroy@-$CDSA_Base@UNOTIFYREGISTERDATA@CNotifySubclassWndProc@@@@QEAAHXZ.c)
 *     DSA_DeleteItem @ 0x180047608 (DSA_DeleteItem.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800557C4 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180057E3C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?AppendItem@?$CDSA_Base@UGROUP_ITEM_ENTRY@@@@QEAAJPEBUGROUP_ITEM_ENTRY@@PEAH@Z @ 0x1800C5174 (-AppendItem@-$CDSA_Base@UGROUP_ITEM_ENTRY@@@@QEAAJPEBUGROUP_ITEM_ENTRY@@PEAH@Z.c)
 *     DSA_SetItem @ 0x1800F06C0 (DSA_SetItem.c)
 *     DSA_GetItem @ 0x18013A00C (DSA_GetItem.c)
 *     ?CompareIconOverlayCLSID@CFSIconOverlayManager@@CAHPEBUFSIconOverlay@@0_J@Z @ 0x1801671C0 (-CompareIconOverlayCLSID@CFSIconOverlayManager@@CAHPEBUFSIconOverlay@@0_J@Z.c)
 *     ?LoadIconOverlayIdentifiers@CFSIconOverlayManager@@CAJPEBV?$CDSA@U_GUID@@@@PEAV?$CDSA@UFSIconOverlay@@@@@Z @ 0x180188694 (-LoadIconOverlayIdentifiers@CFSIconOverlayManager@@CAJPEBV-$CDSA@U_GUID@@@@PEAV-$CDSA@UFSIconOve.c)
 *     ?DestroyCallback@?$CDSA_Base@UFSIconOverlay@@@@QEAAXP6AHPEAUFSIconOverlay@@PEAX@Z1@Z @ 0x180188A6C (-DestroyCallback@-$CDSA_Base@UFSIconOverlay@@@@QEAAXP6AHPEAUFSIconOverlay@@PEAX@Z1@Z.c)
 *     ?Create@?$CDSA_Base@U_GUID@@@@QEAAHH@Z @ 0x1801A4838 (-Create@-$CDSA_Base@U_GUID@@@@QEAAHH@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     memset_0 @ 0x18023785C (memset_0.c)
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x1802C4018 (-Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CFSIconOverlayManager::LoadNonloadedOverlayIdentifiers(RTL_SRWLOCK *this)
{
  int v2; // r12d
  unsigned int v3; // ebx
  HDSA *v4; // r14
  int *Ptr; // rax
  int v6; // r15d
  int i; // esi
  __int64 *ItemPtr; // rbx
  __int64 v9; // rcx
  int v10; // eax
  int appended; // eax
  unsigned __int64 v12; // r9
  __int64 v13; // rdx
  int v14; // eax
  struct _DSA *v15; // rbx
  int v16; // r15d
  int j; // esi
  int k; // ebx
  const struct FSIconOverlay *v19; // rax
  int v20; // eax
  wil::details::in1diag3 *v21; // rcx
  __int64 v22; // rdx
  _BYTE v24[560]; // [rsp+68h] [rbp-A0h] BYREF
  HDSA hdsa; // [rsp+298h] [rbp+190h] BYREF
  struct _DSA *v26; // [rsp+2A0h] [rbp+198h] BYREF
  _DWORD v27[4]; // [rsp+2A8h] [rbp+1A0h] BYREF
  _BYTE pitem[8]; // [rsp+2B8h] [rbp+1B0h] BYREF
  _BYTE v29[552]; // [rsp+2C0h] [rbp+1B8h] BYREF
  char v30[80]; // [rsp+4E8h] [rbp+3E0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+570h] [rbp+468h]

  g_fLoadExternalOverlays = 1;
  v2 = 0;
  v26 = 0LL;
  if ( CDSA_Base<_GUID>::Create(&v26) )
  {
    AcquireSRWLockExclusive(this + 3);
    v4 = (HDSA *)&this[2];
    Ptr = (int *)this[2].Ptr;
    if ( Ptr )
      v6 = *Ptr;
    else
      v6 = 0;
    for ( i = 0; i < v6; ++i )
    {
      ItemPtr = (__int64 *)DSA_GetItemPtr(*v4, i);
      v9 = *ItemPtr;
      if ( *ItemPtr )
      {
        v27[0] = 0;
        v10 = (*(__int64 (__fastcall **)(__int64, _DWORD *))(*(_QWORD *)v9 + 40LL))(v9, v27);
        if ( v10 != -2147023174 )
        {
          if ( v10 >= 0 )
          {
            appended = CDSA_Base<GROUP_ITEM_ENTRY>::AppendItem(&v26, ItemPtr + 1);
            v3 = appended;
            if ( appended < 0 )
            {
              v12 = (unsigned int)appended;
              v13 = 420LL;
LABEL_17:
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)v13,
                (int)"shell\\shell32\\ovrlaymn.cpp",
                (const char *)v12);
              goto LABEL_42;
            }
          }
          else
          {
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              (void *)0x1A2,
              (int)"shell\\shell32\\ovrlaymn.cpp",
              (const char *)(unsigned int)v10);
          }
        }
      }
    }
    hdsa = 0LL;
    v14 = CFSIconOverlayManager::LoadIconOverlayIdentifiers((__int64)&v26, &hdsa);
    v3 = v14;
    if ( v14 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x1E3,
        (int)"shell\\shell32\\ovrlaymn.cpp",
        (const char *)(unsigned int)v14);
      v12 = v3;
      v13 = 426LL;
      goto LABEL_17;
    }
    v15 = hdsa;
    if ( hdsa )
      v2 = *(_DWORD *)hdsa;
    v16 = 0;
    for ( j = 0; j < v2; ++j )
    {
      memset_0(pitem, 0, 0x230uLL);
      if ( DSA_GetItem(v15, j, pitem) )
      {
        if ( *v4 )
          v16 = *(_DWORD *)*v4;
        for ( k = 0; ; ++k )
        {
          if ( k >= v16 )
          {
            v16 = 0;
            goto LABEL_36;
          }
          v19 = (const struct FSIconOverlay *)DSA_GetItemPtr(*v4, k);
          if ( !CFSIconOverlayManager::CompareIconOverlayCLSID((const struct FSIconOverlay *)pitem, v19) )
            break;
        }
        v16 = 0;
        if ( k >= 0 && !DSA_DeleteItem(*v4, k) )
        {
          *(_WORD *)v30 = 0;
          v20 = SHStringFromGUIDW(v29, v30, 39LL);
          v3 = v20;
          v21 = retaddr;
          if ( v20 < 0 )
          {
            v22 = 449LL;
            goto LABEL_33;
          }
          v3 = -2147019873;
          wil::details::in1diag3::Return_HrMsg(
            retaddr,
            (void *)0x1C2,
            (unsigned int)"shell\\shell32\\ovrlaymn.cpp",
            (const char *)0x8007139FLL,
            (int)"deleting icon overlay failed. The CLSID is %ws.",
            v30,
            &hdsa,
            1,
            &v26,
            this,
            1);
LABEL_34:
          CDSA_Base<FSIconOverlay>::DestroyCallback(&hdsa);
          goto LABEL_42;
        }
LABEL_36:
        v20 = CDSA_Base<GROUP_ITEM_ENTRY>::AppendItem((HDSA *)&this[2], pitem);
        v3 = v20;
        if ( v20 < 0 )
        {
          v21 = retaddr;
          v22 = 454LL;
LABEL_33:
          wil::details::in1diag3::Return_Hr(
            v21,
            (void *)v22,
            (int)"shell\\shell32\\ovrlaymn.cpp",
            (const char *)(unsigned int)v20);
          goto LABEL_34;
        }
        memset_0(v24, 0, sizeof(v24));
        DSA_SetItem(hdsa, j, v24);
        v15 = hdsa;
      }
    }
    CDSA_Base<FSIconOverlay>::DestroyCallback(&hdsa);
    v3 = 0;
LABEL_42:
    CDSA_Base<CNotifySubclassWndProc::NOTIFYREGISTERDATA>::Destroy(&v26);
    ReleaseSRWLockExclusive(this + 3);
  }
  else
  {
    v3 = -2147024882;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x188,
      (int)"shell\\shell32\\ovrlaymn.cpp",
      (const char *)0x8007000ELL);
  }
  return v3;
}
