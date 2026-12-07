/*
 * XREFs of ?QueryTrackedWorkloadSupport@DXGADAPTER@@QEAAJIW4DXGK_ENGINE_TYPE@@PEAH@Z
 * Callers:
 *     ?DxgkQueryAdapterInfoImpl@@YAJPEBU_D3DKMT_QUERYADAPTERINFO@@EPEAVDXGADAPTER@@@Z
 * Callees:
 *     ?GetNumDifferentPhysicalAdapters@DXGADAPTER@@QEBAIXZ
 */

__int64 __fastcall DXGADAPTER::QueryTrackedWorkloadSupport(
        DXGADAPTER *this,
        __int64 a2,
        enum DXGK_ENGINE_TYPE a3,
        int *a4)
{
  unsigned int NumDifferentPhysicalAdapters; // eax
  unsigned int v6; // edx
  __int64 v7; // rcx
  int *v8; // r9
  unsigned int v9; // r10d
  unsigned __int16 *v10; // r11
  __int64 v11; // rcx
  unsigned int v12; // r8d
  __int64 v13; // rdx

  *a4 = 0;
  NumDifferentPhysicalAdapters = DXGADAPTER::GetNumDifferentPhysicalAdapters(this);
  if ( v6 < NumDifferentPhysicalAdapters )
  {
    v10 = (unsigned __int16 *)(*(_QWORD *)(v7 + 3040) + 344LL * v6);
    v11 = *((_QWORD *)v10 + 4);
    if ( v11 )
    {
      v12 = *v10;
      while ( v9 < v12 )
      {
        v13 = 74LL * v9;
        if ( *(_DWORD *)(v13 + v11) == a3 )
        {
          *v8 = (*(_DWORD *)(v13 + v11 + 68) >> 2) & 1;
          if ( (*(_BYTE *)(v13 + v11 + 68) & 4) == 0 )
          {
            return 0LL;
          }
          v11 = *((_QWORD *)v10 + 4);
        }
        ++v9;
      }
    }
  }
  return 0LL;
}
