/*
 * XREFs of ?RuntimeClassInitialize@CSimpleQueryWithLinguisticAlternatives@@QEAAJPEBGIIPEBQEBGI@Z @ 0x1802DC4B0
 * Callers:
 *     ??$MakeAndInitialize@VCSimpleQueryWithLinguisticAlternatives@@UIQueryWithLinguisticAlternatives@@AEAPEBGAEAIAEAIAEAPEBQEBGAEAI@Details@WRL@Microsoft@@YAJPEAPEAUIQueryWithLinguisticAlternatives@@AEAPEBGAEAI2AEAPEBQEBG2@Z @ 0x1802DC198 (--$MakeAndInitialize@VCSimpleQueryWithLinguisticAlternatives@@UIQueryWithLinguisticAlternatives@.c)
 * Callees:
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUIGestureClient@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUIGestureClient@@@@V?$CSimpleArrayStandardCompareHelper@PEAUIGestureClient@@@@V?$CSimpleArrayStandardMergeHelper@PEAUIGestureClient@@@@@@QEAAJ_K0@Z @ 0x18000DA8C (-_EnsureCapacity@-$CTSimpleArray@PEAUIGestureClient@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAUIGestur.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x1800588D0 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ??$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z @ 0x1800760C0 (--$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z.c)
 */

__int64 __fastcall CSimpleQueryWithLinguisticAlternatives::RuntimeClassInitialize(
        CSimpleQueryWithLinguisticAlternatives *this,
        const unsigned __int16 *a2,
        void *a3,
        int a4,
        const unsigned __int16 *const *a5,
        unsigned int a6)
{
  _QWORD *v6; // rsi
  int v9; // r12d
  __int64 v10; // r14
  _QWORD *v11; // rdx
  __int64 v12; // rcx
  int v13; // ebx
  const unsigned __int16 *const *v14; // r13
  const WCHAR *v15; // r8
  void *v16; // r8
  __int64 v17; // rdx
  void *v18; // rbp
  LPVOID pv; // [rsp+60h] [rbp+8h] BYREF
  const unsigned __int16 *v21; // [rsp+68h] [rbp+10h]

  v21 = a2;
  v6 = (_QWORD *)((char *)this + 80);
  v9 = (int)a3;
  v10 = 0LL;
  v13 = CTSimpleArray<IGestureClient *,4294967294,CTPolicyCoTaskMem<IGestureClient *>,CSimpleArrayStandardCompareHelper<IGestureClient *>,CSimpleArrayStandardMergeHelper<IGestureClient *>>::_EnsureCapacity(
          (__int64)this + 80,
          a6,
          a3);
  if ( v13 >= 0 )
  {
    v14 = a5;
    while ( (unsigned int)v10 < a6 )
    {
      v15 = (const WCHAR *)v14[v10];
      pv = 0LL;
      v13 = _AllocString<CTCoAllocPolicy>(v12, (__int64)v11, v15, &pv);
      if ( v13 >= 0 )
      {
        v17 = v6[1];
        v13 = 0;
        v18 = pv;
        if ( v17 != v6[3]
          || (v13 = CTSimpleArray<IGestureClient *,4294967294,CTPolicyCoTaskMem<IGestureClient *>,CSimpleArrayStandardCompareHelper<IGestureClient *>,CSimpleArrayStandardMergeHelper<IGestureClient *>>::_EnsureCapacity(
                      (__int64)v6,
                      v17 + 1,
                      v16),
              v13 >= 0) )
        {
          v11 = (_QWORD *)(*v6 + 8 * v6[1]++);
          if ( v11 )
            *v11 = v18;
        }
        if ( v13 < 0 )
        {
          CoTaskMemFree(v18);
          return (unsigned int)v13;
        }
      }
      v10 = (unsigned int)(v10 + 1);
      if ( v13 < 0 )
        return (unsigned int)v13;
    }
    v13 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
            (__int64)this + 48,
            (__int64)v21,
            0xFFFFFFFFFFFFFFFFuLL);
    if ( v13 >= 0 )
    {
      *((_DWORD *)this + 18) = v9;
      *((_DWORD *)this + 19) = a4;
    }
  }
  return (unsigned int)v13;
}
