/*
 * XREFs of ?SetString@?$CSimpleStringT@G$0A@@ATL@@QEAAXPEBGH@Z
 * Callers:
 *     ??4?$CSimpleStringT@G$0A@@ATL@@QEAAAEAV01@AEBV01@@Z
 *     ?Initialize@CAppAudioSessionId@@QEAAJPEBG@Z
 *     ?ToString@CAppAudioSessionId@@QEBAJAEAV?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@@Z
 *     ?ToString@CAudioEndpointId@@QEBAJAEAV?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@@Z
 *     ?ToString@CAudioSessionInstanceId@@QEBAJAEAV?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@@Z
 * Callees:
 *     ?AtlThrowImpl@ATL@@YAXJ@Z
 *     ?Empty@?$CSimpleStringT@G$0A@@ATL@@QEAAXXZ
 *     ?PrepareWrite2@?$CSimpleStringT@G$0A@@ATL@@AEAAXH@Z
 *     _invalid_parameter_noinfo
 *     memcpy_0
 *     memmove_0
 */

void __fastcall ATL::CSimpleStringT<unsigned short,0>::SetString(__int64 *a1, const void *a2, signed int a3)
{
  __int64 v3; // rbx
  unsigned __int64 v6; // r14
  unsigned __int64 v7; // r15
  char *v8; // rcx
  __int64 v9; // rsi
  char *v10; // rdx

  v3 = a3;
  if ( !a3 )
  {
    ATL::CSimpleStringT<unsigned short,0>::Empty(a1);
    return;
  }
  if ( !a2 )
  {
    goto LABEL_3;
  }
  v6 = ((__int64)a2 - *a1) >> 1;
  v7 = *(unsigned int *)(*a1 - 16);
  if ( ((*(_DWORD *)(*a1 - 12) - a3) | (1 - *(_DWORD *)(*a1 - 8))) < 0 )
  {
    ATL::CSimpleStringT<unsigned short,0>::PrepareWrite2((const void **)a1, a3);
  }
  v8 = (char *)*a1;
  v9 = 2 * v3;
  if ( v6 > v7 )
  {
    if ( !v9 )
    {
      goto LABEL_6;
    }
    if ( v8 )
    {
      memcpy_0(v8, a2, 2 * v3);
      goto LABEL_6;
    }
    goto LABEL_14;
  }
  v10 = &v8[2 * v6];
  if ( v9 )
  {
    if ( !v8 || !v10 )
    {
LABEL_14:
      *(_DWORD *)_o__errno() = 22;
      invalid_parameter_noinfo();
      goto LABEL_6;
    }
    memmove_0(v8, v10, 2 * v3);
  }
LABEL_6:
  if ( (int)v3 < 0 || (int)v3 > *(_DWORD *)(*a1 - 12) )
  {
LABEL_3:
    ATL::AtlThrowImpl(-2147024809);
  }
  *(_DWORD *)(*a1 - 16) = v3;
  *(_WORD *)(v9 + *a1) = 0;
}
