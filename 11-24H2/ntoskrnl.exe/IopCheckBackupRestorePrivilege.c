/*
 * XREFs of IopCheckBackupRestorePrivilege
 * Callers:
 *     IopParseDevice
 * Callees:
 *     __security_check_cookie
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     memmove
 *     SepConcatenatePrivileges
 *     SepPrivilegeCheck
 */

void __fastcall IopCheckBackupRestorePrivilege(struct _ACCESS_STATE *a1, _DWORD *a2, char a3, int a4)
{
  char v5; // dl
  ULONG Flags; // ecx
  char v8; // r14
  ACCESS_MASK RemainingDesiredAccess; // ebp
  unsigned int v10; // r15d
  unsigned int v11; // r10d
  unsigned int v12; // edi
  unsigned int v13; // edi
  PACCESS_TOKEN ClientToken; // rcx
  char v15; // al
  PVOID *AuxData; // r13
  _DWORD *v17; // r14
  int v18; // ecx
  __int64 v19; // rcx
  int v20; // edi
  PACCESS_TOKEN PrimaryToken; // rcx
  PVOID *v22; // r14
  _DWORD *v23; // rsi
  int v24; // ecx
  int v25; // eax
  _DWORD *Pool2; // rdi
  _DWORD *v27; // rdx
  unsigned int v28; // eax
  __int64 v29; // rdx
  int v30; // edx
  int v31; // eax
  _DWORD *v32; // rsi
  _DWORD *v33; // rdx
  unsigned int v34; // eax
  __int64 v35; // rdx
  char v36; // [rsp+30h] [rbp-68h]
  unsigned int v37; // [rsp+38h] [rbp-60h] BYREF
  int v38; // [rsp+3Ch] [rbp-5Ch]
  LUID Src; // [rsp+40h] [rbp-58h] BYREF
  int v40; // [rsp+48h] [rbp-50h]

  v36 = a3;
  v5 = 0;
  Flags = a1->Flags;
  v8 = 0;
  if ( (Flags & 0x100) != 0 || (*a2 & 0x4000) == 0 )
  {
    return;
  }
  a1->Flags = Flags | 0x100;
  RemainingDesiredAccess = a1->RemainingDesiredAccess | 0x11F01BF;
  v10 = 1;
  if ( (a1->RemainingDesiredAccess & 0x2000000) == 0 )
  {
    RemainingDesiredAccess = a1->RemainingDesiredAccess;
  }
  v11 = 0;
  if ( ((a4 - 1) & 0xFFFFFFF9) != 0 || a4 == 7 )
  {
    v5 = 1;
    v12 = RemainingDesiredAccess;
    goto LABEL_20;
  }
  v12 = RemainingDesiredAccess;
  if ( (RemainingDesiredAccess & 0x11200A9) != 0 )
  {
    v13 = 1;
    Src = SeBackupPrivilege;
    v37 = 1;
    v38 = 1;
    v40 = 0;
    if ( a3 )
    {
      ClientToken = a1->SubjectSecurityContext.ClientToken;
      if ( ClientToken )
      {
        if ( a1->SubjectSecurityContext.ImpersonationLevel < SecurityImpersonation )
        {
          v12 = RemainingDesiredAccess;
          goto LABEL_20;
        }
      }
      else
      {
        ClientToken = a1->SubjectSecurityContext.PrimaryToken;
      }
      v15 = SepPrivilegeCheck((__int64)ClientToken, (__int64)&Src, 1u, 1, a3);
      v11 = 0;
      v12 = RemainingDesiredAccess;
      if ( !v15 )
      {
        goto LABEL_19;
      }
      v13 = v37;
    }
    AuxData = (PVOID *)a1->AuxData;
    v17 = *AuxData;
    v18 = *(_DWORD *)*AuxData;
    if ( v18 + v13 > 3 )
    {
      if ( v17 )
      {
        if ( v18 )
        {
          v25 = 12 * v18 + 8;
        }
        else
        {
          v25 = 8;
        }
      }
      else
      {
        v25 = 0;
      }
      Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, v25 + 12 * v13 + 8, 'rPeS');
      if ( Pool2 )
      {
        v27 = *AuxData;
        if ( *AuxData )
        {
          if ( *v27 )
          {
            v28 = 12 * *v27 + 8;
          }
          else
          {
            v28 = 8;
          }
        }
        else
        {
          v28 = 0;
        }
        memmove(Pool2, v27, v28);
        SepConcatenatePrivileges(Pool2, v29, &v37);
        if ( a1->PrivilegesAllocated )
        {
          ExFreePoolWithTag(*AuxData, 0);
        }
        *AuxData = Pool2;
        a1->PrivilegesAllocated = 1;
      }
    }
    else
    {
      if ( v17 )
      {
        if ( v18 )
        {
          v19 = (unsigned int)(12 * v18 + 8);
        }
        else
        {
          v19 = 8LL;
        }
      }
      else
      {
        v19 = 0LL;
      }
      memmove((char *)v17 + v19, &Src, 12 * v13);
      *v17 += v13;
    }
    a1->PreviouslyGrantedAccess |= RemainingDesiredAccess & 0x11200A9;
    a1->RemainingDesiredAccess &= 0xFEEDFF56;
    v12 = RemainingDesiredAccess & 0xFEEDFF56;
    a1->Flags |= 2u;
    v8 = 1;
    v11 = 0;
LABEL_19:
    a3 = v36;
    v5 = 0;
  }
