/*
 * XREFs of ?CaptureBroadcastString@@YAHPEAU_LARGE_UNICODE_STRING@@REAU_LARGE_STRING@@@Z
 * Callers:
 *     ?xxxWrapSendNotifyMessage@@YA_JPEAUtagWND@@I_K_J1@Z
 *     xxxBroadcastMessageEx
 *     xxxSendNotifyMessage
 * Callees:
 *     Feature_1544793403__private_IsEnabledDeviceUsageNoInline
 *     memmove
 */

__int64 __fastcall CaptureBroadcastString(struct _LARGE_UNICODE_STRING *a1, struct _LARGE_STRING *volatile a2)
{
  __int64 v3; // rax
  unsigned __int64 v4; // rax
  ULONG v5; // edx
  ULONG v6; // r8d
  unsigned int v8; // ecx
  unsigned int v9; // eax
  __int64 v10; // rax
  void **v11; // rdi
  NTSTATUS v12; // edx
  unsigned int v13; // ecx
  ULONG MaxBytesInUnicodeString; // [rsp+70h] [rbp+18h] BYREF
  char *v16; // [rsp+78h] [rbp+20h]

  if ( (unsigned int)Feature_1544793403__private_IsEnabledDeviceUsageNoInline() )
  {
    if ( *((int *)a2 + 1) >= 0 )
    {
      v8 = *(_DWORD *)a2;
      v9 = *(_DWORD *)a2 + 2;
      v5 = -1;
      if ( v9 >= *(_DWORD *)a2 )
      {
        v5 = *(_DWORD *)a2 + 2;
      }
      MaxBytesInUnicodeString = v5;
      v6 = v5;
      if ( v9 < v8 )
      {
        return 0LL;
      }
    }
    else
    {
      v3 = (unsigned int)(*(_DWORD *)a2 + 1);
      if ( (unsigned int)v3 < *(_DWORD *)a2 )
      {
        return 0LL;
      }
      v4 = 2 * v3;
      v5 = -1;
      if ( v4 <= 0xFFFFFFFF )
      {
        v5 = v4;
      }
      MaxBytesInUnicodeString = v5;
      v6 = v5;
      if ( v4 > 0xFFFFFFFF )
      {
        return 0LL;
      }
    }
  }
  else
  {
    if ( *((int *)a2 + 1) >= 0 )
    {
      v5 = *(_DWORD *)a2 + 2;
    }
    else
    {
      v5 = 2 * *(_DWORD *)a2 + 2;
    }
    v6 = v5;
    MaxBytesInUnicodeString = v5;
  }
  if ( !v5 )
  {
    return 0LL;
  }
  v10 = Win32AllocPoolWithQuotaZInit(v6, 1936946005LL);
  v11 = (void **)((char *)a1 + 8);
  v16 = (char *)a1 + 8;
  *((_QWORD *)a1 + 1) = v10;
  if ( !v10 )
  {
    return 0LL;
  }
  *((_DWORD *)a1 + 1) = MaxBytesInUnicodeString & 0x7FFFFFFF;
  if ( *((int *)a2 + 1) >= 0 )
  {
    v13 = *(_DWORD *)a2;
    *(_DWORD *)a1 = *(_DWORD *)a2;
    memmove(*v11, *((const void **)a2 + 1), v13);
    v12 = 0;
  }
  else
  {
    v12 = RtlMultiByteToUnicodeN(
            (PWCH)*v11,
            MaxBytesInUnicodeString,
            &MaxBytesInUnicodeString,
            *((const CHAR **)a2 + 1),
            *(_DWORD *)a2);
    *(_DWORD *)a1 = MaxBytesInUnicodeString;
  }
  *((_WORD *)*v11 + ((unsigned __int64)*(unsigned int *)a1 >> 1)) = 0;
  if ( v12 < 0 )
  {
    Win32FreePool(*v11);
    return 0LL;
  }
  return 1LL;
}
