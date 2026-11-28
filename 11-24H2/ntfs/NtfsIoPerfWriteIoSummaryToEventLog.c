/*
 * XREFs of NtfsIoPerfWriteIoSummaryToEventLog @ 0x140228F30
 * Callers:
 *     NtfsIoPerfSendVolumeData @ 0x14022B8B0 (NtfsIoPerfSendVolumeData.c)
 * Callees:
 *     McTemplateK0jmztzzzzzqjqtzxzxzxzqxxxxzxxzxzxzxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxx_EtwWriteTransfer @ 0x14002E9E8 (McTemplateK0jmztzzzzzqjqtzxzxzxzqxxxxzxxzxzxzxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxx_EtwWriteTransfer.c)
 *     McTemplateK0jmztzzzzzqjqtzxzxzxzqxxxxzxxzxzxzxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxx_EtwWriteTransfer @ 0x14002F2D4 (McTemplateK0jmztzzzzzqjqtzxzxzxzqxxxxzxxzxzxzxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxx_.c)
 *     McTemplateK0jmztzzzzzqjqtzxzxzxzqxxxxzxxzxzxzxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxhXR84_EtwWriteTransfer @ 0x14002FDD8 (McTemplateK0jmztzzzzzqjqtzxzxzxzqxxxxzxxzxzxzxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxx.c)
 *     __security_check_cookie @ 0x14005AB40 (__security_check_cookie.c)
 *     NtfsIoPerfWriteVcbSummaryToEventLog @ 0x140228A80 (NtfsIoPerfWriteVcbSummaryToEventLog.c)
 *     IoPerfPrintLatencyLevels @ 0x140229ED0 (IoPerfPrintLatencyLevels.c)
 *     IoPerfPrintTimeInterval @ 0x14022A47C (IoPerfPrintTimeInterval.c)
 *     NtfsFillVcbVolumeName @ 0x140238150 (NtfsFillVcbVolumeName.c)
 */

