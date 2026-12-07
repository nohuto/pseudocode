/*
 * XREFs of BiIsWinPEBoot
 * Callers:
 *     BcdCloseStore
 *     BiOpenSystemStore
 * Callees:
 *     BiGetRegistryValue
 *     ExFreePoolWithTag
 *     wcsstr
 */

bool BiIsWinPEBoot()
{
  char v0; // di
  wchar_t *v1; // rbx
  int v3; // [rsp+40h] [rbp+8h] BYREF
  wchar_t *Str; // [rsp+48h] [rbp+10h] BYREF

  v0 = 0;
  Str = 0LL;
  v3 = 0;
  if ( (int)BiGetRegistryValue(
              0LL,
              L"SystemStartOptions",
              L"\\Registry\\Machine\\SYSTEM\\CurrentControlSet\\Control",
              1u,
              &Str,
              &v3) >= 0 )
  {
    v1 = wcsstr(Str, L"MININT");
    ExFreePoolWithTag(Str, 'KDCB');
    return v1 != 0LL;
  }
  return v0;
}
