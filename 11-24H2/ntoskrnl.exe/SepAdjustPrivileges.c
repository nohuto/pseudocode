/*
 * XREFs of SepAdjustPrivileges
 * Callers:
 *     NtAdjustPrivilegesToken
 * Callees:
 *     __security_check_cookie
 *     Feature_DecoupleAppContainerAndIntegrityLevel__private_IsEnabledDeviceUsageNoInline
 *     memset_0
 *     RtlSidDominates
 *     SepAdtTokenRightAdjusted
 *     SepCopyTokenIntegrity
 *     SepTryAddUniqueAuditPrivilege
 */

NTSTATUS __fastcall SepAdjustPrivileges(
        __int64 a1,
        BOOLEAN a2,
        char a3,
        unsigned int a4,
        unsigned int *a5,
        PTOKEN_PRIVILEGES a6,
        int *a7,
        _DWORD *a8,
        _BYTE *a9)
{
  BOOL v9; // r13d
  unsigned int v11; // edi
  NTSTATUS result; // eax
  NTSTATUS v14; // r15d
  BOOLEAN v15; // r11
  bool v16; // cf
  ULONG v17; // esi
  __int64 v18; // rcx
  __int64 v19; // rcx
  bool v21; // r15
  __int64 v22; // r9
  __int64 v23; // r8
  unsigned __int64 v24; // rsi
  __int64 v25; // rcx
  ULONG v26; // r10d
  unsigned int v27; // eax
  __int64 v28; // r8
  __int64 v29; // rcx
  __int64 v30; // rdx
  __int64 v31; // rcx
  __int64 v32; // rdx
  bool v33; // zf
  __int64 v34; // rax
  __int64 v35; // rcx
  unsigned int v36; // r8d
  int v37; // eax
  BOOLEAN Dominates[8]; // [rsp+38h] [rbp-D0h] BYREF
  LUID v39; // [rsp+40h] [rbp-C8h] BYREF
  ULONG v40; // [rsp+48h] [rbp-C0h]
  __int64 v41; // [rsp+50h] [rbp-B8h] BYREF
  __int64 v42; // [rsp+58h] [rbp-B0h]
  BOOL v43; // [rsp+60h] [rbp-A8h]
  unsigned int v44; // [rsp+64h] [rbp-A4h]
  _QWORD Sid1[3]; // [rsp+68h] [rbp-A0h] BYREF
  _BYTE *v46; // [rsp+80h] [rbp-88h]
  int *v47; // [rsp+88h] [rbp-80h]
  _BYTE v48[432]; // [rsp+98h] [rbp-70h] BYREF
  _BYTE v49[432]; // [rsp+248h] [rbp+140h] BYREF

  LOBYTE(v9) = 0;
  v11 = 0;
  v47 = a7;
  v41 = 0LL;
  Dominates[2] = 0;
  Dominates[1] = 0;
  v42 = 0LL;
  HIDWORD(Sid1[0]) = 0;
  Dominates[0] = a2;
  v39 = 0LL;
  v40 = 0;
  v43 = v9;
  v44 = a4;
  v46 = a9;
  *(_OWORD *)&Sid1[1] = 0LL;
  memset_0(v48, 0, sizeof(v48));
  memset_0(v49, 0, sizeof(v49));
  *a8 = 0;
  *a9 = 0;
  SepCopyTokenIntegrity(a1, (_SID_AND_ATTRIBUTES *)&Sid1[1]);
  result = RtlSidDominates((PSID)Sid1[1], SeHighMandatorySid, &Dominates[2]);
  LODWORD(Sid1[0]) = result;
  v14 = result;
  if ( result < 0 )
  {
    return result;
  }
  if ( Dominates[2] )
  {
    v15 = Dominates[1];
  }
  else
  {
    result = RtlSidDominates((PSID)Sid1[1], SeMediumMandatorySid, &Dominates[1]);
    LODWORD(Sid1[0]) = result;
    v14 = result;
    if ( result < 0 )
    {
      return result;
    }
    v15 = Dominates[1];
    v43 = Dominates[1] == 0;
  }
  if ( a3 )
  {
    do
    {
      if ( ((1LL << v11) & *(_QWORD *)(a1 + 72)) != 0 )
      {
        if ( Dominates[0] )
        {
          v16 = ((1LL << v11) & *(_QWORD *)(a1 + 80)) != 0;
          v42 = (int)v11;
          v17 = v16 + 2;
          v39 = (LUID)(int)v11;
          v40 = v17;
          SepTryAddUniqueAuditPrivilege((__int64)v48, (_DWORD *)&v41 + 1, &v39);
          if ( a6 )
          {
            v18 = (unsigned int)*a8;
            a6->Privileges[v18].Luid = v39;
            a6->Privileges[v18].Attributes = v17;
          }
          v19 = *(_QWORD *)(a1 + 72);
          _bittestandreset64(&v19, v11);
          *(_QWORD *)(a1 + 72) = v19;
        }
        ++*a8;
      }
      ++v11;
    }
    while ( v11 <= 0x24 );
    goto LABEL_58;
  }
  if ( !v44 )
  {
    goto LABEL_58;
  }
  v21 = v43;
  Sid1[1] = v44;
  do
  {
    v22 = *(_QWORD *)(a1 + 64);
    v23 = 1LL << *a5;
    if ( (v22 & v23) == 0 )
    {
      goto LABEL_54;
    }
    LODWORD(v41) = v41 + 1;
    v24 = (unsigned int)*(_QWORD *)a5;
    v39 = *(LUID *)a5;
    v25 = *(_QWORD *)(a1 + 72);
    v26 = ((v25 & (1LL << v24)) != 0 ? 2 : 0) | (((1LL << v24) & *(_QWORD *)(a1 + 80)) != 0);
    v27 = a5[2];
    v40 = v26;
    if ( (v27 & 4) == 0 )
    {
      v28 = v25 & v23;
      if ( (v27 & 2) == 0 )
      {
        if ( !v28 )
        {
          goto LABEL_54;
        }
        if ( Dominates[0] )
        {
          if ( a6 )
          {
            v35 = (unsigned int)*a8;
            a6->Privileges[v35].Luid = v39;
            a6->Privileges[v35].Attributes = v26;
          }
          SepTryAddUniqueAuditPrivilege((__int64)v48, (_DWORD *)&v41 + 1, &v39);
          *(_QWORD *)(a1 + 72) &= ~(1LL << v24);
        }
LABEL_48:
        ++*a8;
        goto LABEL_54;
      }
      if ( v28 )
      {
        goto LABEL_54;
      }
      if ( !Dominates[0] )
      {
        goto LABEL_48;
      }
      if ( a6 )
      {
        v29 = (unsigned int)*a8;
        a6->Privileges[v29].Luid = v39;
        a6->Privileges[v29].Attributes = v26;
        v25 = *(_QWORD *)(a1 + 72);
      }
      if ( !Dominates[2] )
      {
        if ( v15 )
        {
          v30 = 0x1120160684LL;
          if ( _bittest64(&v30, *a5) )
          {
            ++v11;
          }
          else
          {
            *(_QWORD *)(a1 + 72) = v25 | (1LL << v24);
          }
          if ( !(unsigned int)Feature_DecoupleAppContainerAndIntegrityLevel__private_IsEnabledDeviceUsageNoInline() )
          {
            goto LABEL_33;
          }
          goto LABEL_32;
        }
        if ( !v21 )
        {
LABEL_33:
          if ( (unsigned int)Feature_DecoupleAppContainerAndIntegrityLevel__private_IsEnabledDeviceUsageNoInline()
            && (*(_DWORD *)(a1 + 200) & 0x4000) != 0 )
          {
            v31 = v42;
            if ( _bittest64(&v31, *a5) )
            {
              *(_QWORD *)(a1 + 72) |= 1LL << v24;
            }
            else
            {
              ++v11;
            }
          }
          v34 = *(_QWORD *)(a1 + 72);
          if ( _bittest64(&v34, v24) )
          {
            SepTryAddUniqueAuditPrivilege((__int64)v49, (_DWORD *)Sid1 + 1, &v39);
          }
          goto LABEL_48;
        }
        if ( (unsigned int)Feature_DecoupleAppContainerAndIntegrityLevel__private_IsEnabledDeviceUsageNoInline() )
        {
LABEL_32:
          v42 = 0x200800000LL;
          goto LABEL_33;
        }
        v32 = 1LL << *a5;
        v33 = (*(_DWORD *)(a1 + 200) & 0x4000) == 0;
        v42 = 0x200800000LL;
        if ( v33 )
        {
          if ( (v32 & 0x202800000LL) == 0 )
          {
            goto LABEL_41;
          }
        }
        else if ( (v32 & 0x200800000LL) == 0 )
        {
LABEL_41:
          ++v11;
          goto LABEL_33;
        }
        v25 = *(_QWORD *)(a1 + 72);
      }
      *(_QWORD *)(a1 + 72) = v25 | (1LL << v24);
      goto LABEL_33;
    }
    if ( Dominates[0] )
    {
      *(_QWORD *)(a1 + 72) = v25 & ~(1LL << v24);
      *(_DWORD *)(a1 + 200) |= 0x800u;
      *(_QWORD *)(a1 + 64) = v22 & ~(1LL << v24);
    }
LABEL_54:
    v15 = Dominates[1];
    a5 += 3;
    --Sid1[1];
  }
  while ( Sid1[1] );
  v14 = Sid1[0];
  if ( (unsigned int)v41 < v44 || v11 )
  {
    v14 = STATUS_NOT_ALL_ASSIGNED;
  }
LABEL_58:
  if ( *a8 && Dominates[0] )
  {
    v36 = HIDWORD(v41);
    *v46 = 1;
    SepAdtTokenRightAdjusted(a1, (__int64)v48, v36, (__int64)v49, HIDWORD(Sid1[0]), v14 >= 0);
  }
  if ( a6 )
  {
    if ( *a8 <= 1u )
    {
      v37 = 16;
    }
    else
    {
      v37 = 12 * *a8 + 4;
    }
    *v47 = v37;
  }
  return v14;
}
