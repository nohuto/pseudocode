/*
 * XREFs of ?MaybeAgeImageList@CIconCache@@QEAAXHPEAUIImageList2@@HI@Z @ 0x1802BCD88
 * Callers:
 *     ?AgeAndPrune@CIconCache@@QEAAHXZ @ 0x1800748C0 (-AgeAndPrune@CIconCache@@QEAAHXZ.c)
 * Callees:
 *     DSA_GetItemPtr @ 0x180038640 (DSA_GetItemPtr.c)
 *     ?IsExemptFromPurging@@YA_NH@Z @ 0x180077EDC (-IsExemptFromPurging@@YA_NH@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall CIconCache::MaybeAgeImageList(
        unsigned int **this,
        __int64 a2,
        struct IImageList2 *a3,
        __int64 a4,
        unsigned int a5)
{
  _RTL_CRITICAL_SECTION *v7; // rax
  __int64 v8; // rcx
  unsigned int *v9; // rbx
  int v10; // edi
  unsigned int v11; // ebx
  int v12; // eax
  struct _DSA *v13; // rcx
  _WORD *ItemPtr; // rax
  _WORD *v15; // rax
  _RTL_CRITICAL_SECTION *v16; // rax

  v7 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache(this);
  EnterCriticalSection(v7);
  v8 = a5;
  v9 = this[5];
  v10 = 1 << a5;
  if ( v9 )
  {
    v11 = *v9;
    while ( (--v11 & 0x80000000) == 0 )
    {
      if ( !IsExemptFromPurging(v11) )
      {
        v12 = ((__int64 (__fastcall *)(struct IImageList2 *, _QWORD, _QWORD, __int64))a3->lpVtbl->DiscardImages)(
                a3,
                v11,
                v11,
                4LL);
        v13 = (struct _DSA *)this[5];
        if ( v12 == 1 )
        {
          ItemPtr = DSA_GetItemPtr(v13, v11);
          ItemPtr[1] |= v10;
        }
        else
        {
          v15 = DSA_GetItemPtr(v13, v11);
          v8 = (unsigned __int16)v10;
          LOWORD(v8) = ~(_WORD)v10;
          v15[1] &= ~(_WORD)v10;
        }
      }
    }
  }
  v16 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache(v8);
  LeaveCriticalSection(v16);
}
