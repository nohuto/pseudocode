/*
 * XREFs of ?_NextNonCachedCpl@CControlPanelEnum@@AEAA_NPEAPEAU_ITEMID_CHILD@@@Z @ 0x1803B4B1C
 * Callers:
 *     ?Next@CControlPanelEnum@@UEAAJKPEAPEAU_ITEMID_CHILD@@PEAK@Z @ 0x1803B2260 (-Next@CControlPanelEnum@@UEAAJKPEAPEAU_ITEMID_CHILD@@PEAK@Z.c)
 * Callees:
 *     DSA_GetItemPtr @ 0x1800671A0 (DSA_GetItemPtr.c)
 *     DPA_InsertPtr @ 0x18006EC00 (DPA_InsertPtr.c)
 *     DPA_GetPtr @ 0x18006F24C (DPA_GetPtr.c)
 *     ?CPLD_AddControlToReg@@YAHPEAUControlData@@PEBUMINST@@PEBGHPEAPEAUCPLMODULE@@@Z @ 0x1803A4AA0 (-CPLD_AddControlToReg@@YAHPEAUControlData@@PEBUMINST@@PEBGHPEAPEAUCPLMODULE@@@Z.c)
 *     ?CPLD_FlushRegModules@@YAXPEAUControlData@@@Z @ 0x1803A4CC0 (-CPLD_FlushRegModules@@YAXPEAUControlData@@@Z.c)
 *     ?CPL_AddModuleReference@@YAXPEAUCPLMODULE@@@Z @ 0x1803A4F98 (-CPL_AddModuleReference@@YAXPEAUCPLMODULE@@@Z.c)
 *     ?CPL_ReleaseModuleReference@@YAXPEAUCPLMODULE@@@Z @ 0x1803A5038 (-CPL_ReleaseModuleReference@@YAXPEAUCPLMODULE@@@Z.c)
 *     ?_LoadCPLModuleAndAdd@@YAPEAUCPLMODULE@@PEAUControlData@@PEBG@Z @ 0x1803A5568 (-_LoadCPLModuleAndAdd@@YAPEAUCPLMODULE@@PEAUControlData@@PEBG@Z.c)
 *     ?IDControlCreate@@YAJPEBGH00_NPEAPEAU_ITEMID_CHILD@@@Z @ 0x1803B1E80 (-IDControlCreate@@YAJPEBGH00_NPEAPEAU_ITEMID_CHILD@@@Z.c)
 *     ?_CanEnumerateApplet@CControlPanelEnum@@AEAA_NPEBUCPLMODULE@@PEBUCPLITEM@@PEAPEAU_ITEMID_CHILD@@@Z @ 0x1803B2B84 (-_CanEnumerateApplet@CControlPanelEnum@@AEAA_NPEBUCPLMODULE@@PEBUCPLITEM@@PEAPEAU_ITEMID_CHILD@@.c)
 */

