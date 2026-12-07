/*
 * XREFs of AdtpBuildAccessReasonAuditString
 * Callers:
 *     AdtpPackageParameters
 * Callees:
 *     __security_check_cookie
 *     AdtpBuildAccessReasonAuditStringInternal
 *     AdtpBuildContextFromSecurityDescriptor
 *     AdtpBuildStagingReasonAuditStringInternal
 *     AdtpEtwBuildDashString
 *     AdtpIsSDValidSelfRelative
 *     AdtpPermissionBitPosition
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     memmove
 *     memset_0
 *     RtlLengthSecurityDescriptor
 */

__int64 __fastcall AdtpBuildAccessReasonAuditString(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        char a4,
        int a5,
        __int64 a6,
        __int64 a7,
        _DWORD *a8,
        char *a9)
{
  char v10; // bl
  _WORD *v11; // r9
  unsigned int v12; // edi
  unsigned int v13; // r12d
  void *v14; // r13
  unsigned int i; // r14d
  int v16; // ecx
  int IsSDValidSelfRelative; // eax
  int v18; // eax
  int v19; // eax
  __int64 v20; // rdx
  unsigned int v21; // ebx
  unsigned int v22; // r13d
  __int64 v23; // r8
  unsigned int v24; // r8d
  _WORD *v25; // r14
  int v26; // eax
  int v27; // r8d
  unsigned int v28; // ebx
  unsigned int j; // r14d
  _WORD *v30; // r13
  int v31; // eax
  unsigned int v32; // ebx
  __int64 v33; // rax
  _WORD *v34; // rsi
  char v35; // al
  _WORD *Pool2; // rax
  unsigned int v37; // r13d
  unsigned __int64 v38; // rax
  unsigned __int16 *v39; // r14
  const void *v40; // rdx
  PVOID *v41; // rbx
  __int64 v42; // rsi
  int v44; // [rsp+28h] [rbp-D8h]
  char v45; // [rsp+60h] [rbp-A0h]
  bool v46; // [rsp+61h] [rbp-9Fh] BYREF
  char v47; // [rsp+62h] [rbp-9Eh]
  char v48; // [rsp+63h] [rbp-9Dh]
  _BYTE v49[4]; // [rsp+64h] [rbp-9Ch] BYREF
  unsigned int v50; // [rsp+68h] [rbp-98h]
  unsigned __int64 v51; // [rsp+70h] [rbp-90h]
  int v52[2]; // [rsp+78h] [rbp-88h]
  int v53[2]; // [rsp+80h] [rbp-80h]
  __int128 v54; // [rsp+88h] [rbp-78h] BYREF
  PVOID P; // [rsp+98h] [rbp-68h]
  __int128 v56; // [rsp+A0h] [rbp-60h] BYREF
  PVOID v57; // [rsp+B0h] [rbp-50h]
  __int64 v58; // [rsp+B8h] [rbp-48h]
  _DWORD *v59; // [rsp+C0h] [rbp-40h]
  char *v60; // [rsp+C8h] [rbp-38h]
  _BYTE v61[8]; // [rsp+D0h] [rbp-30h] BYREF
  char v62; // [rsp+D8h] [rbp-28h] BYREF

  v58 = a7;
  v10 = 1;
  v59 = a8;
  v60 = a9;
  v48 = a4;
  LODWORD(v11) = 0;
  v12 = 0;
  *(_QWORD *)v52 = a2;
  v13 = 0;
  *(_QWORD *)v53 = a1;
  v49[0] = 0;
  v50 = 0;
  v45 = 0;
  v47 = 0;
  v46 = 0;
  v51 = 0LL;
  v54 = 0LL;
  P = 0LL;
  v56 = 0LL;
  v57 = 0LL;
  if ( !*(_DWORD *)a3 )
  {
LABEL_2:
    if ( a6 )
    {
      AdtpEtwBuildDashString(a6);
    }
    goto LABEL_69;
  }
  v14 = (void *)(a3 + 144);
  for ( i = 0; i < 0x20; ++i )
  {
    v16 = *(_DWORD *)(a3 + 4LL * i + 4) & 0xFF0000;
    if ( !v16 )
    {
      continue;
    }
    if ( v16 != 0x10000 && v16 != 0x20000 )
    {
      if ( v16 == 196608 || v16 == 0x40000 )
      {
        goto LABEL_14;
      }
      if ( v16 != 327680 )
      {
        if ( v16 != 393216 )
        {
          v10 = 0;
          continue;
        }
LABEL_14:
        v10 = 0;
        IsSDValidSelfRelative = AdtpIsSDValidSelfRelative(v14, &v46);
        LODWORD(v11) = 0;
        if ( IsSDValidSelfRelative < 0 )
        {
          if ( IsSDValidSelfRelative != -1073741736 )
          {
            goto LABEL_16;
          }
        }
        else if ( !v46 )
        {
          goto LABEL_16;
        }
        v51 = (unsigned __int64)v14 + RtlLengthSecurityDescriptor(v14);
        v18 = AdtpIsSDValidSelfRelative((PSECURITY_DESCRIPTOR)v51, 0LL);
        LODWORD(v11) = 0;
        v12 = v18;
        if ( v18 < 0 )
        {
LABEL_16:
          v12 = -1073741811;
          goto LABEL_69;
        }
        v47 = 1;
        goto LABEL_21;
      }
    }
    v10 = 0;
    v19 = AdtpIsSDValidSelfRelative(v14, 0LL);
    LODWORD(v11) = 0;
    if ( v19 < 0 )
    {
      goto LABEL_16;
    }
LABEL_21:
    v45 = 1;
  }
  if ( v10 == 1 )
  {
    goto LABEL_2;
  }
  memset_0(v61, 0, 0x200uLL);
  if ( v45 == 1 )
  {
    AdtpBuildContextFromSecurityDescriptor(v14, (__int64)&v54);
  }
  if ( v47 == 1 )
  {
    AdtpBuildContextFromSecurityDescriptor((void *)v51, (__int64)&v56);
  }
  v11 = 0LL;
  v21 = 0;
  v22 = 0;
  while ( 2 )
  {
    if ( v21 < 7 )
    {
      v23 = *((unsigned int *)AdtpStandardAccessTypes + v21);
      if ( v48 == 1 )
      {
        v20 = (unsigned __int8)AdtpPermissionBitPosition(v23, v20, v23);
        if ( *(_DWORD *)(a3 + 4 * v20 + 4) < (int)v11 )
        {
          v25 = &v61[16 * v13];
          v26 = AdtpBuildStagingReasonAuditStringInternal(
                  *(__int64 *)v53,
                  *(__int64 *)v52,
                  (size_t)&v54,
                  (size_t)&v56,
                  v24,
                  v44,
                  a3 + 4,
                  v25);
          goto LABEL_35;
        }
      }
      else
      {
        v27 = *(_DWORD *)a3 & v23;
        if ( v27 )
        {
          v25 = &v61[16 * v13];
          LOBYTE(v44) = *(_BYTE *)(a3 + 136);
          v26 = AdtpBuildAccessReasonAuditStringInternal(
                  *(const UNICODE_STRING **)v53,
                  *(const UNICODE_STRING **)v52,
                  (size_t)&v54,
                  (size_t)&v56,
                  v27,
                  v44,
                  a3 + 4,
                  (__int64)v25,
                  (int)v11,
                  (int)v11,
                  (int)v11,
                  v49);
LABEL_35:
          v11 = 0LL;
          v12 = v26;
          if ( v26 < 0 )
          {
            goto LABEL_64;
          }
          v22 += (unsigned __int16)*v25;
          v50 = v22;
          ++v13;
        }
      }
      ++v21;
      continue;
    }
    break;
  }
  if ( *(_WORD *)a3 )
  {
    v28 = (unsigned int)v11;
    for ( j = 1; v28 < 0x10; j *= 2 )
    {
      if ( v48 == 1 )
      {
        if ( *(_DWORD *)(a3 + 4LL * v28 + 4) >= (int)v11 )
        {
          goto LABEL_48;
        }
        v30 = &v61[16 * v13];
        v31 = AdtpBuildStagingReasonAuditStringInternal(
                *(__int64 *)v53,
                *(__int64 *)v52,
                (size_t)&v54,
                (size_t)&v56,
                j,
                v44,
                a3 + 4,
                v30);
      }
      else
      {
        if ( (*(_DWORD *)a3 & j) == 0 )
        {
          goto LABEL_48;
        }
        v30 = &v61[16 * v13];
        LOBYTE(v44) = *(_BYTE *)(a3 + 136);
        v31 = AdtpBuildAccessReasonAuditStringInternal(
                *(const UNICODE_STRING **)v53,
                *(const UNICODE_STRING **)v52,
                (size_t)&v54,
                (size_t)&v56,
                *(_DWORD *)a3 & j,
                v44,
                a3 + 4,
                (__int64)v30,
                (int)v11,
                (int)v11,
                (int)v11,
                v49);
      }
      v11 = 0LL;
      v12 = v31;
      if ( v31 < 0 )
      {
        goto LABEL_64;
      }
      v50 += (unsigned __int16)*v30;
      ++v13;
LABEL_48:
      ++v28;
    }
  }
  v50 >>= 1;
  v32 = v50 + 1;
  if ( v58 )
  {
    if ( v59 )
    {
      v33 = (unsigned int)*v59;
      if ( (unsigned int)v33 + v32 < 0x400 )
      {
        v34 = (_WORD *)(v58 + 2 * v33);
        *v59 = v33 + v32;
        v35 = (char)v11;
LABEL_56:
        v37 = (unsigned int)v11;
        *v60 = v35;
        if ( v13 )
        {
          v38 = v13;
          v39 = (unsigned __int16 *)v61;
          v51 = v13;
          do
          {
            v40 = (const void *)*((_QWORD *)v39 + 1);
            if ( v40 )
            {
              memmove((char *)v34 + v37, v40, *v39);
              v37 += *v39;
              v38 = v51;
              v11 = 0LL;
            }
            v39 += 8;
            v51 = --v38;
          }
          while ( v38 );
        }
        v34[v50] = (_WORD)v11;
        if ( a6 )
        {
          *(_QWORD *)a6 = v34;
          *(_DWORD *)(a6 + 8) = 2 * v32;
          *(_DWORD *)(a6 + 12) = (_DWORD)v11;
        }
        else
        {
          MEMORY[8] = v34;
          MEMORY[2] = 2 * v32;
          *v11 = 2 * v32 - 2;
        }
        goto LABEL_64;
      }
    }
  }
  Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, 2LL * v32, 'kAeS');
  v11 = 0LL;
  v34 = Pool2;
  if ( Pool2 )
  {
    v35 = 1;
    goto LABEL_56;
  }
  v12 = -1073741801;
LABEL_64:
  if ( v13 )
  {
    v41 = (PVOID *)&v62;
    v42 = v13;
    do
    {
      if ( *v41 )
      {
        ExFreePoolWithTag(*v41, 0);
        LODWORD(v11) = 0;
      }
      v41 += 2;
      --v42;
    }
    while ( v42 );
  }
LABEL_69:
  if ( DWORD2(v54) != (_DWORD)v11 && P )
  {
    ExFreePoolWithTag(P, 0);
    LODWORD(v11) = 0;
  }
  if ( DWORD2(v56) != (_DWORD)v11 && v57 )
  {
    ExFreePoolWithTag(v57, 0);
  }
  return v12;
}
