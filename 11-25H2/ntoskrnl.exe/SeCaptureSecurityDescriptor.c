/*
 * XREFs of SeCaptureSecurityDescriptor
 * Callers:
 *     AlpcpConnectPort
 *     CmpCopySaclToVirtualKey
 *     IopQuerySecureDeviceClassState
 *     NtCreateWnfStateName
 *     NtOpenObjectAuditAlarm
 *     NtSetSecurityObject
 *     ObpCaptureObjectCreateInformation
 *     PipGetRegistrySecurityWithFallback
 *     SeAccessCheckByType
 *     SepAccessCheckAndAuditAlarm
 *     SeTokenDefaultDaclChangedAuditAlarm
 * Callees:
 *     ExAllocatePoolWithTag
 *     ExFreePoolWithTag
 *     ExRaiseDatatypeMisalignment
 *     memmove
 *     memset_0
 *     RtlLengthRequiredSid
 *     RtlValidAcl
 */

__int64 __fastcall SeCaptureSecurityDescriptor(__int64 a1, char a2, int a3, char a4, _QWORD *a5)
{
  int v5; // r11d
  _DWORD *v8; // r14
  unsigned int v9; // r8d
  unsigned __int64 v10; // rdx
  unsigned __int64 v11; // rcx
  unsigned __int64 v12; // rbx
  _BYTE *v13; // r15
  unsigned __int16 *v14; // rax
  unsigned __int16 *v15; // rdi
  unsigned __int64 v16; // rdx
  unsigned int v17; // r13d
  unsigned int v18; // esi
  unsigned int v19; // edx
  unsigned int v20; // r8d
  __int64 v21; // rax
  __int64 v22; // rax
  __int64 v23; // rax
  unsigned __int64 v24; // rcx
  SIZE_T v25; // rbx
  _DWORD *PoolWithTag; // rax
  ACL *v27; // rbx
  int v28; // ecx
  int v29; // ebx
  __int64 v31; // rax
  __int64 v32; // rax
  __int64 v33; // rax
  unsigned int v34; // [rsp+20h] [rbp-B8h]
  unsigned int v35; // [rsp+24h] [rbp-B4h]
  unsigned __int16 *v36; // [rsp+28h] [rbp-B0h]
  size_t Size; // [rsp+30h] [rbp-A8h]
  int v38; // [rsp+38h] [rbp-A0h]
  int v39; // [rsp+3Ch] [rbp-9Ch]
  void *v40; // [rsp+40h] [rbp-98h]
  __int128 v41; // [rsp+48h] [rbp-90h]
  unsigned __int16 *v42; // [rsp+60h] [rbp-78h]
  unsigned __int16 *Src; // [rsp+68h] [rbp-70h]
  unsigned int v44; // [rsp+70h] [rbp-68h]
  unsigned int v45; // [rsp+74h] [rbp-64h]
  __int128 v46; // [rsp+80h] [rbp-58h]
  unsigned int v47; // [rsp+E0h] [rbp+8h]

  v5 = a3;
  DWORD1(v41) = 0;
  v8 = 0LL;
  LOBYTE(v38) = 0;
  Size = 0LL;
  LOBYTE(v39) = 0;
  if ( !a1 )
  {
    goto LABEL_84;
  }
  if ( a2 )
  {
    if ( (a1 & 3) != 0 )
    {
      ExRaiseDatatypeMisalignment();
    }
    v46 = *(_OWORD *)a1;
    v9 = *(_DWORD *)(a1 + 16);
    v10 = *(_QWORD *)a1;
    if ( (WORD1(*(_OWORD *)a1) & 0x8000u) == 0 && (a1 & 7) != 0 )
    {
      ExRaiseDatatypeMisalignment();
    }
  }
  else
  {
    if ( !a4 )
    {
      *a5 = a1;
      return 0LL;
    }
    v46 = *(_OWORD *)a1;
    v9 = *(_DWORD *)(a1 + 16);
    v10 = *(_QWORD *)a1;
  }
  if ( (_BYTE)v10 != 1 )
  {
    return 3221225560LL;
  }
  LODWORD(v41) = v10 & 0x7FFFFFFF;
  v11 = v10 >> 16;
  if ( (v10 & 0x80000000) != 0 )
  {
    v16 = HIDWORD(v10);
    if ( (_DWORD)v16 )
    {
      v12 = a1 + v16;
    }
    else
    {
      v12 = 0LL;
    }
  }
  else
  {
    v12 = *(_QWORD *)(a1 + 8);
  }
  v40 = (void *)v12;
  *((_QWORD *)&v41 + 1) = v12;
  if ( (v11 & 0x8000u) != 0LL )
  {
    if ( DWORD2(v46) )
    {
      v13 = (_BYTE *)(a1 + DWORD2(v46));
    }
    else
    {
      v13 = 0LL;
    }
  }
  else
  {
    v13 = *(_BYTE **)(a1 + 16);
  }
  if ( (v11 & 0x10) != 0 )
  {
    if ( (v11 & 0x8000u) == 0LL )
    {
      v14 = *(unsigned __int16 **)(a1 + 24);
    }
    else if ( HIDWORD(v46) )
    {
      v14 = (unsigned __int16 *)(a1 + HIDWORD(*((_QWORD *)&v46 + 1)));
    }
    else
    {
      v14 = 0LL;
    }
  }
  else
  {
    v14 = 0LL;
  }
  v36 = v14;
  v42 = v14;
  if ( (v11 & 4) != 0 )
  {
    if ( (v11 & 0x8000u) == 0LL )
    {
      v15 = *(unsigned __int16 **)(a1 + 32);
    }
    else if ( v9 )
    {
      v15 = (unsigned __int16 *)(a1 + v9);
    }
    else
    {
      v15 = 0LL;
    }
  }
  else
  {
    v15 = 0LL;
  }
  Src = v15;
  v17 = 0;
  v34 = 0;
  v18 = 0;
  v35 = 0;
  v44 = 0;
  v19 = 0;
  v47 = 0;
  v20 = 0;
  v45 = 0;
  if ( (BYTE2(v41) & 0x10) != 0 && v14 )
  {
    if ( a2 )
    {
      v32 = (__int64)(v14 + 1);
      if ( (unsigned __int64)(v36 + 1) >= 0x7FFFFFFF0000LL )
      {
        v32 = 0x7FFFFFFF0000LL;
      }
      v33 = *(unsigned __int16 *)v32;
      v17 = v33;
      v34 = v33;
      if ( (_DWORD)v33 )
      {
        if ( ((unsigned __int8)v42 & 3) != 0 )
        {
          ExRaiseDatatypeMisalignment();
        }
        v36 = v42;
        if ( (unsigned __int16 *)((char *)v42 + v33) < v42 || (unsigned __int64)v42 + v33 > 0x7FFFFFFF0000LL )
        {
          v36 = v42;
          v17 = v33;
          v19 = 0;
        }
        else
        {
          v19 = 0;
        }
      }
      else
      {
        v36 = v42;
      }
      v40 = (void *)v12;
      v18 = 0;
    }
    else
    {
      v17 = v14[1];
      v34 = v17;
    }
    v44 = (v17 + 3) & 0xFFFFFFFC;
    if ( v44 - 8 > 0xFFF7 )
    {
      return 3221225591LL;
    }
  }
  else
  {
    v36 = 0LL;
    v42 = 0LL;
  }
  if ( (BYTE2(v41) & 4) != 0 && v15 )
  {
    if ( a2 )
    {
      v21 = (__int64)(v15 + 1);
      if ( (unsigned __int64)(v15 + 1) >= 0x7FFFFFFF0000LL )
      {
        v21 = 0x7FFFFFFF0000LL;
      }
      v22 = *(unsigned __int16 *)v21;
      v18 = v22;
      v35 = v22;
      if ( (_DWORD)v22 )
      {
        if ( ((unsigned __int8)v15 & 3) != 0 )
        {
          ExRaiseDatatypeMisalignment();
        }
        if ( (unsigned __int64)v15 + v22 > 0x7FFFFFFF0000LL || (unsigned __int16 *)((char *)v15 + v22) < v15 )
        {
          v18 = v22;
        }
      }
      v36 = v42;
      v40 = (void *)v12;
      v17 = v34;
    }
    else
    {
      v18 = v15[1];
      v35 = v18;
    }
    v19 = (v18 + 3) & 0xFFFFFFFC;
    v47 = v19;
    if ( v19 - 8 > 0xFFF7 )
    {
      return 3221225591LL;
    }
  }
  else
  {
    v15 = 0LL;
    Src = 0LL;
  }
  if ( v12 )
  {
    if ( a2 )
    {
      v23 = v12 + 1;
      if ( v12 + 1 >= 0x7FFFFFFF0000LL )
      {
        v23 = 0x7FFFFFFF0000LL;
      }
      v38 = *(unsigned __int8 *)v23;
      LODWORD(Size) = 4 * v38 + 8;
      if ( 4 * v38 == -8 )
      {
        goto LABEL_57;
      }
      if ( (v12 & 3) != 0 )
      {
        ExRaiseDatatypeMisalignment();
      }
      v40 = (void *)v12;
      v24 = v12 + (unsigned int)Size;
      if ( v24 > 0x7FFFFFFF0000LL || v24 < v12 )
      {
LABEL_57:
        v40 = (void *)v12;
      }
      v15 = Src;
      v36 = v42;
      v17 = v34;
      v18 = v35;
    }
    else
    {
      LOBYTE(v38) = *(_BYTE *)(v12 + 1);
      LODWORD(Size) = RtlLengthRequiredSid((unsigned __int8)v38);
      v19 = v47;
      v5 = a3;
    }
    v20 = (Size + 3) & 0xFFFFFFFC;
    v45 = v20;
  }
  if ( v13 )
  {
    if ( a2 )
    {
      v31 = (__int64)(v13 + 1);
      if ( (unsigned __int64)(v13 + 1) >= 0x7FFFFFFF0000LL )
      {
        v31 = 0x7FFFFFFF0000LL;
      }
      v39 = *(unsigned __int8 *)v31;
      HIDWORD(Size) = 4 * v39 + 8;
      if ( 4 * v39 != -8 && ((unsigned __int8)v13 & 3) != 0 )
      {
        ExRaiseDatatypeMisalignment();
      }
      v15 = Src;
      v36 = v42;
      v40 = (void *)v12;
      v17 = v34;
      v18 = v35;
    }
    else
    {
      LOBYTE(v39) = v13[1];
      HIDWORD(Size) = RtlLengthRequiredSid((unsigned __int8)v39);
    }
    LODWORD(v8) = (HIDWORD(Size) + 3) & 0xFFFFFFFC;
    v19 = v47;
    v5 = a3;
    v20 = v45;
  }
  v25 = v44 + 20 + v19 + (_DWORD)v8 + v20;
  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)(v5 | 0x400), v25, 'cSeS');
  v8 = PoolWithTag;
  if ( PoolWithTag )
  {
    memset_0(PoolWithTag, 0, (unsigned int)v25);
    *(_OWORD *)v8 = v41;
    v8[4] = (_DWORD)v13;
    v27 = (ACL *)(v8 + 5);
    *((_WORD *)v8 + 1) |= 0x8000u;
    if ( (BYTE2(v41) & 0x10) != 0 && v36 )
    {
      memmove(v8 + 5, v36, v17);
      if ( a2 && (v17 < 8 || v17 != *((unsigned __int16 *)v8 + 11) || !RtlValidAcl((PACL)(v8 + 5))) )
      {
        goto LABEL_116;
      }
      v8[3] = 20;
      *((_WORD *)v8 + 11) = v44;
      v27 = (ACL *)((char *)v27 + v44);
    }
    else
    {
      v8[3] = 0;
    }
    if ( (BYTE2(v41) & 4) == 0 || !v15 )
    {
      v8[4] = 0;
LABEL_71:
      if ( v40 )
      {
        memmove(v27, v40, (unsigned int)Size);
        v27->Sbz1 = v38;
        if ( a2
          && ((unsigned __int64)v27 <= 0x7FFFFFFF0000LL || (v27->AclRevision & 0xF) != 1 || (unsigned __int8)v38 > 0xFu) )
        {
LABEL_122:
          ExFreePoolWithTag(v8, 0);
          return 3221225592LL;
        }
        v28 = (_DWORD)v27 - (_DWORD)v8;
        v27 = (ACL *)((char *)v27 + v45);
      }
      else
      {
        v28 = 0;
      }
      v8[1] = v28;
      if ( !v13 )
      {
        v29 = 0;
        goto LABEL_83;
      }
      memmove(v27, v13, HIDWORD(Size));
      v27->Sbz1 = v39;
      if ( !a2
        || (unsigned __int64)v27 > 0x7FFFFFFF0000LL && (unsigned __int8)v39 <= 0xFu && (v27->AclRevision & 0xF) == 1 )
      {
        v29 = (_DWORD)v27 - (_DWORD)v8;
LABEL_83:
        v8[2] = v29;
LABEL_84:
        *a5 = v8;
        return 0LL;
      }
      goto LABEL_122;
    }
    memmove(v27, v15, v18);
    if ( !a2 || v18 >= 8 && v18 == v27->AclSize && RtlValidAcl(v27) )
    {
      v8[4] = (_DWORD)v27 - (_DWORD)v8;
      v27->AclSize = v47;
      v27 = (ACL *)((char *)v27 + v47);
      goto LABEL_71;
    }
LABEL_116:
    ExFreePoolWithTag(v8, 0);
    return 3221225591LL;
  }
  return 3221225626LL;
}