char __fastcall CControlPanelEnum::_NextNonCachedCpl(CControlPanelEnum *this, struct _ITEMID_CHILD **a2)
{
  struct CPLMODULE *v2; // rdi
  const unsigned __int16 **ItemPtr; // rsi
  char v6; // bp
  struct _DPA *v7; // rcx
  unsigned int v8; // eax
  struct CPLMODULE *Ptr; // rax
  int v10; // eax
  int *v11; // rcx
  int i; // edx
  int v13; // eax
  struct _DSA *v14; // rcx
  unsigned int v15; // edx
  _DWORD *v16; // rax
  int v17; // ecx
  const unsigned __int16 **v18; // rax
  struct CPLMODULE *CPLModuleAndAdd; // rax
  struct CPLMODULE *v20; // r14
  char **v21; // rax
  struct CPLMODULE *v23; // [rsp+50h] [rbp+8h] BYREF

  *a2 = 0LL;
  v2 = 0LL;
  ItemPtr = 0LL;
  v23 = 0LL;
  v6 = 1;
  if ( *((_BYTE *)this + 40) )
  {
    while ( 1 )
    {
      v7 = (struct _DPA *)*((_QWORD *)this + 21);
      if ( v7 )
      {
        v8 = *(_DWORD *)v7;
      }
      else
      {
        v8 = 0;
        v7 = 0LL;
      }
      if ( *((_DWORD *)this + 6) >= v8 )
        return 0;
      Ptr = (struct CPLMODULE *)DPA_GetPtr(v7, *((unsigned int *)this + 6));
      v2 = Ptr;
      if ( !Ptr )
        goto LABEL_10;
      CPL_AddModuleReference(Ptr);
      ItemPtr = (const unsigned __int16 **)DSA_GetItemPtr(*((HDSA *)v2 + 70), *((_DWORD *)this + 8));
      v10 = *((_DWORD *)this + 8) + 1;
      *((_DWORD *)this + 8) = v10;
      v11 = (int *)*((_QWORD *)v2 + 70);
      if ( !v11 )
        goto LABEL_10;
      if ( v10 >= *v11 )
        break;
LABEL_11:
      if ( CControlPanelEnum::_CanEnumerateApplet(this, (const WCHAR *)v2, ItemPtr, a2) )
        goto LABEL_35;
    }
    *((_DWORD *)this + 8) = 0;
LABEL_10:
    ++*((_DWORD *)this + 6);
    goto LABEL_11;
  }
LABEL_13:
  if ( v2 )
  {
    CPL_ReleaseModuleReference(v2);
    v2 = 0LL;
    v23 = 0LL;
  }
  for ( i = 0; ; *((_DWORD *)this + 6) = i + 1 )
  {
    v13 = *((_DWORD *)this + 7);
    if ( *((_DWORD *)this + 8) < v13 && v13 >= 0 )
    {
      v21 = (char **)DSA_GetItemPtr(*((HDSA *)this + 11), i);
      if ( v21 )
      {
        CPLD_AddControlToReg(
          (CControlPanelEnum *)((char *)this + 80),
          (CControlPanelEnum *)((char *)this + 56),
          v21[1],
          *((_DWORD *)this + 8),
          &v23);
        v2 = v23;
      }
      if ( v2 )
        ItemPtr = (const unsigned __int16 **)DSA_GetItemPtr(*((HDSA *)v2 + 70), *((_DWORD *)this + 8));
      ++*((_DWORD *)this + 8);
      if ( CControlPanelEnum::_CanEnumerateApplet(this, (const WCHAR *)v2, ItemPtr, a2) )
      {
LABEL_35:
        if ( v2 )
        {
          if ( ItemPtr && !*a2 )
            IDControlCreate((const unsigned __int16 *)v2 + 16, -*((_DWORD *)ItemPtr + 12), *ItemPtr, ItemPtr[1], 0, a2);
          CPL_ReleaseModuleReference(v2);
        }
        return v6;
      }
      goto LABEL_13;
    }
    v14 = (struct _DSA *)*((_QWORD *)this + 11);
    v15 = *((_DWORD *)this + 6);
    if ( v15 >= *(_DWORD *)v14 )
      break;
    v16 = DSA_GetItemPtr(v14, v15);
    if ( v16 )
    {
      v17 = v16[4];
      if ( (v17 & 2) == 0 || (v17 & 8) != 0 )
      {
        v16[4] = v17 | 4;
        v18 = (const unsigned __int16 **)DSA_GetItemPtr(*((HDSA *)this + 11), *((_DWORD *)this + 6));
        if ( v18 && (CPLModuleAndAdd = _LoadCPLModuleAndAdd((int **)this + 10, *v18), (v20 = CPLModuleAndAdd) != 0LL) )
        {
          *(_OWORD *)((char *)this + 56) = *(_OWORD *)((char *)CPLModuleAndAdd + 8);
          *((_QWORD *)this + 9) = *((_QWORD *)CPLModuleAndAdd + 3);
          *((_DWORD *)this + 7) = **((_DWORD **)CPLModuleAndAdd + 70);
          if ( DPA_InsertPtr(*((HDPA *)this + 21), 0x7FFFFFFF, CPLModuleAndAdd) != -1 )
            CPL_AddModuleReference(v20);
          CPL_ReleaseModuleReference(v20);
        }
        else
        {
          *((_DWORD *)this + 7) = 0;
        }
        *((_DWORD *)this + 8) = 0;
      }
    }
    i = *((_DWORD *)this + 6);
  }
  CPLD_FlushRegModules((HDPA *)this + 10);
  return 0;
}
