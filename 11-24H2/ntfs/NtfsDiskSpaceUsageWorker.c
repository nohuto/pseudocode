/*
 * XREFs of NtfsDiskSpaceUsageWorker @ 0x140236090
 * Callers:
 *     <none>
 * Callees:
 *     NtfsReleaseFcbEx @ 0x140013F80 (NtfsReleaseFcbEx.c)
 *     NtfsReleaseVcb @ 0x1400142E0 (NtfsReleaseVcb.c)
 *     NtfsAcquireExclusiveScbEx @ 0x140016EA0 (NtfsAcquireExclusiveScbEx.c)
 *     McTemplateK0jqzr1txzzzxxxxxxxxxzxzxqqq_EtwWriteTransfer @ 0x14002E198 (McTemplateK0jqzr1txzzzxxxxxxxxxzxzxqqq_EtwWriteTransfer.c)
 *     McTemplateK0jqzr1txzzzxxxxxxxxxzxzxxzqqqqqq_EtwWriteTransfer @ 0x140055DA8 (McTemplateK0jqzr1txzzzxxxxxxxxxzxzxxzqqqqqq_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x14005AB40 (__security_check_cookie.c)
 *     NtfsAcquireSharedVcb @ 0x14019F4E0 (NtfsAcquireSharedVcb.c)
 *     NtfsFillVcbVolumeGuid @ 0x1401A0468 (NtfsFillVcbVolumeGuid.c)
 *     IoPerfPrintByteSizeW @ 0x140235EF0 (IoPerfPrintByteSizeW.c)
 *     NtfsFillVcbVolumeName @ 0x140238150 (NtfsFillVcbVolumeName.c)
 *     NtfsBootVolumeInfo @ 0x140283650 (NtfsBootVolumeInfo.c)
 */

