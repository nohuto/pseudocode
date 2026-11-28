/*
 * XREFs of ?ProcessHeapStringDup@XblAuthConfig@@CAJPEAPEA_WPEB_W@Z @ 0x180187224
 * Callers:
 *     ?GetGamerAccountXuidForImpersonatedUser@XblAuthConfig@@SAJPEAPEA_W@Z @ 0x18015C9BC (-GetGamerAccountXuidForImpersonatedUser@XblAuthConfig@@SAJPEAPEA_W@Z.c)
 *     ?GetDeviceId@XblAuthConfig@@SAJPEAPEA_W@Z @ 0x180187148 (-GetDeviceId@XblAuthConfig@@SAJPEAPEA_W@Z.c)
 *     ?GetSandbox@XblAuthConfig@@SAJPEAPEA_W@Z @ 0x1801871A8 (-GetSandbox@XblAuthConfig@@SAJPEAPEA_W@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEA_W_KPEB_W@Z @ 0x180117D08 (-StringCchCopyW@@YAJPEA_W_KPEB_W@Z.c)
 */

__int64 __fastcall XblAuthConfig::ProcessHeapStringDup(wchar_t **a1, const wchar_t *a2)
{
  __int64 v2; // rdi
  __int64 v5; // rdi
  HANDLE ProcessHeap; // rax
  wchar_t *v7; // rax
  wchar_t *v8; // rbx
  __int64 result; // rax
  unsigned int v10; // edi
  HANDLE v11; // rax

  v2 = -1LL;
  do
    ++v2;
  while ( a2[v2] );
  v5 = v2 + 1;
  ProcessHeap = GetProcessHeap();
  v7 = (wchar_t *)HeapAlloc(ProcessHeap, 0, 2 * v5);
  v8 = v7;
  if ( !v7 )
    return 2147942414LL;
  result = StringCchCopyW(v7, v5, a2);
  v10 = result;
  if ( (int)result >= 0 )
  {
    *a1 = v8;
  }
  else
  {
    v11 = GetProcessHeap();
    HeapFree(v11, 0, v8);
    return v10;
  }
  return result;
}
