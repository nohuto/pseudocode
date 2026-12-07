/*
 * XREFs of _RegRtlCopyTreeInternal
 * Callers:
 *     _PnpCtxRegCopyTree
 *     _RegRtlCopyTreeInternal
 * Callees:
 *     __security_check_cookie
 *     _RegRtlCopyTreeInternal
 *     _RegRtlCreateKeyTransacted
 *     _RegRtlEnumKey
 *     _RegRtlEnumValue
 *     _RegRtlGetKeySecurity
 *     _RegRtlOpenKeyTransacted
 *     _RegRtlQueryInfoKey
 *     _RegRtlSetKeySecurity
 *     _RegRtlSetValue
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     IoGetStackLimits
 *     ZwClose
 *     ZwQueryKey
 */

__int64 __fastcall RegRtlCopyTreeInternal(
        __int64 a1,
        const WCHAR *a2,
        __int64 a3,
        const WCHAR *a4,
        char a5,
        __int64 a6,
        char a7)
{
  unsigned __int64 Pool2; // r15
  ULONG v9; // edi
  char *v10; // rsi
  PVOID v11; // r12
  int v14; // ebx
  int v15; // eax
  ULONG v16; // r13d
  unsigned int v17; // eax
  unsigned __int64 v18; // rdi
  SIZE_T v19; // r14
  PVOID v20; // rax
  int v21; // eax
  ULONG v22; // r13d
  PVOID i; // rax
  int v24; // eax
  ULONG v25; // r8d
  PVOID v26; // r9
  SIZE_T v28; // [rsp+50h] [rbp-81h] BYREF
  PVOID P; // [rsp+58h] [rbp-79h]
  SIZE_T v30; // [rsp+60h] [rbp-71h] BYREF
  HANDLE KeyHandle; // [rsp+68h] [rbp-69h] BYREF
  SIZE_T NumberOfBytes; // [rsp+70h] [rbp-61h] BYREF
  __int64 v33; // [rsp+78h] [rbp-59h] BYREF
  HANDLE Handle; // [rsp+80h] [rbp-51h] BYREF
  ULONG ResultLength; // [rsp+88h] [rbp-49h] BYREF
  __int64 v36; // [rsp+90h] [rbp-41h]
  unsigned __int64 HighLimit; // [rsp+98h] [rbp-39h] BYREF
  unsigned __int64 LowLimit; // [rsp+A0h] [rbp-31h] BYREF
  __int64 v39; // [rsp+A8h] [rbp-29h]
  __int64 KeyInformation; // [rsp+B0h] [rbp-21h] BYREF
  int v41; // [rsp+B8h] [rbp-19h]

  v36 = a6;
  KeyHandle = 0LL;
  Handle = 0LL;
  Pool2 = 0LL;
  ResultLength = 0;
  v9 = 0;
  NumberOfBytes = 0LL;
  v10 = 0LL;
  v11 = 0LL;
  v28 = 0LL;
  LODWORD(v30) = 0;
  LODWORD(v33) = 0;
  P = 0LL;
  HighLimit = 0LL;
  LowLimit = 0LL;
  KeyInformation = 0LL;
  v41 = 0;
  v39 = a3;
  IoGetStackLimits(&LowLimit, &HighLimit);
  if ( (unsigned __int64)&HighLimit - LowLimit < 0x400 )
  {
    v14 = -1073741670;
    goto LABEL_71;
  }
  v14 = RegRtlOpenKeyTransacted(a1, a2, 8u, 0x20019u, &KeyHandle, v36);
  if ( v14 >= 0 )
  {
    if ( !ZwQueryKey(KeyHandle, KeyFlagsInformation, &KeyInformation, 0xCu, &ResultLength) )
    {
      if ( (KeyInformation & 0x200000000LL) != 0 )
      {
        v14 = -2147483603;
        goto LABEL_71;
      }
      v9 = (KeyInformation & 0x100000000LL) != 0;
    }
    if ( a5 )
    {
      while ( RegRtlGetKeySecurity(KeyHandle, 4u, (void *)Pool2, (ULONG *)&NumberOfBytes) == STATUS_BUFFER_TOO_SMALL )
      {
        if ( Pool2 )
        {
          ExFreePoolWithTag((PVOID)Pool2, 0);
        }
        Pool2 = (unsigned __int64)ExAllocatePool2(POOL_FLAG_PAGED, (unsigned int)NumberOfBytes, 'LGER');
        if ( !Pool2 )
        {
          goto LABEL_28;
        }
      }
    }
    v15 = RegRtlCreateKeyTransacted(
            v39,
            a4,
            v9,
            0x6001Fu,
            (void *)(Pool2 & -(__int64)(a5 != 0)),
            0,
            &Handle,
            (ULONG *)&NumberOfBytes + 1,
            v36);
    v16 = 0;
    v14 = v15;
    if ( v15 >= 0 )
    {
      if ( a5 && Pool2 && HIDWORD(NumberOfBytes) == 2 )
      {
        RegRtlSetKeySecurity(Handle, 4u, (void *)Pool2);
      }
      if ( (unsigned int)RegRtlQueryInfoKey(KeyHandle, 0LL, (unsigned int *)&v28 + 1, 0LL, &v28, &v30) )
      {
        LODWORD(v18) = 0;
        LODWORD(v19) = 0;
        goto LABEL_35;
      }
      v17 = HIDWORD(v28);
      if ( HIDWORD(v28) <= (unsigned int)v28 )
      {
        v17 = v28;
      }
      if ( v17 )
      {
        if ( v17 + 1 < v17 )
        {
          goto LABEL_32;
        }
        ++v17;
      }
      v18 = 2LL * v17;
      if ( v18 <= 0xFFFFFFFF )
      {
        v19 = (unsigned int)v30;
        v14 = 0;
        if ( !(_DWORD)v18 || (v10 = (char *)ExAllocatePool2(POOL_FLAG_PAGED, (unsigned int)v18, 'LGER')) != 0LL )
        {
          if ( !(_DWORD)v19 )
          {
            goto LABEL_35;
          }
          v20 = ExAllocatePool2(POOL_FLAG_PAGED, v19, 'LGER');
          P = v20;
          if ( v20 )
          {
            v11 = v20;
LABEL_35:
            while ( 1 )
            {
              LODWORD(v30) = (unsigned int)v18 >> 1;
              v21 = RegRtlEnumKey(KeyHandle, v16, v10, (unsigned int *)&v30);
              if ( v21 == -2147483622 )
              {
                break;
              }
              if ( v21 == -1073741789 )
              {
                v18 = 2LL * (unsigned int)v30;
                if ( v18 > 0xFFFFFFFF )
                {
                  v14 = -1073741675;
                  goto LABEL_67;
                }
                v14 = 0;
                if ( v10 )
                {
                  ExFreePoolWithTag(v10, 0);
                }
                v10 = (char *)ExAllocatePool2(POOL_FLAG_PAGED, (unsigned int)v18, 'LGER');
                if ( !v10 )
                {
                  v14 = -1073741801;
                  goto LABEL_67;
                }
              }
              else
              {
                if ( v21
                  || (*(_WORD *)&v10[2 * ((unsigned __int64)(unsigned int)v18 >> 1) - 2] = 0,
                      (v21 = RegRtlCopyTreeInternal(
                               (_DWORD)KeyHandle,
                               (_DWORD)v10,
                               (_DWORD)Handle,
                               (_DWORD)v10,
                               a5,
                               v36,
                               a7)) != 0)
                  && v21 != -2147483603 )
                {
                  v14 = v21;
                  break;
                }
                ++v16;
              }
            }
            v22 = 0;
            if ( v14 >= 0 )
            {
              for ( i = P; ; i = v11 )
              {
                while ( 1 )
                {
                  LODWORD(v28) = v19;
                  HIDWORD(v28) = (unsigned int)v18 >> 1;
                  v24 = RegRtlEnumValue(KeyHandle, v22, v10, (_DWORD *)&v28 + 1, &v33, i, (unsigned int *)&v28);
                  if ( v24 == -2147483622 )
                  {
                    goto LABEL_66;
                  }
                  if ( v24 != -1073741789 )
                  {
                    break;
                  }
                  if ( HIDWORD(v28) > (unsigned int)v18 >> 1 )
                  {
                    v18 = 2LL * HIDWORD(v28);
                    if ( v18 > 0xFFFFFFFF )
                    {
                      v14 = -1073741675;
                      goto LABEL_66;
                    }
                    v14 = 0;
                    if ( v10 )
                    {
                      ExFreePoolWithTag(v10, 0);
                    }
                    v10 = (char *)ExAllocatePool2(POOL_FLAG_PAGED, (unsigned int)v18, 'LGER');
                    if ( !v10 )
                    {
                      v14 = -1073741801;
LABEL_66:
                      v11 = P;
                      goto LABEL_67;
                    }
                  }
                  i = P;
                  if ( (unsigned int)v28 > (unsigned int)v19 )
                  {
                    v19 = (unsigned int)v28;
                    if ( P )
                    {
                      ExFreePoolWithTag(P, 0);
                    }
                    i = ExAllocatePool2(POOL_FLAG_PAGED, v19, 'LGER');
                    P = i;
                    if ( !i )
                    {
                      goto LABEL_31;
                    }
                  }
                }
                v11 = P;
                if ( v24 )
                {
                  break;
                }
                v25 = v33;
                v26 = P;
                *(_WORD *)&v10[2 * ((unsigned __int64)(unsigned int)v18 >> 1) - 2] = 0;
                v24 = RegRtlSetValue(Handle, (const WCHAR *)v10, v25, v26, v28);
                if ( v24 )
                {
                  break;
                }
                ++v22;
              }
              v14 = v24;
            }
LABEL_67:
            if ( v11 )
            {
              ExFreePoolWithTag(v11, 0);
            }
          }
          else
          {
LABEL_31:
            v14 = -1073741801;
          }
          if ( v10 )
          {
            ExFreePoolWithTag(v10, 0);
          }
        }
        else
        {
LABEL_28:
          v14 = -1073741801;
        }
        goto LABEL_71;
      }
LABEL_32:
      v14 = -1073741675;
    }
  }
LABEL_71:
  if ( KeyHandle )
  {
    ZwClose(KeyHandle);
  }
  if ( Handle )
  {
    ZwClose(Handle);
  }
  if ( Pool2 )
  {
    ExFreePoolWithTag((PVOID)Pool2, 0);
  }
  return (unsigned int)v14;
}
