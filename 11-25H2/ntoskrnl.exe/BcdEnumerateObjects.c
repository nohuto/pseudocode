/*
 * XREFs of BcdEnumerateObjects
 * Callers:
 *     SepSecureBootCorrectBcd
 * Callees:
 *     BiAcquireBcdSyncMutant
 *     BiCloseKey
 *     BiEnumerateSubKeys
 *     BiGetObjectDescription
 *     BiIsEnumerateMatch
 *     BiIsOfflineHandle
 *     BiOpenKey
 *     BiReleaseBcdSyncMutant
 *     ExFreePoolWithTag
 *     RtlGUIDFromString
 *     RtlInitUnicodeString
 */

NTSTATUS BcdEnumerateObjects(
        HANDLE BcdStoreHandle,
        PBCD_OBJECT_DESCRIPTION BcdEnumDescriptor,
        PVOID Buffer,
        PULONG BufferSize,
        PULONG ObjectCount)
{
  PULONG v5; // r12
  char *v6; // r14
  char v8; // r15
  NTSTATUS result; // eax
  PCWSTR *v10; // rdi
  NTSTATUS v11; // ebx
  int v12; // eax
  ULONG v13; // r15d
  __int64 v14; // r12
  const WCHAR **v15; // rsi
  int ObjectDescription; // ebx
  unsigned __int64 v17; // rax
  ULONG v18; // ecx
  ULONG v19; // esi
  ULONG v20; // r14d
  ULONG v21; // r12d
  int v22; // ebx
  char *v23; // r8
  __int64 v24; // rax
  char IsOfflineHandle; // [rsp+20h] [rbp-50h]
  ULONG v26; // [rsp+24h] [rbp-4Ch] BYREF
  void *v27; // [rsp+28h] [rbp-48h] BYREF
  void *v28; // [rsp+30h] [rbp-40h] BYREF
  PCWSTR *v29; // [rsp+38h] [rbp-38h] BYREF
  __int64 v30; // [rsp+40h] [rbp-30h] BYREF
  ULONG v31; // [rsp+48h] [rbp-28h]
  char *v32; // [rsp+50h] [rbp-20h]
  UNICODE_STRING DestinationString; // [rsp+58h] [rbp-18h] BYREF
  GUID *Guid; // [rsp+C0h] [rbp+50h]

  Guid = (GUID *)Buffer;
  v30 = 0LL;
  v5 = BufferSize;
  v27 = 0LL;
  v6 = (char *)Buffer;
  v26 = 0;
  DestinationString = 0LL;
  if ( !Buffer && *BufferSize || !ObjectCount || !BcdEnumDescriptor->Version )
  {
    return STATUS_INVALID_PARAMETER;
  }
  IsOfflineHandle = BiIsOfflineHandle((char)BcdStoreHandle);
  v8 = IsOfflineHandle;
  result = BiAcquireBcdSyncMutant(IsOfflineHandle);
  if ( result >= 0 )
  {
    v28 = 0LL;
    v29 = 0LL;
    v10 = 0LL;
    v11 = BiOpenKey((__int64)BcdStoreHandle, L"Objects", 0x20019u, &v28);
    if ( v11 >= 0 )
    {
      v12 = BiEnumerateSubKeys(v28, &v29, &v26);
      v10 = v29;
      v11 = v12;
      if ( v12 >= 0 )
      {
        v13 = 0;
        if ( v26 )
        {
          v14 = v26;
          v15 = v29;
          do
          {
            if ( (int)BiOpenKey((__int64)v28, *v15, 0x20019u, &v27) >= 0 )
            {
              ObjectDescription = BiGetObjectDescription((__int64)v27, &v30);
              BiCloseKey(v27);
              if ( ObjectDescription >= 0 && BiIsEnumerateMatch(BcdEnumDescriptor->Type, HIDWORD(v30)) )
              {
                ++v13;
              }
            }
            ++v15;
            --v14;
          }
          while ( v14 );
          v5 = BufferSize;
          v6 = (char *)Guid;
        }
        v17 = 24LL * v13;
        if ( v17 > 0xFFFFFFFF
          || (v18 = (v17 + 7) & 0xFFFFFFF8, v32 = &v6[v18], 8 * (unsigned __int64)v13 > 0xFFFFFFFF)
          || (v19 = v18 + ((8 * v13 + 7) & 0xFFFFFFF8), v19 < v18) )
        {
          v11 = STATUS_INTEGER_OVERFLOW;
        }
        else if ( v19 <= *v5 )
        {
          v31 = 0;
          v20 = 0;
          if ( v26 )
          {
            v21 = v31;
            LODWORD(v29) = v18 + ((8 * v13 + 7) & 0xFFFFFFF8);
            do
            {
              if ( v20 >= v13 )
              {
                break;
              }
              if ( (int)BiOpenKey((__int64)v28, v10[v21], 0x20019u, &v27) >= 0 )
              {
                v22 = BiGetObjectDescription((__int64)v27, &v30);
                BiCloseKey(v27);
                if ( v22 >= 0 && BiIsEnumerateMatch(BcdEnumDescriptor->Type, HIDWORD(v30)) )
                {
                  RtlInitUnicodeString(&DestinationString, v10[v21]);
                  if ( RtlGUIDFromString(&DestinationString, Guid) >= 0 )
                  {
                    v23 = v32;
                    v24 = v30;
                    *(_QWORD *)&Guid[1].Data1 = v32;
                    Guid = (GUID *)((char *)Guid + 24);
                    *(_QWORD *)v23 = v24;
                    v32 = v23 + 8;
                    ++v20;
                  }
                }
              }
              ++v21;
            }
            while ( v21 < v26 );
            v19 = (unsigned int)v29;
            v5 = BufferSize;
          }
          v11 = 0;
          *v5 = v19;
          *ObjectCount = v20;
        }
        else
        {
          v11 = STATUS_BUFFER_TOO_SMALL;
          *v5 = v19;
          *ObjectCount = v13;
        }
        v8 = IsOfflineHandle;
      }
    }
    if ( v28 )
    {
      BiCloseKey(v28);
    }
    if ( v10 )
    {
      ExFreePoolWithTag(v10, 'KDCB');
    }
    BiReleaseBcdSyncMutant(v8);
    return v11;
  }
  return result;
}
