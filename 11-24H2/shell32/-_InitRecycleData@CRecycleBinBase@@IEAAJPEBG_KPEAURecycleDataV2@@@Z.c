/*
 * XREFs of ?_InitRecycleData@CRecycleBinBase@@IEAAJPEBG_KPEAURecycleDataV2@@@Z @ 0x1802186EC
 * Callers:
 *     ?_PreRecycleItem@CRecycleBinBase@@IEAAJPEBGK_KPEAG1@Z @ 0x180047C7C (-_PreRecycleItem@CRecycleBinBase@@IEAAJPEBGK_KPEAG1@Z.c)
 * Callees:
 *     ?_Initialize@RecycleDataV2@@QEAAJPEBG@Z @ 0x180218770 (-_Initialize@RecycleDataV2@@QEAAJPEBG@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 */

__int64 __fastcall CRecycleBinBase::_InitRecycleData(
        CRecycleBinBase *this,
        const unsigned __int16 *a2,
        __int64 a3,
        struct RecycleDataV2 *a4)
{
  _SYSTEMTIME SystemTime; // [rsp+20h] [rbp-28h] BYREF

  *(_DWORD *)a4 = 2;
  *((_QWORD *)a4 + 1) = a3;
  SystemTime = 0LL;
  GetSystemTime(&SystemTime);
  SystemTimeToFileTime(&SystemTime, (LPFILETIME)a4 + 2);
  return RecycleDataV2::_Initialize(a4, a2);
}
