/*
 * XREFs of NtfsTelemetryHardLink
 * Callers:
 *     NtfsSetLinkInfo
 * Callees:
 *     __security_check_cookie
 *     _tlgCreate1Sz_wchar_t
 *     RtlStringCbCopyNW
 */

void __fastcall NtfsTelemetryHardLink(__int64 a1, unsigned __int16 *a2, _FILE_OBJECT *a3)
{
  int v5; // ebx
  bool v6; // r14
  unsigned int v7; // eax
  int v8; // edx
  unsigned int v9; // eax
  int v10; // edi
  __int64 i; // rcx
  ULONGLONG v13; // r9
  _DWORD v14[4]; // [rsp+30h] [rbp-108h] BYREF
  int v15; // [rsp+40h] [rbp-F8h] BYREF
  __int64 v16; // [rsp+48h] [rbp-F0h] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+50h] [rbp-E8h] BYREF
  NTSTRSAFE_PWSTR PoolWithTag; // [rsp+60h] [rbp-D8h]
  _EVENT_DATA_DESCRIPTOR UserData; // [rsp+70h] [rbp-C8h] BYREF
  void *v20; // [rsp+80h] [rbp-B8h]
  int v21; // [rsp+88h] [rbp-B0h]
  int v22; // [rsp+8Ch] [rbp-ACh]
  __int64 *v23; // [rsp+90h] [rbp-A8h]
  int v24; // [rsp+98h] [rbp-A0h]
  int v25; // [rsp+9Ch] [rbp-9Ch]
  __int64 v26; // [rsp+A0h] [rbp-98h]
  int v27; // [rsp+A8h] [rbp-90h]
  int v28; // [rsp+ACh] [rbp-8Ch]
  int *v29; // [rsp+B0h] [rbp-88h]
  int v30; // [rsp+B8h] [rbp-80h]
  int v31; // [rsp+BCh] [rbp-7Ch]
  __int64 v32; // [rsp+C0h] [rbp-78h]
  int v33; // [rsp+C8h] [rbp-70h]
  int v34; // [rsp+CCh] [rbp-6Ch]
  __int64 v35; // [rsp+D0h] [rbp-68h]
  int v36; // [rsp+D8h] [rbp-60h]
  int v37; // [rsp+DCh] [rbp-5Ch]
  _BYTE v38[16]; // [rsp+E0h] [rbp-58h] BYREF
  _DWORD *v39; // [rsp+F0h] [rbp-48h]
  int v40; // [rsp+F8h] [rbp-40h]
  int v41; // [rsp+FCh] [rbp-3Ch]

  v5 = 0;
  memset(&v14[1], 0, 12);
  v6 = 0;
  _InterlockedAdd((volatile signed __int32 *)(a1 + 8556), 1u);
  if ( *(_QWORD *)&SharedUserData.SystemTime.LowPart - *(_QWORD *)(a1 + 8872) > qword_140099560 )
  {
    *(_QWORD *)(a1 + 8872) = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
    v7 = *a2;
    if ( (unsigned __int16)v7 >= 2u )
    {
      v8 = *a2;
      v9 = v7 >> 1;
      v10 = v9 - 1;
      for ( i = v9 - 1LL; i >= 0; --i )
      {
        if ( *(_WORD *)(*((_QWORD *)a2 + 1) + 2 * i) == 46 )
        {
          v5 = v8 - 2 * v10;
          break;
        }
        --v10;
      }
      if ( a3 )
      {
        v6 = IoGetSilo(a3) != 0LL;
      }
      if ( v10 >= 0 && v5 > 0 )
      {
        PoolWithTag = (NTSTRSAFE_PWSTR)ExAllocatePoolWithTag((POOL_TYPE)528, v5, '0ftN');
        *(_QWORD *)&v14[2] = PoolWithTag;
        v14[1] = RtlStringCbCopyNW(PoolWithTag, v5, (STRSAFE_PCNZWCH)(*((_QWORD *)a2 + 1) + 2LL + 2LL * v10), v5 - 2LL);
      }
      if ( v14[1] >= 0
        && (unsigned int)dword_1400961B8 > 4
        && (qword_1400961C8 & 0x400000000000LL) != 0
        && (qword_1400961D0 & 0x400000000000LL) == qword_1400961D0 )
      {
        v16 = 0x1000000LL;
        v23 = &v16;
        v24 = 8;
        v25 = 0;
        v26 = a1 + 7824;
        v27 = 16;
        v28 = 0;
        v15 = *(_DWORD *)(a1 + 8536);
        v29 = &v15;
        v30 = 4;
        v31 = 0;
        v32 = a1 + 8512;
        v33 = 16;
        v34 = 0;
        v35 = a1 + 8528;
        v36 = 8;
        v37 = 0;
        tlgCreate1Sz_wchar_t((__int64)v38, *(const WCHAR **)&v14[2]);
        LOBYTE(v14[0]) = v6;
        v39 = v14;
        v40 = 1;
        v41 = 0;
        *(_DWORD *)&EventDescriptor.Id = 184549376;
        *(_DWORD *)&EventDescriptor.Level = 4;
        EventDescriptor.Keyword = v13;
        UserData.Ptr = (ULONGLONG)off_1400961C0;
        UserData.Size = *(unsigned __int16 *)off_1400961C0;
        UserData.Reserved = 2;
        v20 = &unk_14007277F;
        v21 = 106;
        v22 = 1;
        v14[1] = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
        EtwWriteTransfer(qword_1400961D8, &EventDescriptor, 0LL, 0LL, 9u, &UserData);
      }
      if ( *(_QWORD *)&v14[2] )
      {
        ExFreePoolWithTag(*(PVOID *)&v14[2], 0);
      }
    }
  }
}
