/*
 * XREFs of PropertyGetDbBasicSupportSideband
 * Callers:
 *     ?GetSidetoneVolumePropertyBasicSupport@CSidebandDevice@@AEAAJKPEAKPEAX@Z
 *     ?GetVolumePropertyBasicSupport@CSidebandDevice@@AEAAJKPEAKPEAX@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall PropertyGetDbBasicSupportSideband(__int64 a1, int *a2, __int64 a3)
{
  unsigned int v3; // edi
  int v4; // r9d
  unsigned int v5; // eax
  unsigned int v6; // ebx
  __int64 v7; // rbp
  unsigned int v8; // r10d
  int v9; // eax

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
      *(_QWORD *)(a3 + 24) = 3LL;
      *(GUID *)(a3 + 8) = KSPROPTYPESETID_General;
      *(_QWORD *)(a3 + 32) = 1LL;
      if ( *a2 >= v5 )
      {
        v7 = *(_QWORD *)(a1 + 128);
        v8 = 0;
        *(_DWORD *)(a3 + 44) = 16;
        *(_DWORD *)(a3 + 40) = 2;
        v4 = 16 * v3 + 56;
        *(_DWORD *)(a3 + 52) = 2;
        for ( *(_DWORD *)(a3 + 48) = v3; v8 < v3; ++v8 )
        {
          v9 = *(_DWORD *)(a1 + 96);
          if ( _bittest(&v9, v8) )
          {
            *(_OWORD *)(a3 + 16LL * v8 + 56) = *(_OWORD *)(32LL * v8 + v7 + 16);
          }
        }
      }
    }
  }
  else
  {
    v4 = 16 * *(_DWORD *)(a1 + 92) + 56;
    v6 = -1073741789;
  }
  *a2 = v4;
  return v6;
}
