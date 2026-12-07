/*
 * XREFs of RtlpMuiRegLoadLicInformation
 * Callers:
 *     RtlpMuiRegCreateAndLoadRegistryInfo
 *     RtlpMuiRegLoadRegistryInfo
 * Callees:
 *     memmove
 *     RtlAllocateHeap
 *     RtlCultureNameToLCID
 *     RtlFreeHeap
 *     RtlInitUnicodeString
 *     RtlpGetWindowsPolicy
 *     wcspbrk
 */

__int64 __fastcall RtlpMuiRegLoadLicInformation(__int64 a1)
{
  int v1; // esi
  __int64 v2; // rdi
  wchar_t *v3; // r15
  wchar_t *v4; // r14
  unsigned int v5; // r13d
  PVOID v6; // r12
  unsigned int v7; // ebx
  wchar_t *Heap; // rax
  const wchar_t *v9; // rbx
  wchar_t *v10; // rax
  wchar_t *v11; // rdi
  BOOLEAN v12; // al
  int v13; // ecx
  wchar_t *v14; // rax
  const wchar_t *v15; // rbx
  wchar_t *v16; // rax
  wchar_t *v17; // rdi
  BOOLEAN v18; // al
  int v19; // ecx
  PVOID v20; // rax
  wchar_t *v21; // rbx
  PVOID v22; // r12
  wchar_t *v23; // rax
  wchar_t *v24; // r12
  BOOLEAN v25; // al
  int v26; // ecx
  __int64 result; // rax
  int v28; // [rsp+20h] [rbp-48h]
  int v29; // [rsp+24h] [rbp-44h]
  int v30; // [rsp+28h] [rbp-40h]
  int v31; // [rsp+2Ch] [rbp-3Ch]
  PVOID BaseAddress; // [rsp+30h] [rbp-38h] BYREF
  PVOID v33; // [rsp+38h] [rbp-30h]
  _UNICODE_STRING DestinationString; // [rsp+48h] [rbp-20h] BYREF
  size_t Size; // [rsp+B8h] [rbp+50h] BYREF
  DWORD Lcid; // [rsp+C0h] [rbp+58h] BYREF
  ULONG Type; // [rsp+C8h] [rbp+60h] BYREF

  v31 = -1;
  v1 = 0;
  Lcid = 0;
  Type = 0;
  v2 = a1;
  LODWORD(Size) = 0;
  v3 = 0LL;
  BaseAddress = 0LL;
  v4 = 0LL;
  v28 = 0;
  v5 = 0;
  v29 = 0;
  v6 = 0LL;
  v30 = 0;
  DestinationString = 0LL;
  if ( !a1 )
  {
    v7 = -1073741811;
    goto LABEL_72;
  }
  if ( RtlpGetWindowsPolicy(L"WindowsExcludedProcs", &Type, (PULONG)&Size, &BaseAddress) >= 0 )
  {
    v30 = 1;
    if ( BaseAddress )
    {
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, BaseAddress);
    }
    BaseAddress = 0LL;
  }
  if ( RtlpGetWindowsPolicy(L"Kernel-MUI-Number-Allowed", &Type, (PULONG)&Size, &BaseAddress) >= 0 )
  {
    v31 = *(_DWORD *)BaseAddress;
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, BaseAddress);
    BaseAddress = 0LL;
  }
  if ( RtlpGetWindowsPolicy(L"Kernel-MUI-Language-Allowed", &Type, (PULONG)&Size, &BaseAddress) >= 0 )
  {
    v28 = Size + 4;
    if ( (_DWORD)Size == -4
      || (Heap = (wchar_t *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, (unsigned int)(Size + 4)),
          v9 = Heap,
          (v3 = Heap) == 0LL) )
    {
      v28 = 0;
      goto LABEL_42;
    }
    memmove(Heap, BaseAddress, (unsigned int)Size);
    v10 = wcspbrk(v9, L";");
    if ( v10 )
    {
      v11 = v10;
      do
      {
        *v11 = 0;
        RtlInitUnicodeString(&DestinationString, v9);
        v12 = RtlCultureNameToLCID(&DestinationString, &Lcid);
        v13 = v1 + 1;
        if ( !v12 )
        {
          v13 = v1;
        }
        v9 = v11 + 1;
        v1 = v13;
        v11 = wcspbrk(v11 + 1, L";");
      }
      while ( v11 );
      v2 = a1;
    }
    if ( *v9 )
    {
      RtlInitUnicodeString(&DestinationString, v9);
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
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v3);
      v1 = 0;
      v28 = 0;
      v3 = 0LL;
    }
    if ( BaseAddress )
    {
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, BaseAddress);
    }
    BaseAddress = 0LL;
  }
  if ( RtlpGetWindowsPolicy(L"Kernel-MUI-Language-Disallowed", &Type, (PULONG)&Size, &BaseAddress) < 0 )
  {
    goto LABEL_47;
  }
  v5 = Size + 4;
  if ( (_DWORD)Size == -4 )
  {
    v4 = 0LL;
  }
  else
  {
    v14 = (wchar_t *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, v5);
    v15 = v14;
    v4 = v14;
    if ( v14 )
    {
      memmove(v14, BaseAddress, (unsigned int)Size);
      v16 = wcspbrk(v15, L";");
      if ( v16 )
      {
        v17 = v16;
        v6 = 0LL;
        do
        {
          *v17 = 0;
          RtlInitUnicodeString(&DestinationString, v15);
          v18 = RtlCultureNameToLCID(&DestinationString, &Lcid);
          v19 = v1 + 1;
          if ( !v18 )
          {
            v19 = v1;
          }
          v15 = v17 + 1;
          v1 = v19;
          v17 = wcspbrk(v17 + 1, L";");
        }
        while ( v17 );
        v2 = a1;
      }
      if ( *v15 )
      {
        RtlInitUnicodeString(&DestinationString, v15);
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
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v4);
        v1 = 0;
        v5 = 0;
        v4 = 0LL;
      }
      if ( BaseAddress )
      {
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, BaseAddress);
      }
      BaseAddress = 0LL;
