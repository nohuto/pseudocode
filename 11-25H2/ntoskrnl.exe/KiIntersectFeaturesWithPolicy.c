/*
 * XREFs of KiIntersectFeaturesWithPolicy
 * Callers:
 *     KiInitializeXSaveConfiguration
 * Callees:
 *     __security_check_cookie
 *     KeHwPolicyLocateResource
 *     KiGetProcessorInformation
 *     KiIsXSaveFeatureAllowed
 */

int __fastcall KiIntersectFeaturesWithPolicy(__int64 a1, __int64 *a2)
{
  __int64 v2; // r14
  _DWORD *QuadPart; // rax
  unsigned int v6; // edi
  __int64 v7; // r15
  struct _KPRCB *CurrentPrcb; // r8
  __int64 v9; // r14
  unsigned __int64 v10; // rsi
  char *v11; // r13
  unsigned int v12; // r12d
  unsigned int v13; // ecx
  bool IsXSaveFeatureAllowed; // al
  unsigned int v16; // [rsp+30h] [rbp-40h] BYREF
  _DWORD *v17; // [rsp+38h] [rbp-38h] BYREF
  char *v18; // [rsp+40h] [rbp-30h] BYREF
  ULONG_PTR v19; // [rsp+48h] [rbp-28h] BYREF
  __int128 v20; // [rsp+50h] [rbp-20h] BYREF
  _DWORD *v21; // [rsp+60h] [rbp-10h]

  v2 = 0LL;
  LODWORD(QuadPart) = 0;
  v21 = 0LL;
  v6 = 0;
  LODWORD(v17) = 0;
  v7 = 0LL;
  v16 = 0;
  v20 = 0LL;
  if ( *a2 )
  {
    v18 = 0LL;
    v19 = 0LL;
    LODWORD(QuadPart) = KeHwPolicyLocateResource(a1, 101LL, (wchar_t *)KeXSavePolicyId, (PVOID *)&v18, &v19);
    if ( (int)QuadPart < 0 && KeXSavePolicyId != 1 )
    {
      KeXSavePolicyId = 1LL;
      LODWORD(QuadPart) = KeHwPolicyLocateResource(a1, 101LL, (wchar_t *)1, (PVOID *)&v18, &v19);
    }
    if ( (_DWORD)QuadPart == -1073741204 )
    {
      *((_DWORD *)a2 + 5) &= 0xFFFFFFF8;
      a2[67] = 0LL;
    }
    else
    {
      KiGetProcessorInformation(&v20, (_DWORD *)&v20 + 3, &v17, &v16);
      CurrentPrcb = KeGetCurrentPrcb();
      v9 = *a2;
      v10 = a2[67] | *a2;
      QuadPart = (_DWORD *)CurrentPrcb->UpdateSignature.QuadPart;
      v21 = QuadPart;
      if ( v10 )
      {
        v11 = v18;
        do
        {
          if ( v6 >= 0x40 )
          {
            break;
          }
          if ( (v10 & 1) != 0 )
          {
            QuadPart = (_DWORD *)*((_QWORD *)v11 + 2);
            if ( _bittest64((const __int64 *)&QuadPart, v6) )
            {
              LODWORD(QuadPart) = *((_DWORD *)v11 + 6);
              v12 = 0;
              v16 = (unsigned int)QuadPart;
              if ( (_DWORD)QuadPart )
              {
                v13 = v16;
                QuadPart = v11 + 32;
                v17 = v11 + 32;
                do
                {
                  if ( *QuadPart == v6 )
                  {
                    IsXSaveFeatureAllowed = KiIsXSaveFeatureAllowed(
                                              (__int64)v11,
                                              v12,
                                              (__int64)CurrentPrcb,
                                              (__int64)&v20);
                    v13 = v16;
                    if ( IsXSaveFeatureAllowed )
                    {
                      _bittestandset64(&v7, v6);
                    }
                    QuadPart = v17;
                  }
                  QuadPart += 4;
                  ++v12;
                  v17 = QuadPart;
                }
                while ( v12 < v13 );
              }
            }
          }
          ++v6;
          v10 >>= 1;
        }
        while ( v10 );
      }
      v2 = v7 & v9;
      a2[67] &= v7;
    }
    *a2 = v2;
  }
  return (int)QuadPart;
}
