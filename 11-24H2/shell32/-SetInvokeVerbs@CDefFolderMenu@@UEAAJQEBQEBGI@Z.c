/*
 * XREFs of ?SetInvokeVerbs@CDefFolderMenu@@UEAAJQEBQEBGI@Z @ 0x1801559C0
 * Callers:
 *     <none>
 * Callees:
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAU_ITEMIDLIST_ABSOLUTE@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAU_ITEMIDLIST_ABSOLUTE@@@@V?$CSimpleArrayStandardCompareHelper@PEAU_ITEMIDLIST_ABSOLUTE@@@@V?$CSimpleArrayStandardMergeHelper@PEAU_ITEMIDLIST_ABSOLUTE@@@@@@QEAAJ_K0@Z @ 0x1800B0438 (-_EnsureCapacity@-$CTSimpleArray@PEAU_ITEMIDLIST_ABSOLUTE@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAU_.c)
 *     ?InsertAt@CCoArrayOfStrings@@QEAAJPEBG_K@Z @ 0x180155AC8 (-InsertAt@CCoArrayOfStrings@@QEAAJPEBG_K@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CDefFolderMenu::SetInvokeVerbs(
        CDefFolderMenu *this,
        const unsigned __int16 *const *const a2,
        unsigned int a3)
{
  unsigned int v6; // ebx
  int v7; // eax
  __int64 i; // rsi
  LPVOID *v9; // rdi
  unsigned __int64 v10; // r14
  unsigned __int64 j; // rsi
  LPVOID pv; // [rsp+20h] [rbp-20h] BYREF
  unsigned __int64 v14; // [rsp+28h] [rbp-18h]
  __int64 v15; // [rsp+30h] [rbp-10h]
  __int64 v16; // [rsp+38h] [rbp-8h]

  v6 = 1;
  if ( !*((_QWORD *)this + 161) )
  {
    pv = 0LL;
    v14 = 0LL;
    v15 = 0LL;
    v16 = 0LL;
    v7 = CTSimpleArray<_ITEMIDLIST_ABSOLUTE *,4294967294,CTPolicyCoTaskMem<_ITEMIDLIST_ABSOLUTE *>,CSimpleArrayStandardCompareHelper<_ITEMIDLIST_ABSOLUTE *>,CSimpleArrayStandardMergeHelper<_ITEMIDLIST_ABSOLUTE *>>::_EnsureCapacity(
           (__int64)&pv,
           a3);
    for ( i = 0LL; ; i = (unsigned int)(i + 1) )
    {
      v6 = v7;
      if ( v7 < 0 )
      {
        v9 = (LPVOID *)pv;
        v10 = v14;
        goto LABEL_5;
      }
      if ( (unsigned int)i >= a3 )
        break;
      v7 = CCoArrayOfStrings::InsertAt((CCoArrayOfStrings *)&pv, a2[i], (unsigned int)i);
    }
    *((_QWORD *)this + 160) = pv;
    *((_QWORD *)this + 162) = v15;
    *((_QWORD *)this + 161) = v14;
    *((_QWORD *)this + 163) = v16;
    v9 = 0LL;
    v10 = 0LL;
LABEL_5:
    for ( j = 0LL; j < v10; ++j )
    {
      CoTaskMemFree(v9[j]);
      v9[j] = 0LL;
    }
    CoTaskMemFree(v9);
  }
  return v6;
}
