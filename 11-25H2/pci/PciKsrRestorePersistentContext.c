/*
 * XREFs of PciKsrRestorePersistentContext @ 0x140089B14
 * Callers:
 *     PciKsrInitialize @ 0x1400899B0 (PciKsrInitialize.c)
 * Callees:
 *     WPP_RECORDER_SF_d @ 0x140003C34 (WPP_RECORDER_SF_d.c)
 *     PciKsrGetCachedData @ 0x14002DF34 (PciKsrGetCachedData.c)
 *     PciKsrMarkPriorityEnum @ 0x14006231C (PciKsrMarkPriorityEnum.c)
 */

__int64 __fastcall PciKsrRestorePersistentContext(__int64 a1)
{
  __int64 v1; // rdx
  int v2; // ebx
  __int64 v3; // r8
  int v4; // eax
  __int64 Pool2; // rax
  struct _MDL *v6; // rsi
  unsigned __int64 v7; // rdx
  unsigned int v8; // r9d
  unsigned __int64 v9; // rdx
  unsigned __int64 v10; // rax
  __int64 v11; // rdx
  _DWORD *v12; // rax
  int CachedData; // edi
  __int64 v14; // rdx
  __int64 v15; // r8
  int Default; // eax
  int v17; // edx
  int v19; // [rsp+58h] [rbp+10h] BYREF
  unsigned __int64 v20; // [rsp+60h] [rbp+18h] BYREF

  v20 = 0LL;
  v19 = 0;
  v2 = KsrClaimPersistedMemory(&GUID_PCI_KSR_CONTEXT, a1, &v20, 1LL, 1, &v19);
  if ( v2 >= 0 )
  {
    Pool2 = ExAllocatePool2(64LL, 8 * (v20 >> 40) + 48, 1265197904LL);
    v6 = (struct _MDL *)Pool2;
    if ( Pool2 )
    {
      v7 = v20;
      *(_QWORD *)Pool2 = 0LL;
      *(_QWORD *)(Pool2 + 32) = 0LL;
      v8 = 0;
      *(_DWORD *)(Pool2 + 44) = 0;
      v9 = (v7 >> 28) & 0xFFFFFF000LL;
      *(_WORD *)(Pool2 + 10) = 2;
      *(_DWORD *)(Pool2 + 40) = v9;
      *(_WORD *)(Pool2 + 8) = 8 * ((v9 >> 12) + 6);
      v10 = v20;
      if ( (v20 & 0xFFFFFF0000000000uLL) != 0 )
      {
        v11 = 0LL;
        do
        {
          ++v8;
          *((_QWORD *)&v6[1].Next + v11) = v11 + (v10 & 0xFFFFFFFFFFLL);
          v10 = v20;
          v11 = v8;
        }
        while ( v8 < v20 >> 40 );
      }
      v12 = MmMapLockedPagesSpecifyCache(v6, 0, MmCached, 0LL, 0, 0x40000010u);
      if ( v12 )
      {
        CachedData = PciKsrGetCachedData(v12);
        if ( CachedData >= 0 )
          PciKsrMarkPriorityEnum();
      }
      else
      {
        CachedData = -1073741670;
      }
      ExFreePoolWithTag(v6, 0);
      v2 = CachedData;
      if ( CachedData < 0 && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !PciSkipWppTracing )
      {
        Default = imp_WppRecorderLogGetDefault(WPP_GLOBAL_Control, v14, v15);
        LOBYTE(v17) = 2;
        WPP_RECORDER_SF_d(Default, v17, 9, 12, (__int64)&WPP_64d37f779757318e4d78e7b6591ba9ed_Traceguids, CachedData);
        return (unsigned int)CachedData;
      }
    }
  }
  else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !PciSkipWppTracing )
  {
    v4 = imp_WppRecorderLogGetDefault(WPP_GLOBAL_Control, v1, v3);
    WPP_RECORDER_SF_d(v4, 2, 9, 11, (__int64)&WPP_64d37f779757318e4d78e7b6591ba9ed_Traceguids, v2);
  }
  return (unsigned int)v2;
}
