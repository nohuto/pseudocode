/*
 * XREFs of _std::vector_CConflictResolutionDlg::TileIconResult_std::allocator_CConflictResolutionDlg::TileIconResult___::_Insert_counted_range_std::move_iterator_CConflictResolutionDlg::TileIconResult______::_1_::catch$2 @ 0x1805F024E
 * Callers:
 *     <none>
 * Callees:
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUHBITMAP__@@P6AHPEAX@Z$1?DeleteObject@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHBITMAP__@@@Z @ 0x1801D805C (-reset@-$unique_storage@U-$resource_policy@PEAUHBITMAP__@@P6AHPEAX@Z$1-DeleteObject@@YAH0@ZU-$in.c)
 *     ??$_Destroy_range@V?$allocator@UTileIconResult@CConflictResolutionDlg@@@std@@@std@@YAXPEAUTileIconResult@CConflictResolutionDlg@@QEAU12@AEAV?$allocator@UTileIconResult@CConflictResolutionDlg@@@0@@Z @ 0x1803777E0 (--$_Destroy_range@V-$allocator@UTileIconResult@CConflictResolutionDlg@@@std@@@std@@YAXPEAUTileIc.c)
 *     ??$_Uninitialized_move@PEAUTileIconResult@CConflictResolutionDlg@@V?$allocator@UTileIconResult@CConflictResolutionDlg@@@std@@@std@@YAPEAUTileIconResult@CConflictResolutionDlg@@QEAU12@0PEAU12@AEAV?$allocator@UTileIconResult@CConflictResolutionDlg@@@0@@Z @ 0x180377B80 (--$_Uninitialized_move@PEAUTileIconResult@CConflictResolutionDlg@@V-$allocator@UTileIconResult@C.c)
 *     _CxxThrowException_0 @ 0x1805E6F9C (_CxxThrowException_0.c)
 */

void __fastcall __noreturn std::vector_CConflictResolutionDlg::TileIconResult_std::allocator_CConflictResolutionDlg::TileIconResult___::_Insert_counted_range_std::move_iterator_CConflictResolutionDlg::TileIconResult______::_1_::catch_2(
        __int64 a1,
        _QWORD *a2)
{
  __int64 v3; // rsi
  char *v4; // rbx
  __int64 *v5; // r14
  __int64 v6; // r12
  char *v7; // rdi
  void **v8; // rbx
  __int64 v9; // rsi
  __int64 v10; // r15
  __int64 v11; // rbx

  v3 = a2[6];
  v4 = (char *)a2[19];
  std::_Uninitialized_move<CConflictResolutionDlg::TileIconResult *>(&v4[16 * v3], &v4[32 * v3], v4);
  v5 = (__int64 *)a2[4];
  v6 = *v5;
  v7 = &v4[32 * v3];
  if ( v7 != (char *)*v5 )
  {
    v8 = (void **)(v7 + 8);
    v9 = -2 * v3;
    v10 = -8LL - a2[8];
    do
    {
      *(_DWORD *)((char *)v8 + v10) = *(_DWORD *)v7;
      if ( &v8[v9] != v8 )
      {
        wil::details::unique_storage<wil::details::resource_policy<HBITMAP__ *,int (*)(void *),&int DeleteObject(void *),wistd::integral_constant<unsigned __int64,0>,HBITMAP__ *,HBITMAP__ *,0,std::nullptr_t>>::reset(
          &v8[v9],
          *v8);
        *v8 = 0LL;
      }
      v7 += 16;
      v8 += 2;
    }
    while ( v7 != (char *)v6 );
  }
  v11 = a2[7];
  std::_Destroy_range<std::allocator<CConflictResolutionDlg::TileIconResult>>(v11, *v5);
  *v5 = v11;
  throw;
}
