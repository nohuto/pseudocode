/*
 * XREFs of LdrpResCompareServiceChecksum
 * Callers:
 *     LdrpResSearchResourceMappedFile
 * Callees:
 *     LdrResGetRCConfig
 */

bool __fastcall LdrpResCompareServiceChecksum(void *a1, SIZE_T a2, void *a3, SIZE_T a4)
{
  __int64 v6; // rax
  PMUI_RC_CONFIG Config; // [rsp+30h] [rbp-18h] BYREF
  PMUI_RC_CONFIG v9; // [rsp+38h] [rbp-10h] BYREF

  v9 = 0LL;
  Config = 0LL;
  if ( LdrResGetRCConfig(a1, a2, &v9, 0x1000u, 1u) < 0 || LdrResGetRCConfig(a3, a4, &Config, 0x1000u, 0) < 0 )
  {
    return 0;
  }
  v6 = *(_QWORD *)&v9->Reserved1 - *(_QWORD *)&Config->Reserved1;
  if ( !v6 )
  {
    v6 = *(_QWORD *)&v9->Reserved3 - *(_QWORD *)&Config->Reserved3;
  }
  return v6 == 0;
}