LABEL_20:
  v20 = v12 & 0x11F0116;
  if ( !v20 && !v5 )
  {
    goto LABEL_22;
  }
  Src = SeRestorePrivilege;
  v37 = 1;
  v38 = 1;
  v40 = 0;
  if ( !a3 )
  {
    goto LABEL_30;
  }
  PrimaryToken = a1->SubjectSecurityContext.ClientToken;
  if ( PrimaryToken )
  {
    if ( a1->SubjectSecurityContext.ImpersonationLevel < SecurityImpersonation )
    {
LABEL_22:
      if ( !v8 )
      {
        *a2 &= ~0x4000u;
      }
      return;
    }
  }
  else
  {
    PrimaryToken = a1->SubjectSecurityContext.PrimaryToken;
  }
  if ( !SepPrivilegeCheck((__int64)PrimaryToken, (__int64)&Src, 1u, 1, a3) )
  {
    goto LABEL_22;
  }
  v10 = v37;
  v11 = 0;
LABEL_30:
  v22 = (PVOID *)a1->AuxData;
  v23 = *v22;
  v24 = *(_DWORD *)*v22;
  if ( v24 + v10 <= 3 )
  {
    if ( v23 )
    {
      if ( v24 )
      {
        v11 = 12 * v24 + 8;
      }
      else
      {
        v11 = 8;
      }
    }
    memmove((char *)v23 + v11, &Src, 12 * v10);
    *v23 += v10;
    goto LABEL_35;
  }
  if ( v10 )
  {
    v30 = 12 * v10 + 8;
  }
  else
  {
    v30 = 8;
  }
  if ( v23 )
  {
    if ( v24 )
    {
      v31 = 12 * v24 + 8;
    }
    else
    {
      v31 = 8;
    }
  }
  else
  {
    v31 = 0;
  }
  v32 = ExAllocatePool2(POOL_FLAG_PAGED, (unsigned int)(v31 + v30), 'rPeS');
  if ( !v32 )
  {
LABEL_35:
    a1->PreviouslyGrantedAccess |= v20;
    a1->RemainingDesiredAccess &= 0xFEE0FEE9;
    a1->Flags |= 4u;
    return;
  }
  v33 = *v22;
  if ( *v22 )
  {
    if ( *v33 )
    {
      v34 = 12 * *v33 + 8;
    }
    else
    {
      v34 = 8;
    }
  }
  else
  {
    v34 = 0;
  }
  memmove(v32, v33, v34);
  SepConcatenatePrivileges(v32, v35, &v37);
  if ( a1->PrivilegesAllocated )
  {
    ExFreePoolWithTag(*v22, 0);
  }
  *v22 = v32;
  a1->PreviouslyGrantedAccess |= v20;
  a1->RemainingDesiredAccess &= 0xFEE0FEE9;
  a1->Flags |= 4u;
  a1->PrivilegesAllocated = 1;
}
