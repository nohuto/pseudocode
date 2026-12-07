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
  __int64 v15; // r9
  HANDLE v16; // rcx
  ULONG v17; // edx
  NTSTRSAFE_PCWSTR v19; // rax
  __int64 v20; // rcx
  __int64 v21; // r8
  size_t v22; // rbx
  wchar_t *Pool2; // rax
  wchar_t *v24; // rsi
  unsigned __int64 v25; // rdi
  __int64 v26; // r14
  const WCHAR *v27; // rbx
  wchar_t *v28; // rax
  ACCESS_MASK v29; // r9d
  char v30; // cl
  ULONG *v31; // r10
  void *v32; // rax
  ULONG v33; // r8d
  int Class; // [rsp+28h] [rbp-71h]
  HANDLE Handlea; // [rsp+58h] [rbp-41h] BYREF
  HANDLE v36; // [rsp+60h] [rbp-39h] BYREF
  UNICODE_STRING DestinationString; // [rsp+68h] [rbp-31h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+78h] [rbp-21h] BYREF

  v36 = 0LL;
  memset(&ObjectAttributes, 0, 44);
  Handlea = 0LL;
  DestinationString = 0LL;
  if ( !RegRtlIsPredefinedKey((__int64)Handle)
    || (inited = RegRtlOpenPredefinedKey(v13, (__int64)&Handlea), inited >= 0) )
  {
    inited = RtlInitUnicodeStringEx(&DestinationString, pszSrc);
    if ( inited >= 0 )
    {
      ObjectAttributes.Length = 48;
      ObjectAttributes.SecurityQualityOfService = 0LL;
      v16 = Handle;
      v17 = (32 * (CreateOptions & 8 | 6)) | 2;
      if ( !a6 )
      {
        v17 = 32 * (CreateOptions & 8 | 6);
      }
      if ( Handlea )
      {
        v16 = Handlea;
      }
      ObjectAttributes.RootDirectory = v16;
      ObjectAttributes.ObjectName = &DestinationString;
      ObjectAttributes.SecurityDescriptor = a5;
      ObjectAttributes.Attributes = v17 | 0x200;
      if ( a9 )
      {
        inited = NtCreateKeyTransacted_Stub(
                   (__int64)KeyHandle,
                   DesiredAccess,
                   (__int64)&ObjectAttributes,
                   v15,
                   Class,
                   CreateOptions,
                   a9,
                   (__int64)Disposition);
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
      v19 = pszSrc;
      v20 = 0x7FFFLL;
      do
      {
        if ( !*v19 )
        {
          break;
        }
        ++v19;
        --v20;
      }
      while ( v20 );
      inited = v20 == 0 ? 0xC000000D : 0;
      v21 = (0x7FFF - v20) & -(__int64)(v20 != 0);
      if ( v20 )
      {
        v22 = v21 + 1;
        Pool2 = (wchar_t *)ExAllocatePool2(POOL_FLAG_PAGED, 2 * (v21 + 1), 'LGER');
        v24 = Pool2;
        if ( Pool2 )
        {
          inited = RtlStringCchCopyExW(Pool2, v22, pszSrc, 0LL, 0LL, 0x100u);
          if ( !inited )
          {
            v25 = (unsigned __int64)v24;
            v26 = (__int64)Handle;
            if ( !Handle && !wcsnicmp(v24, L"\\REGISTRY\\MACHINE\\", 0x12uLL) )
            {
              v26 = 2147483650LL;
              v25 = (unsigned __int64)(v24 + 18);
            }
            while ( 1 )
            {
              v27 = (const WCHAR *)v25;
              v28 = wcschr((const wchar_t *)v25, 0x5Cu);
              v25 = (unsigned __int64)v28;
              if ( v28 )
              {
                *v28 = 0;
                do
                {
                  v25 += 2LL;
                }
                while ( *(_WORD *)v25 == 92 );
                v25 &= -(__int64)(*(_WORD *)v25 != 0);
              }
              v29 = DesiredAccess;
              v30 = a6;
              v31 = Disposition;
              if ( v25 )
              {
                v29 = 4;
                v30 = 0;
              }
              v32 = a5;
              if ( v25 )
              {
                v31 = 0LL;
              }
              v33 = CreateOptions;
              if ( v25 )
              {
                v32 = 0LL;
                v33 = CreateOptions & 0xFFFFFFFC;
              }
              inited = RegRtlCreateKeyTransacted(v26, v27, v33, v29, v32, v30, &v36, v31, a9);
              if ( (HANDLE)v26 != Handle && v26 != 2147483650LL )
              {
                ZwClose((HANDLE)v26);
              }
              if ( inited )
              {
                break;
              }
              if ( !v25 )
              {
                *KeyHandle = v36;
                break;
              }
              v26 = (__int64)v36;
            }
          }
          ExFreePoolWithTag(v24, 0);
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
