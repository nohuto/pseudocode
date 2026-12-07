/*
 * XREFs of ?DetermineViewDistance@Win81@@YA_NQEAXAEBUtagSIZE@@H1HPEAI@Z
 * Callers:
 *     ?UpdateGdiInfoForVidPnSource@Win81@@YAJPEBU_DXGDMM_INTERFACE@@QEAXIIHPEAU_DPI_INFORMATION@@@Z
 * Callees:
 *     ?HeuristicallyDetermineViewingDistance@Win81@@YAIAEBUtagSIZE@@H0H@Z
 *     DpiReadPnpRegistryValue
 */

char __fastcall Win81::DetermineViewDistance(
        Win81 *this,
        Win81 *a2,
        const struct tagSIZE *a3,
        Win81 **a4,
        const struct tagSIZE *a5,
        _DWORD *a6)
{
  _DWORD *v6; // rbx
  unsigned int v8; // edi
  __int64 v10; // rcx
  int v11; // ecx
  wchar_t *i; // rax
  int v14; // [rsp+50h] [rbp+18h] BYREF

  v6 = a6;
  v8 = (unsigned int)a3;
  if ( (_DWORD)a3 )
  {
    v10 = *((_QWORD *)this + 27);
    v14 = 0;
    if ( (int)DpiReadPnpRegistryValue(v10, L"ViewDistanceOverride", (char *)&v14, 4u, 2) >= 0 )
    {
      v11 = v14;
      for ( i = (wchar_t *)&unk_14010B088; i != L"Device 0x%I64x: NumAllocations must be 1, returning 0x%I64x"; i += 2 )
      {
        if ( v14 == *(_DWORD *)i )
        {
          *v6 = v14;
          if ( !v11 )
          {
            break;
          }
          return 1;
        }
      }
    }
  }
  *v6 = Win81::HeuristicallyDetermineViewingDistance(
          a2,
          (const struct tagSIZE *)v8,
          a4,
          (const struct tagSIZE *)(unsigned int)a5);
  return 0;
}
