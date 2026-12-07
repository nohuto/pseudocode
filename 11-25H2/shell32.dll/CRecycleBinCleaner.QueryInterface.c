/*
 * XREFs of ?QueryInterface@CRecycleBinCleaner@@UEAAJAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     CRecycleBinCleaner_CreateInstance
 * Callees:
 *     IsEqualGUID
 */

__int64 __fastcall CRecycleBinCleaner::QueryInterface(CRecycleBinCleaner *this, struct _GUID *a2, void **a3)
{
  _QWORD *v3; // r8
  __int64 v4; // r9
  _QWORD *v5; // r10
  _QWORD *v6; // r10

  if ( IsEqualGUID(a2, &IID_IUnknown)
    || IsEqualGUID(v5, &IID_IEmptyVolumeCache2)
    || IsEqualGUID(v6, &IID_IEmptyVolumeCache) )
  {
    *v3 = v4;
    ++*(_DWORD *)(v4 + 8);
    return 0LL;
  }
  else
  {
    *v3 = 0LL;
    return 2147500034LL;
  }
}
