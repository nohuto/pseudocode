/*
 * XREFs of BuildAppExecutionAliasCommandLine @ 0x18018EBB8
 * Callers:
 *     CreateProcessInternalW @ 0x1800AB2D0 (CreateProcessInternalW.c)
 * Callees:
 *     StringCbCopyW @ 0x1800EB16C (StringCbCopyW.c)
 *     StringCbCatW @ 0x1800F45A8 (StringCbCatW.c)
 *     StringCbCopyExW @ 0x18012B15C (StringCbCopyExW.c)
 *     Feature_EnableRunningHostedAppsWithAEA__private_IsEnabledDeviceUsageNoInline @ 0x18018F0EC (Feature_EnableRunningHostedAppsWithAEA__private_IsEnabledDeviceUsageNoInline.c)
 *     StringCbCatExW @ 0x18018FE8C (StringCbCatExW.c)
 */

wchar_t *__fastcall BuildAppExecutionAliasCommandLine(STRSAFE_LPCWSTR pszSrc, __int64 a2, void *a3)
{
  int v6; // ebx
  SIZE_T v7; // rbx
  wchar_t *Heap; // rax
  wchar_t *v9; // rsi
  int v10; // esi
  int v11; // r15d
  STRSAFE_LPCWSTR *v12; // rbx
  const wchar_t *v13; // rcx
  wchar_t *v14; // rax
  STRSAFE_LPWSTR *v15; // r9
  STRSAFE_LPWSTR *v16; // r9
  STRSAFE_LPWSTR *v17; // r9
  size_t *v19; // [rsp+20h] [rbp-48h]
  size_t *v20; // [rsp+20h] [rbp-48h]
  size_t *v21; // [rsp+20h] [rbp-48h]
  DWORD v22; // [rsp+28h] [rbp-40h]
  DWORD v23; // [rsp+28h] [rbp-40h]
  DWORD v24; // [rsp+28h] [rbp-40h]

  if ( *(_DWORD *)(a2 + 32) == 1 )
  {
    v6 = wcslen(*(const wchar_t **)(a2 + 24));
    v7 = (int)(2 * (v6 + wcslen(pszSrc)) + 4);
    Heap = (wchar_t *)RtlAllocateHeap(a3, 0, v7);
    v9 = Heap;
    if ( Heap )
    {
      StringCbCopyW(Heap, v7, *(STRSAFE_LPCWSTR *)(a2 + 24));
      StringCbCatW(v9, v7, L" ");
      StringCbCatW(v9, v7, pszSrc);
    }
  }
  else
  {
    v10 = wcslen(pszSrc);
    v11 = 2 * v10 + 2;
    v12 = (STRSAFE_LPCWSTR *)(a2 + 64);
    if ( (unsigned int)Feature_EnableRunningHostedAppsWithAEA__private_IsEnabledDeviceUsageNoInline() )
    {
      v13 = *v12;
      if ( *v12 )
      {
        if ( *v13 )
          v11 = 2 * (v10 + wcslen(v13)) + 4;
      }
    }
    v14 = (wchar_t *)RtlAllocateHeap(a3, 0, v11);
    v9 = v14;
    if ( v14 )
    {
      StringCbCopyExW(v14, v11, pszSrc, v15, v19, v22);
      if ( (unsigned int)Feature_EnableRunningHostedAppsWithAEA__private_IsEnabledDeviceUsageNoInline() )
      {
        if ( *v12 && **v12 )
        {
          StringCbCatExW(v9, v11, L" ", v16, v20, v23);
          StringCbCatExW(v9, v11, *v12, v17, v21, v24);
        }
      }
    }
  }
  return v9;
}
