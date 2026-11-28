/*
 * XREFs of ?ProcessHeapStringDup@XblAuthConfig@@CAJPEAPEA_WPEB_W@Z @ 0x1801EA54C
 * Callers:
 *     ?GetGamerAccountXuidForImpersonatedUser@XblAuthConfig@@SAJPEAPEA_W@Z @ 0x18018490C (-GetGamerAccountXuidForImpersonatedUser@XblAuthConfig@@SAJPEAPEA_W@Z.c)
 *     ?GetDeviceId@XblAuthConfig@@SAJPEAPEA_W@Z @ 0x180184BB4 (-GetDeviceId@XblAuthConfig@@SAJPEAPEA_W@Z.c)
 *     ?GetSandbox@XblAuthConfig@@SAJPEAPEA_W@Z @ 0x1801EA4D0 (-GetSandbox@XblAuthConfig@@SAJPEAPEA_W@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEA_W_KPEB_W@Z @ 0x18004F17C (-StringCchCopyW@@YAJPEA_W_KPEB_W@Z.c)
 */

HRESULT __fastcall XblAuthConfig::ProcessHeapStringDup(wchar_t **a1, wchar_t *a2)
{
  __int64 v2; // rax
  size_t v5; // r15
  SIZE_T v6; // rbx
  HANDLE ProcessHeap; // rax
  wchar_t *v8; // rax
  wchar_t *v9; // rdi
  HRESULT result; // eax
  HRESULT v11; // ebx
  HANDLE v12; // rax

  v2 = -1LL;
  do
    ++v2;
  while ( a2[v2] );
  v5 = v2 + 1;
  v6 = 2 * (v2 + 1);
  ProcessHeap = GetProcessHeap();
  v8 = (wchar_t *)HeapAlloc(ProcessHeap, 0, v6);
  v9 = v8;
  if ( !v8 )
    return -2147024882;
  result = StringCchCopyW(v8, v5, a2);
  v11 = result;
  if ( result >= 0 )
  {
    *a1 = v9;
  }
  else
  {
    v12 = GetProcessHeap();
    HeapFree(v12, 0, v9);
    return v11;
  }
  return result;
}
