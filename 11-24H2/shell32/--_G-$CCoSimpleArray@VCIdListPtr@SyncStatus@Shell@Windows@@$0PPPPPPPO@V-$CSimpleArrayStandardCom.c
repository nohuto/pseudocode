/*
 * XREFs of ??_G?$CCoSimpleArray@VCIdListPtr@SyncStatus@Shell@Windows@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@VCIdListPtr@SyncStatus@Shell@Windows@@@@@@QEAAPEAXI@Z @ 0x180163D80
 * Callers:
 *     ?_UpdateItems@CSyncIntegrationManager@@AEAAXXZ @ 0x1800ADB28 (-_UpdateItems@CSyncIntegrationManager@@AEAAXXZ.c)
 *     ?Shutdown@CSyncIntegrationManager@@UEAAXXZ @ 0x1800B0AA0 (-Shutdown@CSyncIntegrationManager@@UEAAXXZ.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18005A780 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CIdListPtr@SyncStatus@Shell@Windows@@QEAA@XZ @ 0x180163DF8 (--1CIdListPtr@SyncStatus@Shell@Windows@@QEAA@XZ.c)
 */

LPVOID *__fastcall CCoSimpleArray<Windows::Shell::SyncStatus::CIdListPtr,4294967294,CSimpleArrayStandardCompareHelper<Windows::Shell::SyncStatus::CIdListPtr>>::`scalar deleting destructor'(
        LPVOID *lpMem)
{
  unsigned __int64 *v1; // rdi
  unsigned __int64 i; // rsi

  v1 = (unsigned __int64 *)(lpMem + 1);
  if ( *lpMem )
  {
    for ( i = 0LL; i < *v1; ++i )
      Windows::Shell::SyncStatus::CIdListPtr::~CIdListPtr((Windows::Shell::SyncStatus::CIdListPtr *)((char *)*lpMem + 8 * i));
    CoTaskMemFree(*lpMem);
    *lpMem = 0LL;
  }
  *v1 = 0LL;
  lpMem[3] = 0LL;
  CZeroInitNew::operator delete(lpMem);
  return lpMem;
}
