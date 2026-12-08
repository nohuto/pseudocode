/*
 * XREFs of SePrivilegePolicyCheck
 * Callers:
 *     SeAccessCheckByType
 *     SepAccessCheckAndAuditAlarm
 * Callees:
 *     ExAllocatePool2
 *     SepSinglePrivilegeCheck
 */

__int64 __fastcall SePrivilegePolicyCheck(
        _DWORD *a1,
        _DWORD *a2,
        struct _SECURITY_SUBJECT_CONTEXT *a3,
        __int64 ClientToken,
        __int64 a5,
        char a6)
{
  unsigned int v6; // ebx
  char v7; // r12
  char v8; // r14
  char v9; // si
  int v12; // edi
  unsigned __int64 LowPart; // r8
  __int64 v15; // rdx
  _DWORD *v16; // r10
  __int64 v17; // r11
  _DWORD *Pool2; // rax
  __int64 v19; // rdx
  __int64 v20; // rax
  __int64 v21; // rdx
  signed __int32 v22[8]; // [rsp+0h] [rbp-68h] BYREF
  __int64 v23; // [rsp+20h] [rbp-48h] BYREF
  __int64 v24[8]; // [rsp+28h] [rbp-40h] BYREF

  v6 = 0;
  v7 = 0;
  v8 = 0;
  v9 = 0;
  v12 = 0;
  if ( a3 )
  {
    ClientToken = (__int64)a3->ClientToken;
    if ( !a3->ClientToken )
    {
      ClientToken = (__int64)a3->PrimaryToken;
    }
  }
  if ( (*a1 & 0x1000000) != 0 )
  {
    LowPart = SeSecurityPrivilege.LowPart;
    v24[0] = 0LL;
    v23 = 0LL;
    if ( a6 )
    {
      _InterlockedExchange64(v24, *(_QWORD *)(ClientToken + 72));
      _InterlockedExchange64(&v23, *(_QWORD *)(ClientToken + 64));
      v15 = v24[0] & v23;
      _InterlockedOr(v22, 0);
      if ( !_bittest64(&v15, LowPart) )
      {
        return 3221225569LL;
      }
    }
    *a1 &= ~0x1000000u;
    v12 = 1;
    *a2 |= 0x1000000u;
    v9 = 1;
  }
  if ( (*a1 & 0x80000) != 0 )
  {
    if ( SepSinglePrivilegeCheck(SeTakeOwnershipPrivilege, ClientToken, a6) )
    {
      v7 = 1;
    }
    else
    {
      if ( !SepSinglePrivilegeCheck(SeRelabelPrivilege, v17, a6) )
      {
        goto LABEL_4;
      }
      v8 = 1;
    }
    *v16 &= ~0x80000u;
    ++v12;
    *a2 |= 0x80000u;
  }
LABEL_4:
  if ( !v12 )
  {
    return 0LL;
  }
  Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, (unsigned int)(12 * (v12 - 1) + 20), 'rPeS');
  *(_QWORD *)a5 = Pool2;
  if ( Pool2 )
  {
    *Pool2 = v12;
    *(_DWORD *)(*(_QWORD *)a5 + 4LL) = 0;
    if ( v7 )
    {
      v6 = 1;
      *(_QWORD *)(*(_QWORD *)a5 + 8LL) = SeTakeOwnershipPrivilege;
      *(_DWORD *)(*(_QWORD *)a5 + 16LL) = 0x80000000;
    }
    if ( v9 )
    {
      v20 = v6++;
      v21 = 12 * v20;
      *(LUID *)(v21 + *(_QWORD *)a5 + 8) = SeSecurityPrivilege;
      *(_DWORD *)(v21 + *(_QWORD *)a5 + 16) = 0x80000000;
    }
    if ( v8 )
    {
      v19 = 12LL * v6;
      *(_QWORD *)(v19 + *(_QWORD *)a5 + 8) = SeRelabelPrivilege;
      *(_DWORD *)(v19 + *(_QWORD *)a5 + 16) = 0x80000000;
    }
    return 0LL;
  }
  return 3221225626LL;
}
