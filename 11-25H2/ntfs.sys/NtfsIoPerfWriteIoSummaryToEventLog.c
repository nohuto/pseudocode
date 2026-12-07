/*
 * XREFs of NtfsIoPerfWriteIoSummaryToEventLog
 * Callers:
 *     NtfsIoPerfSendVolumeData
 * Callees:
 *     __security_check_cookie
 *     IoPerfPrintLatencyLevels
 *     IoPerfPrintTimeInterval
 *     McTemplateK0jmztzzzzzqjqtzxzxzxzqxxxxzxxzxzxzxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxx_EtwWriteTransfer
 *     McTemplateK0jmztzzzzzqjqtzxzxzxzqxxxxzxxzxzxzxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxx_EtwWriteTransfer
 *     McTemplateK0jmztzzzzzqjqtzxzxzxzqxxxxzxxzxzxzxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxhXR84_EtwWriteTransfer
 *     NtfsFillVcbVolumeName
 *     NtfsIoPerfWriteVcbSummaryToEventLog
 */

void __fastcall NtfsIoPerfWriteIoSummaryToEventLog(__int64 a1, __int64 a2)
{
  unsigned __int16 i; // bx
  __int64 v4; // r13
  __int64 v5; // r12
  int v6; // ecx
  int v7; // ecx
  int v8; // r9d
  int v9; // edx
  __int64 v10; // rax
  __int64 v11; // rax
  _QWORD *v12; // rdx
  int v13; // r9d
  int v14; // edx
  int v15; // r14d
  _QWORD *v16; // rcx
  int v17; // r9d
  int v18; // ecx
  __int64 v19; // rax
  __int64 v20; // rax
  _QWORD *v21; // rdx
  __int64 v22; // rax
  __int64 v23; // r14
  __int64 v24; // [rsp+1B8h] [rbp-A30h]
  __int64 v25; // [rsp+1B8h] [rbp-A30h]
  __int64 v26; // [rsp+1B8h] [rbp-A30h]
  __int64 v27; // [rsp+1C0h] [rbp-A28h]
  __int64 v28; // [rsp+1C0h] [rbp-A28h]
  __int64 v29; // [rsp+1C0h] [rbp-A28h]
  __int64 v30; // [rsp+1C8h] [rbp-A20h]
  __int64 v31; // [rsp+1C8h] [rbp-A20h]
  __int64 v32; // [rsp+1C8h] [rbp-A20h]
  __int64 v33; // [rsp+1D0h] [rbp-A18h]
  __int64 v34; // [rsp+1D0h] [rbp-A18h]
  __int64 v35; // [rsp+1D0h] [rbp-A18h]
  __int64 v36; // [rsp+1D8h] [rbp-A10h]
  __int64 v37; // [rsp+1D8h] [rbp-A10h]
  __int64 v38; // [rsp+1D8h] [rbp-A10h]
  __int64 v39; // [rsp+1E0h] [rbp-A08h]
  __int64 v40; // [rsp+1E0h] [rbp-A08h]
  __int64 v41; // [rsp+1E0h] [rbp-A08h]
  __int64 v42; // [rsp+1E8h] [rbp-A00h]
  __int64 v43; // [rsp+1E8h] [rbp-A00h]
  __int64 v44; // [rsp+1E8h] [rbp-A00h]
  __int64 v45; // [rsp+1F0h] [rbp-9F8h]
  __int64 v46; // [rsp+1F0h] [rbp-9F8h]
  __int64 v47; // [rsp+1F0h] [rbp-9F8h]
  char v48; // [rsp+2D0h] [rbp-918h]
  int v49; // [rsp+2D8h] [rbp-910h]
  int v50; // [rsp+2D8h] [rbp-910h]
  char v51; // [rsp+2DCh] [rbp-90Ch]
  UNICODE_STRING UnicodeString; // [rsp+2E0h] [rbp-908h] BYREF
  UNICODE_STRING StringOut; // [rsp+2F0h] [rbp-8F8h] BYREF
  wchar_t v54[56]; // [rsp+300h] [rbp-8E8h] BYREF
  wchar_t v55[56]; // [rsp+370h] [rbp-878h] BYREF
  unsigned __int16 v56[1000]; // [rsp+3E0h] [rbp-808h] BYREF

  *(_DWORD *)(&UnicodeString.MaximumLength + 1) = 0;
  StringOut = 0LL;
  UnicodeString.Buffer = 0LL;
  *(_DWORD *)&UnicodeString.Length = 0;
  v48 = 0;
  NtfsFillVcbVolumeName(a1, a2, 0);
  ExAcquireResourceExclusiveLite((PERESOURCE)(a2 + 7888), 1u);
  if ( *(_WORD *)(a2 + 7872) && RtlDuplicateUnicodeString(3u, (PCUNICODE_STRING)(a2 + 7872), &StringOut) >= 0 )
  {
    UnicodeString = StringOut;
    v48 = 1;
  }
  else
  {
    StringOut.Length = 0;
  }
  ExReleaseResourceLite((PERESOURCE)(a2 + 7888));
  IoPerfPrintTimeInterval(qword_140098C08, 2u, v54);
  IoPerfPrintLatencyLevels(v56);
  NtfsIoPerfWriteVcbSummaryToEventLog(a2, (__int64)&UnicodeString, v54);
  for ( i = 0; i < (unsigned __int16)dword_140098A58; ++i )
  {
    *(_QWORD *)&StringOut.Length = i;
    v4 = IoPerfGlobalContext + 48LL * i;
    v5 = qword_140098BE8 + 448LL * i;
    if ( *(_QWORD *)(v5 + 40) > *(_QWORD *)(v4 + 16) )
    {
      IoPerfPrintTimeInterval(*(_QWORD *)(v4 + 24), 2u, v55);
      v6 = *(_DWORD *)(v4 + 40);
      if ( v6 )
      {
        v7 = v6 - 1;
        if ( v7 )
        {
          if ( v7 == 1 && (Microsoft_Windows_NtfsEnableBits & 0x100) != 0 )
          {
            v18 = *(_DWORD *)(a2 + 6660);
            if ( (unsigned int)(v18 - 1) > 0x13 )
            {
              LOBYTE(v18) = 0;
            }
            if ( (*(_DWORD *)(a2 + 4) & 0xC00) != 0x800
              && (v19 = *(_QWORD *)(a2 + 248)) != 0
              && (v20 = *(_QWORD *)(v19 + 16)) != 0 )
            {
              v50 = (*(_DWORD *)(v20 + 48) >> 8) & 1;
            }
            else
            {
              LOBYTE(v50) = 0;
            }
            v21 = *(_QWORD **)(v5 + 16);
            v47 = v21[10];
            v44 = v21[9];
            v41 = v21[8];
            v38 = v21[7];
            v35 = v21[6];
            v32 = v21[5];
            v29 = v21[4];
            v26 = v21[3];
            v17 = *(_DWORD *)(a2 + 28) & 4;
            McTemplateK0jmztzzzzzqjqtzxzxzxzqxxxxzxxzxzxzxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxhXR84_EtwWriteTransfer(
              (__int64)NtfsGeneralEventProvider_Context,
              (__int64)&NTFS_IO_TYPE_LATENCY_SUMMARY_EXTENTS_16,
              0LL,
              a2 + 7824,
              a2 + 8528,
              UnicodeString.Buffer,
              v50,
              *(const wchar_t **)(a2 + 7864),
              *(const wchar_t **)(a2 + 6672),
              *(const wchar_t **)(a2 + 6688),
              *(const wchar_t **)(a2 + 6704),
              *(const wchar_t **)(a2 + 6720),
              v18,
              a2 + 7808,
              *(_DWORD *)(a2 + 6792),
              v17 != 0,
              *(const wchar_t **)(a2 + 6736),
              qword_140098C10,
              NtfsIoTypeStringMap[*(_QWORD *)&StringOut.Length],
              qword_140098C08,
              v54,
              *(_QWORD *)(v4 + 24),
              v55,
              *(_DWORD *)(v5 + 440),
              *(_QWORD *)(v5 + 40),
              *(_QWORD *)(v5 + 48),
              *(_QWORD *)(v5 + 408),
              *(_QWORD *)(v5 + 56),
              (const wchar_t *)(v5 + 64),
              *(_QWORD *)(v5 + 288),
              *(_QWORD *)(v5 + 296),
              (const wchar_t *)(v5 + 304),
              *(_QWORD *)(v5 + 168),
              (const wchar_t *)(v5 + 176),
              *(_QWORD *)(v5 + 280),
              v56,
              **(_QWORD **)v5,
              *(_QWORD *)(*(_QWORD *)v5 + 8LL),
              *(_QWORD *)(*(_QWORD *)v5 + 16LL),
              *(_QWORD *)(*(_QWORD *)v5 + 24LL),
              *(_QWORD *)(*(_QWORD *)v5 + 32LL),
              *(_QWORD *)(*(_QWORD *)v5 + 40LL),
              *(_QWORD *)(*(_QWORD *)v5 + 48LL),
              *(_QWORD *)(*(_QWORD *)v5 + 56LL),
              *(_QWORD *)(*(_QWORD *)v5 + 64LL),
              *(_QWORD *)(*(_QWORD *)v5 + 72LL),
              *(_QWORD *)(*(_QWORD *)v5 + 80LL),
              *(_QWORD *)(*(_QWORD *)v5 + 88LL),
              *(_QWORD *)(*(_QWORD *)v5 + 96LL),
              *(_QWORD *)(*(_QWORD *)v5 + 104LL),
              *(_QWORD *)(*(_QWORD *)v5 + 112LL),
              *(_QWORD *)(*(_QWORD *)v5 + 120LL),
              *v21,
              v21[1],
              v21[2],
              v26,
              v29,
              v32,
              v35,
              v38,
              v41,
              v44,
              v47);
          }
        }
        else if ( (Microsoft_Windows_NtfsEnableBits & 0x100) != 0 )
        {
          LOBYTE(v9) = 0;
          if ( (unsigned int)(*(_DWORD *)(a2 + 6660) - 1) <= 0x13 )
          {
            v9 = *(_DWORD *)(a2 + 6660);
          }
          v51 = v9;
          if ( (*(_DWORD *)(a2 + 4) & 0xC00) != 0x800
            && (v10 = *(_QWORD *)(a2 + 248)) != 0
            && (v11 = *(_QWORD *)(v10 + 16)) != 0 )
          {
            v49 = (*(_DWORD *)(v11 + 48) >> 8) & 1;
          }
          else
          {
            LOBYTE(v49) = 0;
          }
          v12 = *(_QWORD **)(v5 + 16);
          v45 = v12[10];
          v42 = v12[9];
          v39 = v12[8];
          v36 = v12[7];
          v33 = v12[6];
          v30 = v12[5];
          v27 = v12[4];
          v24 = v12[3];
          v8 = *(_DWORD *)(a2 + 28) & 4;
          McTemplateK0jmztzzzzzqjqtzxzxzxzqxxxxzxxzxzxzxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxx_EtwWriteTransfer(
            (__int64)NtfsGeneralEventProvider_Context,
            (__int64)&NTFS_IO_TYPE_LATENCY_SUMMARY_BYTES_16,
            0LL,
            a2 + 7824,
            a2 + 8528,
            UnicodeString.Buffer,
            v49,
            *(const wchar_t **)(a2 + 7864),
            *(const wchar_t **)(a2 + 6672),
            *(const wchar_t **)(a2 + 6688),
            *(const wchar_t **)(a2 + 6704),
            *(const wchar_t **)(a2 + 6720),
            v51,
            a2 + 7808,
            *(_DWORD *)(a2 + 6792),
            v8 != 0,
            *(const wchar_t **)(a2 + 6736),
            qword_140098C10,
            NtfsIoTypeStringMap[*(_QWORD *)&StringOut.Length],
            qword_140098C08,
            v54,
            *(_QWORD *)(v4 + 24),
            v55,
            *(_DWORD *)(v5 + 440),
            *(_QWORD *)(v5 + 40),
            *(_QWORD *)(v5 + 48),
            *(_QWORD *)(v5 + 408),
            *(_QWORD *)(v5 + 56),
            (const wchar_t *)(v5 + 64),
            *(_QWORD *)(v5 + 288),
            *(_QWORD *)(v5 + 296),
            (const wchar_t *)(v5 + 304),
            *(_QWORD *)(v5 + 168),
            (const wchar_t *)(v5 + 176),
            *(_QWORD *)(v5 + 280),
            v56,
            **(_QWORD **)v5,
            *(_QWORD *)(*(_QWORD *)v5 + 8LL),
            *(_QWORD *)(*(_QWORD *)v5 + 16LL),
            *(_QWORD *)(*(_QWORD *)v5 + 24LL),
            *(_QWORD *)(*(_QWORD *)v5 + 32LL),
            *(_QWORD *)(*(_QWORD *)v5 + 40LL),
            *(_QWORD *)(*(_QWORD *)v5 + 48LL),
            *(_QWORD *)(*(_QWORD *)v5 + 56LL),
            *(_QWORD *)(*(_QWORD *)v5 + 64LL),
            *(_QWORD *)(*(_QWORD *)v5 + 72LL),
            *(_QWORD *)(*(_QWORD *)v5 + 80LL),
            *(_QWORD *)(*(_QWORD *)v5 + 88LL),
            *(_QWORD *)(*(_QWORD *)v5 + 96LL),
            *(_QWORD *)(*(_QWORD *)v5 + 104LL),
            *(_QWORD *)(*(_QWORD *)v5 + 112LL),
            *(_QWORD *)(*(_QWORD *)v5 + 120LL),
            *v12,
            v12[1],
            v12[2],
            v24,
            v27,
            v30,
            v33,
            v36,
            v39,
            v42,
            v45);
        }
      }
      else if ( (Microsoft_Windows_NtfsEnableBits & 0x100) != 0 )
      {
        LOBYTE(v14) = 0;
        if ( (unsigned int)(*(_DWORD *)(a2 + 6660) - 1) <= 0x13 )
        {
          v14 = *(_DWORD *)(a2 + 6660);
        }
        if ( (*(_DWORD *)(a2 + 4) & 0xC00) != 0x800
          && (v22 = *(_QWORD *)(a2 + 248)) != 0
          && (v23 = *(_QWORD *)(v22 + 16)) != 0 )
        {
          v15 = (*(_DWORD *)(v23 + 48) >> 8) & 1;
        }
        else
        {
          LOBYTE(v15) = 0;
        }
        v16 = *(_QWORD **)(v5 + 16);
        v46 = v16[10];
        v43 = v16[9];
        v40 = v16[8];
        v37 = v16[7];
        v34 = v16[6];
        v31 = v16[5];
        v28 = v16[4];
        v25 = v16[3];
        v13 = *(_DWORD *)(a2 + 28) & 4;
        McTemplateK0jmztzzzzzqjqtzxzxzxzqxxxxzxxzxzxzxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxx_EtwWriteTransfer(
          (__int64)NtfsGeneralEventProvider_Context,
          (__int64)&NTFS_IO_TYPE_LATENCY_SUMMARY_BASIC_16,
          0LL,
          a2 + 7824,
          a2 + 8528,
          UnicodeString.Buffer,
          v15,
          *(const wchar_t **)(a2 + 7864),
          *(const wchar_t **)(a2 + 6672),
          *(const wchar_t **)(a2 + 6688),
          *(const wchar_t **)(a2 + 6704),
          *(const wchar_t **)(a2 + 6720),
          v14,
          a2 + 7808,
          *(_DWORD *)(a2 + 6792),
          v13 != 0,
          *(const wchar_t **)(a2 + 6736),
          qword_140098C10,
          NtfsIoTypeStringMap[*(_QWORD *)&StringOut.Length],
          qword_140098C08,
          v54,
          *(_QWORD *)(v4 + 24),
          v55,
          *(_DWORD *)(v5 + 440),
          *(_QWORD *)(v5 + 40),
          *(_QWORD *)(v5 + 48),
          *(_QWORD *)(v5 + 408),
          *(_QWORD *)(v5 + 56),
          (const wchar_t *)(v5 + 64),
          *(_QWORD *)(v5 + 288),
          *(_QWORD *)(v5 + 296),
          (const wchar_t *)(v5 + 304),
          *(_QWORD *)(v5 + 168),
          (const wchar_t *)(v5 + 176),
          *(_QWORD *)(v5 + 280),
          v56,
          **(_QWORD **)v5,
          *(_QWORD *)(*(_QWORD *)v5 + 8LL),
          *(_QWORD *)(*(_QWORD *)v5 + 16LL),
          *(_QWORD *)(*(_QWORD *)v5 + 24LL),
          *(_QWORD *)(*(_QWORD *)v5 + 32LL),
          *(_QWORD *)(*(_QWORD *)v5 + 40LL),
          *(_QWORD *)(*(_QWORD *)v5 + 48LL),
          *(_QWORD *)(*(_QWORD *)v5 + 56LL),
          *(_QWORD *)(*(_QWORD *)v5 + 64LL),
          *(_QWORD *)(*(_QWORD *)v5 + 72LL),
          *(_QWORD *)(*(_QWORD *)v5 + 80LL),
          *(_QWORD *)(*(_QWORD *)v5 + 88LL),
          *(_QWORD *)(*(_QWORD *)v5 + 96LL),
          *(_QWORD *)(*(_QWORD *)v5 + 104LL),
          *(_QWORD *)(*(_QWORD *)v5 + 112LL),
          *(_QWORD *)(*(_QWORD *)v5 + 120LL),
          *v16,
          v16[1],
          v16[2],
          v25,
          v28,
          v31,
          v34,
          v37,
          v40,
          v43,
          v46);
      }
    }
  }
  if ( v48 )
  {
    RtlFreeUnicodeString(&UnicodeString);
  }
}
