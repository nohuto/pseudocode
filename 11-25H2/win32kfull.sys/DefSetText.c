/*
 * XREFs of DefSetText
 * Callers:
 *     NtUserDefSetText
 *     xxxRealDefWindowProc
 * Callees:
 *     ??4?$SharedPointerFieldBuffer@G@ProtectedLargeUnicodeStringWNDstrName@tagWND@@QEAAPEAGPEAG@Z
 *     ?getStrName@ProtectedLargeUnicodeStringWNDstrName@tagWND@@QEBAPEAU_LARGE_UNICODE_STRING@@AEAU3@@Z
 *     DesktopAlloc
 *     DesktopVerifyHeapLargeUnicodeString
 *     DwmAsyncTextChange
 *     Feature_2869141817__private_IsEnabledDeviceUsageNoInline
 *     IsToplevelWindowDesktopComposed
 *     memmove
 */

__int64 __fastcall DefSetText(__int64 *a1, unsigned int *a2)
{
  __int64 *v3; // rdi
  __int64 v5; // rax
  unsigned int v6; // edi
  int v7; // ecx
  unsigned int v8; // ecx
  ULONG v9; // edx
  __int64 v10; // r13
  PVOID *v11; // rdi
  PWCH *v12; // r14
  struct _LARGE_UNICODE_STRING *StrName; // rax
  __int64 *v14; // r15
  PVOID v15; // rax
  __int64 v16; // rcx
  __int64 v17; // rdx
  __int64 v18; // rcx
  __int64 v19; // rbx
  void *v20; // rax
  BOOL v21; // [rsp+30h] [rbp-58h]
  __int128 v22[4]; // [rsp+40h] [rbp-48h] BYREF
  ULONG MaxBytesInUnicodeString; // [rsp+A0h] [rbp+18h] BYREF
  CHAR *MultiByteString; // [rsp+A8h] [rbp+20h]

  MaxBytesInUnicodeString = 0;
  v3 = a1 + 5;
  if ( (unsigned int)Feature_2869141817__private_IsEnabledDeviceUsageNoInline()
    && (*(char *)(*v3 + 20) < 0 || *(char *)(*v3 + 19) < 0) )
  {
    return 1LL;
  }
  if ( !a1[3] || !a2 || !*((_QWORD *)a2 + 1) )
  {
    v5 = *v3;
    v6 = 1;
    goto LABEL_33;
  }
  if ( *a2 >= 0x3FFFFFFE )
  {
    v5 = *v3;
    v6 = 0;
LABEL_33:
    *(_DWORD *)(v5 + 184) = 0;
    goto LABEL_34;
  }
  v7 = *a2;
  if ( (a2[1] & 0x80000000) == 0 )
  {
    v8 = v7 & 0xFFFFFFFE;
  }
  else
  {
    v8 = 2 * v7;
  }
  v9 = v8 + 2;
  MaxBytesInUnicodeString = v8 + 2;
  v10 = a1[3];
  v11 = (PVOID *)(a1 + 23);
  if ( a1[23] )
  {
    v22[0] = 0LL;
    StrName = tagWND::ProtectedLargeUnicodeStringWNDstrName::getStrName(
                (tagWND::ProtectedLargeUnicodeStringWNDstrName *)(a1 + 23),
                (struct _LARGE_UNICODE_STRING *)v22);
    DesktopVerifyHeapLargeUnicodeString(v10, (ULONG_PTR)StrName);
    v12 = (PWCH *)(a1 + 23);
    v9 = MaxBytesInUnicodeString;
  }
  else
  {
    v12 = (PWCH *)(a1 + 23);
  }
  v14 = a1 + 5;
  if ( (*(_DWORD *)(a1[5] + 188) & 0x7FFFFFFFu) < v9 )
  {
    if ( *v11 )
    {
      RtlFreeHeap(*(PVOID *)(v10 + 136), 0, *v11);
      v9 = MaxBytesInUnicodeString;
    }
    else
    {
      v12 = (PWCH *)(a1 + 23);
    }
    v15 = DesktopAlloc(v10, v9, 4LL);
    tagWND::ProtectedLargeUnicodeStringWNDstrName::SharedPointerFieldBuffer<unsigned short>::operator=(
      v12,
      (__int64)v15);
    *(_DWORD *)(*v14 + 184) = 0;
    if ( !*v12 )
    {
      *(_DWORD *)(*v14 + 188) &= 0x80000000;
      goto LABEL_22;
    }
    *(_DWORD *)(*v14 + 188) = MaxBytesInUnicodeString & 0x7FFFFFFF | *(_DWORD *)(*v14 + 188) & 0x80000000;
    v14 = a1 + 5;
  }
  v6 = 1;
  v21 = 1;
  if ( *a2 )
  {
    if ( (a2[1] & 0x80000000) != 0 )
    {
      MultiByteString = (CHAR *)*((_QWORD *)a2 + 1);
      v21 = RtlMultiByteToUnicodeN(*v12, MaxBytesInUnicodeString, &MaxBytesInUnicodeString, MultiByteString, *a2) >= 0;
      MaxBytesInUnicodeString += 2;
    }
    else
    {
      memmove(*v12, *((const void **)a2 + 1), *a2);
    }
    v14 = a1 + 5;
    v12 = (PWCH *)(a1 + 23);
  }
  v16 = a1[5];
  if ( v21 )
  {
    *(_DWORD *)(v16 + 184) = MaxBytesInUnicodeString - 2;
    (*v12)[(unsigned __int64)*(unsigned int *)(*v14 + 184) >> 1] = 0;
    goto LABEL_34;
  }
  *(_DWORD *)(v16 + 184) = 0;
LABEL_22:
  v6 = 0;
LABEL_34:
  if ( (unsigned int)IsToplevelWindowDesktopComposed((__int64)a1) )
  {
    v19 = *a1;
    v20 = (void *)ReferenceDwmApiPort(v18, v17);
    DwmAsyncTextChange(v20, v19);
  }
  return v6;
}
