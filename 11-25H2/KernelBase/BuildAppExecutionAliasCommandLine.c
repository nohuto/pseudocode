/*
 * XREFs of BuildAppExecutionAliasCommandLine @ 0x18018FE8C
 * Callers:
 *     CreateProcessInternalW @ 0x18006B770 (CreateProcessInternalW.c)
 * Callees:
 *     ?StringCbCopyW@@YAJPEAG_KPEBG@Z @ 0x18009C5D8 (-StringCbCopyW@@YAJPEAG_KPEBG@Z.c)
 *     StringCbCatW @ 0x1800F49F8 (StringCbCatW.c)
 *     StringCbCopyExW @ 0x180125B84 (StringCbCopyExW.c)
 *     Feature_EnableRunningHostedAppsWithAEA__private_IsEnabledDeviceUsageNoInline @ 0x180190444 (Feature_EnableRunningHostedAppsWithAEA__private_IsEnabledDeviceUsageNoInline.c)
 *     StringCbCatExW @ 0x180191278 (StringCbCatExW.c)
 */

wchar_t *__fastcall BuildAppExecutionAliasCommandLine(STRSAFE_LPCWSTR pszSrc, __int64 a2, void *a3)
{
  int v6; // ebx
  SIZE_T v7; // rbp
  char *Heap; // rax
  wchar_t *v9; // rdi
  int v10; // edi
  const wchar_t *v11; // rcx
  size_t v12; // rbp
  wchar_t *v13; // rax
  STRSAFE_LPWSTR *v14; // r9
  STRSAFE_LPWSTR *v15; // r9
  _WORD *v16; // rax
  STRSAFE_LPWSTR *v17; // r9
  size_t *v19; // [rsp+20h] [rbp-28h]
  size_t *v20; // [rsp+20h] [rbp-28h]
  size_t *v21; // [rsp+20h] [rbp-28h]
  DWORD v22; // [rsp+28h] [rbp-20h]
  DWORD v23; // [rsp+28h] [rbp-20h]
  DWORD v24; // [rsp+28h] [rbp-20h]

  if ( *(_DWORD *)(a2 + 32) == 1 )
  {
    v6 = wcslen(pszSrc);
    v7 = (int)(2 * (wcslen(*(const wchar_t **)(a2 + 24)) + v6) + 4);
    Heap = (char *)RtlAllocateHeap(a3, 0, v7);
    v9 = (wchar_t *)Heap;
    if ( Heap )
    {
      StringCbCopyW(Heap, v7, *(char **)(a2 + 24));
      StringCbCatW(v9, v7, L" ");
      StringCbCatW(v9, v7, pszSrc);
    }
  }
  else
  {
    v10 = 2 * wcslen(pszSrc) + 2;
    if ( (unsigned int)Feature_EnableRunningHostedAppsWithAEA__private_IsEnabledDeviceUsageNoInline() )
    {
      v11 = *(const wchar_t **)(a2 + 64);
      if ( v11 )
      {
        if ( *v11 )
          v10 += 2 * wcslen(v11) + 2;
      }
    }
    v12 = v10;
    v13 = (wchar_t *)RtlAllocateHeap(a3, 0, v10);
    v9 = v13;
    if ( v13 )
    {
      StringCbCopyExW(v13, v12, pszSrc, v14, v19, v22);
      if ( (unsigned int)Feature_EnableRunningHostedAppsWithAEA__private_IsEnabledDeviceUsageNoInline() )
      {
        v16 = *(_WORD **)(a2 + 64);
        if ( v16 )
        {
          if ( *v16 )
          {
            StringCbCatExW(v9, v12, L" ", v15, v20, v23);
            StringCbCatExW(v9, v12, *(STRSAFE_LPCWSTR *)(a2 + 64), v17, v21, v24);
          }
        }
      }
    }
  }
  return v9;
}
