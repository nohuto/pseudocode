/*
 * XREFs of CmQueryFeatureConfigurationSections
 * Callers:
 *     ExpQuerySystemInformation
 * Callees:
 *     __security_check_cookie
 *     CmFcManagerQueryFeatureConfigurationSectionInformation
 *     memset_0
 *     ObCloseHandle
 */

__int64 __fastcall CmQueryFeatureConfigurationSections(
        __int128 *a1,
        int a2,
        __int64 a3,
        int a4,
        _DWORD *a5,
        KPROCESSOR_MODE PreviousMode)
{
  __int64 v10; // rcx
  int v11; // ebx
  HANDLE *v12; // rdi
  __int64 v13; // rsi
  __int128 v15; // [rsp+38h] [rbp-D0h] BYREF
  __int128 v16; // [rsp+48h] [rbp-C0h]
  __int128 v17; // [rsp+60h] [rbp-A8h] BYREF
  _OWORD v18[5]; // [rsp+70h] [rbp-98h] BYREF
  __int64 v19; // [rsp+C0h] [rbp-48h]

  v15 = 0LL;
  v16 = 0LL;
  memset_0(&v17, 0, 0x68uLL);
  if ( a2 == 32 )
  {
    v15 = *a1;
    v16 = a1[1];
    if ( a4 == 104 )
    {
      v11 = CmFcManagerQueryFeatureConfigurationSectionInformation(v10, &v15, (__int64 *)&v17, PreviousMode);
      if ( v11 >= 0 )
      {
        *(_OWORD *)a3 = v17;
        *(_OWORD *)(a3 + 16) = v18[0];
        *(_OWORD *)(a3 + 32) = v18[1];
        *(_OWORD *)(a3 + 48) = v18[2];
        *(_OWORD *)(a3 + 64) = v18[3];
        *(_OWORD *)(a3 + 80) = v18[4];
        *(_QWORD *)(a3 + 96) = v19;
        *a5 = 104;
        memset_0(&v17, 0, 0x68uLL);
        v11 = 0;
      }
    }
    else
    {
      v11 = -1073741820;
      *a5 = 104;
    }
  }
  else
  {
    v11 = -1073741820;
  }
  v12 = (HANDLE *)v18;
  v13 = 4LL;
  do
  {
    if ( *v12 )
    {
      ObCloseHandle(*v12, PreviousMode);
    }
    v12 += 3;
    --v13;
  }
  while ( v13 );
  return (unsigned int)v11;
}
