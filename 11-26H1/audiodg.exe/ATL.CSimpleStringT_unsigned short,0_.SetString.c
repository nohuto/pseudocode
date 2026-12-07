/*
 * XREFs of ?SetString@?$CSimpleStringT@G$0A@@ATL@@QEAAXPEBGH@Z
 * Callers:
 *     ?Add@CSystemAudioDeviceCollection@@SAHPEBGPEAVCSystemAudioDeviceBase@@@Z
 * Callees:
 *     ?AtlThrowImpl@ATL@@YAXJ@Z
 *     ?Empty@?$CSimpleStringT@G$0A@@ATL@@QEAAXXZ
 *     ?PrepareWrite2@?$CSimpleStringT@G$0A@@ATL@@AEAAXH@Z
 *     ?SetLength@?$CSimpleStringT@G$0A@@ATL@@AEAAXH@Z
 *     memcpy_s_1
 *     memmove_s_0
 */

void __fastcall ATL::CSimpleStringT<unsigned short,0>::SetString(__int64 *a1, const void *a2, signed int a3)
{
  __int64 v3; // rdi
  __int64 v6; // rsi
  unsigned __int64 v7; // r15
  void *v8; // rcx
  rsize_t v9; // rdx
  rsize_t v10; // r9

  v3 = a3;
  if ( a3 )
  {
    if ( !a2 )
    {
      ATL::AtlThrowImpl(-2147024809);
    }
    v6 = (__int64)a2 - *a1;
    v7 = *(unsigned int *)(*a1 - 16);
    if ( ((*(_DWORD *)(*a1 - 12) - a3) | (1 - *(_DWORD *)(*a1 - 8))) < 0 )
    {
      ATL::CSimpleStringT<unsigned short,0>::PrepareWrite2(a1, a3);
    }
    v8 = (void *)*a1;
    v9 = 2 * v3;
    v10 = 2 * v3;
    if ( v6 >> 1 <= v7 )
    {
      memmove_s_0(v8, v9, (const void *const)(*a1 + (v6 & 0xFFFFFFFFFFFFFFFEuLL)), v10);
    }
    else
    {
      memcpy_s_1(v8, v9, a2, v10);
    }
    ATL::CSimpleStringT<unsigned short,0>::SetLength(a1, v3);
  }
  else
  {
    ATL::CSimpleStringT<unsigned short,0>::Empty(a1);
  }
}
