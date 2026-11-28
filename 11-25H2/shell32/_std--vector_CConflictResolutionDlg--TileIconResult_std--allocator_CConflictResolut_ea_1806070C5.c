/*
 * XREFs of _std::vector_CConflictResolutionDlg::TileIconResult_std::allocator_CConflictResolutionDlg::TileIconResult___::_Insert_counted_range_std::move_iterator_CConflictResolutionDlg::TileIconResult______::_1_::catch$2 @ 0x1806070C5
 * Callers:
 *     <none>
 * Callees:
 *     ??4?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHBITMAP__@@P6AHPEAX@Z$1?DeleteObject@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAAEAV01@$$QEAV01@@Z @ 0x18028B9BC (--4-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUHBITMAP__@@P6AHPEAX@Z$1-DeleteObject@.c)
 *     ??$_Destroy_range@V?$allocator@UTileIconResult@CConflictResolutionDlg@@@std@@@std@@YAXPEAUTileIconResult@CConflictResolutionDlg@@QEAU12@AEAV?$allocator@UTileIconResult@CConflictResolutionDlg@@@0@@Z @ 0x18037EEB0 (--$_Destroy_range@V-$allocator@UTileIconResult@CConflictResolutionDlg@@@std@@@std@@YAXPEAUTileIc.c)
 *     ??$_Uninitialized_move@PEAUTileIconResult@CConflictResolutionDlg@@V?$allocator@UTileIconResult@CConflictResolutionDlg@@@std@@@std@@YAPEAUTileIconResult@CConflictResolutionDlg@@QEAU12@0PEAU12@AEAV?$allocator@UTileIconResult@CConflictResolutionDlg@@@0@@Z @ 0x18037F240 (--$_Uninitialized_move@PEAUTileIconResult@CConflictResolutionDlg@@V-$allocator@UTileIconResult@C.c)
 *     _CxxThrowException_0 @ 0x1805FD9BC (_CxxThrowException_0.c)
 */

void __fastcall __noreturn std::vector_CConflictResolutionDlg::TileIconResult_std::allocator_CConflictResolutionDlg::TileIconResult___::_Insert_counted_range_std::move_iterator_CConflictResolutionDlg::TileIconResult______::_1_::catch_2(
        __int64 a1,
        _QWORD *a2)
{
  __int64 v3; // rsi
  char *v4; // rbx
  __int64 *v5; // r14
  __int64 v6; // r15
  char *v7; // rdi
  __int64 v8; // rsi
  __int64 v9; // rbx
  __int64 v10; // rbx

  v3 = a2[6];
  v4 = (char *)a2[19];
  std::_Uninitialized_move<CConflictResolutionDlg::TileIconResult *>(&v4[16 * v3], &v4[32 * v3], v4);
  v5 = (__int64 *)a2[4];
  v6 = *v5;
  v7 = &v4[32 * v3];
  if ( v7 != (char *)*v5 )
  {
    v8 = -16 * v3;
    v9 = -8LL - a2[8];
    do
    {
      *(_DWORD *)&v7[v9 + 8] = *(_DWORD *)v7;
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HBITMAP__ *,int (*)(void *),&int DeleteObject(void *),wistd::integral_constant<unsigned __int64,0>,HBITMAP__ *,HBITMAP__ *,0,std::nullptr_t>>>::operator=(
        (void **)&v7[v8 + 8],
        (void **)v7 + 1);
      v7 += 16;
    }
    while ( v7 != (char *)v6 );
  }
  v10 = a2[7];
  std::_Destroy_range<std::allocator<CConflictResolutionDlg::TileIconResult>>(v10, *v5);
  *v5 = v10;
  throw;
}