LABEL_47:
      if ( RtlpGetWindowsPolicy(L"Kernel-MUI-Language-SKU", &Type, (PULONG)&Size, &BaseAddress) >= 0 )
      {
        v29 = Size + 4;
        if ( (_DWORD)Size == -4 )
        {
          v33 = 0LL;
        }
        else
        {
          v20 = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, (unsigned int)(Size + 4));
          v33 = v20;
          v21 = (wchar_t *)v20;
          if ( v20 )
          {
            v22 = BaseAddress;
            memmove(v20, BaseAddress, (unsigned int)Size);
            v23 = wcspbrk(v21, L";");
            v33 = v21;
            if ( v23 )
            {
              v33 = v21;
              v24 = v23;
              do
              {
                *v24 = 0;
                RtlInitUnicodeString(&DestinationString, v21);
                v25 = RtlCultureNameToLCID(&DestinationString, &Lcid);
                v26 = v1 + 1;
                if ( !v25 )
                {
                  v26 = v1;
                }
                v21 = v24 + 1;
                v1 = v26;
                v24 = wcspbrk(v24 + 1, L";");
              }
              while ( v24 );
              v2 = a1;
              v22 = BaseAddress;
            }
            if ( *v21 )
            {
              RtlInitUnicodeString(&DestinationString, v21);
              if ( RtlCultureNameToLCID(&DestinationString, &Lcid) )
              {
                ++v1;
              }
            }
            if ( !v1 )
            {
              RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v33);
              v22 = BaseAddress;
              v29 = 0;
              v33 = 0LL;
            }
            if ( v22 )
            {
              RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, BaseAddress);
            }
            v6 = v33;
            BaseAddress = 0LL;
            goto LABEL_66;
          }
        }
        v6 = v33;
        v7 = -1073741801;
        v29 = 0;
        goto LABEL_67;
      }
LABEL_66:
      v7 = 0;
      goto LABEL_67;
    }
  }
  v5 = 0;
LABEL_42:
  v7 = -1073741801;
LABEL_67:
  if ( BaseAddress )
  {
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, BaseAddress);
  }
  if ( v3 && v4 )
  {
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v4);
    v4 = 0LL;
    v5 = 0;
  }
LABEL_72:
  *(_DWORD *)v2 |= 0x800u;
  *(_DWORD *)(v2 + 116) = v30;
  *(_DWORD *)(v2 + 120) = v31;
  *(_DWORD *)(v2 + 148) = v28;
  *(_DWORD *)(v2 + 144) = v29;
  result = v7;
  *(_QWORD *)(v2 + 128) = v3;
  *(_QWORD *)(v2 + 152) = v4;
  *(_DWORD *)(v2 + 160) = v5;
  *(_QWORD *)(v2 + 136) = v6;
  return result;
}
