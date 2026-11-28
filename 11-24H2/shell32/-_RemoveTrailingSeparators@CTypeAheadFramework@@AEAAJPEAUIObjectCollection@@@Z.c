/*
 * XREFs of ?_RemoveTrailingSeparators@CTypeAheadFramework@@AEAAJPEAUIObjectCollection@@@Z @ 0x1805287F4
 * Callers:
 *     ?_ShowFirstResultsBatch@CTypeAheadFramework@@AEAAJXZ @ 0x1805288C8 (-_ShowFirstResultsBatch@CTypeAheadFramework@@AEAAJXZ.c)
 *     ?_ShowSecondResultsBatch@CTypeAheadFramework@@AEAAJXZ @ 0x180528AC4 (-_ShowSecondResultsBatch@CTypeAheadFramework@@AEAAJXZ.c)
 * Callees:
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x180097DA0 (--1-$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CTypeAheadFramework::_RemoveTrailingSeparators(
        CTypeAheadFramework *this,
        struct IObjectCollection *a2)
{
  int v3; // edi
  char v4; // bp
  int v5; // ebx
  int v7; // [rsp+50h] [rbp+8h] BYREF
  int v8; // [rsp+54h] [rbp+Ch]
  int v9; // [rsp+58h] [rbp+10h] BYREF
  __int64 v10; // [rsp+60h] [rbp+18h] BYREF

  v8 = HIDWORD(this);
  v7 = 0;
  v3 = ((__int64 (__fastcall *)(struct IObjectCollection *, int *))a2->lpVtbl->GetCount)(a2, &v7);
  if ( v3 >= 0 )
  {
    v4 = 0;
    v5 = v7 - 1;
    do
    {
      if ( v4 || v5 < 0 )
        break;
      v10 = 0LL;
      v9 = 0;
      if ( ((int (__fastcall *)(struct IObjectCollection *, _QWORD, GUID *, __int64 *))a2->lpVtbl->GetAt)(
             a2,
             (unsigned int)v5,
             &GUID_c05d5522_2fb0_46e4_b3a3_11be003a70dc,
             &v10) >= 0
        && (*(int (__fastcall **)(__int64, int *))(*(_QWORD *)v10 + 64LL))(v10, &v9) >= 0
        && v9 )
      {
        v3 = ((__int64 (__fastcall *)(struct IObjectCollection *, _QWORD))a2->lpVtbl->RemoveObjectAt)(
               a2,
               (unsigned int)v5);
      }
      else
      {
        v4 = 1;
      }
      wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v10);
      --v5;
    }
    while ( v3 >= 0 );
  }
  return (unsigned int)v3;
}
