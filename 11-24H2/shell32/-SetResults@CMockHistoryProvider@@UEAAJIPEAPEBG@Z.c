/*
 * XREFs of ?SetResults@CMockHistoryProvider@@UEAAJIPEAPEBG@Z @ 0x18052D010
 * Callers:
 *     <none>
 * Callees:
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAU_ITEMIDLIST_ABSOLUTE@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAU_ITEMIDLIST_ABSOLUTE@@@@V?$CSimpleArrayStandardCompareHelper@PEAU_ITEMIDLIST_ABSOLUTE@@@@V?$CSimpleArrayStandardMergeHelper@PEAU_ITEMIDLIST_ABSOLUTE@@@@@@QEAAJ_K0@Z @ 0x1800B0438 (-_EnsureCapacity@-$CTSimpleArray@PEAU_ITEMIDLIST_ABSOLUTE@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAU_.c)
 *     ??$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z @ 0x1800BE6D0 (--$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z.c)
 *     ?_ResetResultArray@CMockLocalProvider@@AEAAXXZ @ 0x18052D0D0 (-_ResetResultArray@CMockLocalProvider@@AEAAXXZ.c)
 */

__int64 __fastcall CMockHistoryProvider::SetResults(
        CMockHistoryProvider *this,
        unsigned int a2,
        const unsigned __int16 **a3)
{
  __int64 v4; // rbp
  _QWORD *v6; // rdx
  __int64 v7; // rcx
  int v8; // edi
  const WCHAR *v9; // r8
  __int64 v10; // rdx
  char *v12; // [rsp+30h] [rbp+8h] BYREF

  v4 = a2;
  CMockLocalProvider::_ResetResultArray((CMockHistoryProvider *)((char *)this - 8));
  v8 = CTSimpleArray<_ITEMIDLIST_ABSOLUTE *,4294967294,CTPolicyCoTaskMem<_ITEMIDLIST_ABSOLUTE *>,CSimpleArrayStandardCompareHelper<_ITEMIDLIST_ABSOLUTE *>,CSimpleArrayStandardMergeHelper<_ITEMIDLIST_ABSOLUTE *>>::_EnsureCapacity(
         (__int64)this + 16,
         a3 != 0LL ? (unsigned int)v4 + 1 : 1);
  if ( v8 >= 0 && (_DWORD)v4 )
  {
    do
    {
      v9 = *a3;
      v12 = 0LL;
      v8 = _AllocString<CTCoAllocPolicy>(v7, (__int64)v6, v9, &v12);
      if ( v8 >= 0 )
      {
        v10 = *((_QWORD *)this + 3);
        if ( v10 != *((_QWORD *)this + 5)
          || (int)CTSimpleArray<_ITEMIDLIST_ABSOLUTE *,4294967294,CTPolicyCoTaskMem<_ITEMIDLIST_ABSOLUTE *>,CSimpleArrayStandardCompareHelper<_ITEMIDLIST_ABSOLUTE *>,CSimpleArrayStandardMergeHelper<_ITEMIDLIST_ABSOLUTE *>>::_EnsureCapacity(
                    (__int64)this + 16,
                    v10 + 1) >= 0 )
        {
          v6 = (_QWORD *)(*((_QWORD *)this + 2) + 8 * (*((_QWORD *)this + 3))++);
          if ( v6 )
            *v6 = v12;
        }
      }
      ++a3;
      --v4;
    }
    while ( v4 );
  }
  return (unsigned int)v8;
}
