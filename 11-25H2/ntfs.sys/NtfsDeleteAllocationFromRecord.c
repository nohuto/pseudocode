/*
 * XREFs of NtfsDeleteAllocationFromRecord
 * Callers:
 *     NtfsDeleteAttributeRecord
 *     NtfsDeleteFile
 * Callees:
 *     memset
 *     NtfsAcquireExclusiveScbEx
 *     NtfsAttachCorruption_BadOrOrphanFRS
 *     NtfsAttachRepairInfoPriv
 *     NtfsCleanupAttributeContext
 *     NtfsCreateInternalAttributeStream
 *     NtfsCreateScb
 *     NtfsDeleteAllocation
 *     NtfsLookupInFileRecord
 *     NtfsRaiseStatusInternal
 *     NtfsReleaseFcbEx
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsUpdateScbFromAttribute
 */

void __fastcall NtfsDeleteAllocationFromRecord(_LIST_ENTRY *a1, __int64 a2, __int64 *a3, char a4, char a5)
{
  char v8; // r12
  __int64 v9; // rsi
  __int64 v10; // r14
  __int16 *v11; // rbx
  int v12; // r8d
  __int64 v13; // rcx
  __int64 v14; // r9
  unsigned __int64 v15; // rcx
  UNICODE_STRING v16; // [rsp+60h] [rbp-48h] BYREF
  char v18; // [rsp+C0h] [rbp+18h] BYREF

  v16 = 0LL;
  v18 = 0;
  v8 = 0;
  v9 = *a3;
  v16.Length = 2 * *(unsigned __int8 *)(*a3 + 9);
  v16.MaximumLength = v16.Length;
  v16.Buffer = (PWCH)(v9 + *(unsigned __int16 *)(v9 + 10));
  v10 = *(_QWORD *)(a2 + 112);
  v11 = NtfsCreateScb((__int64)a1, a2, *(_DWORD *)v9, &v16, 0, 0LL, &v18);
  if ( !v10 && *(_QWORD *)(a2 + 112) )
  {
    NtfsRaiseStatusInternal((_DWORD)a1, -1073741608, 0, 0, 203414LL);
  }
  else
  {
    NtfsAcquireExclusiveScbEx(a1, v11, 0LL);
    if ( (*((_DWORD *)v11 + 50) & 0x20) == 0 )
    {
      NtfsUpdateScbFromAttribute((__int64)a1, (__int64)v11, v9);
    }
    if ( v18 )
    {
      if ( !*(_QWORD *)(*((_QWORD *)v11 + 36) + 16LL) )
      {
        goto LABEL_16;
      }
LABEL_7:
      if ( !*((_QWORD *)v11 + 35) )
      {
        LOBYTE(v12) = 1;
        NtfsCreateInternalAttributeStream((_DWORD)a1, (_DWORD)v11, v12, 0, (__int64)L"8:", 0LL);
      }
      goto LABEL_9;
    }
    while ( 1 )
    {
LABEL_9:
      if ( a3[5] )
      {
        v15 = a3[4] + *(unsigned __int16 *)(a3[4] + 4);
        if ( v15 < a3[8] )
        {
          if ( *(_QWORD *)(v15 + 8) )
          {
            v8 = 1;
          }
        }
      }
      NtfsDeleteAllocation((_DWORD)a1, -1, a5, a4);
      if ( !v8 )
      {
        break;
      }
      NtfsCleanupAttributeContext(v13, a3);
      memset(a3, 0, 0x58uLL);
      if ( (unsigned __int8)NtfsLookupInFileRecord(
                              (_DWORD)a1,
                              *((_QWORD *)v11 + 23),
                              (PCUNICODE_STRING)(v11 + 132),
                              0LL,
                              0,
                              0LL,
                              0,
                              (__int64)a3)
        || (*((_DWORD *)v11 + 128) & 4) != 0 )
      {
        break;
      }
      NtfsAttachCorruption_BadOrOrphanFRS(
        (__int64)a1,
        2,
        0xA900031AF8LL,
        v14,
        (_DWORD *)(*((_QWORD *)v11 + 23) + 8LL),
        *((_QWORD *)v11 + 23),
        0);
      NtfsAttachRepairInfoPriv((__int64)a1, 512, 0LL, (_LIST_ENTRY *)0xA900031AF8LL);
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x31AF8u);
      }
      NtfsRaiseStatusInternal((_DWORD)a1, -1073741566, *((_QWORD *)v11 + 23) + 8, *((_QWORD *)v11 + 23), 203512LL);
LABEL_16:
      if ( *((_QWORD *)v11 + 2) && !ExIsResourceAcquiredExclusiveLite(*(PERESOURCE *)(*((_QWORD *)v11 + 23) + 112LL)) )
      {
        goto LABEL_7;
      }
    }
  }
  NtfsReleaseFcbEx((__int64)a1, *((_QWORD *)v11 + 23), 0);
}
