/*
 * XREFs of PropertyGetBooleanBasicSupportSideband
 * Callers:
 *     ?GetMutePropertyBasicSupport@CSidebandDevice@@AEAAJKPEAKPEAX@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall PropertyGetBooleanBasicSupportSideband(__int64 a1, int *a2, __int64 a3)
{
  int v3; // r9d
  int v4; // eax
  unsigned int v5; // ecx
  unsigned int v6; // r10d
  __int64 v7; // r11
  __int64 v8; // rcx

  v3 = *(_DWORD *)(a1 + 92);
  v4 = 4;
  v5 = 16 * v3 + 56;
  if ( (unsigned int)*a2 >= 4 )
  {
    v6 = 0;
    *(_DWORD *)a3 = 515;
    if ( (unsigned int)*a2 >= 0x28 )
    {
      *(_DWORD *)(a3 + 4) = v5;
      v4 = 40;
      *(_QWORD *)(a3 + 24) = 11LL;
      *(GUID *)(a3 + 8) = KSPROPTYPESETID_General;
      *(_QWORD *)(a3 + 32) = 1LL;
      if ( *a2 >= v5 )
      {
        *(_DWORD *)(a3 + 44) = 16;
        *(_DWORD *)(a3 + 40) = 2;
        *(_DWORD *)(a3 + 52) = 2;
        v4 = 16 * v3 + 56;
        *(_DWORD *)(a3 + 48) = v3;
        if ( v3 )
        {
          v7 = 0LL;
          do
          {
            v8 = v7++;
            v8 *= 2LL;
            *(_DWORD *)(a3 + 8 * v8 + 56) = 1;
            *(_DWORD *)(a3 + 8 * v8 + 64) = 0;
            *(_DWORD *)(a3 + 8 * v8 + 68) = 1;
            --v3;
          }
          while ( v3 );
        }
      }
    }
  }
  else
  {
    v4 = 16 * v3 + 56;
    v6 = -1073741789;
  }
  *a2 = v4;
  return v6;
}
