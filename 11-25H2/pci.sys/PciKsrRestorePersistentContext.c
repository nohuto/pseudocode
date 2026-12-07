/*
 * XREFs of PciKsrRestorePersistentContext
 * Callers:
 *     PciKsrInitialize
 * Callees:
 *     PciKsrGetCachedData
 *     PciKsrMarkPriorityEnum
 *     WPP_RECORDER_SF_d
 */

__int64 __fastcall PciKsrRestorePersistentContext(__int64 a1)
{
  int v1; // ebx
  RECORDER_LOG v2; // rax
  _MDL *Pool2; // rax
  _MDL *v4; // rsi
  unsigned __int64 v5; // rdx
  unsigned int v6; // r9d
  unsigned __int64 v7; // rdx
  unsigned __int64 v8; // rax
  __int64 v9; // rdx
  _DWORD *v10; // rax
  int CachedData; // edi
  RECORDER_LOG Default; // rax
  __int64 BugCheckOnFailure; // [rsp+20h] [rbp-28h]
  int *Priority; // [rsp+28h] [rbp-20h]
  __int64 Prioritya; // [rsp+28h] [rbp-20h]
  int v17; // [rsp+58h] [rbp+10h] BYREF
  unsigned __int64 v18; // [rsp+60h] [rbp+18h] BYREF

  v18 = 0LL;
  v17 = 0;
  Priority = &v17;
  LODWORD(BugCheckOnFailure) = 1;
  v1 = KsrClaimPersistedMemory((__int64)&GUID_PCI_KSR_CONTEXT, a1, (__int64)&v18, 1LL, BugCheckOnFailure);
  if ( v1 >= 0 )
  {
    Pool2 = (_MDL *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 8 * (v18 >> 40) + 48, 'KicP');
    v4 = Pool2;
    if ( Pool2 )
    {
      v5 = v18;
      Pool2->Next = 0LL;
      Pool2->StartVa = 0LL;
      v6 = 0;
      Pool2->ByteOffset = 0;
      v7 = (v5 >> 28) & 0xFFFFFF000LL;
      Pool2->MdlFlags = 2;
      Pool2->ByteCount = v7;
      Pool2->Size = 8 * ((v7 >> 12) + 6);
      v8 = v18;
      if ( (v18 & 0xFFFFFF0000000000uLL) != 0 )
      {
        v9 = 0LL;
        do
        {
          ++v6;
          *((_QWORD *)&v4[1].Next + v9) = v9 + (v8 & 0xFFFFFFFFFFLL);
          v8 = v18;
          v9 = v6;
        }
        while ( v6 < v18 >> 40 );
      }
      v10 = MmMapLockedPagesSpecifyCache(v4, 0, MmCached, 0LL, 0, 0x40000010u);
      if ( v10 )
      {
        CachedData = PciKsrGetCachedData(v10);
        if ( CachedData >= 0 )
        {
          PciKsrMarkPriorityEnum();
        }
      }
      else
      {
        CachedData = -1073741670;
      }
      ExFreePoolWithTag(v4, 0);
      v1 = CachedData;
      if ( CachedData < 0 && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !PciSkipWppTracing )
      {
        Default = imp_WppRecorderLogGetDefault(WPP_GLOBAL_Control);
        LODWORD(Prioritya) = CachedData;
        WPP_RECORDER_SF_d(Default, 2u, 9u, 0xCu, (LPGUID)&WPP_64d37f779757318e4d78e7b6591ba9ed_Traceguids, Prioritya);
        return (unsigned int)CachedData;
      }
    }
  }
  else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !PciSkipWppTracing )
  {
    v2 = imp_WppRecorderLogGetDefault(WPP_GLOBAL_Control);
    LODWORD(Priority) = v1;
    WPP_RECORDER_SF_d(v2, 2u, 9u, 0xBu, (LPGUID)&WPP_64d37f779757318e4d78e7b6591ba9ed_Traceguids, Priority);
  }
  return (unsigned int)v1;
}
