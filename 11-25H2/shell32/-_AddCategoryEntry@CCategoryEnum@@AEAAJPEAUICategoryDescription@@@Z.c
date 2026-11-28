/*
 * XREFs of ?_AddCategoryEntry@CCategoryEnum@@AEAAJPEAUICategoryDescription@@@Z @ 0x1802D5AF0
 * Callers:
 *     ?_CategorizeItems@CCategoryEnum@@AEAAJXZ @ 0x1802D5D74 (-_CategorizeItems@CCategoryEnum@@AEAAJXZ.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18006D5D0 (--2@YAPEAX_K@Z.c)
 *     DPA_InsertPtr @ 0x18006EC00 (DPA_InsertPtr.c)
 *     ?_AddUpdateItem@CByteHashTable@@AEAAJHPEBEI0IPEAEI@Z @ 0x18012BBFC (-_AddUpdateItem@CByteHashTable@@AEAAJHPEBEI0IPEAEI@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ??_GCCategoryEntry@@QEAAPEAXI@Z @ 0x1802D4600 (--_GCCategoryEntry@@QEAAPEAXI@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CCategoryEnum::_AddCategoryEntry(CCategoryEnum *this, struct ICategoryDescription *a2)
{
  int v4; // edi
  CCategoryEntry *v5; // rbx
  int v6; // eax
  _DWORD *v7; // rax
  unsigned __int8 *v9; // [rsp+30h] [rbp-48h]
  unsigned __int8 Src[8]; // [rsp+40h] [rbp-38h] BYREF
  unsigned __int8 v11[8]; // [rsp+48h] [rbp-30h] BYREF

  *(_DWORD *)v11 = 0;
  v4 = (*(__int64 (__fastcall **)(struct ICategoryDescription *, unsigned __int8 *))(*(_QWORD *)a2 + 24LL))(a2, v11);
  if ( v4 >= 0 )
  {
    v4 = -2147024882;
    v5 = (CCategoryEntry *)operator new(0x20uLL);
    *(_QWORD *)Src = v5;
    if ( v5 )
    {
      v6 = *(_DWORD *)v11;
      *((_QWORD *)v5 + 2) = 0LL;
      *((_QWORD *)v5 + 3) = 0LL;
      *(_DWORD *)v5 = v6;
      *((_QWORD *)v5 + 1) = a2;
      (*(void (__fastcall **)(struct ICategoryDescription *))(*(_QWORD *)a2 + 8LL))(a2);
    }
    else
    {
      v5 = 0LL;
    }
    if ( v5 )
    {
      if ( DPA_InsertPtr(*((HDPA *)this + 20), 0x7FFFFFFF, v5) == -1 )
      {
        CCategoryEntry::`scalar deleting destructor'(v5);
      }
      else
      {
        v7 = (_DWORD *)*((_QWORD *)this + 20);
        if ( v7 )
          LODWORD(v7) = *v7;
        *(_DWORD *)Src = (_DWORD)v7 - 1;
        return (unsigned int)CByteHashTable::_AddUpdateItem(
                               (CCategoryEnum *)((char *)this + 176),
                               1,
                               v11,
                               (int *)4,
                               Src,
                               4u,
                               v9,
                               0);
      }
    }
  }
  return (unsigned int)v4;
}
