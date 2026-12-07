/*
 * XREFs of LocalConvertSDToStringSD_Rev1
 * Callers:
 *     AdtpBuildAccessReasonAuditStringInternal
 *     SeConvertSecurityDescriptorToStringSecurityDescriptor
 * Callees:
 *     LocalConvertAclToString
 *     LocalGetStringForControl
 *     LocalGetStringForSid
 *     RtlGetDaclSecurityDescriptor
 *     RtlNtStatusToDosError
 *     SddlFilterSacl
 *     SddlpAlloc
 *     SddlpFree
 *     swprintf_s
 *     wcscpy_s
 */

ULONG __fastcall LocalConvertSDToStringSD_Rev1(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int16 a5,
        wchar_t **a6,
        unsigned int *a7)
{
  int StringForSid; // r13d
  unsigned int v9; // edi
  void *v10; // rsi
  void *v11; // r15
  __int64 *v12; // r14
  __int16 v13; // r12
  __int64 v14; // rax
  __int64 v15; // rax
  int DaclSecurityDescriptor; // eax
  void *v17; // r12
  ULONG v18; // ebx
  size_t v20; // rdx
  wchar_t *v21; // rcx
  wchar_t **v22; // r14
  __int64 v23; // rcx
  wchar_t *v24; // rax
  __int64 v25; // rsi
  __int64 v26; // rcx
  wchar_t *v27; // rsi
  size_t v28; // r12
  size_t v29; // rdx
  wchar_t *v30; // rcx
  wchar_t *v31; // rcx
  __int64 v32; // r15
  __int64 v33; // rax
  size_t v34; // r12
  wchar_t **v35; // rbx
  size_t v36; // r14
  __int64 v37; // rcx
  __int64 v38; // rax
  __int64 v39; // rax
  char v40; // bl
  BOOLEAN v41; // cl
  __int64 v42; // rax
  unsigned int v43; // r12d
  __int16 v44; // ax
  char v45; // cl
  unsigned __int16 v46; // bx
  PVOID v47; // rax
  __int64 v48; // rax
  __int64 v49; // [rsp+20h] [rbp-71h]
  wchar_t *v50; // [rsp+50h] [rbp-41h] BYREF
  void *v51; // [rsp+58h] [rbp-39h]
  wchar_t *v52; // [rsp+60h] [rbp-31h] BYREF
  wchar_t *v53; // [rsp+68h] [rbp-29h] BYREF
  wchar_t *v54; // [rsp+70h] [rbp-21h] BYREF
  wchar_t *v55; // [rsp+78h] [rbp-19h] BYREF
  wchar_t *Src; // [rsp+80h] [rbp-11h] BYREF
  PACL Dacl; // [rsp+88h] [rbp-9h] BYREF
  BOOLEAN DaclDefaulted; // [rsp+E0h] [rbp+4Fh] BYREF
  __int64 v59; // [rsp+E8h] [rbp+57h]
  BOOLEAN DaclPresent; // [rsp+F0h] [rbp+5Fh] BYREF
  size_t Size; // [rsp+F8h] [rbp+67h] BYREF

  v59 = a2;
  LODWORD(Size) = 0;
  StringForSid = 0;
  Dacl = 0LL;
  v9 = 0;
  v51 = 0LL;
  v10 = 0LL;
  LOBYTE(v59) = 0;
  v11 = 0LL;
  DaclPresent = 0;
  v12 = 0LL;
  v50 = 0LL;
  v52 = 0LL;
  v55 = 0LL;
  Src = 0LL;
  v54 = 0LL;
  v53 = 0LL;
  if ( !a4 || !a6 )
  {
    return 87;
  }
  v13 = a5;
  if ( (a5 & 1) != 0 )
  {
    if ( *(_BYTE *)a4 != 1 )
    {
      goto LABEL_31;
    }
    if ( *(__int16 *)(a4 + 2) >= 0 )
    {
      v10 = *(void **)(a4 + 8);
    }
    else
    {
      v14 = *(unsigned int *)(a4 + 4);
      if ( (_DWORD)v14 )
      {
        v10 = (void *)(a4 + v14);
      }
    }
  }
  if ( (a5 & 2) != 0 )
  {
    if ( *(_BYTE *)a4 == 1 )
    {
      if ( *(__int16 *)(a4 + 2) >= 0 )
      {
        v11 = *(void **)(a4 + 16);
      }
      else
      {
        v15 = *(unsigned int *)(a4 + 8);
        if ( (_DWORD)v15 )
        {
          v11 = (void *)(a4 + v15);
        }
      }
      goto LABEL_13;
    }
LABEL_31:
    DaclSecurityDescriptor = -1073741736;
LABEL_15:
    v17 = 0LL;
LABEL_16:
    v18 = RtlNtStatusToDosError(DaclSecurityDescriptor);
    SddlpFree(v17);
    return v18;
  }
LABEL_13:
  if ( (a5 & 4) != 0 )
  {
    DaclSecurityDescriptor = RtlGetDaclSecurityDescriptor((PSECURITY_DESCRIPTOR)a4, &DaclPresent, &Dacl, &DaclDefaulted);
    if ( DaclSecurityDescriptor < 0 )
    {
      goto LABEL_15;
    }
  }
  v43 = v13 & 0x1F8;
  if ( !v43 )
  {
    goto LABEL_82;
  }
  if ( *(_BYTE *)a4 == 1 )
  {
    v44 = *(_WORD *)(a4 + 2);
    if ( (v44 & 0x10) != 0 )
    {
      v45 = 1;
      LOBYTE(v59) = 1;
      if ( v44 >= 0 )
      {
        v12 = *(__int64 **)(a4 + 24);
      }
      else
      {
        v48 = *(unsigned int *)(a4 + 12);
        if ( (_DWORD)v48 )
        {
          v12 = (__int64 *)(a4 + v48);
        }
        else
        {
          v12 = 0LL;
        }
      }
    }
    else
    {
      v45 = 0;
      LOBYTE(v59) = 0;
    }
    if ( v45 && v12 )
    {
      SddlFilterSacl(v12, 0LL, (unsigned int *)&Size, v43);
      v47 = SddlpAlloc((unsigned int)Size);
      v51 = v47;
      if ( !v47 )
      {
        v17 = 0LL;
        DaclSecurityDescriptor = -1073741801;
        goto LABEL_16;
      }
      SddlFilterSacl(v12, (__int64)v47, (unsigned int *)&Size, v43);
      v17 = v51;
      v12 = (__int64 *)v51;
LABEL_83:
      if ( *(_BYTE *)a4 != 1 )
      {
        DaclSecurityDescriptor = -1073741736;
        goto LABEL_16;
      }
      v46 = *(_WORD *)(a4 + 2);
      if ( v10 )
      {
        StringForSid = LocalGetStringForSid(v10, &v50, 0LL, a4, v49, 1);
        if ( StringForSid )
        {
          goto LABEL_29;
        }
      }
      if ( v11 )
      {
        StringForSid = LocalGetStringForSid(v11, &v52, 0LL, a4, v49, 1);
        if ( StringForSid )
        {
          goto LABEL_29;
        }
      }
      if ( v46 )
      {
        StringForSid = LocalGetStringForControl(v46, 1, &v54);
        if ( StringForSid )
        {
          goto LABEL_29;
        }
        StringForSid = LocalGetStringForControl(v46, 2, &v53);
        if ( StringForSid )
        {
          goto LABEL_29;
        }
      }
      v40 = v59;
      if ( (_BYTE)v59 )
      {
        StringForSid = LocalConvertAclToString(
                         (__int64)v12,
                         v59,
                         0,
                         (void **)&v55,
                         (unsigned int *)&Size,
                         0LL,
                         0LL,
                         0,
                         1);
        if ( StringForSid )
        {
          goto LABEL_29;
        }
        v9 = Size;
      }
      v41 = DaclPresent;
      if ( DaclPresent )
      {
        StringForSid = LocalConvertAclToString(
                         (__int64)Dacl,
                         DaclPresent,
                         1,
                         (void **)&Src,
                         (unsigned int *)&Size,
                         0LL,
                         0LL,
                         0,
                         1);
        if ( StringForSid )
        {
          goto LABEL_29;
        }
        v9 += Size;
        v41 = DaclPresent;
      }
      v27 = v50;
      v32 = -1LL;
      if ( v50 )
      {
        v42 = -1LL;
        do
        {
          ++v42;
        }
        while ( v50[v42] );
        v9 += 2 * v42 + 4;
      }
      if ( v52 )
      {
        v33 = -1LL;
        do
        {
          ++v33;
        }
        while ( v52[v33] );
        v9 += 2 * v33 + 4;
      }
      if ( v41 )
      {
        v9 += 4;
        if ( v54 )
        {
          v38 = -1LL;
          do
          {
            ++v38;
          }
          while ( v54[v38] );
          v9 += 2 * v38;
        }
      }
      if ( v40 )
      {
        v9 += 4;
        if ( v53 )
        {
          v39 = -1LL;
          do
          {
            ++v39;
          }
          while ( v53[v39] );
          v9 += 2 * v39;
        }
      }
      v34 = v9 + 2LL;
      v24 = (wchar_t *)SddlpAlloc(v34);
      v35 = a6;
      *a6 = v24;
      if ( !v24 )
      {
        StringForSid = 8;
        goto LABEL_30;
      }
      v36 = v34 >> 1;
      LODWORD(v25) = 0;
      if ( v50 )
      {
        LODWORD(v49) = 58;
        swprintf_s(v24, v34 >> 1, L"%ws%wc%ws", L"O", v49, v50);
        v24 = *v35;
        v25 = -1LL;
        do
        {
          ++v25;
        }
        while ( v24[v25] );
      }
      if ( v52 )
      {
        LODWORD(v49) = 58;
        swprintf_s(&v24[(unsigned int)v25], v36 - (unsigned int)v25, L"%ws%wc%ws", L"G", v49, v52);
        v24 = *a6;
        v37 = -1LL;
        do
        {
          ++v37;
        }
        while ( (*a6)[(unsigned int)v25 + v37] );
        LODWORD(v25) = v37 + v25;
      }
      if ( DaclPresent )
      {
        v20 = v36 - (unsigned int)v25;
        v21 = &v24[(unsigned int)v25];
        LODWORD(v49) = 58;
        if ( v54 )
        {
          swprintf_s(v21, v20, L"%ws%wc%ws", L"D", v49, v54);
        }
        else
        {
          swprintf_s(v21, v20, L"%ws%wc", L"D", v49);
        }
        v22 = a6;
        v23 = -1LL;
        v24 = *a6;
        do
        {
          ++v23;
        }
        while ( (*a6)[(unsigned int)v25 + v23] );
        v25 = (unsigned int)(v23 + v25);
        if ( Src )
        {
          wcscpy_s(&v24[v25], (v34 >> 1) - (unsigned int)v25, Src);
          v24 = *v22;
          v26 = -1LL;
          do
          {
            ++v26;
          }
          while ( (*v22)[v25 + v26] );
          LODWORD(v25) = v26 + v25;
        }
      }
      else
      {
        v22 = a6;
      }
      if ( (_BYTE)v59 )
      {
        v28 = v34 >> 1;
        v29 = v28 - (unsigned int)v25;
        v30 = &v24[(unsigned int)v25];
        LODWORD(v49) = 58;
        if ( v53 )
        {
          swprintf_s(v30, v29, L"%ws%wc%ws", L"S", v49, v53);
        }
        else
        {
          swprintf_s(v30, v29, L"%ws%wc", L"S", v49);
        }
        v31 = *v22;
        if ( v55 )
        {
          do
          {
            ++v32;
          }
          while ( v31[(unsigned int)v25 + v32] );
          wcscpy_s(&v31[(unsigned int)(v25 + v32)], v28 - (unsigned int)(v25 + v32), v55);
        }
      }
      if ( a7 )
      {
        *a7 = v9 >> 1;
      }
LABEL_29:
      v27 = v50;
LABEL_30:
      SddlpFree(v27);
      SddlpFree(v52);
      SddlpFree(v55);
      SddlpFree(Src);
      SddlpFree(v53);
      SddlpFree(v54);
      SddlpFree(v51);
      SddlpFree(0LL);
      return StringForSid;
    }
LABEL_82:
    v17 = 0LL;
    goto LABEL_83;
  }
  return RtlNtStatusToDosError(STATUS_UNKNOWN_REVISION);
}
