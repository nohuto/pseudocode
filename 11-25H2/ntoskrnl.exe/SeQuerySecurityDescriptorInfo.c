/*
 * XREFs of SeQuerySecurityDescriptorInfo
 * Callers:
 *     CmpSecurityMethod
 *     EtwQueryPerformanceTraceInformation
 *     IopGetSetSecurityObject
 *     ObpAllocateAndQuerySecurityDescriptorInfo
 *     ObQuerySecurityDescriptorInfo
 *     SeDefaultObjectMethod
 * Callees:
 *     memmove
 *     RtlpFilterSacl
 */

NTSTATUS __stdcall SeQuerySecurityDescriptorInfo(
        PSECURITY_INFORMATION SecurityInformation,
        PSECURITY_DESCRIPTOR SecurityDescriptor,
        PULONG Length,
        PSECURITY_DESCRIPTOR *ObjectsSecurityDescriptor)
{
  PSECURITY_INFORMATION v6; // r8
  unsigned int v7; // r13d
  unsigned int v8; // r15d
  ULONG v9; // ecx
  unsigned int *v10; // rax
  __int16 v11; // cx
  __int64 v12; // rdx
  unsigned __int8 *v13; // r10
  __int64 v14; // rdx
  unsigned __int8 *v15; // r12
  __int64 v16; // rdx
  unsigned __int16 *v17; // rbx
  __int64 *v18; // r11
  __int16 v19; // r14
  ULONG v20; // edi
  ULONG v21; // r9d
  int v22; // eax
  int v23; // ecx
  char v24; // al
  int v25; // r9d
  __int16 v26; // cx
  char *v27; // rdi
  __int64 v28; // rcx
  NTSTATUS result; // eax
  unsigned int v30; // [rsp+24h] [rbp-94h] BYREF
  size_t Size; // [rsp+28h] [rbp-90h]
  __int64 *v32; // [rsp+30h] [rbp-88h]
  char *v33; // [rsp+38h] [rbp-80h]
  ULONG v34; // [rsp+40h] [rbp-78h]
  unsigned __int8 *v35; // [rsp+48h] [rbp-70h]
  __int128 v36; // [rsp+50h] [rbp-68h]
  unsigned __int8 *v37; // [rsp+60h] [rbp-58h]
  __int64 *v38; // [rsp+68h] [rbp-50h]
  unsigned __int16 *v39; // [rsp+70h] [rbp-48h]
  char v41; // [rsp+C8h] [rbp+10h]

  v6 = SecurityInformation;
  v7 = 0;
  LODWORD(Size) = 0;
  v8 = 0;
  v30 = 0;
  v9 = *Length;
  v34 = *Length;
  v10 = (unsigned int *)*ObjectsSecurityDescriptor;
  if ( !*ObjectsSecurityDescriptor )
  {
    *Length = 20;
    if ( v9 < 0x14 )
    {
      return STATUS_BUFFER_TOO_SMALL;
    }
    result = 0;
    *(_OWORD *)SecurityDescriptor = 0LL;
    *((_DWORD *)SecurityDescriptor + 4) = 0;
    *(_BYTE *)SecurityDescriptor = 1;
    *((_WORD *)SecurityDescriptor + 1) |= 0x8000u;
    return result;
  }
  v36 = *(_OWORD *)v10;
  LODWORD(v37) = v10[4];
  v11 = *((_WORD *)v10 + 1);
  if ( v11 >= 0 )
  {
    v13 = (unsigned __int8 *)*((_QWORD *)v10 + 1);
    goto LABEL_5;
  }
  v12 = v10[1];
  if ( (_DWORD)v12 )
  {
    v13 = (unsigned __int8 *)v10 + v12;
LABEL_5:
    v35 = v13;
    goto LABEL_6;
  }
  v13 = 0LL;
  v35 = 0LL;
LABEL_6:
  *((_QWORD *)&v36 + 1) = v13;
  if ( v11 >= 0 )
  {
    v15 = (unsigned __int8 *)*((_QWORD *)v10 + 2);
  }
  else
  {
    v14 = v10[2];
    if ( (_DWORD)v14 )
    {
      v15 = (unsigned __int8 *)v10 + v14;
    }
    else
    {
      v15 = 0LL;
    }
  }
  v37 = v15;
  if ( (v11 & 4) != 0 )
  {
    if ( v11 >= 0 )
    {
      v17 = (unsigned __int16 *)*((_QWORD *)v10 + 4);
    }
    else
    {
      v16 = v10[4];
      if ( (_DWORD)v16 )
      {
        v17 = (unsigned __int16 *)((char *)v10 + v16);
      }
      else
      {
        v17 = 0LL;
      }
    }
  }
  else
  {
    v17 = 0LL;
  }
  v39 = v17;
  if ( (v11 & 0x10) != 0 )
  {
    if ( v11 >= 0 )
    {
      v18 = (__int64 *)*((_QWORD *)v10 + 3);
    }
    else
    {
      v28 = v10[3];
      if ( !(_DWORD)v28 )
      {
        v18 = 0LL;
        v32 = 0LL;
        goto LABEL_15;
      }
      v18 = (__int64 *)((char *)v10 + v28);
    }
    v32 = v18;
  }
  else
  {
    v18 = 0LL;
    v32 = 0LL;
  }
LABEL_15:
  v38 = v18;
  v19 = WORD1(v36) & 0x7FFF;
  WORD1(v36) &= ~0x8000u;
  v20 = 20;
  v21 = *v6;
  v22 = *v6 & 0x80;
  v23 = *v6 & 0x100;
  if ( (*v6 & 0x10000) != 0 )
  {
    v21 |= 0x1FFu;
    *v6 = v21;
    if ( !v22 )
    {
      v21 &= ~0x80u;
      *v6 = v21;
    }
    if ( !v23 )
    {
      v21 &= ~0x100u;
      *v6 = v21;
    }
  }
  if ( (v21 & 1) != 0 && v13 )
  {
    v7 = 4 * v13[1] + 8;
    v20 = 4 * v13[1] + 28;
  }
  if ( (v21 & 2) != 0 && v15 )
  {
    LODWORD(Size) = 4 * v15[1] + 8;
    v20 += Size;
  }
  if ( (v21 & 4) != 0 )
  {
    v24 = v19;
    v41 = v19;
    if ( (v19 & 4) != 0 && v17 )
    {
      v8 = (v17[1] + 3) & 0xFFFFFFFC;
      v20 += v8;
    }
  }
  else
  {
    v24 = v19;
    v41 = v19;
  }
  v25 = v21 & 0x3F8;
  if ( v25 && (v24 & 0x10) != 0 && v18 )
  {
    RtlpFilterSacl(v18, 0LL, &v30, v25);
    v20 += v30;
    v13 = v35;
    v6 = SecurityInformation;
  }
  *Length = v20;
  if ( v20 > v34 )
  {
    return STATUS_BUFFER_TOO_SMALL;
  }
  *(_OWORD *)SecurityDescriptor = 0LL;
  *((_DWORD *)SecurityDescriptor + 4) = 0;
  *(_BYTE *)SecurityDescriptor = 1;
  v26 = *((_WORD *)SecurityDescriptor + 1) | 0x8000;
  *((_WORD *)SecurityDescriptor + 1) = v26;
  v27 = (char *)(((unsigned __int64)SecurityDescriptor + 23) & 0xFFFFFFFFFFFFFFFCuLL);
  v33 = v27;
  if ( (*v6 & 1) != 0 && v13 )
  {
    memmove((void *)(((unsigned __int64)SecurityDescriptor + 23) & 0xFFFFFFFFFFFFFFFCuLL), v13, v7);
    *((_DWORD *)SecurityDescriptor + 1) = (_DWORD)v27 - (_DWORD)SecurityDescriptor;
    v26 = *((_WORD *)SecurityDescriptor + 1) | v19 & 1;
    *((_WORD *)SecurityDescriptor + 1) = v26;
    v27 += (v7 + 3) & 0xFFFFFFFC;
    v33 = v27;
    v6 = SecurityInformation;
  }
  if ( (*v6 & 2) != 0 && v15 )
  {
    memmove(v27, v15, (unsigned int)Size);
    *((_DWORD *)SecurityDescriptor + 2) = (_DWORD)v27 - (_DWORD)SecurityDescriptor;
    v26 = *((_WORD *)SecurityDescriptor + 1) | v19 & 2;
    *((_WORD *)SecurityDescriptor + 1) = v26;
    v27 += ((_DWORD)Size + 3) & 0xFFFFFFFC;
    v33 = v27;
    v6 = SecurityInformation;
  }
  if ( (*v6 & 4) != 0 )
  {
    *((_WORD *)SecurityDescriptor + 1) = v26 | v19 & 0x140C;
    if ( (v41 & 4) != 0 )
    {
      if ( v17 )
      {
        memmove(v27, v17, v17[1]);
        *((_DWORD *)SecurityDescriptor + 4) = (_DWORD)v27 - (_DWORD)SecurityDescriptor;
        v27 += v8;
        v33 = v27;
        v6 = SecurityInformation;
      }
    }
  }
  if ( (*v6 & 0x3F8) != 0 )
  {
    *((_WORD *)SecurityDescriptor + 1) |= v19 & 0x2830;
    if ( (v41 & 0x10) != 0 )
    {
      if ( v32 )
      {
        RtlpFilterSacl(v32, (__int64)v27, &v30, *(_WORD *)v6 & 0x3F8);
        *((_DWORD *)SecurityDescriptor + 3) = (_DWORD)v27 - (_DWORD)SecurityDescriptor;
        v33 = &v27[v30];
      }
    }
  }
  return 0;
}
