/*
 * XREFs of ?GetPackageStateByName@CPackageInstallStateStoreEnum@@UEAAJPEBGPEAW4PACKAGE_INSTALLATION_STATE@@@Z @ 0x18034C550
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CPackageInstallStateStoreEnum::GetPackageStateByName(
        CPackageInstallStateStoreEnum *this,
        const unsigned __int16 *a2,
        enum PACKAGE_INSTALLATION_STATE *a3)
{
  unsigned int v4; // edi
  unsigned int v7; // ebx

  *(_DWORD *)a3 = 0;
  v4 = 0;
  v7 = 1;
  while ( v4 < *((_DWORD *)this + 6) )
  {
    if ( CompareStringOrdinal(*(LPCWCH *)(*((_QWORD *)this + 2) + 16LL * v4), -1, a2, -1, 1) == 2 )
    {
      v7 = 0;
      *(_DWORD *)a3 = *(_DWORD *)(*((_QWORD *)this + 2) + 16LL * v4 + 8);
      return v7;
    }
    ++v4;
  }
  return v7;
}
