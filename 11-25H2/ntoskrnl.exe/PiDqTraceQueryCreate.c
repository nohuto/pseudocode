/*
 * XREFs of PiDqTraceQueryCreate
 * Callers:
 *     PiDqIrpQueryCreate
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     FilterConvertToString
 *     McTemplateK0pqzzzzzzz_EtwWriteTransfer
 *     memmove
 *     PiDqConvertObjectTypeToString
 *     PiDqConvertQueryFlagsToString
 *     PnpConvertDevpropcompkeyArrayToString
 *     PsGetCurrentThreadProcessId
 */

__int64 __fastcall PiDqTraceQueryCreate(__int64 a1)
{
  int FlagsToString; // ebx
  __int64 v3; // rdi
  wchar_t *v4; // rsi
  char *v5; // r13
  wchar_t *v6; // r15
  char *v7; // r12
  int v8; // ecx
  int v9; // ecx
  unsigned int v10; // eax
  char *Pool2; // rax
  unsigned int v12; // ecx
  char *v13; // rdx
  char *v14; // rax
  wchar_t *v15; // rax
  wchar_t *v16; // r14
  wchar_t *v17; // rax
  __int64 v18; // rax
  char *v19; // rax
  unsigned int v20; // ecx
  char *v21; // rdx
  __int64 v22; // rdx
  __int64 v23; // [rsp+20h] [rbp-58h]
  const wchar_t *v24; // [rsp+60h] [rbp-18h] BYREF
  SIZE_T NumberOfBytes; // [rsp+C8h] [rbp+50h] BYREF
  const wchar_t *v27; // [rsp+D0h] [rbp+58h]
  char *v28; // [rsp+D8h] [rbp+60h]

  FlagsToString = 0;
  if ( byte_140EF0312 >= 0 )
  {
    return (unsigned int)FlagsToString;
  }
  v3 = *(_QWORD *)(a1 + 24);
  v4 = 0LL;
  v28 = 0LL;
  v24 = 0LL;
  v5 = 0LL;
  v6 = 0LL;
  v7 = 0LL;
  FlagsToString = PiDqConvertObjectTypeToString(*(_DWORD *)(v3 + 16), &v24);
  if ( FlagsToString < 0 )
  {
    return (unsigned int)FlagsToString;
  }
  v8 = *(_DWORD *)(v3 + 20);
  if ( v8 )
  {
    v9 = v8 - 1;
    if ( v9 )
    {
      if ( v9 != 1 )
      {
        return (unsigned int)-1073741811;
      }
      v10 = *(_DWORD *)(v3 + 24);
      v27 = L"Instances";
      if ( v10 <= 2 )
      {
        return (unsigned int)-1073741811;
      }
      Pool2 = (char *)ExAllocatePool2(POOL_FLAG_PAGED, 2LL * v10, 'XpnP');
      v7 = Pool2;
      if ( !Pool2 )
      {
        return (unsigned int)-1073741670;
      }
      memmove(Pool2, *(const void **)(v3 + 32), 2LL * *(unsigned int *)(v3 + 24));
      v12 = *(_DWORD *)(v3 + 24) - 2;
      if ( *(_DWORD *)(v3 + 24) != 2 )
      {
        v13 = &v7[2 * v12];
        v27 = L"Instances";
        do
        {
          if ( !*(_WORD *)v13 )
          {
            *(_WORD *)v13 = 32;
          }
          v13 -= 2;
          --v12;
        }
        while ( v12 );
      }
      v28 = v7;
    }
    else
    {
      v14 = *(char **)(v3 + 24);
      v27 = L"Instance";
      v28 = v14;
    }
  }
  else
  {
    v27 = L"Type";
  }
  LODWORD(NumberOfBytes) = 512;
  v15 = (wchar_t *)ExAllocatePool2(POOL_FLAG_PAGED, 0x200uLL, 'XpnP');
  v16 = v15;
  if ( !v15 )
  {
    goto LABEL_27;
  }
  FlagsToString = PiDqConvertQueryFlagsToString(*(_DWORD *)(v3 + 40), v15, 0x200u, (unsigned int *)&NumberOfBytes);
  if ( FlagsToString == -1073741789 )
  {
    ExFreePoolWithTag(v16, 'XpnP');
    v17 = (wchar_t *)ExAllocatePool2(POOL_FLAG_PAGED, (unsigned int)NumberOfBytes, 'XpnP');
    v16 = v17;
    if ( !v17 )
    {
      goto LABEL_27;
    }
    FlagsToString = PiDqConvertQueryFlagsToString(
                      *(_DWORD *)(v3 + 40),
                      v17,
                      NumberOfBytes,
                      (unsigned int *)&NumberOfBytes);
  }
  if ( FlagsToString >= 0 )
  {
    if ( (*(_DWORD *)(v3 + 40) & 4) != 0 )
    {
      v18 = *(unsigned int *)(v3 + 48);
      if ( (unsigned int)v18 <= 2 )
      {
        FlagsToString = -1073741811;
        goto LABEL_52;
      }
      v19 = (char *)ExAllocatePool2(POOL_FLAG_PAGED, 2 * v18, 'XpnP');
      FlagsToString = 0;
      v5 = v19;
      if ( !v19 )
      {
        goto LABEL_27;
      }
      memmove(v19, *(const void **)(v3 + 56), 2LL * *(unsigned int *)(v3 + 48));
      v20 = *(_DWORD *)(v3 + 48) - 2;
      if ( *(_DWORD *)(v3 + 48) != 2 )
      {
        v21 = &v5[2 * v20];
        do
        {
          if ( !*(_WORD *)v21 )
          {
            *(_WORD *)v21 = 32;
          }
          v21 -= 2;
          --v20;
        }
        while ( v20 );
        v4 = 0LL;
      }
    }
    else
    {
      FlagsToString = 0;
    }
    if ( *(_DWORD *)(v3 + 64) )
    {
      LODWORD(NumberOfBytes) = 512;
      v6 = (wchar_t *)ExAllocatePool2(POOL_FLAG_PAGED, 0x200uLL, 'XpnP');
      if ( !v6 )
      {
        goto LABEL_27;
      }
      FlagsToString = PnpConvertDevpropcompkeyArrayToString(
                        *(_QWORD *)(v3 + 72),
                        *(_DWORD *)(v3 + 64),
                        v6,
                        0x200u,
                        (unsigned int *)&NumberOfBytes);
      if ( FlagsToString == -1073741789 )
      {
        ExFreePoolWithTag(v6, 'XpnP');
        v6 = (wchar_t *)ExAllocatePool2(POOL_FLAG_PAGED, (unsigned int)NumberOfBytes, 'XpnP');
        if ( !v6 )
        {
          goto LABEL_27;
        }
        FlagsToString = PnpConvertDevpropcompkeyArrayToString(
                          *(_QWORD *)(v3 + 72),
                          *(_DWORD *)(v3 + 64),
                          v6,
                          NumberOfBytes,
                          (unsigned int *)&NumberOfBytes);
      }
      if ( FlagsToString < 0 )
      {
        goto LABEL_52;
      }
      FlagsToString = 0;
    }
    if ( !*(_DWORD *)(v3 + 80) )
    {
      goto LABEL_50;
    }
    LODWORD(NumberOfBytes) = 512;
    v4 = (wchar_t *)ExAllocatePool2(POOL_FLAG_PAGED, 0x200uLL, 'XpnP');
    if ( v4 )
    {
      FlagsToString = FilterConvertToString(
                        *(_DWORD *)(v3 + 80),
                        *(_QWORD *)(v3 + 88),
                        0x200u,
                        v4,
                        (unsigned int *)&NumberOfBytes);
      if ( FlagsToString != -1073741789 )
      {
LABEL_48:
        if ( FlagsToString < 0 )
        {
          goto LABEL_52;
        }
        FlagsToString = 0;
LABEL_50:
        if ( byte_140EF0312 < 0 )
        {
          LODWORD(v23) = PsGetCurrentThreadProcessId();
          FlagsToString = McTemplateK0pqzzzzzzz_EtwWriteTransfer(
                            (__int64)v24,
                            v22,
                            (const GUID *)v3,
                            a1,
                            v23,
                            v24,
                            v27,
                            v28,
                            v16,
                            v5,
                            v6,
                            v4);
        }
        goto LABEL_52;
      }
      ExFreePoolWithTag(v4, 'XpnP');
      v4 = (wchar_t *)ExAllocatePool2(POOL_FLAG_PAGED, (unsigned int)NumberOfBytes, 'XpnP');
      if ( v4 )
      {
        FlagsToString = FilterConvertToString(
                          *(_DWORD *)(v3 + 80),
                          *(_QWORD *)(v3 + 88),
                          NumberOfBytes,
                          v4,
                          (unsigned int *)&NumberOfBytes);
        goto LABEL_48;
      }
    }
LABEL_27:
    FlagsToString = -1073741670;
  }
LABEL_52:
  if ( v7 )
  {
    ExFreePoolWithTag(v7, 'XpnP');
  }
  if ( v16 )
  {
    ExFreePoolWithTag(v16, 'XpnP');
  }
  if ( v5 )
  {
    ExFreePoolWithTag(v5, 'XpnP');
  }
  if ( v6 )
  {
    ExFreePoolWithTag(v6, 'XpnP');
  }
  if ( v4 )
  {
    ExFreePoolWithTag(v4, 'XpnP');
  }
  return (unsigned int)FlagsToString;
}