void __fastcall NtfsDiskSpaceUsageWorker(__int64 a1)
{
  __int64 v2; // rdi
  char v3; // r14
  __int64 v4; // rdx
  __int64 v5; // r8
  __int64 v6; // rdx
  __int64 v7; // rax
  __int64 v8; // r8
  __int64 v9; // rbx
  __int64 v10; // rcx
  int v11; // r15d
  __int64 v12; // r13
  __int64 v13; // r12
  char v14; // [rsp+100h] [rbp-1D8h]
  int v15; // [rsp+104h] [rbp-1D4h]
  int v16; // [rsp+108h] [rbp-1D0h]
  ULONG v17; // [rsp+10Ch] [rbp-1CCh]
  int v18; // [rsp+110h] [rbp-1C8h]
  int v19; // [rsp+114h] [rbp-1C4h]
  _UNICODE_STRING UnicodeString; // [rsp+120h] [rbp-1B8h] BYREF
  int v21; // [rsp+130h] [rbp-1A8h]
  __int64 v22; // [rsp+138h] [rbp-1A0h]
  _UNICODE_STRING StringOut; // [rsp+140h] [rbp-198h] BYREF
  __int64 v24; // [rsp+150h] [rbp-188h]
  __int64 v25; // [rsp+158h] [rbp-180h]
  __int128 v26; // [rsp+160h] [rbp-178h]
  __int128 v27; // [rsp+170h] [rbp-168h]
  __int128 v28; // [rsp+180h] [rbp-158h]
  __int128 v29; // [rsp+190h] [rbp-148h]
  __int128 v30; // [rsp+1A0h] [rbp-138h]
  __int64 v31; // [rsp+1B0h] [rbp-128h]
  wchar_t v32[20]; // [rsp+1B8h] [rbp-120h] BYREF
  wchar_t v33[20]; // [rsp+1E0h] [rbp-F8h] BYREF
  wchar_t v34[20]; // [rsp+208h] [rbp-D0h] BYREF
  wchar_t v35[20]; // [rsp+230h] [rbp-A8h] BYREF
  wchar_t v36[20]; // [rsp+258h] [rbp-80h] BYREF
  wchar_t v37[20]; // [rsp+280h] [rbp-58h] BYREF

  v25 = a1;
  UnicodeString = 0LL;
  v24 = *(_QWORD *)(a1 + 96);
  v2 = v24;
  v22 = 0LL;
  v17 = 0;
  LOBYTE(v19) = 0;
  NtfsFillVcbVolumeGuid(a1);
  StringOut = 0LL;
  UnicodeString.Buffer = 0LL;
  *(_DWORD *)&UnicodeString.Length = 0;
  v14 = 0;
  NtfsFillVcbVolumeName(a1, v24, 0LL);
  ExAcquireResourceExclusiveLite((PERESOURCE)(v24 + 7888), 1u);
  if ( *(_WORD *)(v24 + 7872) && RtlDuplicateUnicodeString(3u, (PCUNICODE_STRING)(v24 + 7872), &StringOut) >= 0 )
  {
    UnicodeString = StringOut;
    v14 = 1;
  }
  else
  {
    StringOut.Length = 0;
  }
  ExReleaseResourceLite((PERESOURCE)(v2 + 7888));
  NtfsAcquireSharedVcb(a1, v2, 1);
  v3 = 1;
  if ( (*(_DWORD *)(v2 + 4) & 0x8000823) == 1 )
  {
    v4 = *(_QWORD *)(v2 + 72);
    if ( v4 )
    {
      NtfsAcquireExclusiveScbEx(a1, v4, 0);
      KeAcquireGuardedMutex((PKGUARDED_MUTEX)(v2 + 720));
      ExAcquireFastMutexUnsafe((PFAST_MUTEX)(v2 + 6376));
      v21 = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v2 + 248) + 16LL) + 48LL) & 0x100;
      v26 = *(_OWORD *)(v2 + 8288);
      v27 = *(_OWORD *)(v2 + 8304);
      v28 = *(_OWORD *)(v2 + 8320);
      v29 = *(_OWORD *)(v2 + 8336);
      v30 = *(_OWORD *)(v2 + 8352);
      v5 = *(_QWORD *)(v2 + 304);
      *(_QWORD *)(v2 + 8304) = v5;
      *(_QWORD *)(v2 + 8296) = v5;
      v6 = *(_QWORD *)(v2 + 328);
      *(_QWORD *)(v2 + 8320) = v6;
      *(_QWORD *)(v2 + 8312) = v6;
      v7 = *(_QWORD *)(v2 + 6368);
      *(_QWORD *)(v2 + 8336) = v7;
      *(_QWORD *)(v2 + 8328) = v7;
      v8 = v5 - (v6 + v7 + (v6 >> 8));
      if ( v8 <= 0 )
        v8 = 0LL;
      *(_QWORD *)(v2 + 8352) = v8;
      *(_QWORD *)(v2 + 8344) = v8;
      *(_DWORD *)(v2 + 8360) = *(_DWORD *)(v2 + 8168);
      *(_QWORD *)&StringOut.Length = *(_QWORD *)(v2 + 296);
      if ( *(_QWORD *)(v2 + 8144) )
      {
        v22 = *(unsigned int *)(v2 + 8160);
        v17 = RtlNumberOfSetBits((PRTL_BITMAP)(v2 + 8136));
        v19 = *(_DWORD *)(v2 + 8136);
      }
      v18 = *(_DWORD *)(v2 + 1384);
      v16 = *(_DWORD *)(v2 + 1388);
      v15 = *(_DWORD *)(v2 + 1392);
      *(_QWORD *)(v2 + 1384) = 0LL;
      *(_DWORD *)(v2 + 1392) = 0;
      v31 = MEMORY[0xFFFFF78000000014];
      v9 = ((MEMORY[0xFFFFF78000000014] - *(_QWORD *)(v2 + 8288)) & -(__int64)(*(_QWORD *)(v2 + 8288) != 0LL))
         / 10000000;
      *(_QWORD *)(v2 + 8288) = MEMORY[0xFFFFF78000000014];
      v10 = v2 + 8960;
      if ( v9 )
        v10 = v2 + 9152;
      *(_BYTE *)v10 = 1;
      if ( *(_QWORD *)(v2 + 8144) )
        *(_DWORD *)(v10 + 144) = v17;
      *(_DWORD *)(v10 + 176) = v18;
      *(_DWORD *)(v10 + 180) = v16;
      *(_DWORD *)(v10 + 184) = v15;
      *(_BYTE *)v10 = 0;
      ExReleaseFastMutexUnsafe((PFAST_MUTEX)(v2 + 6376));
      KeReleaseGuardedMutex((PKGUARDED_MUTEX)(v2 + 720));
      NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)(v2 + 72) + 184LL), 0);
      NtfsReleaseVcb(a1, v2);
      v3 = 0;
      v11 = *(_DWORD *)(v2 + 8360) - DWORD2(v30);
      DWORD2(v30) = v11;
      v12 = *((_QWORD *)&v29 + 1);
      if ( (_QWORD)v30 != *((_QWORD *)&v29 + 1) || v11 && *(_QWORD *)(v2 + 8144) || v18 | v16 | v15 || !v9 )
      {
        v13 = *(_QWORD *)&StringOut.Length;
        IoPerfPrintByteSizeW(*(_QWORD *)&StringOut.Length << *(_BYTE *)(v2 + 488), v32);
        IoPerfPrintByteSizeW(*(_QWORD *)(v2 + 1440), v33);
        IoPerfPrintByteSizeW(v12 << *(_BYTE *)(v2 + 488), v36);
        IoPerfPrintByteSizeW((_QWORD)v30 << *(_BYTE *)(v2 + 488), v35);
        IoPerfPrintByteSizeW(((_QWORD)v30 - v12) << *(_BYTE *)(v2 + 488), v34);
        if ( v21 )
          NtfsBootVolumeInfo(v13 << *(_BYTE *)(v2 + 488), v12 << *(_BYTE *)(v2 + 488));
        if ( *(_QWORD *)(v2 + 8144) )
        {
          IoPerfPrintByteSizeW(v22 << *(_BYTE *)(v2 + 488), v37);
          if ( (Microsoft_Windows_NtfsEnableBits & 0x20) != 0 )
            McTemplateK0jqzr1txzzzxxxxxxxxxzxzxxzqqqqqq_EtwWriteTransfer(
              UnicodeString.Length >> 1,
              *(unsigned int *)(v2 + 356),
              (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v2 + 248) + 16LL) + 48LL) >> 8) & 1,
              v2 + 7792,
              UnicodeString.Length >> 1,
              (__int64)UnicodeString.Buffer,
              BYTE1(*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v2 + 248) + 16LL) + 48LL)) & 1,
              v9,
              v36,
              v35,
              v34,
              v12,
              v30,
              SBYTE8(v26),
              v27,
              SBYTE8(v27),
              v28,
              SBYTE8(v28),
              v29,
              *(_QWORD *)(v2 + 1440),
              v33,
              v13 << *(_BYTE *)(v2 + 488),
              v32,
              *(_DWORD *)(v2 + 356),
              v22,
              v37,
              v17,
              v19,
              v11,
              v18,
              v16,
              v15);
        }
        else if ( (Microsoft_Windows_NtfsEnableBits & 0x20) != 0 )
        {
          McTemplateK0jqzr1txzzzxxxxxxxxxzxzxqqq_EtwWriteTransfer(
            UnicodeString.Length >> 1,
            *(unsigned int *)(v2 + 356),
            (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v2 + 248) + 16LL) + 48LL) >> 8) & 1,
            v2 + 7792,
            UnicodeString.Length >> 1,
            (__int64)UnicodeString.Buffer,
            BYTE1(*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v2 + 248) + 16LL) + 48LL)) & 1,
            v9,
            v36,
            v35,
            v34,
            v12,
            v30,
            SBYTE8(v26),
            v27,
            SBYTE8(v27),
            v28,
            SBYTE8(v28),
            v29,
            *(_QWORD *)(v2 + 1440),
            v33,
            v13 << *(_BYTE *)(v2 + 488),
            v32,
            *(_DWORD *)(v2 + 356),
            v18,
            v16,
            v15);
        }
      }
    }
  }
  if ( v3 )
    NtfsReleaseVcb(a1, v2);
  if ( v14 )
    RtlFreeUnicodeString(&UnicodeString);
}
