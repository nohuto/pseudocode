/*
 * XREFs of DpiKsrGetSavedAdapterState
 * Callers:
 *     ?CreateVirtualGpu@DXGVIRTUALGPUMANAGER_GPUP@@UEAAJPEAU_DXGKARG_CREATEVIRTUALGPU@@EEEPEAX@Z
 *     DpiFdoStartAdapter
 * Callees:
 *     DpiKsrIsSoftBoot
 */

__int64 DpiKsrGetSavedAdapterState()
{
  _DWORD *v0; // rdx
  _QWORD *v1; // r8
  _QWORD *v2; // r9
  _DWORD *v3; // r10
  _QWORD *v4; // r11
  __int64 v6; // rax
  unsigned int v7; // r8d
  __int64 v8; // rcx
  __int64 v9; // rdx
  unsigned int v10; // eax

  if ( !DpiKsrIsSoftBoot() )
  {
    return 3221225473LL;
  }
  v6 = qword_14016D450;
  *v1 = 0LL;
  *v0 = 0;
  v7 = 0;
  v8 = v6 + 29;
  while ( v7 < *(_DWORD *)(v6 + 4) )
  {
    v9 = *(_QWORD *)v8 - v4[617];
    if ( *(_QWORD *)v8 == v4[617] )
    {
      v9 = *(_QWORD *)(v8 + 8) - v4[618];
    }
    if ( !v9 )
    {
      if ( !*(_BYTE *)(v8 + 24) )
      {
        v4[337] = *(_QWORD *)(v8 + 16);
        v10 = *(_DWORD *)(qword_14016D450 + 8);
        if ( v10 >= *(_DWORD *)(qword_14016D450 + 4) )
        {
          WdLogSingleEntry1(2LL, -1073741823LL);
          WdLogGlobalForLineNumber = 1353;
          return 3221225473LL;
        }
        *(_DWORD *)(qword_14016D450 + 8) = v10 + 1;
        *(_BYTE *)(v8 + 24) = 1;
      }
      *v2 = v8 + 32;
      *v3 = *(_DWORD *)(v8 + 28);
      return 0LL;
    }
    v8 += *(unsigned int *)(v8 + 28) + 32LL;
    ++v7;
  }
  return 0LL;
}
