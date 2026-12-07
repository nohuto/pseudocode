/*
 * XREFs of _RegRtlCreateTreeTransacted
 * Callers:
 *     _PnpCtxRegCreateTree
 *     _SysCtxRegCreateTree
 *     DrvDbAcquireDatabaseNodeBaseKey
 *     DrvDbOpenObjectRegKey
 *     PiDqOpenUserObjectRegKey
 * Callees:
 *     _RegRtlCreateKeyTransacted
 *     _RegRtlIsPredefinedKey
 *     _RegRtlOpenPredefinedKey
 *     _wcsnicmp
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     NtCreateKeyTransacted_Stub
 *     RtlInitUnicodeStringEx
 *     RtlStringCchCopyExW
 *     wcschr
 *     ZwClose
 *     ZwCreateKey
 */

__int64 __fastcall RegRtlCreateTreeTransacted(
        HANDLE Handle,
        NTSTRSAFE_PCWSTR pszSrc,
        ULONG CreateOptions,
        ACCESS_MASK DesiredAccess,
        void *a5,
        char a6,
        PHANDLE KeyHandle,
        PULONG Disposition,
        __int64 a9)
{
  __int64 v13; // rcx
  signed int inited; // ebx
  HANDLE v15; // rcx
  ULONG v16; // edx
  NTSTRSAFE_PCWSTR v18; // rax
  __int64 v19; // rcx
  __int64 v20; // r8
  size_t v21; // rbx
  wchar_t *Pool2; // rax
  wchar_t *v23; // rsi
  unsigned __int64 v24; // rdi
  __int64 v25; // r14
  const WCHAR *v26; // rbx
  wchar_t *v27; // rax
  ACCESS_MASK v28; // r9d
  char v29; // cl
  ULONG *v30; // r10
  void *v31; // rax
  ULONG v32; // r8d
  HANDLE Handlea; // [rsp+58h] [rbp-41h] BYREF
  HANDLE v34; // [rsp+60h] [rbp-39h] BYREF
  UNICODE_STRING DestinationString; // [rsp+68h] [rbp-31h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+78h] [rbp-21h] BYREF

  v34 = 0LL;
  memset(&ObjectAttributes, 0, 44);
  Handlea = 0LL;
  DestinationString = 0LL;
  if ( !RegRtlIsPredefinedKey((__int64)Handle) || (inited = RegRtlOpenPredefinedKey(v13, &Handlea), inited >= 0) )
  {
    inited = RtlInitUnicodeStringEx(&DestinationString, pszSrc);
    if ( inited >= 0 )
    {
      ObjectAttributes.Length = 48;
      ObjectAttributes.SecurityQualityOfService = 0LL;
      v15 = Handle;
      v16 = (32 * (CreateOptions & 8 | 6)) | 2;
      if ( !a6 )
      {
        v16 = 32 * (CreateOptions & 8 | 6);
      }
      if ( Handlea )
      {
        v15 = Handlea;
      }
      ObjectAttributes.RootDirectory = v15;
      ObjectAttributes.ObjectName = &DestinationString;
      ObjectAttributes.SecurityDescriptor = a5;
      ObjectAttributes.Attributes = v16 | 0x200;
      if ( a9 )
      {
        inited = NtCreateKeyTransacted_Stub((__int64)KeyHandle);
        if ( inited == -1073741702 )
        {
          inited = -1072103420;
        }
      }
      else
      {
        inited = ZwCreateKey(KeyHandle, DesiredAccess, &ObjectAttributes, 0, 0LL, CreateOptions, Disposition);
      }
    }
  }
  if ( Handlea )
  {
    ZwClose(Handlea);
  }
  if ( inited == -1073741772 )
  {
    if ( pszSrc )
    {
      v18 = pszSrc;
      v19 = 0x7FFFLL;
      do
      {
        if ( !*v18 )
        {
          break;
        }
        ++v18;
        --v19;
      }
      while ( v19 );
      inited = v19 == 0 ? 0xC000000D : 0;
      v20 = (0x7FFF - v19) & -(__int64)(v19 != 0);
      if ( v19 )
      {
        v21 = v20 + 1;
        Pool2 = (wchar_t *)ExAllocatePool2(POOL_FLAG_PAGED, 2 * (v20 + 1), 'LGER');
        v23 = Pool2;
        if ( Pool2 )
        {
          inited = RtlStringCchCopyExW(Pool2, v21, pszSrc, 0LL, 0LL, 0x100u);
          if ( !inited )
          {
            v24 = (unsigned __int64)v23;
            v25 = (__int64)Handle;
            if ( !Handle && !wcsnicmp(v23, L"\\REGISTRY\\MACHINE\\", 0x12uLL) )
            {
              v25 = 2147483650LL;
              v24 = (unsigned __int64)(v23 + 18);
            }
            while ( 1 )
            {
              v26 = (const WCHAR *)v24;
              v27 = wcschr((const wchar_t *)v24, 0x5Cu);
              v24 = (unsigned __int64)v27;
              if ( v27 )
              {
                *v27 = 0;
                do
                {
                  v24 += 2LL;
                }
                while ( *(_WORD *)v24 == 92 );
                v24 &= -(__int64)(*(_WORD *)v24 != 0);
              }
              v28 = DesiredAccess;
              v29 = a6;
              v30 = Disposition;
              if ( v24 )
              {
                v28 = 4;
                v29 = 0;
              }
              v31 = a5;
              if ( v24 )
              {
                v30 = 0LL;
              }
              v32 = CreateOptions;
              if ( v24 )
              {
                v31 = 0LL;
                v32 = CreateOptions & 0xFFFFFFFC;
              }
              inited = RegRtlCreateKeyTransacted(v25, v26, v32, v28, v31, v29, &v34, v30, a9);
              if ( (HANDLE)v25 != Handle && v25 != 2147483650LL )
              {
                ZwClose((HANDLE)v25);
              }
              if ( inited )
              {
                break;
              }
              if ( !v24 )
              {
                *KeyHandle = v34;
                break;
              }
              v25 = (__int64)v34;
            }
          }
          ExFreePoolWithTag(v23, 0);
        }
        else
        {
          return (unsigned int)-1073741801;
        }
      }
    }
    else
    {
      return (unsigned int)-1073741811;
    }
  }
  return (unsigned int)inited;
}
