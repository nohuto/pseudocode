/*
 * XREFs of ?EnsureCapacity@Containers@WalkStructuredState@@AEAAJ_K@Z @ 0x18012B574
 * Callers:
 *     ?Push@Containers@WalkStructuredState@@QEAAJPEAXPEAUtag_STATE_ENUM_ITEM@@@Z @ 0x18014C16C (-Push@Containers@WalkStructuredState@@QEAAJPEAXPEAUtag_STATE_ENUM_ITEM@@@Z.c)
 * Callees:
 *     ?Alloc@GlobalHeap@Common@@SAJ_KPEAPEAX@Z @ 0x180048E9C (-Alloc@GlobalHeap@Common@@SAJ_KPEAPEAX@Z.c)
 *     ?Free@GlobalHeap@Common@@SAXPEAX@Z @ 0x180053CA0 (-Free@GlobalHeap@Common@@SAXPEAX@Z.c)
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x180056DCC (-Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ.c)
 *     memcpy_0 @ 0x1801981D9 (memcpy_0.c)
 */

__int64 __fastcall WalkStructuredState::Containers::EnsureCapacity(WalkStructuredState::Containers *this, __int64 a2)
{
  unsigned __int64 v2; // rax
  unsigned __int64 v4; // rcx
  const char *v5; // rax
  __int64 v6; // rdx
  unsigned int v7; // ebx
  unsigned __int64 v9; // rax
  unsigned __int64 v10; // rax
  unsigned __int64 v11; // rdi
  SIZE_T v12; // rax
  void *v13; // rsi
  char *v14; // [rsp+28h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  void *v16; // [rsp+40h] [rbp+8h] BYREF

  v2 = *((_QWORD *)this + 2);
  v4 = v2 + a2;
  if ( v2 + a2 < v2 )
  {
    LODWORD(v14) = a2;
    v5 = "SizeTAdd %u";
    v6 = 398LL;
    v7 = -2147024362;
LABEL_3:
    wil::details::in1diag3::Return_HrMsg(
      retaddr,
      (void *)v6,
      (int)"onecore\\base\\appmodel\\StateManager\\ApiSet\\Inc\\WalkStructuredState.hpp",
      (const char *)v7,
      (__int64)v5,
      v14);
    return v7;
  }
  v9 = *((_QWORD *)this + 1);
  if ( v4 > v9 )
  {
    v10 = 2 * v9;
    v16 = 0LL;
    v11 = 16LL;
    if ( v10 < v4 )
      v10 = v4;
    if ( v10 >= 0x10 )
      v11 = v10;
    v12 = 8 * v11;
    if ( !is_mul_ok(v11, 8uLL) )
      v12 = -1LL;
    Common::GlobalHeap::Alloc(v12, &v16);
    v13 = v16;
    if ( !v16 )
    {
      LODWORD(v14) = v11;
      v5 = "new %u";
      v7 = -2147024882;
      v6 = 405LL;
      goto LABEL_3;
    }
    memcpy_0(v16, *(const void **)this, 8LL * *((_QWORD *)this + 2));
    Common::GlobalHeap::Free(*(void **)this);
    *(_QWORD *)this = v13;
    *((_QWORD *)this + 1) = v11;
  }
  return 0LL;
}
