/*
 * XREFs of ?GetAclForExplicitEntries@CAceList@@QEAAJPEAXPEAPEAU_ACL@@@Z @ 0x180293D44
 * Callers:
 *     ?_ApplyPassiveFTP@@YAXXZ @ 0x180295D64 (-_ApplyPassiveFTP@@YAXXZ.c)
 * Callees:
 *     DPA_GetPtr @ 0x1800406EC (DPA_GetPtr.c)
 *     ?_AddAllowedAceToAcl@CAceList@@AEAAJQEAVCAce@@_NPEAU_ACL@@@Z @ 0x18029581C (-_AddAllowedAceToAcl@CAceList@@AEAAJQEAVCAce@@_NPEAU_ACL@@@Z.c)
 *     ?_GetRequiredExplictAclSize@CAceList@@AEAAKPEAXAEAV?$CDPA@VCAce@@V?$CTContainer_PolicyUnOwned@VCAce@@@@@@@Z @ 0x18029C618 (-_GetRequiredExplictAclSize@CAceList@@AEAAKPEAXAEAV-$CDPA@VCAce@@V-$CTContainer_PolicyUnOwned@VC.c)
 */

__int64 __fastcall CAceList::GetAclForExplicitEntries(CAceList *this, void *a2, struct _ACL **a3)
{
  int v5; // edi
  int RequiredExplictAclSize; // ebp
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // rdx
  __int64 v10; // rcx
  DWORD v11; // ebp
  ACL *v12; // rax
  struct _ACL *v13; // rbx
  INT_PTR i; // rbp
  struct _DPA *v15; // rcx
  unsigned __int8 *Ptr; // rax
  INT_PTR v17; // rbp
  struct _DPA *v18; // rcx
  PVOID v19; // rax
  INT_PTR j; // rbp
  struct _DPA *v21; // rcx
  struct CAce *v22; // rax
  INT_PTR v23; // rbp
  struct _DPA *v24; // rcx
  struct CAce *v25; // rax
  __int64 result; // rax

  v5 = -2147024882;
  RequiredExplictAclSize = CAceList::_GetRequiredExplictAclSize(this, a2, this);
  v11 = CAceList::_GetRequiredExplictAclSize(v8, v7, (char *)this + 8) + 8 + RequiredExplictAclSize;
  if ( !*((_QWORD *)this + 3) )
    v11 += CAceList::_GetRequiredExplictAclSize(v10, v9, (char *)this + 16);
  v12 = (ACL *)LocalAlloc(0x40u, v11);
  v13 = v12;
  if ( v12 )
  {
    InitializeAcl(v12, v11, 2u);
    for ( i = 0LL; ; ++i )
    {
      v15 = *(struct _DPA **)this;
      v5 = 0;
      if ( !*(_QWORD *)this || i >= *(int *)v15 )
        break;
      Ptr = (unsigned __int8 *)DPA_GetPtr(v15, i);
      if ( !AddAccessDeniedAceEx(v13, 2u, Ptr[1], *((_DWORD *)Ptr + 1), *((PSID *)Ptr + 1)) )
      {
        v5 = -2147024882;
        break;
      }
    }
    if ( !*((_DWORD *)this + 6) && !*((_DWORD *)this + 7) )
    {
      v17 = 0LL;
      if ( v5 >= 0 )
      {
        while ( 1 )
        {
          v18 = (struct _DPA *)*((_QWORD *)this + 2);
          if ( !v18 || v17 >= *(int *)v18 )
            break;
          v19 = DPA_GetPtr(v18, v17);
          if ( (*((_BYTE *)v19 + 28) & 1) != 0 )
          {
            ++v17;
          }
          else
          {
            if ( !AddAccessDeniedAceEx(v13, 2u, *((_BYTE *)v19 + 1) & 0xEF, *((_DWORD *)v19 + 1), *((PSID *)v19 + 1)) )
            {
              v5 = -2147024882;
              goto LABEL_24;
            }
            ++v17;
          }
        }
      }
    }
    for ( j = 0LL; v5 >= 0; v5 = CAceList::_AddAllowedAceToAcl(this, v22, 0, v13) )
    {
      v21 = (struct _DPA *)*((_QWORD *)this + 1);
      if ( !v21 )
        break;
      if ( j >= *(int *)v21 )
        break;
      v22 = (struct CAce *)DPA_GetPtr(v21, j++);
    }
LABEL_24:
    if ( !*((_DWORD *)this + 6) && !*((_DWORD *)this + 7) )
    {
      v23 = 0LL;
      if ( v5 < 0 )
      {
LABEL_33:
        LocalFree(v13);
        v13 = 0LL;
        goto LABEL_34;
      }
      do
      {
        v24 = (struct _DPA *)*((_QWORD *)this + 2);
        if ( !v24 || v23 >= *(int *)v24 )
          break;
        v25 = (struct CAce *)DPA_GetPtr(v24, v23);
        if ( (*((_BYTE *)v25 + 28) & 1) != 0 )
          v5 = CAceList::_AddAllowedAceToAcl(this, v25, 1, v13);
        ++v23;
      }
      while ( v5 >= 0 );
    }
    if ( v5 < 0 )
      goto LABEL_33;
  }
LABEL_34:
  result = (unsigned int)v5;
  *a3 = v13;
  return result;
}