void __fastcall NtfsIoPerfWriteIoSummaryToEventLog(__int64 a1, __int64 a2)
{
  __int64 v3; // r9
  __int64 v4; // r9
  unsigned __int16 i; // bx
  __int64 v6; // r13
  __int64 v7; // r12
  int v8; // ecx
  int v9; // ecx
  int v10; // r9d
  int v11; // edx
  __int64 v12; // rax
  __int64 v13; // rax
  _QWORD *v14; // rdx
  int v15; // r9d
  int v16; // edx
  int v17; // r14d
  _QWORD *v18; // rcx
  int v19; // r9d
  int v20; // ecx
  __int64 v21; // rax
  __int64 v22; // rax
  _QWORD *v23; // rdx
  __int64 v24; // rax
  __int64 v25; // r14
  __int64 v26; // [rsp+1B8h] [rbp-A30h]
  __int64 v27; // [rsp+1B8h] [rbp-A30h]
  __int64 v28; // [rsp+1B8h] [rbp-A30h]
  __int64 v29; // [rsp+1C0h] [rbp-A28h]
  __int64 v30; // [rsp+1C0h] [rbp-A28h]
  __int64 v31; // [rsp+1C0h] [rbp-A28h]
  __int64 v32; // [rsp+1C8h] [rbp-A20h]
  __int64 v33; // [rsp+1C8h] [rbp-A20h]
  __int64 v34; // [rsp+1C8h] [rbp-A20h]
  __int64 v35; // [rsp+1D0h] [rbp-A18h]
  __int64 v36; // [rsp+1D0h] [rbp-A18h]
  __int64 v37; // [rsp+1D0h] [rbp-A18h]
  __int64 v38; // [rsp+1D8h] [rbp-A10h]
  __int64 v39; // [rsp+1D8h] [rbp-A10h]
  __int64 v40; // [rsp+1D8h] [rbp-A10h]
  __int64 v41; // [rsp+1E0h] [rbp-A08h]
  __int64 v42; // [rsp+1E0h] [rbp-A08h]
  __int64 v43; // [rsp+1E0h] [rbp-A08h]
  __int64 v44; // [rsp+1E8h] [rbp-A00h]
  __int64 v45; // [rsp+1E8h] [rbp-A00h]
  __int64 v46; // [rsp+1E8h] [rbp-A00h]
  __int64 v47; // [rsp+1F0h] [rbp-9F8h]
  __int64 v48; // [rsp+1F0h] [rbp-9F8h]
  __int64 v49; // [rsp+1F0h] [rbp-9F8h]
  char v50; // [rsp+2D0h] [rbp-918h]
  int v51; // [rsp+2D8h] [rbp-910h]
  int v52; // [rsp+2D8h] [rbp-910h]
  char v53; // [rsp+2DCh] [rbp-90Ch]
  _UNICODE_STRING UnicodeString; // [rsp+2E0h] [rbp-908h] BYREF
  _UNICODE_STRING StringOut; // [rsp+2F0h] [rbp-8F8h] BYREF
  wchar_t v56[56]; // [rsp+300h] [rbp-8E8h] BYREF
  wchar_t v57[56]; // [rsp+370h] [rbp-878h] BYREF
  unsigned __int16 v58[1000]; // [rsp+3E0h] [rbp-808h] BYREF

  *(_DWORD *)(&UnicodeString.MaximumLength + 1) = 0;
  StringOut = 0LL;
  UnicodeString.Buffer = 0LL;
  *(_DWORD *)&UnicodeString.Length = 0;
  v50 = 0;
  NtfsFillVcbVolumeName(a1, a2, 0LL);
  ExAcquireResourceExclusiveLite((PERESOURCE)(a2 + 7888), 1u);
  if ( *(_WORD *)(a2 + 7872) && RtlDuplicateUnicodeString(3u, (PCUNICODE_STRING)(a2 + 7872), &StringOut) >= 0 )
  {
    UnicodeString = StringOut;
    v50 = 1;
  }
  else
  {
    StringOut.Length = 0;
  }
  ExReleaseResourceLite((PERESOURCE)(a2 + 7888));
  IoPerfPrintTimeInterval(qword_140098C48, 2LL, v56, v3);
  IoPerfPrintLatencyLevels(v58);
  NtfsIoPerfWriteVcbSummaryToEventLog(a2, (__int64)&UnicodeString, v56);
  for ( i = 0; i < (unsigned __int16)dword_140098A98; ++i )
  {
    *(_QWORD *)&StringOut.Length = i;
    v6 = IoPerfGlobalContext + 48LL * i;
    v7 = qword_140098C28 + 448LL * i;
    if ( *(_QWORD *)(v7 + 40) > *(_QWORD *)(v6 + 16) )
    {
      IoPerfPrintTimeInterval(*(_QWORD *)(v6 + 24), 2LL, v57, v4);
      v8 = *(_DWORD *)(v6 + 40);
      if ( v8 )
      {
        v9 = v8 - 1;
        if ( v9 )
        {
          if ( v9 == 1 && (Microsoft_Windows_NtfsEnableBits & 0x100) != 0 )
          {
            v20 = *(_DWORD *)(a2 + 6660);
            if ( (unsigned int)(v20 - 1) > 0x13 )
              LOBYTE(v20) = 0;
            if ( (*(_DWORD *)(a2 + 4) & 0xC00) != 0x800
              && (v21 = *(_QWORD *)(a2 + 248)) != 0
              && (v22 = *(_QWORD *)(v21 + 16)) != 0 )
            {
              v52 = (*(_DWORD *)(v22 + 48) >> 8) & 1;
            }
            else
            {
              LOBYTE(v52) = 0;
            }
            v23 = *(_QWORD **)(v7 + 16);
            v49 = v23[10];
            v46 = v23[9];
            v43 = v23[8];
            v40 = v23[7];
            v37 = v23[6];
            v34 = v23[5];
            v31 = v23[4];
            v28 = v23[3];
            v19 = *(_DWORD *)(a2 + 28) & 4;
            McTemplateK0jmztzzzzzqjqtzxzxzxzqxxxxzxxzxzxzxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxhXR84_EtwWriteTransfer(
              (__int64)NtfsGeneralEventProvider_Context,
              (__int64)&NTFS_IO_TYPE_LATENCY_SUMMARY_EXTENTS_16,
              0LL,
              a2 + 7824,
              a2 + 8528,
              (const wchar_t *)UnicodeString.Buffer,
              v52,
              *(const wchar_t **)(a2 + 7864),
              *(const wchar_t **)(a2 + 6672),
              *(const wchar_t **)(a2 + 6688),
              *(const wchar_t **)(a2 + 6704),
              *(const wchar_t **)(a2 + 6720),
              v20,
              a2 + 7808,
              *(_DWORD *)(a2 + 6792),
              v19 != 0,
              *(const wchar_t **)(a2 + 6736),
              qword_140098C50,
              NtfsIoTypeStringMap[*(_QWORD *)&StringOut.Length],
              qword_140098C48,
              v56,
              *(_QWORD *)(v6 + 24),
              v57,
              *(_DWORD *)(v7 + 440),
              *(_QWORD *)(v7 + 40),
              *(_QWORD *)(v7 + 48),
              *(_QWORD *)(v7 + 408),
              *(_QWORD *)(v7 + 56),
              (const wchar_t *)(v7 + 64),
              *(_QWORD *)(v7 + 288),
              *(_QWORD *)(v7 + 296),
              (const wchar_t *)(v7 + 304),
              *(_QWORD *)(v7 + 168),
              (const wchar_t *)(v7 + 176),
              *(_QWORD *)(v7 + 280),
              v58,
              **(_QWORD **)v7,
              *(_QWORD *)(*(_QWORD *)v7 + 8LL),
              *(_QWORD *)(*(_QWORD *)v7 + 16LL),
              *(_QWORD *)(*(_QWORD *)v7 + 24LL),
              *(_QWORD *)(*(_QWORD *)v7 + 32LL),
              *(_QWORD *)(*(_QWORD *)v7 + 40LL),
              *(_QWORD *)(*(_QWORD *)v7 + 48LL),
              *(_QWORD *)(*(_QWORD *)v7 + 56LL),
              *(_QWORD *)(*(_QWORD *)v7 + 64LL),
              *(_QWORD *)(*(_QWORD *)v7 + 72LL),
              *(_QWORD *)(*(_QWORD *)v7 + 80LL),
              *(_QWORD *)(*(_QWORD *)v7 + 88LL),
              *(_QWORD *)(*(_QWORD *)v7 + 96LL),
              *(_QWORD *)(*(_QWORD *)v7 + 104LL),
              *(_QWORD *)(*(_QWORD *)v7 + 112LL),
              *(_QWORD *)(*(_QWORD *)v7 + 120LL),
              *v23,
              v23[1],
              v23[2],
              v28,
              v31,
              v34,
              v37,
              v40,
              v43,
              v46,
              v49);
          }
        }
        else if ( (Microsoft_Windows_NtfsEnableBits & 0x100) != 0 )
        {
          LOBYTE(v11) = 0;
          if ( (unsigned int)(*(_DWORD *)(a2 + 6660) - 1) <= 0x13 )
            v11 = *(_DWORD *)(a2 + 6660);
          v53 = v11;
          if ( (*(_DWORD *)(a2 + 4) & 0xC00) != 0x800
            && (v12 = *(_QWORD *)(a2 + 248)) != 0
            && (v13 = *(_QWORD *)(v12 + 16)) != 0 )
          {
            v51 = (*(_DWORD *)(v13 + 48) >> 8) & 1;
          }
          else
          {
            LOBYTE(v51) = 0;
          }
          v14 = *(_QWORD **)(v7 + 16);
          v47 = v14[10];
          v44 = v14[9];
          v41 = v14[8];
          v38 = v14[7];
          v35 = v14[6];
          v32 = v14[5];
          v29 = v14[4];
          v26 = v14[3];
          v10 = *(_DWORD *)(a2 + 28) & 4;
          McTemplateK0jmztzzzzzqjqtzxzxzxzqxxxxzxxzxzxzxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxx_EtwWriteTransfer(
            (__int64)NtfsGeneralEventProvider_Context,
            (__int64)&NTFS_IO_TYPE_LATENCY_SUMMARY_BYTES_16,
            0LL,
            a2 + 7824,
            a2 + 8528,
            (const wchar_t *)UnicodeString.Buffer,
            v51,
            *(const wchar_t **)(a2 + 7864),
            *(const wchar_t **)(a2 + 6672),
            *(const wchar_t **)(a2 + 6688),
            *(const wchar_t **)(a2 + 6704),
            *(const wchar_t **)(a2 + 6720),
            v53,
            a2 + 7808,
            *(_DWORD *)(a2 + 6792),
            v10 != 0,
            *(const wchar_t **)(a2 + 6736),
            qword_140098C50,
            NtfsIoTypeStringMap[*(_QWORD *)&StringOut.Length],
            qword_140098C48,
            v56,
            *(_QWORD *)(v6 + 24),
            v57,
            *(_DWORD *)(v7 + 440),
            *(_QWORD *)(v7 + 40),
            *(_QWORD *)(v7 + 48),
            *(_QWORD *)(v7 + 408),
            *(_QWORD *)(v7 + 56),
            (const wchar_t *)(v7 + 64),
            *(_QWORD *)(v7 + 288),
            *(_QWORD *)(v7 + 296),
            (const wchar_t *)(v7 + 304),
            *(_QWORD *)(v7 + 168),
            (const wchar_t *)(v7 + 176),
            *(_QWORD *)(v7 + 280),
            v58,
            **(_QWORD **)v7,
            *(_QWORD *)(*(_QWORD *)v7 + 8LL),
            *(_QWORD *)(*(_QWORD *)v7 + 16LL),
            *(_QWORD *)(*(_QWORD *)v7 + 24LL),
            *(_QWORD *)(*(_QWORD *)v7 + 32LL),
            *(_QWORD *)(*(_QWORD *)v7 + 40LL),
            *(_QWORD *)(*(_QWORD *)v7 + 48LL),
            *(_QWORD *)(*(_QWORD *)v7 + 56LL),
            *(_QWORD *)(*(_QWORD *)v7 + 64LL),
            *(_QWORD *)(*(_QWORD *)v7 + 72LL),
            *(_QWORD *)(*(_QWORD *)v7 + 80LL),
            *(_QWORD *)(*(_QWORD *)v7 + 88LL),
            *(_QWORD *)(*(_QWORD *)v7 + 96LL),
            *(_QWORD *)(*(_QWORD *)v7 + 104LL),
            *(_QWORD *)(*(_QWORD *)v7 + 112LL),
            *(_QWORD *)(*(_QWORD *)v7 + 120LL),
            *v14,
            v14[1],
            v14[2],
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
        LOBYTE(v16) = 0;
        if ( (unsigned int)(*(_DWORD *)(a2 + 6660) - 1) <= 0x13 )
          v16 = *(_DWORD *)(a2 + 6660);
        if ( (*(_DWORD *)(a2 + 4) & 0xC00) != 0x800
          && (v24 = *(_QWORD *)(a2 + 248)) != 0
          && (v25 = *(_QWORD *)(v24 + 16)) != 0 )
        {
          v17 = (*(_DWORD *)(v25 + 48) >> 8) & 1;
        }
        else
        {
          LOBYTE(v17) = 0;
        }
        v18 = *(_QWORD **)(v7 + 16);
        v48 = v18[10];
        v45 = v18[9];
        v42 = v18[8];
        v39 = v18[7];
        v36 = v18[6];
        v33 = v18[5];
        v30 = v18[4];
        v27 = v18[3];
        v15 = *(_DWORD *)(a2 + 28) & 4;
        McTemplateK0jmztzzzzzqjqtzxzxzxzqxxxxzxxzxzxzxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxx_EtwWriteTransfer(
          (__int64)NtfsGeneralEventProvider_Context,
          (__int64)&NTFS_IO_TYPE_LATENCY_SUMMARY_BASIC_16,
          0LL,
          a2 + 7824,
          a2 + 8528,
          (const wchar_t *)UnicodeString.Buffer,
          v17,
          *(const wchar_t **)(a2 + 7864),
          *(const wchar_t **)(a2 + 6672),
          *(const wchar_t **)(a2 + 6688),
          *(const wchar_t **)(a2 + 6704),
          *(const wchar_t **)(a2 + 6720),
          v16,
          a2 + 7808,
          *(_DWORD *)(a2 + 6792),
          v15 != 0,
          *(const wchar_t **)(a2 + 6736),
          qword_140098C50,
          NtfsIoTypeStringMap[*(_QWORD *)&StringOut.Length],
          qword_140098C48,
          v56,
          *(_QWORD *)(v6 + 24),
          v57,
          *(_DWORD *)(v7 + 440),
          *(_QWORD *)(v7 + 40),
          *(_QWORD *)(v7 + 48),
          *(_QWORD *)(v7 + 408),
          *(_QWORD *)(v7 + 56),
          (const wchar_t *)(v7 + 64),
          *(_QWORD *)(v7 + 288),
          *(_QWORD *)(v7 + 296),
          (const wchar_t *)(v7 + 304),
          *(_QWORD *)(v7 + 168),
          (const wchar_t *)(v7 + 176),
          *(_QWORD *)(v7 + 280),
          v58,
          **(_QWORD **)v7,
          *(_QWORD *)(*(_QWORD *)v7 + 8LL),
          *(_QWORD *)(*(_QWORD *)v7 + 16LL),
          *(_QWORD *)(*(_QWORD *)v7 + 24LL),
          *(_QWORD *)(*(_QWORD *)v7 + 32LL),
          *(_QWORD *)(*(_QWORD *)v7 + 40LL),
          *(_QWORD *)(*(_QWORD *)v7 + 48LL),
          *(_QWORD *)(*(_QWORD *)v7 + 56LL),
          *(_QWORD *)(*(_QWORD *)v7 + 64LL),
          *(_QWORD *)(*(_QWORD *)v7 + 72LL),
          *(_QWORD *)(*(_QWORD *)v7 + 80LL),
          *(_QWORD *)(*(_QWORD *)v7 + 88LL),
          *(_QWORD *)(*(_QWORD *)v7 + 96LL),
          *(_QWORD *)(*(_QWORD *)v7 + 104LL),
          *(_QWORD *)(*(_QWORD *)v7 + 112LL),
          *(_QWORD *)(*(_QWORD *)v7 + 120LL),
          *v18,
          v18[1],
          v18[2],
          v27,
          v30,
          v33,
          v36,
          v39,
          v42,
          v45,
          v48);
      }
    }
  }
  if ( v50 )
    RtlFreeUnicodeString(&UnicodeString);
}
