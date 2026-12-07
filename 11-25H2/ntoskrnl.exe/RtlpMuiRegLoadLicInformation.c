/*
 * XREFs of RtlpMuiRegLoadLicInformation
 * Callers:
 *     RtlpMuiRegLoadRegistryInfo
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     memmove
 *     RtlCultureNameToLCID
 *     RtlInitUnicodeString
 *     RtlpGetWindowsPolicy
 *     wcslen
 *     wcspbrk
 */

__int64 __fastcall RtlpMuiRegLoadLicInformation(__int64 a1)
{
  int v1; // esi
  __int64 v2; // rdi
  wchar_t *v3; // r12
  wchar_t *v4; // r15
  unsigned int v5; // r14d
  unsigned int v6; // ebx
  wchar_t *Pool2; // rax
  const wchar_t *v8; // rbx
  PVOID v9; // r13
  wchar_t *v10; // rax
  wchar_t *v11; // r14
  const wchar_t *v12; // r14
  BOOLEAN v13; // al
  int v14; // ecx
  wchar_t *v15; // rax
  const wchar_t *v16; // rbx
  PVOID v17; // r13
  wchar_t *v18; // rax
  wchar_t *v19; // r14
  const wchar_t *v20; // r14
  BOOLEAN v21; // al
  int v22; // ecx
  PVOID v23; // rax
  wchar_t *v24; // rbx
  PVOID v25; // r13
  wchar_t *v26; // r14
  const wchar_t *v27; // r14
  size_t v28; // rax
  BOOLEAN v29; // al
  int v30; // ecx
  int v31; // eax
  __int64 result; // rax
  PVOID P; // [rsp+20h] [rbp-48h] BYREF
  unsigned int v34; // [rsp+28h] [rbp-40h]
  int v35; // [rsp+2Ch] [rbp-3Ch]
  int v36; // [rsp+30h] [rbp-38h]
  PVOID v37; // [rsp+38h] [rbp-30h]
  UNICODE_STRING DestinationString; // [rsp+40h] [rbp-28h] BYREF
  int v39; // [rsp+50h] [rbp-18h]
  int v40; // [rsp+54h] [rbp-14h]
  size_t Size; // [rsp+B8h] [rbp+50h] BYREF
  ULONG Lcid; // [rsp+C0h] [rbp+58h] BYREF
  ULONG Type; // [rsp+C8h] [rbp+60h] BYREF

  v40 = -1;
  v1 = 0;
  Lcid = 0;
  Type = 0;
  v2 = a1;
  LODWORD(Size) = 0;
  v3 = 0LL;
  P = 0LL;
  v4 = 0LL;
  v35 = 0;
  v5 = 0;
  v34 = 0;
  v37 = 0LL;
  v36 = 0;
  v39 = 0;
  DestinationString = 0LL;
  if ( !a1 )
  {
    v6 = -1073741811;
    goto LABEL_76;
  }
  if ( RtlpGetWindowsPolicy(L"WindowsExcludedProcs", &Type, (PULONG)&Size, &P) >= 0 )
  {
    v39 = 1;
    if ( P )
    {
      ExFreePoolWithTag(P, 0);
    }
    P = 0LL;
  }
  if ( RtlpGetWindowsPolicy(L"Kernel-MUI-Number-Allowed", &Type, (PULONG)&Size, &P) >= 0 )
  {
    v40 = *(_DWORD *)P;
    ExFreePoolWithTag(P, 0);
    P = 0LL;
  }
  if ( RtlpGetWindowsPolicy(L"Kernel-MUI-Language-Allowed", &Type, (PULONG)&Size, &P) >= 0 )
  {
    v35 = Size + 4;
    if ( (_DWORD)Size == -4
      || (Pool2 = (wchar_t *)ExAllocatePool2(POOL_FLAG_PAGED, (unsigned int)(Size + 4), 'rtlm'),
          v8 = Pool2,
          (v3 = Pool2) == 0LL) )
    {
      v35 = 0;
      goto LABEL_42;
    }
    v9 = P;
    memmove(Pool2, P, (unsigned int)Size);
    v10 = wcspbrk(v8, L";");
    if ( v10 )
    {
      v11 = v10;
      do
      {
        *v11 = 0;
        v12 = v11 + 1;
        RtlInitUnicodeString(&DestinationString, v8);
        v13 = RtlCultureNameToLCID(&DestinationString, &Lcid);
        v14 = v1 + 1;
        v8 = v12;
        if ( !v13 )
        {
          v14 = v1;
        }
        v1 = v14;
        v11 = wcspbrk(v12, L";");
      }
      while ( v11 );
      v2 = a1;
      v5 = 0;
      v9 = P;
    }
    if ( *v8 )
    {
      RtlInitUnicodeString(&DestinationString, v8);
      if ( RtlCultureNameToLCID(&DestinationString, &Lcid) )
      {
        ++v1;
      }
    }
    if ( v1 )
    {
      v1 = 0;
    }
    else
    {
      ExFreePoolWithTag(v3, 0);
      v1 = 0;
      v35 = 0;
      v3 = 0LL;
    }
    if ( v9 )
    {
      ExFreePoolWithTag(v9, 0);
    }
    P = 0LL;
  }
  if ( RtlpGetWindowsPolicy(L"Kernel-MUI-Language-Disallowed", &Type, (PULONG)&Size, &P) >= 0 )
  {
    v5 = Size + 4;
    v34 = Size + 4;
    if ( (_DWORD)Size == -4 )
    {
      v4 = 0LL;
    }
    else
    {
      v15 = (wchar_t *)ExAllocatePool2(POOL_FLAG_PAGED, v5, 'rtlm');
      v16 = v15;
      v4 = v15;
      if ( v15 )
      {
        v17 = P;
        memmove(v15, P, (unsigned int)Size);
        v18 = wcspbrk(v16, L";");
        if ( v18 )
        {
          v19 = v18;
          do
          {
            *v19 = 0;
            v20 = v19 + 1;
            RtlInitUnicodeString(&DestinationString, v16);
            v21 = RtlCultureNameToLCID(&DestinationString, &Lcid);
            v22 = v1 + 1;
            v16 = v20;
            if ( !v21 )
            {
              v22 = v1;
            }
            v1 = v22;
            v19 = wcspbrk(v20, L";");
          }
          while ( v19 );
          v2 = a1;
          v5 = v34;
          v17 = P;
        }
        if ( *v16 )
        {
          RtlInitUnicodeString(&DestinationString, v16);
          if ( RtlCultureNameToLCID(&DestinationString, &Lcid) )
          {
            ++v1;
          }
        }
        if ( v1 )
        {
          v1 = 0;
        }
        else
        {
          ExFreePoolWithTag(v4, 0);
          v1 = 0;
          v5 = 0;
          v34 = 0;
          v4 = 0LL;
        }
        if ( v17 )
        {
          ExFreePoolWithTag(v17, 0);
        }
        P = 0LL;
        goto LABEL_47;
      }
    }
    v5 = 0;
    goto LABEL_42;
  }
LABEL_47:
  if ( RtlpGetWindowsPolicy(L"Kernel-MUI-Language-SKU", &Type, (PULONG)&Size, &P) < 0 )
  {
LABEL_70:
    v5 = v34;
    v6 = 0;
    goto LABEL_71;
  }
  v36 = Size + 4;
  if ( (_DWORD)Size == -4 )
  {
    v37 = 0LL;
  }
  else
  {
    v23 = ExAllocatePool2(POOL_FLAG_PAGED, (unsigned int)(Size + 4), 'rtlm');
    v37 = v23;
    v24 = (wchar_t *)v23;
    if ( v23 )
    {
      v25 = P;
      memmove(v23, P, (unsigned int)Size);
      v26 = wcspbrk(v24, L";");
      v37 = v24;
      if ( v26 )
      {
        v37 = v24;
        do
        {
          *v26 = 0;
          v27 = v26 + 1;
          *(_QWORD *)&DestinationString.Length = 0LL;
          DestinationString.Buffer = v24;
          if ( v24 )
          {
            v28 = 2 * wcslen(v24);
            if ( v28 >= 0xFFFE )
            {
              LOWORD(v28) = -4;
            }
            DestinationString.Length = v28;
            DestinationString.MaximumLength = v28 + 2;
          }
          v29 = RtlCultureNameToLCID(&DestinationString, &Lcid);
          v30 = v1 + 1;
          v24 = (wchar_t *)v27;
          if ( !v29 )
          {
            v30 = v1;
          }
          v1 = v30;
          v26 = wcspbrk(v27, L";");
        }
        while ( v26 );
        v2 = a1;
      }
      if ( *v24 )
      {
        RtlInitUnicodeString(&DestinationString, v24);
        if ( RtlCultureNameToLCID(&DestinationString, &Lcid) )
        {
          ++v1;
        }
      }
      if ( !v1 )
      {
        ExFreePoolWithTag(v37, 0);
        v36 = 0;
        v37 = 0LL;
      }
      if ( v25 )
      {
        ExFreePoolWithTag(v25, 0);
      }
      P = 0LL;
      goto LABEL_70;
    }
  }
  v36 = 0;
LABEL_42:
  v6 = -1073741801;
LABEL_71:
  if ( P )
  {
    ExFreePoolWithTag(P, 0);
  }
  if ( v3 && v4 )
  {
    ExFreePoolWithTag(v4, 0);
    v4 = 0LL;
    v5 = 0;
  }
LABEL_76:
  v31 = v39;
  *(_DWORD *)v2 |= 0x800u;
  *(_DWORD *)(v2 + 116) = v31;
  *(_DWORD *)(v2 + 120) = v40;
  *(_DWORD *)(v2 + 148) = v35;
  *(_QWORD *)(v2 + 136) = v37;
  *(_DWORD *)(v2 + 144) = v36;
  result = v6;
  *(_QWORD *)(v2 + 128) = v3;
  *(_QWORD *)(v2 + 152) = v4;
  *(_DWORD *)(v2 + 160) = v5;
  return result;
}
