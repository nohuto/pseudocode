/*
 * XREFs of AVrfpDllLoadNotificationInternal
 * Callers:
 *     AVrfDllLoadNotification
 *     AVrfpSnapAlreadyLoadedDlls
 * Callees:
 *     _wcsicmp
 *     AVrfpDetectVerifiedExports
 *     AVrfpSnapDllImports
 *     DbgPrint
 */

int __fastcall AVrfpDllLoadNotificationInternal(__int64 a1)
{
  __int64 *v2; // rdi
  _QWORD *v3; // rbp
  int v4; // r14d
  __int64 v5; // rbx

  if ( !AVrfpEnabled )
  {
    return 0;
  }
  v2 = (__int64 *)AVrfpVerifierProvidersList;
  while ( v2 != &AVrfpVerifierProvidersList )
  {
    v3 = (_QWORD *)v2[5];
    v4 = 0;
    v2 = (__int64 *)*v2;
    if ( *v3 )
    {
      v5 = (__int64)v3;
      do
      {
        if ( (*(_BYTE *)(v5 + 8) & 1) == 0 && !wcsicmp(*(const wchar_t **)(a1 + 96), *(const wchar_t **)v5) )
        {
          if ( (AVrfpDebug & 4) != 0 )
          {
            DbgPrint(
              "AVRF: pid 0x%X: found dll descriptor for `%ws' with verified exports \n",
              NtCurrentTeb()->ClientId.UniqueProcess,
              *(_QWORD *)(a1 + 96));
          }
          if ( AVrfpDetectVerifiedExports(v5, a1) )
          {
            *(_DWORD *)(v5 + 8) |= 1u;
          }
        }
        v5 = (__int64)&v3[4 * (unsigned int)++v4];
      }
      while ( *(_QWORD *)v5 );
    }
  }
  return AVrfpSnapDllImports(a1);
}
